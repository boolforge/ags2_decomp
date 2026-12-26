#!/usr/bin/env python3
"""Apply declaration-only compatibility fixes for modern host C compilers.

The 1997 GAS i386 header declares md_relax_table before relax_type is complete
and declares flag_16bit_code extern even though tc-i386.c defines it static.
Modern GCC rejects both. Move the array declaration after relax_typeS is
defined and remove the unused extern; assembler logic is not changed.
"""
from __future__ import annotations

import argparse
import difflib
import hashlib
import json
from pathlib import Path


def _remove_one(data: bytes, declaration: bytes) -> bytes:
    ending = b"\r\n" if b"\r\n" in data else b"\n"
    needle = declaration + ending
    if data.count(needle) != 1:
        raise ValueError(f"expected exactly one declaration: {declaration.decode()}")
    return data.replace(needle, b"", 1)


def apply(root: Path, provenance: Path) -> dict:
    header_candidates = (root / "gas/config/tc-i386.h", root / "gas/targ-cpu.h")
    header = next((p for p in header_candidates if p.is_file()), None)
    tc_header = root / "gas/tc.h"
    if header is None or not tc_header.is_file():
        raise FileNotFoundError("GAS i386 header or gas/tc.h is missing")

    source_candidates = (root / "gas/config/tc-i386.c", root / "gas/targ-cpu.c")
    source = next((p for p in source_candidates if p.is_file()), None)
    if source is None:
        raise FileNotFoundError("GAS i386 target source is missing")
    source_text = source.read_text(encoding="latin-1", errors="ignore")
    if "static int flag_16bit_code" not in source_text or "md_relax_table" not in source_text:
        raise ValueError("i386 target source does not match the expected declaration/definition layout")

    old_header, old_tc = header.read_bytes(), tc_header.read_bytes()
    new_header = _remove_one(old_header, b"extern const struct relax_type md_relax_table[];")
    new_header = _remove_one(new_header, b"extern int flag_16bit_code;")

    ending = b"\r\n" if b"\r\n" in old_tc else b"\n"
    typedef = b"typedef struct relax_type relax_typeS;" + ending
    declaration = b"extern const relax_typeS md_relax_table[];" + ending
    if old_tc.count(typedef) != 1 or declaration in old_tc:
        raise ValueError("unexpected gas/tc.h relax_type declaration layout")
    new_tc = old_tc.replace(typedef, typedef + declaration, 1)

    header.write_bytes(new_header)
    tc_header.write_bytes(new_tc)
    changes = []
    for name, before, after in (
        (header.relative_to(root).as_posix(), old_header, new_header),
        ("gas/tc.h", old_tc, new_tc),
    ):
        changes.extend(difflib.unified_diff(
            before.decode("latin-1").splitlines(keepends=True),
            after.decode("latin-1").splitlines(keepends=True),
            fromfile=f"a/{name}", tofile=f"b/{name}",
        ))
    patch = "".join(changes).encode("latin-1")
    digest = hashlib.sha256(patch).hexdigest()
    provenance.mkdir(parents=True, exist_ok=True)
    (provenance / "host-compat.patch").write_bytes(patch)
    (provenance / "host-compat.patch.sha256").write_text(
        f"{digest}  host-compat.patch\n", encoding="ascii"
    )
    record = {
        "header": header.relative_to(root).as_posix(),
        "tc_header": "gas/tc.h",
        "patch_sha256": digest,
        "change_scope": "declarations only; no assembler logic or alignment behavior changed",
    }
    (provenance / "host-compat.json").write_text(
        json.dumps(record, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    print(json.dumps(record, sort_keys=True), flush=True)
    return record


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, required=True)
    parser.add_argument("--provenance", type=Path, required=True)
    args = parser.parse_args()
    apply(args.root, args.provenance)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
