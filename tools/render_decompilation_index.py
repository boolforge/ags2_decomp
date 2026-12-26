#!/usr/bin/env python3
"""Render the machine-readable decompiler run index as a fixed-schema Markdown table."""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def cell(value):
    return str(value if value is not None else "").replace("|", "\\|").replace("\n", " ").replace("\r", " ")


def render(data):
    results = data.get("results", [])
    if not isinstance(results, list):
        raise ValueError("index.results must be a list")
    rows = sorted(results, key=lambda item: (str(item.get("version", "")), str(item.get("key", "")), str(item.get("identity", ""))))
    lines = [
        "# Decompilation index",
        "",
        "**Schema:** `ags-decompilation-index/v1`  ",
        f"**Records:** {len(rows)}  ",
        "**Source:** generated from `decompilations/index.json`; do not hand-edit rows.",
        "",
        "One row represents one hash-bound analysis run. `partial`, `unsupported`, `not_applicable` and `failed` are distinct engine outcomes; none implies source reconstruction or bit matching.",
        "",
        "| Version | Input SHA-256 | Key | Run identity | Status | Engine results | Output path | Source path |",
        "|---|---|---|---|---|---|---|---|",
    ]
    for item in rows:
        engines = "; ".join(f"{name}={status}" for name, status in sorted((item.get("engines") or {}).items()))
        values = (item.get("version"), f"`{item.get('input_sha256') or ''}`", item.get("key"),
                  f"`{str(item.get('identity') or '')[:16]}`", item.get("status"), engines,
                  f"`{item.get('path') or ''}`", f"`{item.get('source_path') or ''}`")
        lines.append("| " + " | ".join(cell(value) for value in values) + " |")
    return "\n".join(lines) + "\n"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--index", type=Path, default=Path("decompilations/index.json"))
    parser.add_argument("--output", type=Path, default=Path("DECOMPILATIONS.md"))
    args = parser.parse_args(argv)
    data = json.loads(args.index.read_text(encoding="utf-8"))
    args.output.write_text(render(data), encoding="utf-8")
    print(f"rendered {len(data.get('results', []))} decompilation records to {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
