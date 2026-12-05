#!/usr/bin/env python3
"""Per-function mods on top of the split wat in src/.

  modtool.py extract N       copy function N to mods/fN.wat so you can edit it
  modtool.py cbuild          compile cmods/*.c into build/cmods/ (see below)
  modtool.py build OUT.wat   src/ + mods/ + build/cmods/ -> one wat file

Mods written in wat:
  mods/fN.wat      replaces function N (keep its params and result)
  mods/add_*.wat   new functions, appended after the last one in sorted order
                   (the first gets index LAST+1, the next LAST+2, ...)

Mods written in C (cmods/*.c, compiled for wasm32 with no libc):
  int f1234(int a)      replaces game function 1234 (same signature!)
  g1234(a)              extern: calls game function 1234
  orig1234(a)           extern: calls the original of your replaced f1234
  any other function    becomes a new function (mark helpers `static` or
                        `noinline` as you like)
  Not allowed: variables in memory (globals, static, string literals), function
  pointers. Their addresses would collide with the game's own data.
  The C stack works; it shares the game's stack pointer.
  Tracing: `make TRACE=1` with cmods/trace.c makes every function call mod_trace(n)
  the first time it runs (see trace.c).
  State that survives a call lives in wasm globals (see cmods/mod.h): they are
  not memory, so they can't collide. Keep a pointer to a g445 (malloc) block in
  one if you need more than a few numbers.
"""
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

SRC, MODS, CMODS, GEN = Path("src"), Path("mods"), Path("cmods"), Path("build/cmods")
FUNC = re.compile(r"  \(func (?:\$\S+ )?\(;(\d+);\)")


def fix_nl(text):
    return text if text.endswith("\n") else text + "\n"


def index():
    rows = [l.split() for l in (SRC / "INDEX.txt").read_text().splitlines() if l[0] != "#"]
    return [(name, int(a), int(b)) for name, a, b in rows]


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
    return out


def extract(n):
    lines = func_text(n)
    dest = MODS / f"f{n}.wat"
    if dest.exists():
        sys.exit(f"{dest} already exists")
    MODS.mkdir(exist_ok=True)
    dest.write_text("".join(lines))
    print(f"wrote {dest} ({len(lines)} lines)")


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

    # C -> one wasm module with the f<N> functions exported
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
    exports = sorted({s[-1] for s in syms if "CODE" in s and re.fullmatch(r"f\d+", s[-1])})
    keep = exports + (["mod_trace"] if any("CODE" in s and s[-1] == "mod_trace" for s in syms) else [])
    run("wasm-ld", "--no-entry", "--allow-undefined", "--strip-all",
        *[f"--export={n}" for n in keep], "-o", f"{GEN}/mod.wasm", *objs)
    wat = run("wasm2wat", f"{GEN}/mod.wasm").splitlines(keepends=True)

    # parse the module: imports (in order), exports, function bodies
    imports, export_of, funcs, cur, mod_globals = [], {}, [], None, {}
    for line in wat:
        if m := re.match(r'  \(import "env" "(\w+)" \(func', line):
            imports.append(m[1])
        elif m := re.match(r'  \(import "env" "(\w+)" \(global', line):
            sys.exit(f"global {m[1]} is declared (GLOBAL_DECLARE) but never defined (GLOBAL_DEFINE)")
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

    # global 0 is the stack pointer (shared with the game); the mod's own wasm
    # globals are appended after the game's
    n_game = sum(1 for l in (SRC / "tail.wat").open() if l.startswith("  (global "))
    gmap = {0: 0} | {j: n_game + j - 1 for j in mod_globals if j}

    # decide each function's index in the final module
    base = max(b for _, _, b in index()) + 1
    for p in MODS.glob("add_*.wat"):
        base += len(re.findall(r"\(func[\s)]", p.read_text()))
    target, added = {}, []
    for idx, _ in funcs:
        name = export_of.get(idx, "")
        if re.fullmatch(r"f\d+", name):
            target[idx] = int(name[1:])
        else:
            target[idx] = base + len(added)
            added.append(idx)
            if name == "mod_trace":  # remembered for TRACE=1 builds
                (GEN / "trace.idx").write_text(str(target[idx]))
    hooks = {}  # N -> index of the copy of the original function N
    for name in imports:
        if m := re.fullmatch(r"orig(\d+)", name):
            if f"f{m[1]}" not in exports:
                sys.exit(f"{name} is used but f{m[1]} is not defined (use g{m[1]} to call it)")
            hooks[int(m[1])] = base + len(added) + len(hooks)
    imp_target = []
    for name in imports:
        if m := re.fullmatch(r"g(\d+)", name):
            imp_target.append(int(m[1]))
        elif m := re.fullmatch(r"orig(\d+)", name):
            imp_target.append(hooks[int(m[1])])
        else:
            sys.exit(f"undefined symbol in C mod: {name} (no libc; call game functions as g<N>)")

    def convert(idx, lines):
        new = target[idx]
        head = f"  (func (;{new};)" + (" " + sig(lines[0]) if sig(lines[0]) else "") + "\n"
        if idx in export_of and re.fullmatch(r"f\d+", export_of[idx]):
            if sig(func_text(new)[0]) != sig(lines[0]):
                sys.exit(f"{export_of[idx]}: signature is ({sig(lines[0])}) but the original "
                         f"is ({sig(func_text(new)[0])})")
        body = []
        for line in lines[1:]:
            if re.search(r"call_indirect|ref\.func|memory\.init|data\.drop|table\.", line):
                sys.exit(f"C mod uses something unsupported: {line.strip()}")
            # \b..\b so that a last instruction like "call 1)" is remapped too
            line = re.sub(r"\b(global\.(?:get|set) )(\d+)\b",
                          lambda m: f"{m[1]}{gmap[int(m[2])]}", line)
            line = re.sub(r"\b(call )(\d+)\b",
                          lambda m: f"{m[1]}{imp_target[int(m[2])] if int(m[2]) < len(imports) else target[int(m[2])]}",
                          line)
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
    for p in [*MODS.glob("f[0-9]*.wat"), *GEN.glob("f[0-9]*.wat")]:
        n = int(p.stem[1:])
        if n in repl:
            sys.exit(f"function {n} is replaced twice (mods/ and cmods/)")
        repl[n] = fix_nl(p.read_text())
    adds = [fix_nl(p.read_text()) for p in sorted(MODS.glob("add_*.wat"))]
    adds += [fix_nl(p.read_text()) for p in GEN.glob("add_c.wat")]
    tail = (SRC / "tail.wat").read_text().splitlines(keepends=True)
    last_global = max(i for i, l in enumerate(tail) if l.startswith("  (global "))
    extra_globals = (GEN / "globals.wat").read_text() if (GEN / "globals.wat").exists() else ""

    # TRACE=1: every function gets its own "seen" wasm global, and on its first
    # call runs mod_trace(n) (from cmods/trace.c)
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


if len(sys.argv) == 3 and sys.argv[1] == "extract":
    extract(int(sys.argv[2]))
elif len(sys.argv) == 2 and sys.argv[1] == "cbuild":
    cbuild()
elif len(sys.argv) == 3 and sys.argv[1] == "build":
    build(sys.argv[2])
else:
    sys.exit(__doc__)