#!/usr/bin/env python3
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

SRC, MODS, CMODS, GEN = Path("src"), Path("mods"), Path("cmods"), Path("build/cmods")
FUNC = re.compile(r"  \(func (?:\$\S+ )?\(;(\d+);\)")
FNAMES = SRC / "FUNCTIONS.txt"


def fix_nl(text):
    return text if text.endswith("\n") else text + "\n"


def index():
    rows = [l.split() for l in (SRC / "INDEX.txt").read_text().splitlines() if l[0] != "#"]
    return [(name, int(a), int(b)) for name, a, b in rows]


PARAM_NAMES = SRC / "PARAMS.txt"


def load_names():
    if not FNAMES.exists():
        return [], {}
    names = [l.rstrip("\n") for l in FNAMES.open()]
    by_name = {}
    for i, name in enumerate(names):
        if name:
            if name in by_name:
                sys.exit(f"duplicate function name in {FNAMES}: {name}")
            by_name[name] = i
    return names, by_name


def load_param_names():
    # Format: funcIndex|name1,name2,...  or FuncName|name1,name2,...
    # Lines starting with # are ignored. Empty names keep default (a0/a1/...).
    out = {}
    if not PARAM_NAMES.exists():
        return out
    _, by_name = load_names()
    for raw in PARAM_NAMES.open():
        line = raw.rstrip("\n")
        if not line or line.lstrip().startswith('#'):
            continue
        if '|' not in line:
            continue
        left, right = line.split('|', 1)
        left = left.strip()
        if not left:
            continue
        if left.isdigit():
            n = int(left)
        elif left in by_name:
            n = by_name[left]
        else:
            continue
        names = [p.strip() for p in right.split(',')]
        names = [re.sub(r'[^A-Za-z0-9_]', '_', p) or '' for p in names]
        out[n] = names
    return out


def resolve(token):
    token = str(token)
    if re.fullmatch(r"\d+", token):
        return int(token)
    m = re.fullmatch(r"[fg](\d+)", token)
    if m:
        return int(m.group(1))
    # fast name lookup (line number is func index+1)
    if FNAMES.exists():
        try:
            r = subprocess.run(['grep', '-n', '-m1', '-x', token, str(FNAMES)], capture_output=True, text=True)
            if r.returncode == 0 and r.stdout:
                return int(r.stdout.split(':', 1)[0]) - 1
        except Exception:
            pass
    _, by_name = load_names()
    if token in by_name:
        return by_name[token]
    sys.exit(f"unknown function: {token} (use a number or a name from {FNAMES})")


def fname(n):
    names, _ = load_names()
    if 0 <= n < len(names) and names[n]:
        return names[n]
    return f"f{n}"


def func_text(n):
    for name, a, b in index():
        if a <= n <= b:
            break
    else:
        sys.exit(f"function {n} not found (defined functions are in src/INDEX.txt)")
    out, inside = [], False
    for line in (SRC / name).open():
        m = FUNC.match(line)
        if m:
            inside = int(m[1]) == n
        elif line.startswith("  ("):
            inside = False
        if inside:
            out.append(line)
    if not out:
        sys.exit(f"function {n} body not found in src parts")
    return out


def extract(token):
    n = resolve(token)
    lines = func_text(n)
    # prefer numeric name for compatibility, but also accept existing named file
    named = MODS / f"{fname(n)}.wat" if fname(n) != f"f{n}" else None
    dest = MODS / f"f{n}.wat"
    if named and named.exists():
        sys.exit(f"{named} already exists")
    if dest.exists():
        sys.exit(f"{dest} already exists")
    MODS.mkdir(exist_ok=True)
    # use numeric filename by default
    dest.write_text("".join(lines))
    print(f"wrote {dest} ({len(lines)} lines, name: {fname(n)})")


def run(*cmd):
    try:
        return subprocess.run(cmd, check=True, capture_output=True, text=True).stdout
    except subprocess.CalledProcessError as e:
        sys.exit(e.stderr or f"{cmd[0]} failed")


def sig(header):
    """The params/results of a func header line, without index and type number."""
    return re.sub(r"^\s*\(func (?:\$\S+ )?\(;\d+;\) ?(?:\(type \d+\) ?)?", "", header).strip()


def cbuild():
    shutil.rmtree(GEN, ignore_errors=True)
    srcs = sorted(CMODS.glob("*.c"))
    if not srcs:
        return
    GEN.mkdir(parents=True)

    objs = []
    for c in srcs:
        o = f"{GEN}/{c.stem}.o"
        run("clang", "--target=wasm32", "-O2", "-ffreestanding", "-nostdlib",
            "-mbulk-memory", f"-I{CMODS}", "-c", str(c), "-o", o)
        objs.append(o)
    # symbols: "addr flags kind name", kind is CODE, DATA (lives in memory), GLOBAL (wasm global)
    syms = [l.split() for l in run("llvm-objdump", "-t", *objs).splitlines()
            if re.match(r"[0-9a-f]{8} ", l)]
    if data := sorted({s[-1] for s in syms if "DATA" in s}):
        sys.exit(f"C mods can't have globals or static data in memory: {', '.join(data)} "
                 f"(use the wasm globals from cmods/mod.h for state)")
    def is_export_name(name):
        return bool(re.fullmatch(r"f\d+", name)) or (load_names()[1].get(name.removeprefix("f")) is not None)
    exports = sorted({s[-1] for s in syms if "CODE" in s and is_export_name(s[-1])})
    keep = exports + (["mod_trace"] if any("CODE" in s and s[-1] == "mod_trace" for s in syms) else [])
    run("wasm-ld", "--no-entry", "--allow-undefined", "--strip-all",
        *[f"--export={n}" for n in keep], "-o", f"{GEN}/mod.wasm", *objs)
    wat = run("wasm2wat", f"{GEN}/mod.wasm").splitlines(keepends=True)

    # parse the module: imports (in order), exports, function bodies, types
    imports, export_of, funcs, cur, mod_globals, mod_types = [], {}, [], None, {}, {}
    gmap_imports = {}
    for line in wat:
        if m := re.match(r'\s*\(type \(;(\d+);\)\s*\(func(.*)\)\)\s*$', line):
            n = int(m.group(1)); ts = m.group(2)
            params = []
            for mm in re.finditer(r'\(param(?:\s+\$[^\s\)]+)?((?:\s+[if][0-9]+)+)\)', ts):
                params.extend(mm.group(1).split())
            results = []
            for mm in re.finditer(r'\(result((?:\s+[if][0-9]+)+)\)', ts):
                results.extend(mm.group(1).split())
            mod_types[n] = (tuple(params), tuple(results))
        elif m := re.match(r'  \(import "env" "(\w+)" \(func', line):
            imports.append(m[1])
        elif m := re.match(r'  \(import "env" "(\w+)" \(global(?: \(;([0-9]+);\))?', line):
            gname = m.group(1)
            gidx = int(m.group(2)) if m.group(2) is not None else None
            if gname == 'g0':
                # allow importing game stack pointer global; map to game global 0
                if gidx is not None:
                    gmap_imports[gidx] = 0
                else:
                    # will be handled by name-only fallback below
                    gmap_imports['g0'] = 0
            else:
                sys.exit(f"global {gname} is declared (GLOBAL_DECLARE) but never defined (GLOBAL_DEFINE)")
        elif line.startswith("  (import"):
            sys.exit(f"unsupported import in C mod: {line.strip()}")
        elif m := re.match(r'  \(export "(\w+)" \(func (\d+)\)', line):
            export_of[int(m[2])] = m[1]
        elif m := re.match(r"  \(global \(;(\d+);\) (.*)", line):
            mod_globals[int(m[1])] = m[2]
        elif m := re.match(r"  \(func \(;(\d+);\)", line):
            cur = (int(m[1]), [line])
            funcs.append(cur)
        elif line.startswith("  ("):
            cur = None
            if line.startswith("  (data"):
                sys.exit("C mods can't have static data (globals or string literals)")
        elif cur:
            cur[1].append(line)

    # map mod type indices -> game type indices (needed for call_indirect)
    game_types = _load_types()
    game_by_sig = {(tuple(p), tuple(r)): n for n, (p, r) in game_types.items()}
    type_map = {}
    for n, sigv in mod_types.items():
        if sigv not in game_by_sig:
            sys.exit(f"C mod uses function type {sigv[0]} -> {sigv[1]} not present in game")
        type_map[n] = game_by_sig[sigv]

    # global 0 is the stack pointer (shared with the game); the mod's own wasm
    # globals are appended after the game's
    n_game = sum(1 for l in (SRC / "tail.wat").open() if l.startswith("  (global "))
    gmap = {0: 0} | {j: n_game + j - 1 for j in mod_globals if j}
    # imported globals (e.g. g0) map to game globals
    for k,v in gmap_imports.items():
        if isinstance(k, int):
            gmap[k] = v

    # decide each function's index in the final module
    base = max(b for _, _, b in index()) + 1
    for p in MODS.glob("add_*.wat"):
        base += len(re.findall(r"\(func[\s)]", p.read_text()))
    _, names_by = load_names()
    def export_target(name):
        if re.fullmatch(r"f\d+", name):
            return int(name[1:])
        if name.startswith("f") and name[1:] in names_by:
            return names_by[name[1:]]
        if name in names_by:
            return names_by[name]
        return None
    target, added = {}, []
    for idx, _ in funcs:
        name = export_of.get(idx, "")
        t = export_target(name)
        if t is not None:
            target[idx] = t
        else:
            target[idx] = base + len(added)
            added.append(idx)
            if name == "mod_trace":  # remembered for TRACE=1 builds
                (GEN / "trace.idx").write_text(str(target[idx]))
    hooks = {}
    def name_or_f(n):
        return fname(n)
    def orig_num(name):
        m = re.fullmatch(r"orig(\d+)", name)
        if m:
            return int(m.group(1))
        m = re.fullmatch(r"orig([A-Za-z0-9_]+)", name)
        if m and m.group(1) in names_by:
            return names_by[m.group(1)]
        return None
    def g_num(name):
        m = re.fullmatch(r"g(\d+)", name)
        if m:
            return int(m.group(1))
        m = re.fullmatch(r"g([A-Za-z0-9_]+)", name)
        if m and m.group(1) in names_by:
            return names_by[m.group(1)]
        return None
    for name in imports:
        n = orig_num(name)
        if n is not None:
            # accept f<number>, f<name>, or plain <name> export for this function
            candidates = {f"f{n}"}
            nm = fname(n)
            if nm != f"f{n}":
                candidates |= {f"f{nm}", nm}
            if not (candidates & set(exports)):
                sys.exit(f"{name} is used but replacement for function {n} ({fname(n)}) is not defined")
            hooks[n] = base + len(added) + len(hooks)
    imp_target = []
    for name in imports:
        gn = g_num(name)
        on = orig_num(name)
        if gn is not None:
            imp_target.append(gn)
        elif on is not None:
            imp_target.append(hooks[on])
        else:
            sys.exit(f"undefined symbol in C mod: {name} (no libc; call game functions as g<N> or g<Name>)")

    def convert(idx, lines):
        new = target[idx]
        head = f"  (func (;{new};)" + (" " + sig(lines[0]) if sig(lines[0]) else "") + "\n"
        if idx in export_of and export_target(export_of[idx]) is not None:
            if sig(func_text(new)[0]) != sig(lines[0]):
                sys.exit(f"{export_of[idx]} (func {new} {fname(new)}): signature is ({sig(lines[0])}) but the original "
                         f"is ({sig(func_text(new)[0])})")
        body = []
        for line in lines[1:]:
            if re.search(r"ref\.func|memory\.init|data\.drop|table\.", line):
                sys.exit(f"C mod uses something unsupported: {line.strip()}")
            line = re.sub(r"\b(global\.(?:get|set) )(\d+)\b",
                          lambda m: f"{m[1]}{gmap.get(int(m[2]), int(m[2]))}", line)
            line = re.sub(r"\b(call )(\d+)\b",
                          lambda m: f"{m[1]}{imp_target[int(m[2])] if int(m[2]) < len(imports) else target[int(m[2])]}",
                          line)
            def remap_ci(m):
                t = int(m.group(1))
                if t not in type_map:
                    sys.exit(f"C mod uses unknown call_indirect type: {t}")
                return f"call_indirect (type {type_map[t]})"
            line = re.sub(r"call_indirect\s+\(type\s+(\d+)\)", remap_ci, line)
            body.append(line)
        return head + "".join(body)

    out_adds = []
    for idx, lines in funcs:
        text = convert(idx, lines)
        if idx in added:
            out_adds.append(text)
        else:
            (GEN / f"f{target[idx]}.wat").write_text(text)
    for n, new in sorted(hooks.items(), key=lambda kv: kv[1]):
        out_adds.append(re.sub(r"\(;\d+;\)", f"(;{new};)", "".join(func_text(n)), count=1))
    if out_adds:
        (GEN / "add_c.wat").write_text("".join(out_adds))
    if len(gmap) > 1:
        (GEN / "globals.wat").write_text("".join(
            f"  (global (;{gmap[j]};) {mod_globals[j]}\n" for j in sorted(gmap) if j))
    print(f"C mods: {len(exports)} replaced, {len(added)} added, "
          f"{len(hooks)} original copies, {len(gmap) - 1} globals")


