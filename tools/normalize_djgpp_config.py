#!/usr/bin/env python3
"""Normalize DOS CRLF in legacy Binutils shell configuration fragments."""
from __future__ import annotations

import argparse
import hashlib
from pathlib import Path

def normalize(root: Path, variant: str) -> list[str]:
    records: list[str] = []
    candidates = {
        path for path in root.rglob("*")
        if path.is_file() and (
            path.name == "configure"
            or path.name.startswith("configure.")
            or path.name == "VERSION"
            or path.name in {
                "config.bfd", "config.host", "config.tgt", "config.gcc",
                "config.guess", "config.sub", "config.rpath",
            }
            or path.suffix in {".sed", ".awk"}
        )
    }
    for path in sorted(candidates):
        relative = path.relative_to(root).as_posix()
        original = path.read_bytes()
        normalized = original.replace(b"\r\n", b"\n")
        if normalized == original:
            continue
        path.write_bytes(normalized)
        before = hashlib.sha256(original).hexdigest()
        after = hashlib.sha256(normalized).hexdigest()
        records.append(
            f"{variant} {relative} CRLF-to-LF original_sha256={before} normalized_sha256={after}"
        )
    return records


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, required=True)
    parser.add_argument("--variant", required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    records = normalize(args.root, args.variant)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    with args.output.open("a", encoding="utf-8") as output:
        for record in records:
            print(record, file=output)
    for record in records:
        print(record)
    print(f"{args.variant}: normalized {len(records)} legacy shell fragment(s)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
