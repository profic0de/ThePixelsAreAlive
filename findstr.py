#!/usr/bin/env python3
"""Find a piece of text in the game and the functions that use it.

usage (from the repo root, after make split):
    python3 -I findstr.py "text"
"""
import re
import sys
from pathlib import Path

want = sys.argv[1].encode()
ESC = {"n": "\n", "t": "\t", '"': '"', "'": "'", "\\": "\\"}

# 1. where is the text stored in memory? Code refers to a string by its start,
# so for each match also find where the string it is part of begins.
found = []  # (match address, string start, the string)
for m in re.finditer(r'\(data \(;\d+;\) \(i32\.const (\d+)\) "(.*)"\)', Path("src/tail.wat").read_text()):
    raw = re.sub(r"\\([0-9a-fA-F]{2})|\\(.)",
                 lambda k: chr(int(k[1], 16)) if k[1] else ESC[k[2]], m[2]).encode("latin1")
    i = raw.find(want)
    while i != -1:
        start = raw.rfind(b"\0", 0, i) + 1
        end = raw.find(b"\0", i)
        text = raw[start:end if end != -1 else len(raw)][:60].decode("latin1")
        found.append((int(m[1]) + i, int(m[1]) + start, text))
        i = raw.find(want, i + 1)
if not found:
    sys.exit(f"{want.decode()!r} not found in the game data")
if len(found) > 50:
    print(f"{len(found)} matches, showing the first 50. Search for a longer text to narrow it down.")
    found = found[:50]
addrs = {a for f in found for a in f[:2]}

# 2. which functions load that address?
CONST = re.compile(r"\s+i32\.const (\d+)$")
hits = {a: [] for a in addrs}
for part in sorted(Path("src").glob("part_*.wat")):
    fn = None
    for n, line in enumerate(part.open(), 1):
        if line.startswith("  (func"):
            fn = re.search(r"\(;(\d+);\)", line)[1]
        elif "i32.const" in line and (m := CONST.match(line)) and int(m[1]) in hits:
            hits[int(m[1])].append((fn, part.name, n))

for at, start, text in found:
    print(f"{text!r}  (match at {at}, string starts at {start})")
    uses = hits[start] + (hits[at] if at != start else [])
    for fn, name, n in uses[:10]:
        print(f"    used in function {fn}  (src/{name}, line {n})")
    if len(uses) > 10:
        print(f"    ... and {len(uses) - 10} more")
    if not uses:
        print("    (no code loads this string's address directly)")
