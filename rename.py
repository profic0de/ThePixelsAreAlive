import os
import pathlib
import re
import subprocess
import sys

FNAMES = pathlib.Path("src") / "FUNCTIONS.txt"
if not FNAMES.exists():
    _alt = pathlib.Path(__file__).resolve().parent / "src" / "FUNCTIONS.txt"
    if _alt.exists():
        FNAMES = _alt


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
            r = subprocess.run(
                ["grep", "-n", "-m1", "-x", token, str(FNAMES)],
                capture_output=True,
                text=True,
            )
            if r.returncode == 0 and r.stdout:
                return int(r.stdout.split(":", 1)[0]) - 1
        except Exception:
            pass
    _, by_name = load_names()
    if token in by_name:
        return by_name[token]
    sys.exit(f"unknown function: {token} (use a number or a name from {FNAMES})")


def main():
    if len(sys.argv) < 2:
        sys.exit("usage: python3 rename.py <func-number-or-name>")

    func = resolve(sys.argv[1])
    decompiled = pathlib.Path("decompiled")
    if not decompiled.is_dir():
        alt = pathlib.Path(__file__).resolve().parent / "decompiled"
        if alt.is_dir():
            decompiled = alt
        else:
            sys.exit(f"missing directory: {decompiled}")

    prefix = f"f{func}_"
    exact = f"f{func}"
    changed = 0
    for path in sorted(decompiled.iterdir()):
        if not path.is_file():
            continue
        name = path.name

        # Decompiler emits both .wat and .c; fn_c keeps only the C.
        if path.suffix == ".wat" and (name.startswith(prefix) or path.stem == exact):
            path.unlink()
            print(f"removed {name}")
            changed += 1
            continue

        if not name.startswith(prefix):
            continue

        new_name = name[len(prefix):]
        if not new_name:
            continue
        new_path = path.with_name(new_name)
        path.replace(new_path)
        print(f"{name} -> {new_name}")
        changed += 1

    # No-op is fine (unnamed function or already-cleaned output).
    if changed == 0:
        return


if __name__ == "__main__":
    main()