def build(out_path):
    repl = {}
    mod_files = [*MODS.glob("*.wat"), *GEN.glob("f[0-9]*.wat"), *GEN.glob("add_c.wat"), *GEN.glob("*.wat")]
    # de-dup while preserving order
    seenp = set(); uniq=[]
    for p in mod_files:
        rp=str(p)
        if rp in seenp: continue
        seenp.add(rp); uniq.append(p)
    for p in uniq:
        name = p.stem
        if name.startswith("add_") or name in ("add_c", "globals"):
            continue
        # accept f1234.wat or Name.wat
        if name.startswith("f") and name[1:].isdigit():
            n = int(name[1:])
        else:
            n = resolve(name)
        if n in repl:
            sys.exit(f"function {n} ({fname(n)}) is replaced twice")
        repl[n] = fix_nl(p.read_text())
    adds = [fix_nl(p.read_text()) for p in sorted(MODS.glob("add_*.wat"))]
    if (GEN / "add_c.wat").exists():
        adds += [fix_nl((GEN / "add_c.wat").read_text())]
    tail = (SRC / "tail.wat").read_text().splitlines(keepends=True)
    last_global = max(i for i, l in enumerate(tail) if l.startswith("  (global "))
    extra_globals = (GEN / "globals.wat").read_text() if (GEN / "globals.wat").exists() else ""

    trace = os.environ.get("TRACE") == "1"
    if trace:
        if not (GEN / "trace.idx").exists():
            sys.exit("TRACE=1 needs cmods/trace.c (it defines mod_trace)")
        trace_fn = int((GEN / "trace.idx").read_text())
        first, last = index()[0][1], max(b for _, _, b in index())
        seen0 = sum(1 for l in tail if l.startswith("  (global ")) + extra_globals.count("\n")
        extra_globals += "  (global (mut i32) (i32.const 0))\n" * (last - first + 1)

    def check(n):
        g = seen0 + n - first
        return (f"    global.get {g}\n    i32.eqz\n    if\n      i32.const 1\n      global.set {g}\n"
                f"      i32.const {n}\n      call {trace_fn}\n    end\n")

    used, traced = set(), 0
    with open(out_path, "w") as out:
        out.write((SRC / "head.wat").read_text())
        for part in sorted(SRC.glob("part_*.wat")):
            skip, pending = False, None
            for line in part.open():
                m = FUNC.match(line)
                if m:
                    n = int(m[1])
                    skip = n in repl
                    if skip:
                        out.write(repl[n])
                        used.add(n)
                if skip and not m and line.startswith("  ("):
                    skip = False
                if skip:
                    continue
                if pending is not None and not line.lstrip().startswith("(local"):
                    out.write(check(pending))  # after the locals, before the body
                    pending, traced = None, traced + 1
                out.write(line)
                if m and trace and line.count("(") != line.count(")"):  # not a one-line function
                    pending = n
        out.writelines(adds)
        tail.insert(last_global + 1, extra_globals)  # mod globals, then the seen flags
        out.writelines(tail)
    if unused := set(repl) - used:
        sys.exit(f"no such function(s): {sorted(unused)}")
    print(f"{len(used)} replaced, {len(adds)} added" + (f", {traced} functions traced" if trace else ""))



SIGS_CACHE = SRC / "SIGS.txt"

def _parse_sig_str(s):
    params = []
    for mm in re.finditer(r'\(param(?:\s+\$[^\s\)]+)?((?:\s+[if][0-9]+)+)\)', s):
        params.extend(mm.group(1).split())
    results = []
    for mm in re.finditer(r'\(result((?:\s+[if][0-9]+)+)\)', s):
        results.extend(mm.group(1).split())
    return params, results

def build_sigs_cache():
    sigs = {}
    for line in (SRC / 'head.wat').open():
        m = re.match(r'\s*\(import\s+"[^"]+"\s+"[^"]+"\s+\(func \(;(\d+);\)\s*(?:\(type \d+\)\s*)?(.*)\)\)\s*$', line)
        if m:
            sigs[int(m.group(1))] = _parse_sig_str(m.group(2))
        elif line.startswith('  (func'):
            break
    for p in sorted(SRC.glob('part_*.wat')):
        for line in p.open():
            m = re.match(r'\s*\(func \(;(\d+);\)\s*(?:\(type \d+\)\s*)?(.*)$', line)
            if m:
                sigs[int(m.group(1))] = _parse_sig_str(m.group(2))
    # precompute safe structural names once (may use IL2CPP metadata; ok during split/cache build)
    meta = {}
    try:
        meta = _load_il2cpp_method_meta()
    except Exception:
        meta = {}
    lines = []
    for n in sorted(sigs):
        p,r = sigs[n]
        names = [f'a{i}' for i in range(len(p))]
        m = meta.get(n)
        if m and len(p) > 0:
            is_static = m['is_static']
            decl = m['decl_param_count']
            expected = decl + (0 if is_static else 1) + 1
            if len(p) == expected:
                if not is_static:
                    names[0] = 'self'
                names[-1] = 'method'
        lines.append(str(n) + ':' + ','.join(p) + '->' + ','.join(r) + '|' + ','.join(names))
    SIGS_CACHE.write_text('\n'.join(lines) + '\n')
    _load_sigs.cache = sigs
    return sigs

def _load_sigs():
    cache = getattr(_load_sigs, "cache", None)
    if cache is not None:
        return cache
    if SIGS_CACHE.exists():
        sigs = {}
        name_cache = {}
        for raw in SIGS_CACHE.open():
            line = raw.rstrip('\n')
            if not line or ':' not in line:
                continue
            left, rest = line.split(':', 1)
            if not left.isdigit():
                continue
            n = int(left)
            sig_part, _, names_part = rest.partition('|')
            p, _, r = sig_part.partition('->')
            params = [x for x in p.split(',') if x]
            results = [x for x in r.split(',') if x]
            sigs[n] = (params, results)
            if names_part:
                name_cache[n] = [x for x in names_part.split(',')]
        _load_sigs.cache = sigs
        _load_sigs.name_cache = name_cache
        return sigs
    sigs = build_sigs_cache()
    # build_sigs_cache sets cache; also load names from file it wrote
    try:
        name_cache = {}
        for raw in SIGS_CACHE.open():
            line = raw.rstrip('\n')
            if not line or ':' not in line:
                continue
            left, rest = line.split(':', 1)
            if not left.isdigit():
                continue
            n = int(left)
            _, _, names_part = rest.partition('|')
            if names_part:
                name_cache[n] = [x for x in names_part.split(',')]
        _load_sigs.name_cache = name_cache
    except Exception:
        _load_sigs.name_cache = {}
    return sigs

