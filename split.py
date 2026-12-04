
import re
from pathlib import Path

SOURCE = Path("game.c")
OUT = Path("game_split")
HEADER_END = 75459       # inclusive, 1-based
CHUNK_SIZE = 250

source = SOURCE.read_text()
lines = source.splitlines(keepends=True)

header = "".join(lines[:HEADER_END])
tail = "".join(lines[HEADER_END:])

# Turn generated wasm2c function prototypes into external declarations.
generated_func = r'\bw2c_ThePixelsAreAlive_[A-Za-z0-9_]+\s*\('
header = re.sub(
    rf'(?m)^static(?=\s+[^;\n]*{generated_func})',
    '',
    header,
)

def find_function_end(text, opening):
    depth = 0
    state = "normal"
    escaped = False
    i = opening

    while i < len(text):
        c = text[i]
        n = text[i + 1] if i + 1 < len(text) else ""

        if state == "normal":
            if c == '"':
                state = "string"
            elif c == "'":
                state = "char"
            elif c == "/" and n == "/":
                state = "line_comment"
                i += 1
            elif c == "/" and n == "*":
                state = "block_comment"
                i += 1
            elif c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth == 0:
                    return i + 1

        elif state in ("string", "char"):
            if escaped:
                escaped = False
            elif c == "\\":
                escaped = True
            elif (state == "string" and c == '"') or (
                state == "char" and c == "'"
            ):
                state = "normal"

        elif state == "line_comment":
            if c == "\n":
                state = "normal"

        elif state == "block_comment":
            if c == "*" and n == "/":
                state = "normal"
                i += 1

        i += 1

    raise RuntimeError("Unterminated function body")

pattern = re.compile(
    r'(?m)^(?:void|u32|u64|i32|i64|f32|f64)\s+'
    r'w2c_ThePixelsAreAlive_f\d+\s*\('
)

functions = []
spans = []

for match in pattern.finditer(tail):
    opening = tail.find("{", match.end())
    if opening == -1:
        raise RuntimeError(f"No body found at offset {match.start()}")

    end = find_function_end(tail, opening)

    # Include the trailing newline.
    while end < len(tail) and tail[end] in "\r\n":
        end += 1

    functions.append(tail[match.start():end])
    spans.append((match.start(), end))

# Remove extracted functions from the main translation unit.
remaining = []
previous = 0

for start, end in spans:
    remaining.append(tail[previous:start])
    previous = end

remaining.append(tail[previous:])
main_source = "".join(remaining)

# Externalize any remaining generated function definitions/declarations.
main_source = re.sub(
    rf'(?m)^static(?=\s+[^;\n]*{generated_func})',
    '',
    main_source,
)

OUT.mkdir(exist_ok=True)
(OUT / "functions").mkdir(exist_ok=True)

(OUT / "game_internal.h").write_text(
    "#pragma once\n\n" + header
)

(OUT / "game.c").write_text(
    '#include "game_internal.h"\n\n' + main_source
)

for i in range(0, len(functions), CHUNK_SIZE):
    chunk = functions[i:i + CHUNK_SIZE]
    path = OUT / "functions" / f"part_{i // CHUNK_SIZE:03}.c"

    path.write_text(
        '#include "../game_internal.h"\n\n'
        + "\n".join(chunk)
    )

print(f"Extracted {len(functions)} functions")
print(f"Created {(len(functions) + CHUNK_SIZE - 1) // CHUNK_SIZE} C files")
print(f"Output: {OUT}/")
