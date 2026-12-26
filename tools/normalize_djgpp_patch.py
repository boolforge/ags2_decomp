#!/usr/bin/env python3
"""Normalize DJGPP diffs.djg backup names and mixed source line endings."""
from __future__ import annotations

import argparse
import re
from pathlib import Path, PurePosixPath


def normalize_patch(patch: bytes, source_root: Path) -> tuple[bytes, int, int]:
    """Return a patch whose old paths and line endings match the source tree.

    DJGPP's diffs.djg was generated from editor backup files (old paths end in
    '~') and contains hunks for both LF and CRLF source files. GNU patch cannot
    apply the archive patch unchanged to that mixed-newline tree.
    """
    root = source_root.resolve()
    sections = re.split(rb"(?m)(?=^--- )", patch)
    output: list[bytes] = []
    normalized = 0
    added = 0

    for section in sections:
        if not section.strip():
            continue
        new_match = re.search(rb"(?m)^\+\+\+ ([^\t \r\n]+)", section)
        if not new_match:
            output.append(section)
            continue

        new_name = new_match.group(1).decode("ascii")
        relative = PurePosixPath(new_name)
        if relative.is_absolute() or ".." in relative.parts:
            raise ValueError(f"unsafe patch target: {new_name}")
        target = (root / Path(*relative.parts)).resolve()
        if not target.is_relative_to(root):
            raise ValueError(f"patch target escapes source root: {new_name}")

        lines = section.splitlines()
        if not lines or not lines[0].startswith(b"--- "):
            raise ValueError(f"missing old-file header for {new_name}")
        old_match = re.match(rb"^--- ([^\t \r\n]+)", lines[0])
        if not old_match:
            raise ValueError(f"invalid old-file header for {new_name}")
        old_name = old_match.group(1).decode("ascii")

        if target.is_file():
            if old_name not in (new_name, new_name + "~"):
                raise ValueError(
                    f"old path {old_name!r} does not match existing target {new_name!r}"
                )
            old_end = old_match.end(1)
            lines[0] = lines[0][:4] + new_name.encode("ascii") + lines[0][old_end:]
            data = target.read_bytes()
            newline = b"\r\n" if b"\r\n" in data else b"\n"
        elif re.search(rb"(?m)^@@ -0,0 \+", section):
            if old_name not in (new_name + "~", "/dev/null"):
                raise ValueError(
                    f"new-file hunk has unexpected old path {old_name!r}"
                )
            lines[0] = b"--- /dev/null"
            newline = b"\r\n" if b"\r\n" in section else b"\n"
            added += 1
        else:
            raise FileNotFoundError(f"patch target missing: {target}")

        output.append(newline.join(lines) + newline)
        normalized += 1

    if not normalized:
        raise ValueError("no unified-diff file sections found")
    return b"".join(output), normalized, added


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--patch", type=Path, required=True)
    parser.add_argument("--root", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args(argv)

    normalized, files, added = normalize_patch(args.patch.read_bytes(), args.root)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(normalized)
    print(f"normalized {files} DJGPP patch sections; {added} new files")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
