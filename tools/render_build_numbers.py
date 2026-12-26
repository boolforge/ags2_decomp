#!/usr/bin/env python3
"""Render the measured binary inventory as a fixed-schema Markdown table."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BINARY_SUFFIXES = {".exe", ".dll", ".coff", ".o", ".obj", ".lib", ".a", ".bin", ".djp"}


def cell(value):
    return str(value if value is not None else "—").replace("|", "\\|").replace("\n", " ").replace("\r", " ")


def render(data, root=ROOT):
    records = data.get("binaries", [])
    if not isinstance(records, list):
        raise ValueError("binaries must be a list")
    root = Path(root)
    canonical_by_hash = {}
    for path in root.glob("ags*/orig/**/*"):
        if not path.is_file() or path.suffix.lower() not in BINARY_SUFFIXES:
            continue
        digest = hashlib.sha256(path.read_bytes()).hexdigest()
        canonical_by_hash.setdefault(digest, set()).add(path.relative_to(root).as_posix())
    unique_hashes = {item.get("sha256") for item in records if item.get("sha256")}
    groups = Counter(str(item.get("group") or "unknown") for item in records)
    lines = [
        "# Measured AGS binary inventory",
        "",
        "**Schema:** ags-build-catalogue/v2  ",
        f"**Records:** {len(records)}  ",
        f"**Unique SHA-256 values:** {len(unique_hashes)}  ",
        "**Generated from:** research/build_numbers.json  ",
        "",
        "Build numbers and compile dates are read from the binary itself. Release labels are separate historical attributions. The canonical path column lists every current version-owned copy with the same hash; acquisition paths are historical provenance, not live filesystem paths.",
        "",
        "## Source groups",
        "",
        "| Group | Records |",
        "|---|---:|",
    ]
    for name, count in sorted(groups.items()):
        lines.append(f"| {cell(name)} | {count} |")
    lines += [
        "",
        "## Binary records",
        "",
        "| Build | Release | Kind | Platform/container | File | Canonical paths | Acquisition path | Bytes | SHA-256 |",
        "|---|---|---|---|---|---|---|---:|---|",
    ]
    ordered = sorted(records, key=lambda x: (str(x.get("build") or ""), str(x.get("path") or "")))
    for item in ordered:
        source_path = str(item.get("path") or "")
        canonical = "; ".join(sorted(canonical_by_hash.get(item.get("sha256"), set()))) or "not catalogued"
        values = (
            item.get("build"), item.get("release"), item.get("kind"),
            item.get("container"), item.get("file"), canonical, source_path,
            str(item.get("bytes") or ""), item.get("sha256"),
        )
        lines.append("| " + " | ".join(cell(value) for value in values) + " |")
    lines += [
        "",
        "## Interpretation",
        "",
        "- Identical hashes are aliases of the same bytes, not separate reconstructed builds; all version-owned aliases are shown rather than selecting one arbitrarily.",
        "- Different DOS/Win32 images and different embedded build IDs remain separate even when their source release label is shared.",
        "- A game-bundled executable is an authentic engine sample, not automatically a standalone release distribution.",
        "- Missing provenance, missing source and missing original bytes are separate states.",
        "- This catalogue is not a bit-match report. Strict function bytes, complete object identity and whole-image identity are measured separately.",
        "",
    ]
    return "\n".join(lines)


def load_markdown_source(path):
    """Load the lossless catalogue embedded in the authoritative Markdown report."""
    text = Path(path).read_text(encoding="utf-8")
    match = re.search(r"<!-- build-catalogue-source:v1 -->\s*```json\s*(.*?)\s*```", text, re.DOTALL)
    if not match:
        raise ValueError(f"{path} has no build-catalogue-source:v1 block")
    data = json.loads(match.group(1))
    required = {"binaries", "corrections", "generated", "roots", "tool", "version_builds", "versions"}
    missing = required.difference(data)
    if missing:
        raise ValueError("catalogue source is missing fields: " + ", ".join(sorted(missing)))
    if not isinstance(data["binaries"], list):
        raise ValueError("catalogue binaries must be a list")
    return data

def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--input", type=Path, default=Path("research/build_numbers.md"))
    parser.add_argument("--output", type=Path, default=Path("research/build_numbers.json"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    data = load_markdown_source(args.input) if args.input.suffix.lower() == ".md" else json.loads(args.input.read_text(encoding="utf-8"))
    rendered = json.dumps(data, indent=1, sort_keys=True) + "\n"
    if args.check:
        if not args.output.is_file() or args.output.read_text(encoding="utf-8") != rendered:
            raise SystemExit(f"{args.output} differs from Markdown-derived JSON export")
        print("OK")
        return 0
    args.output.write_text(rendered, encoding="utf-8")
    print(f"exported {len(data.get('binaries', []))} binary records to {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
