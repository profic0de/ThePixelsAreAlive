#!/usr/bin/env python3
"""Split wasm2wat output into src/head.wat, src/part_NNN.wat..., src/tail.wat.

head.wat  types + imports
part_*.wat  consecutive functions, ~LIMIT bytes each (never cuts a function)
tail.wat  table, memory, globals, exports, elem, data, closing paren

Concatenated in that order they are exactly the original wat.
usage: split_wat.py full.wat src/
"""
import re
import sys
from pathlib import Path

LIMIT = 4 << 20  # bytes per part
FUNC = re.compile(r"  \(func (?:\$\S+ )?\(;(\d+);\)")

wat, out = Path(sys.argv[1]), Path(sys.argv[2])
if out.exists() and any(out.iterdir()):
    sys.exit(f"{out}/ is not empty; refusing to overwrite your edits (delete it first)")
out.mkdir(parents=True, exist_ok=True)

index = []              # (file name, first func, last func)
w = open(out / "head.wat", "w")
state, size, first, last = "head", 0, 0, 0

def close_part():
    w.close()
    index.append((w.name.rsplit("/", 1)[-1], first, last))

with open(wat) as f:
    for line in f:
        m = FUNC.match(line)
        if m:
            idx = int(m[1])
            if state == "head" or size >= LIMIT:
                if state == "funcs":
                    close_part()
                w = open(out / f"part_{len(index):03}.wat", "w")
                state, size, first = "funcs", 0, idx
            last = idx
        elif state == "funcs" and line.startswith("  ("):  # first non-func field
            close_part()
            w = open(out / "tail.wat", "w")
            state = "tail"
        w.write(line)
        size += len(line)
w.close()

with open(out / "INDEX.txt", "w") as f:
    f.write("# file first_func last_func   (grep '(;N;)' for a function)\n")
    for name, a, b in index:
        f.write(f"{name} {a} {b}\n")
print(f"{len(index)} parts, functions {index[0][1]}..{index[-1][2]} (indices start after the imports)")