def lookup_sig(n):
    if not SIGS_CACHE.exists():
        build_sigs_cache()
    line = _cache_lookup_line(SIGS_CACHE, n)
    if line is None:
        return ([], [], [])
    _, rest = line.split(':', 1)
    sig_part, _, names_part = rest.partition('|')
    p, _, r = sig_part.partition('->')
    params = [x for x in p.split(',') if x]
    results = [x for x in r.split(',') if x]
    names = [x for x in names_part.split(',')] if names_part else []
    # keep empty placeholders as empty (caller decides)
    return (params, results, names)


def _load_types():
    cache = getattr(_load_types, "cache", None)
    if cache is not None:
        return cache
    types = {}
    for line in (SRC / 'head.wat').open():
        m = re.match(r'\s*\(type \(;(\d+);\)\s*\(func(.*)\)\)\s*$', line)
        if m:
            n = int(m.group(1)); s = m.group(2)
            params = []
            for mm in re.finditer(r'\(param(?:\s+\$[^\s\)]+)?((?:\s+[if][0-9]+)+)\)', s):
                params.extend(mm.group(1).split())
            results = []
            for mm in re.finditer(r'\(result((?:\s+[if][0-9]+)+)\)', s):
                results.extend(mm.group(1).split())
            types[n] = (params, results)
        elif line.startswith('  (func') or line.startswith('  (import'):
            # types come before imports/funcs in our head; but be safe
            if types:
                pass
    _load_types.cache = types
    return types


def _collect_called_funcs(lines):
    calls = []
    for line in lines[1:]:
        s = line.strip()
        if not s or s.startswith(';;'):
            continue
        if ';;' in s:
            s = s.split(';;', 1)[0].strip()
        m = re.match(r'call\s+(\d+)', s)
        if m:
            calls.append(int(m.group(1)))
    # preserve order, unique
    seen=set(); out=[]
    for c in calls:
        if c in seen: continue
        seen.add(c); out.append(c)
    return out


CALLS_CACHE = SRC / "CALLS.txt"

def build_calls_cache():
    calls = {}
    callers = {}
    for p in sorted(SRC.glob('part_*.wat')):
        cur = None
        for line in p.open():
            m = FUNC.match(line)
            if m:
                cur = int(m.group(1))
                calls.setdefault(cur, [])
                continue
            if cur is None:
                continue
            s = line.strip()
            if not s:
                continue
            if ';;' in s:
                s = s.split(';;', 1)[0].strip()
            cm = re.match(r'call\s+(\d+)', s)
            if cm:
                callee = int(cm.group(1))
                calls.setdefault(cur, []).append(callee)
                callers.setdefault(callee, set()).add(cur)
    # normalize + write compact text cache: func:callee,callee|caller,caller
    lines_out = []
    keys = sorted(set(calls) | set(callers))
    for n in keys:
        cs = []
        seen=set()
        for c in calls.get(n, []):
            if c in seen: continue
            seen.add(c); cs.append(str(c))
        rs = sorted(callers.get(n, set()))
        lines_out.append(str(n) + ':' + ','.join(cs) + '|' + ','.join(str(x) for x in rs))
    CALLS_CACHE.write_text('\n'.join(lines_out) + '\n')
    return CALLS_CACHE

def _cache_lookup_line(path, n):
    if not path.exists():
        return None
    prefix = f"{n}:"
    # fast external grep; fall back to python scan
    try:
        r = subprocess.run(['grep', '-m1', f'^{n}:', str(path)], capture_output=True, text=True)
        if r.returncode == 0 and r.stdout.startswith(prefix):
            return r.stdout.rstrip('\n')
    except Exception:
        pass
    with path.open() as f:
        for line in f:
            if line.startswith(prefix):
                return line.rstrip('\n')
    return None

def load_calls_cache():
    calls = {}
    callers = {}
    if not CALLS_CACHE.exists():
        build_calls_cache()
    for raw in CALLS_CACHE.open():
        line = raw.rstrip('\n')
        if not line or ':' not in line:
            continue
        left, rest = line.split(':', 1)
        if not left.isdigit():
            continue
        n = int(left)
        call_s, _, caller_s = rest.partition('|')
        calls[n] = [int(x) for x in call_s.split(',') if x] if call_s else []
        callers[n] = [int(x) for x in caller_s.split(',') if x] if caller_s else []
    return calls, callers

def lookup_calls(n):
    if not CALLS_CACHE.exists():
        build_calls_cache()
    line = _cache_lookup_line(CALLS_CACHE, n)
    if line is None:
        return None, None
    _, rest = line.split(':', 1)
    call_s, _, caller_s = rest.partition('|')
    calls = [int(x) for x in call_s.split(',') if x] if call_s else []
    callers = [int(x) for x in caller_s.split(',') if x] if caller_s else []
    return calls, callers


def name_at(n):
    try:
        r = subprocess.run(['sed', '-n', f'{n+1}p', str(FNAMES)], capture_output=True, text=True)
        if r.returncode == 0:
            nm = r.stdout.rstrip('\n')
            return nm if nm else f"f{n}"
    except Exception:
        pass
    names, _ = load_names()
    return names[n] if 0 <= n < len(names) and names[n] else f"f{n}"

def lookup_param_names(n):
    if not PARAM_NAMES.exists():
        return []
    line = _cache_lookup_line(PARAM_NAMES, n)
    if line is None:
        # try by name
        nm = name_at(n)
        if nm and nm != f'f{n}':
            line = _cache_lookup_line(PARAM_NAMES, nm) if False else None
            if line is None:
                try:
                    r = subprocess.run(['grep', '-m1', f'^{re.escape(nm)}|', str(PARAM_NAMES)], capture_output=True, text=True)
                    if r.returncode == 0 and r.stdout.strip():
                        line = r.stdout.rstrip('\n')
                except Exception:
                    pass
    if line is None:
        return []
    _, right = line.split('|', 1)
    names = [p.strip() for p in right.split(',')]
    return [re.sub(r'[^A-Za-z0-9_]', '_', p) or '' for p in names]


def inspect(token):
    n = resolve(token)
    params, results, auto_names = lookup_sig(n)
    name = name_at(n)
    pnames = lookup_param_names(n)
    if not auto_names:
        auto_names = [f'a{i}' for i in range(len(params))]
    # render param names
    rendered=[]
    for i,t in enumerate(params):
        nm=''
        if i < len(pnames) and pnames[i]:
            nm = re.sub(r'[^A-Za-z0-9_]', '_', str(pnames[i]))
            if nm and not re.match(r'^[A-Za-z_]', nm): nm='p_'+nm
        if not nm and i < len(auto_names) and auto_names[i]:
            nm = auto_names[i]
        rendered.append((nm or f'a{i}', t))

    called, callers_u = lookup_calls(n)
    if called is None or callers_u is None:
        # fallback if cache is missing/partial
        lines = func_text(n)
        called = _collect_called_funcs(lines)
        callers=[]
        for p in sorted(SRC.glob('part_*.wat')):
            cur=None
            for i,line in enumerate(p.open(),1):
                m = FUNC.match(line)
                if m: cur=int(m.group(1))
                if re.search(rf'\bcall {n}\b', line) and cur is not None and cur!=n:
                    callers.append(cur)
        seen=set(); callers_u=[]
        for c in callers:
            if c in seen: continue
            seen.add(c); callers_u.append(c)

    def ctype(t):
        return {'i32':'int','i64':'long long','f32':'float','f64':'double'}.get(t,t)
    ret = ctype(results[0]) if len(results)==1 else ('void' if not results else f"multi({', '.join(results)})")
    print(f"func {n}: {name}")
    print(f"sig: {ret} ({', '.join((ctype(t)+' '+nm) for nm,t in rendered) if rendered else 'void'})")
    print(f"params: {len(rendered)}")
    for i,(nm,t) in enumerate(rendered):
        print(f"  [{i}] {ctype(t)} {nm}")
    print(f"returns: {ret}")
    print(f"calls ({len(called)}):")
    for c in called:
        cn = name_at(c)
        ps,rs,_an = lookup_sig(c)
        r = ctype(rs[0]) if len(rs)==1 else ('void' if not rs else 'multi')
        print(f"  - {c} {cn} ({', '.join(ctype(x) for x in ps)}) -> {r}")
    print(f"called by ({len(callers_u)}):")
    for c in callers_u:
        cn = name_at(c)
        print(f"  - {c} {cn}")


