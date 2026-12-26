#!/usr/bin/env python3
"""Render hash-bound decompiler runs with an explicit join to the original build catalogue."""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path


def cell(value):
    return str(value if value is not None else "").replace("|", "\\|").replace("\n", " ").replace("\r", " ")


def source_identity(item, by_path):
    source_path = str(item.get("source_path") or "")
    if re.fullmatch(r"ags\d{3}/orig/(?:ac\.coff|acwin\.exe)", source_path):
        return "version-level anchor; no build join"
    known_hashes = by_path.get(source_path)
    if known_hashes is not None:
        if item.get("input_sha256") in known_hashes:
            return "exact original hash"
        return "stale hash for current path"
    if "/orig/builds/" in source_path:
        return "path absent from build catalogue"
    return "unmapped source path"


def render(data, build_catalogue):
    results = data.get("results", [])
    if not isinstance(results, list):
        raise ValueError("index.results must be a list")
    binaries = build_catalogue.get("binaries", [])
    if not isinstance(binaries, list):
        raise ValueError("build catalogue binaries must be a list")
    by_path = {}
    for item in binaries:
        if item.get("path") and item.get("sha256"):
            by_path.setdefault(str(item["path"]), set()).add(str(item["sha256"]))
    rows = sorted(
        results,
        key=lambda item: (
            str(item.get("version", "")),
            str(item.get("key", "")),
            str(item.get("identity", "")),
        ),
    )
    status_counts = {}
    for item in rows:
        status = source_identity(item, by_path)
        status_counts[status] = status_counts.get(status, 0) + 1
    lines = [
        "# Decompilation index",
        "",
        "**Schema:** ags-decompilation-index/v2  ",
        f"**Records:** {len(rows)}  ",
        "**Source:** generated from DECOMPILATIONS.json joined to research/build_numbers.json; do not hand-edit rows.",
        "",
        "A run is current for a shipped build only when its input SHA-256 equals a catalogue hash for the exact source path. Old hashes remain historical evidence but are not counted as current-build coverage. Version-level anchors are deliberately not assigned to a specific build.",
        "",
        "| Input join | Runs |",
        "|---|---:|",
    ]
    for status, count in sorted(status_counts.items()):
        lines.append(f"| {cell(status)} | {count} |")
    lines += [
        "",
        "| Version | Input SHA-256 | Input join | Key | Run identity | Status | Engine results | Output path | Source path |",
        "|---|---|---|---|---|---|---|---|---|",
    ]
    for item in rows:
        engines = "; ".join(
            f"{name}={status}"
            for name, status in sorted((item.get("engines") or {}).items())
        )
        values = (
            item.get("version"),
            f"[{item.get('input_sha256') or ''}]",
            source_identity(item, by_path),
            item.get("key"),
            f"[{str(item.get('identity') or '')[:16]}]",
            item.get("status"),
            engines,
            item.get("path"),
            item.get("source_path"),
        )
        lines.append("| " + " | ".join(cell(value) for value in values) + " |")
    return "\n".join(lines) + "\n"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--index", type=Path, default=Path("DECOMPILATIONS.json"))
    parser.add_argument("--builds", type=Path, default=Path("research/build_numbers.json"))
    parser.add_argument("--output", type=Path, default=Path("DECOMPILATIONS.md"))
    parser.add_argument("--check", action="store_true", help="fail if the existing Markdown index is stale")
    args = parser.parse_args(argv)
    data = json.loads(args.index.read_text(encoding="utf-8"))
    builds = json.loads(args.builds.read_text(encoding="utf-8"))
    output = render(data, builds)
    if args.check:
        if not args.output.is_file() or args.output.read_text(encoding="utf-8") != output:
            raise SystemExit(f"{args.output} is stale; run tools/render_decompilation_index.py")
        print(f"{args.output} is current")
        return 0
    args.output.write_text(output, encoding="utf-8")
    print(f"rendered {len(data.get('results', []))} decompilation records to {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
