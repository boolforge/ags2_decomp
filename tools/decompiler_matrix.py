#!/usr/bin/env python3
"""Select a complete, deterministic decompiler matrix from the audited manifest."""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def select_inputs(rows, event_name="", requested=""):
    if not isinstance(rows, list) or not rows:
        raise ValueError("audited manifest contains no decompiler inputs")
    keys = set()
    selected = []
    for row in rows:
        if not isinstance(row, dict):
            raise ValueError("manifest input is not an object")
        required = ("key", "version", "path", "sha256", "size", "kind")
        if any(not row.get(field) for field in required):
            raise ValueError("manifest input lacks required identity fields")
        if row["key"] in keys:
            raise ValueError("duplicate matrix key: " + row["key"])
        keys.add(row["key"])
        if row["kind"] not in {"coff", "pe", "ne", "le", "lx", "mz", "elf", "mach-o"}:
            raise ValueError("unsupported matrix input kind: " + str(row["kind"]))
        if requested and requested not in (row["version"], row["key"]):
            continue
        selected.append(row)
    if requested and not selected:
        raise ValueError("requested version/build has no audited input: " + requested)
    if not selected:
        raise ValueError("matrix selection is empty")
    return sorted(selected, key=lambda row: (row["version"], row["key"]))


def verify_input_files(rows, root):
    root = Path(root).resolve()
    for row in rows:
        relative = Path(row["path"])
        if relative.is_absolute() or ".." in relative.parts:
            raise ValueError("matrix input path escapes manifest directory: " + row["path"])
        path = (root / relative).resolve()
        if root not in path.parents or not path.is_file():
            raise ValueError("matrix input file missing or outside manifest directory: " + row["path"])
        if path.stat().st_size != row["size"]:
            raise ValueError("matrix input size mismatch: " + row["path"])
        digest = __import__("hashlib").sha256(path.read_bytes()).hexdigest()
        if digest != row["sha256"]:
            raise ValueError("matrix input SHA-256 mismatch: " + row["path"])
    return True


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", type=Path, required=True)
    parser.add_argument("--event", default="")
    parser.add_argument("--requested", default="")
    args = parser.parse_args(argv)
    data = json.loads(args.manifest.read_text(encoding="utf-8"))
    rows = select_inputs(data.get("inputs"), args.event, args.requested)
    verify_input_files(rows, args.manifest.parent)
    print("inputs=" + json.dumps(rows, separators=(",", ":")))
    print("input_count=" + str(len(rows)))
    print("unique_versions=" + str(len({row["version"] for row in rows})))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