def _wat_to_c(lines, func_index, name):
    # Best-effort WAT -> readable C-like pseudocode.
    # Not compilable. Intended for understanding/modding.
    header = lines[0].strip()
    params = []
    for m in re.finditer(r"\(param(?:\s+\$[^\s\)]+)?((?:\s+[if][0-9]+)+)\)", header):
        params.extend(m.group(1).split())
    if not params:
        for m in re.finditer(r"\(param\s+((?:[if][0-9]+\s*)+)\)", header):
            params.extend(m.group(1).split())

    result = []
    m = re.search(r"\(result\s+([if][0-9]+(?:\s+[if][0-9]+)*)\)", header)
    if m:
        result = m.group(1).split()

    local_types = list(params)
    body_start = 1
    for i, line in enumerate(lines[1:], 1):
        ls = line.strip()
        mm = re.match(r"\(local(?:\s+\$[^\s\)]+)?\s*((?:[if][0-9]+\s*)+)\)\s*$", ls)
        if mm:
            local_types.extend(mm.group(1).split())
            body_start = i + 1
        elif ls.startswith('(local'):
            for mm2 in re.finditer(r"([if][0-9]+)", ls.replace('(local', '')):
                local_types.append(mm2.group(1))
            body_start = i + 1
        else:
            break



    param_name_map = load_param_names().get(func_index, [])
    auto_names = (getattr(_load_sigs, 'name_cache', {}) or {}).get(func_index) or [f'a{i}' for i in range(len(params))]

    def ctype(t):
        return {'i32': 'int', 'i64': 'long long', 'f32': 'float', 'f64': 'double'}.get(t, t)

    def pname(i):
        # manual override from PARAMS.txt wins
        if i < len(param_name_map) and param_name_map[i]:
            nm = re.sub(r'[^A-Za-z0-9_]', '_', str(param_name_map[i]))
            if nm:
                if not re.match(r'^[A-Za-z_]', nm):
                    nm = 'p_' + nm
                return nm
        # safe structural default (self/method only when proven)
        if i < len(auto_names) and auto_names[i]:
            return auto_names[i]
        return f'a{i}'

    def lname(i):
        return pname(i) if i < len(params) else f'v{i}'

    def lref(tok):
        if isinstance(tok, int) or (isinstance(tok, str) and tok.isdigit()):
            return lname(int(tok))
        return str(tok).lstrip('$').replace('.', '_').replace('-', '_')

    sigs = _load_sigs()
    sig_name_cache = getattr(_load_sigs, 'name_cache', {})
    all_param_names = load_param_names()

    def callee_param_names(callee):
        ptypes, _rtypes = sigs.get(int(callee), ([], []))
        mapped = all_param_names.get(int(callee), [])
        auto = sig_name_cache.get(int(callee)) or [f'a{i}' for i in range(len(ptypes))]
        outn = []
        for i in range(len(ptypes)):
            nm = ''
            if i < len(mapped) and mapped[i]:
                nm = re.sub(r'[^A-Za-z0-9_]', '_', str(mapped[i]))
                if nm and not re.match(r'^[A-Za-z_]', nm):
                    nm = 'p_' + nm
            if not nm and i < len(auto) and auto[i]:
                nm = auto[i]
            outn.append(nm or f'a{i}')
        return outn

    def fn(n):
        n = int(n)
        nm = name_at(n)
        if nm.startswith('f') and nm[1:].isdigit():
            return f'g{n}'
        return f'g{nm}'

    used_globals = set()
    used_calls = []
    used_math = set()
    uses_memory_size = False
    uses_memory_grow = False
    uses_indirect = False
    uses_unsupported = False
    for line in lines[body_start:]:
        s = line.strip()
        if not s:
            continue
        if ';;' in s:
            s = s.split(';;', 1)[0].strip()
        for gm in re.finditer(r'\bglobal\.(?:get|set)\s+(\d+)', s):
            used_globals.add(int(gm.group(1)))
        cm = re.match(r'call\s+(\d+)', s)
        if cm:
            used_calls.append(int(cm.group(1)))
        if s.startswith('call_indirect'):
            uses_indirect = True
        if s.startswith('ref.func') or s.startswith('table.'):
            uses_unsupported = True
        if s.startswith('memory.init') or s.startswith('data.drop'):
            uses_unsupported = True
        # math/runtime helpers
        for op, sym in [('f32.abs','fabsf'),('f64.abs','fabs'),('f32.sqrt','sqrtf'),('f64.sqrt','sqrt')]:
            if s.startswith(op):
                used_math.add(sym)
        if s.startswith('memory.size'):
            uses_memory_size = True
        if s.startswith('memory.grow'):
            uses_memory_grow = True
    # game globals other than g0 (stack pointer) are not accessible from cmods.
    # g0 is only safe to auto-model when we detect a simple stack-frame prologue/epilogue.
    bad_globals = sorted(g for g in used_globals if g != 0)
    uses_g0_raw = (0 in used_globals)
    can_full_cmod = (not uses_unsupported) and (not bad_globals)

    def call_expr(callee, stack):
        ptypes, rtypes = sigs.get(int(callee), ([], []))
        argc = len(ptypes)
        args = [stack.pop() if stack else '/*missing_arg*/' for _ in range(argc)]
        args.reverse()
        names_for_call = callee_param_names(callee)
        rendered = []
        for i, a in enumerate(args):
            nm = names_for_call[i] if i < len(names_for_call) else f'a{i}'
            # show param name when it's meaningful (not plain aN)
            if re.fullmatch(r'a\d+', nm):
                rendered.append(a)
            else:
                rendered.append(f'/*{nm}=*/{a}')
        expr = f"{fn(callee)}({', '.join(rendered)})"
        if len(rtypes) == 0:
            return expr, None
        if len(rtypes) == 1:
            return expr, rtypes[0]
        return expr, 'i32'

    out = []
    ret = ctype(result[0]) if len(result) == 1 else ('void' if not result else 'void /*multi-value*/')
    param_decls = ', '.join(f'{ctype(t)} {pname(i)}' for i, t in enumerate(params)) or 'void'
    safe = name if name else str(func_index)
    # export must be f<funcIndex> or f<Name> that resolves to this func index.
    # If name is unknown (f123), avoid ff123.
    if name and name != f'f{func_index}':
        sym = name
        orig_sym = name
    else:
        sym = str(func_index)
        orig_sym = str(func_index)
    call_args = ', '.join(pname(i) for i in range(len(params)))
    ret_kw = 'return ' if ret != 'void' else ''


    # detect simple stack-frame prologue:
    # global.get 0; i32.const N; i32.sub; local.tee X; global.set 0
    # or: global.get 0; i32.const -N; i32.add; local.tee X; global.set 0
    frame_local = None
    frame_size = None
    frame_mode = None  # 'sub' or 'addneg'
    if 0 in used_globals:
        for i in range(body_start, len(lines)):
            st = lines[i].strip().split(';;')[0].strip()
            if not st:
                continue
            if st == 'global.get 0':
                seq = []
                j = i
                while j < len(lines) and len(seq) < 5:
                    sj = lines[j].strip().split(';;')[0].strip()
                    if sj:
                        seq.append(sj)
                    j += 1
                if len(seq) >= 5:
                    m1 = re.match(r'i32\.const (-?\d+)$', seq[1] or '')
                    m3 = re.match(r'local\.tee (\d+)$', seq[3] or '')
                    if m1 and m3 and seq[4] == 'global.set 0':
                        n = int(m1.group(1))
                        if seq[2] == 'i32.sub' and n > 0:
                            frame_size = n; frame_local = int(m3.group(1)); frame_mode = 'sub'; break
                        if seq[2] == 'i32.add' and n < 0:
                            frame_size = -n; frame_local = int(m3.group(1)); frame_mode = 'addneg'; break

    # If g0 is used but no simple frame prologue was detected, don't emit broken g0 code.
    if uses_g0_raw and frame_local is None:
        can_full_cmod = False

    if can_full_cmod:
        out.append(f'// {func_index} ({name}) - auto-decompiled cmod')
        out.append('// Source of truth: sibling .wat file')
        out.append('//')
        out.append('// Drop-in cmods/*.c candidate (compilable in this project).')
        out.append('// Verify behavior against the .wat before relying on it.')
        out.append('#include "mod.h"')
        out.append('')
        # game function imports
        seen = set()
        for c in used_calls:
            if c in seen:
                continue
            seen.add(c)
            if c not in sigs:
                out.append(f'extern void {fn(c)}(void); /* func {c}: unknown signature */')
                continue
            ptypes, rtypes = sigs[c]
            r = ctype(rtypes[0]) if len(rtypes) == 1 else ('void' if not rtypes else 'int /*multi*/')
            pnames = callee_param_names(c)
            ps = ', '.join(f'{ctype(t)} {pnames[i]}' for i, t in enumerate(ptypes)) or 'void'
            nm = name_at(c)
            out.append(f'extern {r} {fn(c)}({ps}); /* {c} {name_at(c)} */')
        if used_math:
            for msym in sorted(used_math):
                if msym in ('fabsf','sqrtf'):
                    out.append(f'extern float {msym}(float);')
                else:
                    out.append(f'extern double {msym}(double);')
        out.append('')
        out.append(f'{ret} f{sym}({param_decls}) {{')
        if frame_local is not None:
            out.append(f'\tunsigned char _frame[{frame_size}];')
            out.append(f'\tint _framep = (int)(unsigned long)(void*)_frame;')
            out.append('\tint g0v = _framep; /* wasm stack pointer (frame model) */')
        for i, t in enumerate(local_types):
            if i < len(params):
                continue
            if frame_local is not None and i == frame_local:
                continue
            out.append(f'\t{ctype(t)} {lname(i)} = 0;')
        out.append('')
    else:
        out.append(f'// {func_index} ({name}) - decompiled reference')
        out.append('// Source of truth: sibling .wat file')
        out.append('//')
        out.append('// Uses wasm features not safely auto-translatable to cmod C (non-g0 globals,')
        out.append('// call_indirect/table, etc.). Drop-in hook keeps original behavior; reference below.')
        out.append('')
        out.append(f'extern {ret} orig{orig_sym}({param_decls});')
        out.append('')
        out.append(f'{ret} f{sym}({param_decls}) {{')
        out.append(f'    {ret_kw}orig{orig_sym}({call_args});')
        out.append('}')
        out.append('')
        out.append('// Decompiled reference (best-effort pseudocode, NOT compilable):')
        out.append(f'// {ret} decompiled_{safe}({param_decls}) {{')
        for g in sorted(used_globals):
            out.append(f'//   int g{g} = 0; // wasm global (placeholder)')
        for msym in sorted(used_math):
            if msym in ('fabsf','sqrtf'):
                out.append(f'//   float {msym}(float);')
            else:
                out.append(f'//   double {msym}(double);')
        if uses_indirect:
            out.append('//   void *table_get(int); // indirect call table (not supported in cmods)')
        seen = set()
        for c in used_calls:
            if c in seen:
                continue
            seen.add(c)
            if c not in sigs:
                out.append(f'//   void {fn(c)}(void); // func {c}; unknown signature')
                continue
            ptypes, rtypes = sigs[c]
            r = ctype(rtypes[0]) if len(rtypes) == 1 else ('void' if not rtypes else 'int /*multi*/')
            pnames = callee_param_names(c)
            ps = ', '.join(f'{ctype(t)} {pnames[i]}' for i, t in enumerate(ptypes)) or 'void'
            nm = name_at(c)
            out.append(f'//   {r} {fn(c)}({ps}); // {c} {nm}')
        for i, t in enumerate(local_types):
            if i < len(params):
                continue
            out.append(f'//   {ctype(t)} {lname(i)} = 0;')
        out.append('//')
    stack = []
    indent = 1
    ctrl_stack = []  # wasm control stack
    uid = 0
    state = {'frame_inited': False, 'skip_lines': set()}
    # mark prologue/epilogue lines to skip in frame mode
    if frame_local is not None:
        for i in range(body_start, len(lines)):
            st = lines[i].strip().split(';;')[0].strip()
            if not st:
                continue
            if st == 'global.get 0':
                seq = []
                idxs = []
                j = i
                while j < len(lines) and len(seq) < 5:
                    sj = lines[j].strip().split(';;')[0].strip()
                    if sj:
                        seq.append(sj); idxs.append(j)
                    j += 1
                # prologue
                if len(seq) >= 5 and re.match(r'i32\.const (-?\d+)$', seq[1] or '') and seq[3]==f'local.tee {frame_local}' and seq[4]=='global.set 0':
                    n = int(re.match(r'i32\.const (-?\d+)$', seq[1]).group(1))
                    if (seq[2]=='i32.sub' and n == frame_size) or (seq[2]=='i32.add' and n == -frame_size):
                        for k in idxs[:5]: state['skip_lines'].add(k)
                        break
        # epilogue(s): local.get frame; i32.const size; i32.add; global.set 0  (or -size/sub)
        for i in range(body_start, len(lines)):
            st = lines[i].strip().split(';;')[0].strip()
            if st == f'local.get {frame_local}':
                seq=[]; idxs=[]
                j=i
                while j < len(lines) and len(seq) < 4:
                    sj = lines[j].strip().split(';;')[0].strip()
                    if sj:
                        seq.append(sj); idxs.append(j)
                    j += 1
                if len(seq)>=4 and seq[3]=='global.set 0':
                    n2 = None
                    m2 = re.match(r'i32\.const (-?\d+)$', seq[1] or '')
                    if m2: n2 = int(m2.group(1))
                    if (seq[2]=='i32.add' and n2 == frame_size) or (seq[2]=='i32.sub' and n2 == -frame_size):
                        for k in idxs[:4]: state['skip_lines'].add(k)

    def emit(s=''):
        if can_full_cmod:
            out.append(('\t' * indent) + s)
        else:
            out.append('//' + ('\t' * indent) + (' ' + s if s else ''))

    def pop():
        return stack.pop() if stack else '/*empty*/'

    def push(v):
        stack.append(v)

    def label_for_depth(depth):
        if depth < 0 or depth >= len(ctrl_stack):
            return f'label_depth_{depth}'
        entry = ctrl_stack[-(depth + 1)]
        # br to loop jumps to loop header; br to block/if jumps to end
        return entry['label'] if entry['kind'] == 'loop' else entry['end_label']

    def load_expr(line_s, addr):
        m = re.search(r'offset=(\d+)', line_s)
        off = int(m.group(1)) if m else 0
        op = line_s.split()[0]
        size = {
            'i32.load': 'int', 'i64.load': 'long long', 'f32.load': 'float', 'f64.load': 'double',
            'i32.load8_s': 'signed char', 'i32.load8_u': 'unsigned char', 'i32.load16_s': 'short', 'i32.load16_u': 'unsigned short',
            'i64.load8_s': 'signed char', 'i64.load8_u': 'unsigned char', 'i64.load16_s': 'short', 'i64.load16_u': 'unsigned short',
            'i64.load32_s': 'int', 'i64.load32_u': 'unsigned int',
        }.get(op, 'int')
        base = addr
        if off:
            base = f'({addr} + {off})'
        return f'(*( {size}* )({base}))'

    def store_stmt(line_s, addr, val):
        m = re.search(r'offset=(\d+)', line_s)
        off = int(m.group(1)) if m else 0
        op = line_s.split()[0]
        size = {
            'i32.store': 'int', 'i64.store': 'long long', 'f32.store': 'float', 'f64.store': 'double',
            'i32.store8': 'unsigned char', 'i32.store16': 'unsigned short', 'i64.store8': 'unsigned char', 'i64.store16': 'unsigned short', 'i64.store32': 'unsigned int',
        }.get(op, 'int')
        base = addr
        if off:
            base = f'({addr} + {off})'
        return f'*( {size}* )({base}) = ({size})({val});'

    for li, line in enumerate(lines[body_start:], body_start):
        s = line.strip()
        if li in state.get('skip_lines', set()):
            continue
        if not s:
            continue
        if ';;' in s:
            s = s.split(';;', 1)[0].strip()
        if not s:
            continue

        m = re.match(r'^(block|loop)(?:\s+\(result\s+([if][0-9]+)\))?.*$', s)
        if m:
            kind = m.group(1); uid += 1
            lab = f'{kind}_{uid}'
            end_lab = f'{lab}_end'
            ctrl_stack.append({'kind': kind, 'label': lab, 'end_label': end_lab, 'stack_depth': len(stack), 'result': m.group(2)})
            if kind == 'block':
                emit(f'{lab}: {{')
            else:
                emit(f'{lab}: for (;;) {{')
            indent += 1
            continue
        m = re.match(r'^if(?:\s+\(result\s+([if][0-9]+)\))?\s*$', s)
        if m:
            cond = pop(); uid += 1
            lab = f'if_{uid}'; end_lab = f'{lab}_end'
            rtype = m.group(1)
            temp = None
            if rtype:
                temp = f'_ifres{uid}'
                emit(f'{ctype(rtype)} {temp} = 0;')
            ctrl_stack.append({'kind': 'if', 'label': lab, 'end_label': end_lab, 'stack_depth': len(stack), 'result': rtype, 'result_temp': temp, 'else': False})
            emit(f'if ({cond}) {{')
            indent += 1
            continue
        if s == 'else':
            if ctrl_stack and ctrl_stack[-1]['kind'] == 'if':
                info = ctrl_stack[-1]
                sd = info['stack_depth']
                if info.get('result') and len(stack) > sd:
                    val = pop()
                    emit(f"{info['result_temp']} = ({ctype(info['result'])})({val});")
                del stack[sd:]
                info['else'] = True
            indent = max(1, indent - 1)
            emit('} else {')
            indent += 1
            continue
        if s == 'end' or s.endswith('end)') or s.endswith('end))'):
            if not ctrl_stack:
                continue
            info = ctrl_stack.pop()
            indent = max(1, indent - 1)
            if info['kind'] == 'loop':
                emit('break;')
                emit('}')
            elif info['kind'] == 'block':
                emit('}')
                emit(f'{info["end_label"]}:;')
            else:
                if info.get('result'):
                    sd = info['stack_depth']
                    if len(stack) > sd:
                        val = pop()
                        emit(f"{info['result_temp']} = ({ctype(info['result'])})({val});")
                    del stack[sd:]
                    emit('}')
                    push(info['result_temp'])
                else:
                    emit('}')
            continue

        parts = [p for p in s.replace('(', ' ( ').replace(')', ' ) ').split() if p not in ('(', ')')]
        if not parts:
            continue
        op = parts[0]
        args = parts[1:]

        if op == 'local.get':
            li = int(args[0])
            if can_full_cmod and frame_local is not None and li == frame_local:
                push('_framep')
            else:
                push(lref(li))
        elif op == 'local.set':
            li = int(args[0])
            if can_full_cmod and frame_local is not None and li == frame_local:
                pop()  # frame pointer is fixed
            else:
                emit(f'{lref(li)} = {pop()};')
        elif op == 'local.tee':
            li = int(args[0])
            v = pop()
            if can_full_cmod and frame_local is not None and li == frame_local:
                push('_framep')
            else:
                emit(f'{lref(li)} = {v};'); push(lref(li))
        elif op == 'global.get':
            gi = int(args[0])
            if can_full_cmod and gi == 0:
                push('g0v')
            else:
                push(f'g{gi}')
        elif op == 'global.set':
            gi = int(args[0])
            val = pop()
            if can_full_cmod and gi == 0:
                emit(f'g0v = {val};')
            else:
                emit(f'g{gi} = {val};')
        elif op in ('i32.const', 'i64.const', 'f32.const', 'f64.const'):
            push(args[0] if args else '0')
        elif op == 'call':
            callee = int(args[0])
            used_calls.append(callee)
            expr, rtype = call_expr(callee, stack)
            if can_full_cmod and 0 in used_globals and frame_local is None:
                emit('GLOBAL_SET(g0, g0v);')
            if rtype is None:
                emit(f'{expr};')
            else:
                tmp = f'_t{len(out)}'
                emit(f'{ctype(rtype)} {tmp} = {expr};')
                push(tmp)
            if can_full_cmod and 0 in used_globals and frame_local is None:
                emit('GLOBAL_GET(g0, g0v);')
        elif op == 'call_indirect':
            # e.g. call_indirect (type 2)
            tnum = None
            m = re.search(r'\(type\s+(\d+)\)', s)
            if m:
                tnum = int(m.group(1))
            else:
                for a in args:
                    if str(a).isdigit():
                        tnum = int(a); break
            types = _load_types()
            ptypes, rtypes = types.get(tnum, ([], [])) if tnum is not None else ([], [])
            table_index = pop()
            argc = len(ptypes)
            cargs = [pop() if stack else '0' for _ in range(argc)]
            cargs.reverse()
            ret_t = ctype(rtypes[0]) if len(rtypes) == 1 else ('void' if not rtypes else 'int')
            param_t = ', '.join(ctype(t) for t in ptypes) or 'void'
            call_expr_txt = f"(({ret_t} (*)({param_t})){table_index})({', '.join(cargs)})"
            if can_full_cmod and 0 in used_globals and frame_local is None:
                emit('GLOBAL_SET(g0, g0v);')
            if len(rtypes) == 0:
                emit(f'{call_expr_txt}; /* call_indirect type {tnum} */')
            else:
                tmp = f'_t{len(out)}'
                emit(f'{ret_t} {tmp} = {call_expr_txt}; /* call_indirect type {tnum} */')
                push(tmp)
            if can_full_cmod and 0 in used_globals and frame_local is None:
                emit('GLOBAL_GET(g0, g0v);')
        elif op == 'return':
            if can_full_cmod and 0 in used_globals and frame_local is None:
                emit('GLOBAL_SET(g0, g0v);')
            if stack and result:
                emit(f'return {pop()};')
            else:
                emit('return;')
        elif op == 'drop':
            v = pop(); emit(f'(void)({v});')
        elif op == 'select':
            c = pop(); b = pop(); a = pop(); push(f'(({c}) ? ({b}) : ({a}))')
        elif op.startswith(('i32.load', 'i64.load', 'f32.load', 'f64.load')):
            addr = pop(); push(load_expr(s, addr))
        elif op.startswith(('i32.store', 'i64.store', 'f32.store', 'f64.store')):
            val = pop(); addr = pop(); emit(store_stmt(s, addr, val))
        elif op in ('i32.add','i64.add','f32.add','f64.add'):
            b=pop(); a=pop(); push(f'({a} + {b})')
        elif op in ('i32.sub','i64.sub','f32.sub','f64.sub'):
            b=pop(); a=pop(); push(f'({a} - {b})')
        elif op in ('i32.mul','i64.mul','f32.mul','f64.mul'):
            b=pop(); a=pop(); push(f'({a} * {b})')
        elif op in ('i32.div_s','i32.div_u','i64.div_s','i64.div_u','f32.div','f64.div'):
            b=pop(); a=pop(); push(f'({a} / {b})')
        elif op in ('i32.rem_s','i32.rem_u','i64.rem_s','i64.rem_u'):
            b=pop(); a=pop(); push(f'({a} % {b})')
        elif op in ('i32.and','i64.and'):
            b=pop(); a=pop(); push(f'({a} & {b})')
        elif op in ('i32.or','i64.or'):
            b=pop(); a=pop(); push(f'({a} | {b})')
        elif op in ('i32.xor','i64.xor'):
            b=pop(); a=pop(); push(f'({a} ^ {b})')
        elif op in ('i32.shl','i64.shl'):
            b=pop(); a=pop(); push(f'({a} << {b})')
        elif op in ('i32.shr_s','i32.shr_u','i64.shr_s','i64.shr_u'):
            b=pop(); a=pop(); push(f'({a} >> {b})')
        elif op in ('i32.eq','i64.eq','f32.eq','f64.eq'):
            b=pop(); a=pop(); push(f'({a} == {b})')
        elif op in ('i32.ne','i64.ne','f32.ne','f64.ne'):
            b=pop(); a=pop(); push(f'({a} != {b})')
        elif op in ('i32.lt_s','i32.lt_u','i64.lt_s','i64.lt_u','f32.lt','f64.lt'):
            b=pop(); a=pop(); push(f'({a} < {b})')
        elif op in ('i32.gt_s','i32.gt_u','i64.gt_s','i64.gt_u','f32.gt','f64.gt'):
            b=pop(); a=pop(); push(f'({a} > {b})')
        elif op in ('i32.le_s','i32.le_u','i64.le_s','i64.le_u','f32.le','f64.le'):
            b=pop(); a=pop(); push(f'({a} <= {b})')
        elif op in ('i32.ge_s','i32.ge_u','i64.ge_s','i64.ge_u','f32.ge','f64.ge'):
            b=pop(); a=pop(); push(f'({a} >= {b})')
        elif op in ('i32.eqz','i64.eqz'):
            a=pop(); push(f'({a} == 0)')
        elif op in ('f32.neg','f64.neg'):
            a=pop(); push(f'(-({a}))')
        elif op == 'f32.abs':
            a=pop(); push(f'fabsf((float)({a}))')
        elif op == 'f64.abs':
            a=pop(); push(f'fabs((double)({a}))')
        elif op == 'f32.sqrt':
            a=pop(); push(f'sqrtf((float)({a}))')
        elif op == 'f64.sqrt':
            a=pop(); push(f'sqrt((double)({a}))')
        elif op == 'i32.wrap_i64':
            a=pop(); push(f'((int)({a}))')
        elif op == 'i64.extend_i32_s':
            a=pop(); push(f'((long long)({a}))')
        elif op == 'i64.extend_i32_u':
            a=pop(); push(f'((long long)(unsigned int)({a}))')
        elif op == 'f32.demote_f64':
            a=pop(); push(f'((float)({a}))')
        elif op == 'f64.promote_f32':
            a=pop(); push(f'((double)({a}))')
        elif op == 'i32.reinterpret_f32':
            a=pop(); push(f'/*{op}*/({a})')
        elif op == 'i64.reinterpret_f64':
            a=pop(); push(f'/*{op}*/({a})')
        elif op == 'f32.reinterpret_i32':
            a=pop(); push(f'/*{op}*/({a})')
        elif op == 'f64.reinterpret_i64':
            a=pop(); push(f'/*{op}*/({a})')
        elif op.startswith(('f32.convert_', 'f64.convert_', 'i32.trunc_', 'i64.trunc_')):
            a=pop(); push(f'/*{op}*/({a})')
        elif op == 'br_if':
            cond = pop(); depth = int(next((a for a in args if re.fullmatch(r'-?\d+', str(a))), '0'))
            emit(f'if ({cond}) goto {label_for_depth(depth)};')
        elif op == 'br':
            depth = int(next((a for a in args if re.fullmatch(r'-?\d+', str(a))), '0'))
            emit(f'goto {label_for_depth(depth)};')
        elif op == 'br_table':
            idx = pop()
            depths = [int(a) for a in args if re.fullmatch(r'-?\d+', str(a))]
            targets = [label_for_depth(d) for d in depths]
            emit(f'/* br_table {idx} targets: {", ".join(targets)} */')
        elif op == 'nop':
            pass
        elif op == 'unreachable':
            emit('/* unreachable */')
        elif op == 'memory.size':
            push('memory_size()')
        elif op == 'memory.grow':
            a=pop(); push(f'memory_grow({a})')
        else:
            emit(f'/* TODO: {s} */')

    if can_full_cmod:
        if 0 in used_globals and frame_local is None:
            emit('GLOBAL_SET(g0, g0v);')
        if result and len(result) == 1 and stack:
            emit(f'return {pop()};')
        out.append('}')
        return '\n'.join(out) + '\n'
    if result and len(result) == 1 and stack:
        emit(f'return {pop()};')
    out.append('// }')
    return '\n'.join(out) + '\n'

