#!/usr/bin/env python3
"""Per-function mods on top of the split wat in src/.

  modtool.py extract N       copy function N to mods/fN.wat so you can edit it
  modtool.py build OUT.wat   src/ + mods/ -> one wat file

mods/fN.wat      replaces function N (keep its type and params/results)
mods/add_*.wat   new functions, appended after the last one in sorted order
                 (the first gets index LAST+1, the next LAST+2, ...)
"""
import re
import sys
from pathlib import Path

SRC, MODS = Path("src"), Path("mods")
FUNC = re.compile(r"  \(func (?:\$\S+ )?\(;(\d+);\)")


def fix_nl(text):
    return text if text.endswith("\n") else text + "\n"


def extract(n):
    for line in (SRC / "INDEX.txt").read_text().splitlines():
        if line.startswith("#"):
            continue
        name, a, b = line.split()
        if int(a) <= n <= int(b):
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
    dest = MODS / f"f{n}.wat"
    if dest.exists():
        sys.exit(f"{dest} already exists")
    MODS.mkdir(exist_ok=True)
    dest.write_text("".join(out))
    print(f"wrote {dest} ({len(out)} lines, from {name})")


def build(out_path):
    repl = {int(p.stem[1:]): fix_nl(p.read_text()) for p in MODS.glob("f[0-9]*.wat")}
    adds = [fix_nl(p.read_text()) for p in sorted(MODS.glob("add_*.wat"))]
    used = set()
    with open(out_path, "w") as out:
        out.write((SRC / "head.wat").read_text())
        for part in sorted(SRC.glob("part_*.wat")):
            skip = False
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
                if not skip:
                    out.write(line)
        out.writelines(adds)
        out.write((SRC / "tail.wat").read_text())
    if unused := set(repl) - used:
        sys.exit(f"no such function(s): {sorted(unused)}")
    print(f"{len(used)} replaced, {len(adds)} added")


if len(sys.argv) == 3 and sys.argv[1] == "extract":
    extract(int(sys.argv[2]))
elif len(sys.argv) == 3 and sys.argv[1] == "build":
    build(sys.argv[2])
else:
    sys.exit(__doc__)