def _ensure_param_placeholders(func_index, quiet=True):
    # Safely add a wasm-signature-based placeholder entry to PARAMS.txt if missing.
    # Never overwrites existing/manual names.
    n = func_index
    nm = name_at(n)
    # fast existence check
    if PARAM_NAMES.exists():
        line = _cache_lookup_line(PARAM_NAMES, n)
        if line is None and nm and nm != f'f{n}':
            try:
                r = subprocess.run(['grep', '-m1', f'^{re.escape(nm)}|', str(PARAM_NAMES)], capture_output=True, text=True)
                if r.returncode == 0 and r.stdout.strip():
                    line = r.stdout.rstrip('\n')
            except Exception:
                line = None
        if line is not None:
            return False
    existing = load_param_names()
    if n in existing:
        return False
    # also check by name key
    if PARAM_NAMES.exists():
        for raw in PARAM_NAMES.open():
            line = raw.rstrip('\n')
            if not line or line.lstrip().startswith('#') or '|' not in line:
                continue
            left = line.split('|', 1)[0].strip()
            if left == nm or left == str(n):
                return False
    ptypes = _wasm_func_param_types(n)
    if ptypes is None or len(ptypes) == 0:
        return False
    if not PARAM_NAMES.exists():
        PARAM_NAMES.write_text(
            '# Parameter name overrides for decompiler output.\n'
            '# Format: funcIndex|param1,param2,...  or FuncName|param1,param2,...\n'
            '# Safe generation: param COUNTS come from WASM signatures (ground truth).\n'
            '# Rename a0/a1/... manually when you know the meaning (exposed params only).\n'
        )
    key = nm if nm and nm != f'f{n}' else str(n)
    entry = f'{key}|' + ','.join(_safe_param_placeholders(n, ptypes)) + '\n'
    with PARAM_NAMES.open('a') as f:
        f.write(entry)
    if not quiet:
        print(f'added param placeholders for {key} to {PARAM_NAMES}')
    return True


def decompile(token, outdir=None):
    n = resolve(token)
    # ensure PARAMS.txt has a safe placeholder entry for this function (if missing)
    _ensure_param_placeholders(n, quiet=True)
    lines = func_text(n)
    name = fname(n)
    if outdir is None:
        # default: print WAT for piping/quick use
        print(f";; func {n} ({name})  [exact WAT]")
        sys.stdout.write("".join(lines))
        return None
    outdir = Path(outdir)
    outdir.mkdir(parents=True, exist_ok=True)
    base = f"f{n}" + (f"_{name}" if name != f"f{n}" else "")
    wat_path = outdir / f"{base}.wat"
    c_path = outdir / f"{base}.c"
    wat_path.write_text("".join(lines))
    c_path.write_text(_wat_to_c(lines, n, name))
    return c_path, wat_path


def _wasm_func_param_types(func_index):
    # Return wasm param types for a defined function index.
    import struct
    d = Path('Build/ThePixelsAreAlive.wasm').read_bytes()
    def leb(p):
        n = 0; sh = 0
        while True:
            b = d[p]; p += 1; n |= (b & 0x7f) << sh; sh += 7
            if not (b & 0x80):
                return n, p
    p = 8; secs = []
    while p < len(d):
        sid = d[p]; p += 1; n, p2 = leb(p); secs.append((sid, p2, n)); p = p2 + n
    types = []
    func_type_idx = []
    imports_count = 0
    for sid, st, n in secs:
        if sid == 1:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                assert d[q] == 0x60; q += 1
                pc, q = leb(q); params = list(d[q:q+pc]); q += pc
                rc, q = leb(q); _rets = list(d[q:q+rc]); q += rc
                types.append(params)
        elif sid == 2:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                ml, q = leb(q); q += ml
                fl, q = leb(q); q += fl
                kind = d[q]; q += 1
                if kind == 0:
                    _tidx, q = leb(q); imports_count += 1
                elif kind == 1:
                    _ref = d[q]; q += 1
                    flags = d[q]; q += 1
                    _mn, q = leb(q)
                    if flags & 1: _mx, q = leb(q)
                elif kind == 2:
                    flags = d[q]; q += 1
                    _mn, q = leb(q)
                    if flags & 1: _mx, q = leb(q)
                elif kind == 3:
                    _vt = d[q]; q += 1; _mut = d[q]; q += 1
        elif sid == 3:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                tidx, q = leb(q); func_type_idx.append(tidx)
    i = func_index - imports_count
    if i < 0 or i >= len(func_type_idx):
        return None
    t = types[func_type_idx[i]]
    code = {0x7f:'i32',0x7e:'i64',0x7d:'f32',0x7c:'f64'}
    return [code.get(x, hex(x)) for x in t]


def _load_defined_param_types():
    # func_index -> [wasm param types] for defined wasm functions (fast, one pass).
    d = Path('Build/ThePixelsAreAlive.wasm').read_bytes()
    def leb(p):
        n = 0; sh = 0
        while True:
            b = d[p]; p += 1; n |= (b & 0x7f) << sh; sh += 7
            if not (b & 0x80):
                return n, p
    p = 8; secs = []
    while p < len(d):
        sid = d[p]; p += 1; n, p2 = leb(p); secs.append((sid, p2, n)); p = p2 + n
    types = []
    func_type_idx = []
    imports_count = 0
    for sid, st, n in secs:
        if sid == 1:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                assert d[q] == 0x60; q += 1
                pc, q = leb(q); params = list(d[q:q+pc]); q += pc
                rc, q = leb(q); _rets = list(d[q:q+rc]); q += rc
                types.append(params)
        elif sid == 2:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                ml, q = leb(q); q += ml
                fl, q = leb(q); q += fl
                kind = d[q]; q += 1
                if kind == 0:
                    _tidx, q = leb(q); imports_count += 1
                elif kind == 1:
                    _ref = d[q]; q += 1
                    flags = d[q]; q += 1
                    _mn, q = leb(q)
                    if flags & 1: _mx, q = leb(q)
                elif kind == 2:
                    flags = d[q]; q += 1
                    _mn, q = leb(q)
                    if flags & 1: _mx, q = leb(q)
                elif kind == 3:
                    _vt = d[q]; q += 1; _mut = d[q]; q += 1
        elif sid == 3:
            q = st; cnt, q = leb(q)
            for _ in range(cnt):
                tidx, q = leb(q); func_type_idx.append(tidx)
    code = {0x7f:'i32',0x7e:'i64',0x7d:'f32',0x7c:'f64'}
    out = {}
    for i, tidx in enumerate(func_type_idx):
        t = types[tidx] if tidx < len(types) else []
        out[imports_count + i] = [code.get(x, hex(x)) for x in t]
    return out


def _load_il2cpp_method_meta():
    # wasm_func_index -> {'is_static': bool, 'decl_param_count': int}
    # Best-effort structural metadata from IL2CPP. Only used when counts match wasm sig.
    import struct
    cache = getattr(_load_il2cpp_method_meta, 'cache', None)
    if cache is not None:
        return cache
    out = {}
    data_path = Path('Build/ThePixelsAreAlive.data')
    wasm_path = Path('Build/ThePixelsAreAlive.wasm')
    if not data_path.exists() or not wasm_path.exists():
        _load_il2cpp_method_meta.cache = out
        return out
    d = wasm_path.read_bytes()
    def leb(p):
        n = 0; sh = 0
        while True:
            b = d[p]; p += 1; n |= (b & 0x7f) << sh; sh += 7
            if not (b & 0x80):
                return n, p
    p = 8; secs = []
    while p < len(d):
        sid = d[p]; p += 1; n, p2 = leb(p); secs.append((sid, p2, n)); p = p2 + n
    table = []
    mem = bytearray(4_100_000)
    for sid, st, n in secs:
        if sid == 9:
            q = st; _cnt, q = leb(q); flags, q = leb(q); _op = d[q]; q += 1; _off, q = leb(q); q += 1; vc, q = leb(q)
            for _ in range(vc):
                v, q = leb(q); table.append(v)
        elif sid == 11:
            q = st; c, q = leb(q)
            for _ in range(c):
                flags, q = leb(q)
                if flags in (0, 2):
                    if flags == 2:
                        _mi, q = leb(q)
                    _op = d[q]; q += 1; off2, q = leb(q); q += 1
                else:
                    off2 = None
                ln, q = leb(q)
                if off2 is not None:
                    mem[off2:off2 + ln] = d[q:q + ln]
                q += ln
    data = data_path.read_bytes()
    mpos = data.find(b'\xaf\x1b\xb1\xfa')
    if mpos < 0:
        _load_il2cpp_method_meta.cache = out
        return out
    md = data[mpos:]
    io, ic = struct.unpack_from('<II', md, 42 * 4)
    mo, mc = struct.unpack_from('<II', md, 48)
    # method def: 36 bytes (v31-ish in this build). paramCount is u16 at +34, flags u16 at +28.
    method_count = mc // 36
    method_defs = []
    for mi in range(method_count):
        base = mo + mi * 36
        flags = struct.unpack_from('<H', md, base + 28)[0]
        paramCount = struct.unpack_from('<H', md, base + 34)[0]
        is_static = (flags & 0x10) != 0
        method_defs.append((is_static, paramCount))
    so, sc = struct.unpack_from('<II', md, 24)
    sd = md[so:so + sc]
    def s(i):
        if i < 0 or i >= len(sd): return ''
        e = sd.find(b'\0', i)
        return sd[i:e].decode('utf8', 'replace') if e >= 0 else ''
    mods = {}
    for m in re.finditer(rb'[A-Za-z0-9_.\-]+\.dll\x00', mem):
        addr = m.start(); name = m.group()[:-1].decode()
        ptr = struct.pack('<I', addr); r = mem.find(ptr)
        if r >= 0:
            vals = struct.unpack_from('<17I', mem, r)
            if vals[0] == addr and 0 < vals[1] < 200000 and vals[2] < len(mem):
                mods.setdefault(name, []).append((r, vals))
    cum = 0
    table_off = 1
    func_by_table = {table_off + i: v for i, v in enumerate(table)}
    for k in range(ic // 40):
        vals = struct.unpack_from('<10I', md, io + k * 40)
        name = s(vals[0])
        mm = mods.get(name)
        if not mm: continue
        _r, mv = mm[0]; cnt = mv[1]; ptr = mv[2]
        ptrs = struct.unpack_from('<%dI' % cnt, mem, ptr)
        for local_i, table_idx in enumerate(ptrs):
            g = cum + local_i
            if g < len(method_defs):
                is_static, paramCount = method_defs[g]
                if table_idx != 0:
                    wasm_func = func_by_table.get(table_idx)
                    if wasm_func is not None and wasm_func not in out:
                        out[wasm_func] = {'is_static': is_static, 'decl_param_count': paramCount}
        cum += cnt
    _load_il2cpp_method_meta.cache = out
    return out


def _safe_param_placeholders(func_index, param_types):
    # Safe structural names only (no semantic guessing).
    # 100%-precision policy: only name self/method when IL2CPP metadata count+staticness
    # exactly matches the wasm signature. Otherwise keep aN placeholders.
    n = len(param_types)
    names = [f'a{i}' for i in range(n)]
    if n == 0:
        return names
    # Fast path for inspect: only consult IL2CPP metadata if this func is in metadata map.
    # _load_il2cpp_method_meta is expensive and can parse wasm/data.
    meta = None
    try:
        meta = _load_il2cpp_method_meta().get(func_index)
    except Exception:
        meta = None
    if not meta:
        return names
    is_static = meta['is_static']
    decl = meta['decl_param_count']
    expected = decl + (0 if is_static else 1) + 1  # +self? +hidden method
    if n == expected:
        if not is_static:
            names[0] = 'self'
        names[-1] = 'method'
    return names


def gen_params_template(tokens=None):
    # Safe generator: uses WASM signatures (ground truth for param count/types).
    # It does NOT guess semantic names from IL2CPP metadata because metadata param mapping
    # is unreliable/misaligned in this build. Existing manual names are preserved.
    existing = {}
    lines = []
    if PARAM_NAMES.exists():
        lines = PARAM_NAMES.read_text().splitlines()
        for raw in lines:
            line = raw.rstrip('\n')
            if not line or line.lstrip().startswith('#') or '|' not in line:
                continue
            left, right = line.split('|', 1)
            existing[left.strip()] = right
    else:
        lines = [
            '# Parameter name overrides for decompiler output.',
            '# Format: funcIndex|param1,param2,...  or FuncName|param1,param2,...',
            '# Empty entries keep defaults (a0/a1/...).',
            '#',
            '# Safe generation: param COUNTS come from WASM signatures (ground truth).',
            '# Semantic names are NOT auto-guessed from IL2CPP metadata because that mapping is unreliable in this build.',
            '# Rename a0/a1/... manually when you know the meaning (exposed params only).',
            '# Generate entries: python3 modtool.py params              (all named funcs, safe placeholders)',
            '#                   python3 modtool.py params 49429 CameraController_Update  (specific funcs)',
            '#                   python3 modtool.py params --all-named   (same as default)',
            '#',
            '# Examples:',
            '# CameraController_Update|self,method',
            '# Tilemap_SetTile|self,position,tile,method',
        ]

    targets = []
    all_named = False
    if tokens:
        # explicit targets only unless --all-named
        for tok in tokens:
            if tok == '--all-named':
                all_named = True
                continue
            n = resolve(tok)
            targets.append((n, fname(n)))
    else:
        # Default: only upgrade existing placeholder entries (fast) + keep manual names.
        # Use --all-named or explicit func args to add missing entries.
        for raw in lines:
            line = raw.rstrip('\n')
            if not line or line.lstrip().startswith('#') or '|' not in line:
                continue
            left, right = line.split('|', 1)
            left = left.strip()
            vals = [p.strip() for p in right.split(',')]
            if vals and all((p == '' or re.fullmatch(r'a\d+', p)) for p in vals):
                if left.isdigit():
                    n = int(left); targets.append((n, fname(n)))
                else:
                    try:
                        n = resolve(left); targets.append((n, left))
                    except SystemExit:
                        pass

    if all_named:
        names, _ = load_names()
        for i, nm in enumerate(names):
            if nm:
                targets.append((i, nm))

    sigs_all = _load_defined_param_types() if targets else {}
    added = 0
    for n, nm in targets:
        ptypes = sigs_all.get(n)
        if ptypes is None:
            ptypes = _wasm_func_param_types(n)
        if ptypes is None or len(ptypes) == 0:
            continue
        key = nm if nm and nm != f'f{n}' else str(n)
        placeholders = _safe_param_placeholders(n, ptypes)
        new_val = ','.join(placeholders)

        existing_key = key if key in existing else (str(n) if str(n) in existing else None)
        if existing_key is not None:
            cur = [p.strip() for p in existing[existing_key].split(',')] if existing[existing_key] != '' else []
            is_default = len(cur) == len(placeholders) and all((p == '' or re.fullmatch(r'a\d+', p)) for p in cur)
            if is_default and cur != placeholders:
                for i, raw in enumerate(lines):
                    if raw.startswith(existing_key + '|'):
                        lines[i] = existing_key + '|' + new_val
                        break
                existing[existing_key] = new_val
                added += 1
            continue

        entry = f'{key}|{new_val}'
        lines.append(entry)
        existing[key] = new_val
        added += 1

    PARAM_NAMES.write_text('\n'.join(lines) + '\n')
    print(f'wrote {PARAM_NAMES} (+{added} new entries, wasm-signature-based; existing entries preserved)')


def gen_names():
    # Generate src/FUNCTIONS.txt from IL2CPP metadata + wasm table.
    # Line N contains the name for function N, or empty if unknown.
    import struct

    d = Path('Build/ThePixelsAreAlive.wasm').read_bytes()
    def leb(p):
        n = 0; sh = 0
        while True:
            b = d[p]; p += 1; n |= (b & 0x7f) << sh; sh += 7
            if not (b & 0x80):
                return n, p
    p = 8; secs = []
    while p < len(d):
        sid = d[p]; p += 1; n, p2 = leb(p); secs.append((sid, p2, n)); p = p2 + n
    table = []
    mem = bytearray(4_100_000)
    for sid, st, n in secs:
        if sid == 9:
            q = st; _cnt, q = leb(q); flags, q = leb(q); _op = d[q]; q += 1; _off, q = leb(q); q += 1; vc, q = leb(q)
            for _ in range(vc):
                v, q = leb(q); table.append(v)
        elif sid == 11:
            q = st; c, q = leb(q)
            for _ in range(c):
                flags, q = leb(q)
                if flags in (0, 2):
                    if flags == 2:
                        _mi, q = leb(q)
                    _op = d[q]; q += 1; off2, q = leb(q); q += 1
                else:
                    off2 = None
                ln, q = leb(q)
                if off2 is not None:
                    mem[off2:off2 + ln] = d[q:q + ln]
                q += ln

    data = Path('Build/ThePixelsAreAlive.data').read_bytes()
    # metadata blob starts at magic; try to locate it
    mpos = data.find(b'\xaf\x1b\xb1\xfa')
    if mpos < 0:
        sys.exit('IL2CPP metadata magic not found in Build/ThePixelsAreAlive.data')
    md = data[mpos:]
    ver = struct.unpack_from('<I', md, 4)[0]
    if ver != 31:
        print(f'warning: metadata version {ver}, expected 31; continuing', file=sys.stderr)
    so, sc = struct.unpack_from('<II', md, 24)
    sd = md[so:so + sc]
    def s(i):
        if i < 0 or i >= len(sd):
            return ''
        e = sd.find(b'\0', i)
        return sd[i:e].decode('utf8', 'replace') if e >= 0 else ''

    io, ic = struct.unpack_from('<II', md, 42 * 4)
    tdo, tdc = struct.unpack_from('<II', md, 160)
    mo, mc = struct.unpack_from('<II', md, 48)
    method_count = mc // 36
    type_names = {}
    for ti in range(tdc // 88):
        base = tdo + ti * 88
        nameI = struct.unpack_from('<I', md, base)[0]
        type_names[ti] = s(nameI)
    method_defs = []
    for mi in range(method_count):
        base = mo + mi * 36
        nameI, declType = struct.unpack_from('<iI', md, base)
        method_defs.append((s(nameI), declType))

    mods = {}
    for m in re.finditer(rb'[A-Za-z0-9_.\-]+\.dll\x00', mem):
        addr = m.start(); name = m.group()[:-1].decode()
        ptr = struct.pack('<I', addr); r = mem.find(ptr)
        if r >= 0:
            vals = struct.unpack_from('<17I', mem, r)
            if vals[0] == addr and 0 < vals[1] < 200000 and vals[2] < len(mem):
                mods.setdefault(name, []).append((r, vals))

    cum = 0
    names_by_method_index = {}
    for k in range(ic // 40):
        vals = struct.unpack_from('<10I', md, io + k * 40)
        name = s(vals[0])
        mm = mods.get(name)
        if not mm:
            continue
        _r, mv = mm[0]
        cnt = mv[1]; ptr = mv[2]
        ptrs = struct.unpack_from('<%dI' % cnt, mem, ptr)
        for local_i, table_idx in enumerate(ptrs):
            g = cum + local_i
            if g < len(method_defs):
                mname, decl = method_defs[g]
                tname = type_names.get(decl, f'type{decl}')
                names_by_method_index[g] = (tname, mname, table_idx)
        cum += cnt

    table_off = 1
    func_by_table = {table_off + i: v for i, v in enumerate(table)}
    func_name = {}
    for _g, (tname, mname, table_idx) in names_by_method_index.items():
        if table_idx == 0:
            continue
        wasm_func = func_by_table.get(table_idx)
        if wasm_func is None:
            continue
        nm = f'{tname}__{mname}'
        nm = re.sub(r'[^A-Za-z0-9_]', '_', nm)
        nm = re.sub(r'_+', '_', nm).strip('_')
        if not nm:
            continue
        func_name.setdefault(wasm_func, nm)

    # make unique
    from collections import Counter, defaultdict
    counts = Counter(func_name.values())
    seen = defaultdict(int)
    for k in sorted(func_name):
        v = func_name[k]
        if counts[v] > 1:
            seen[v] += 1
            func_name[k] = f'{v}__{seen[v]}'

    # max func index
    mx = 0
    for p in SRC.glob('part_*.wat'):
        for line in p.open():
            m = FUNC.match(line)
            if m:
                mx = max(mx, int(m.group(1)))
    lines = [func_name.get(i, '') for i in range(mx + 1)]
    FNAMES.write_text('\n'.join(lines) + '\n')
    print(f'wrote {FNAMES} ({len(lines)} lines, {sum(1 for x in lines if x)} named)')


if len(sys.argv) == 3 and sys.argv[1] == "extract":
    extract(sys.argv[2])
elif len(sys.argv) == 2 and sys.argv[1] == "cbuild":
    cbuild()
elif len(sys.argv) == 3 and sys.argv[1] == "build":
    build(sys.argv[2])
elif len(sys.argv) == 2 and sys.argv[1] == "names":
    gen_names()
elif sys.argv[1] == "params":
    gen_params_template(sys.argv[2:] if len(sys.argv) > 2 else None)
elif len(sys.argv) == 3 and sys.argv[1] == "decompile":
    decompile(sys.argv[2])
elif len(sys.argv) == 4 and sys.argv[1] == "decompile":
    res = decompile(sys.argv[2], sys.argv[3])
    if res:
        c_path, wat_path = res
        print(f"wrote {c_path}")
        print(f"wrote {wat_path}")
elif len(sys.argv) == 3 and sys.argv[1] == "inspect":
    inspect(sys.argv[2])
elif len(sys.argv) == 2 and sys.argv[1] == "calls":
    p = build_calls_cache()
    print(f"wrote {p}")
elif len(sys.argv) == 2 and sys.argv[1] == "sigs":
    build_sigs_cache()
    print(f"wrote {SIGS_CACHE}")
else:
    sys.exit("usage: modtool.py extract <func|name> | cbuild | build <out.wat> | names | params | decompile <func|name> [outdir]")