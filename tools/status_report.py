#!/usr/bin/env python3
"""Render a compact measured status index from version-owned evidence."""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STATUS_PATH = ROOT / "STATUS_MEASURED.md"
BUILD_DATA_PATH = ROOT / "research" / "build_numbers.json"
DECOMP_INDEX_PATH = ROOT / "DECOMPILATIONS.json"

# Used by tools/gen_build_numbers.py for published archive labels.
VERSIONS = (
    ("2.00", "ags-200x", "ags200"), ("2.01", "ags-201", "ags201"),
    ("2.02", "ags-202", "ags202"), ("2.03", "ags-203", "ags203"),
    ("2.04", "ags-204", "ags204"), ("2.05", "ags-205", "ags205"),
    ("2.06", "ags-206", "ags206"), ("2.07", "ags-207", "ags207"),
    ("2.10", "ags-210", "ags210"), ("2.11", "ags-211", "ags211"),
    ("2.12", "ags-212", "ags212"), ("2.14 SR-5", "ags-214-sr5", "ags214"),
    ("2.15 SR-3", "ags-215-sr3", "ags215"), ("2.20", "ags-22", "ags220"),
    ("2.21", "ags-221", "ags221"), ("2.22", "ags-222", "ags222"),
    ("2.30", "ags-23", "ags230"), ("2.31", "ags-231", "ags231"),
    ("2.40b", "ags-24b", "ags240"), ("2.50", "ags-25", "ags250"),
    ("2.51a", "ags-251a", "ags251"), ("2.52", "ags-252", "ags252"),
    ("2.54", "ags-254", "ags254"), ("2.55", "ags-255", "ags255"),
    ("2.56d", "ags-256d", "ags256"), ("2.61", "ags-261", "ags261"),
    ("2.62", "ags-262", "ags262"), ("2.70", "ags-27", "ags270"),
    ("2.71", "ags-271", "ags271"), ("2.72", "ags-272", "ags272"),
)


def load_json(path, default):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        return default


def version_root(version):
    if re.fullmatch(r"ags\d{3}", version):
        return version
    match = re.match(r"(\d+)\.(\d{2})", version)
    if not match:
        return None
    return f"ags{int(match.group(1))}{int(match.group(2)):02d}"


def matching_metrics(path):
    if not path.is_file():
        return {"build_id": None, "normalized": "—", "strict": "—", "no_object": "—"}
    text = path.read_text(encoding="utf-8", errors="replace")
    normalized = re.search(
        r"(?:Engine functions matched|Functions with matching normalized instruction streams).*?(\d+)\s*/\s*(\d+)",
        text,
    )
    strict = re.search(r"Full Binutils 2\.8\.1.*?(\d+)\s*/\s*(\d+)", text)
    no_object = re.search(
        r"(?:Additional symbols with no compiled object counterpart|Symbols without compiled-object counterpart).*?(\d+)",
        text,
    )
    build_id = re.search(r"(?:\bbuild(?: identity)?[: ]+|AGS\s+)(\d+\.\d{2}\.\d{3})", text, re.IGNORECASE)
    return {
        "build_id": build_id.group(1) if build_id else None,
        "normalized": f"{normalized.group(1)}/{normalized.group(2)}" if normalized else "—",
        "strict": f"{strict.group(1)}/{strict.group(2)}" if strict else "—",
        "no_object": no_object.group(1) if no_object else "—",
    }


def read_evidence():
    build_data = load_json(BUILD_DATA_PATH, {})
    decomp_data = load_json(DECOMP_INDEX_PATH, {})
    builds_by_root = {}
    for item in build_data.get("binaries", []):
        path = str(item.get("path") or "")
        match = re.match(r"^(ags\d{3})/orig/", path)
        if match and item.get("build"):
            builds_by_root.setdefault(match.group(1), set()).add(item["build"])

    decomp_by_root = {}
    for item in decomp_data.get("results", []):
        root = version_root(str(item.get("version") or ""))
        if root:
            decomp_by_root[root] = decomp_by_root.get(root, 0) + 1

    roots = sorted(
        (path for path in ROOT.glob("ags[0-9][0-9][0-9]") if path.is_dir()),
        key=lambda path: int(path.name[3:]),
    )
    rows = []
    for path in roots:
        root = path.name
        original = (path / "orig" / "ac.coff").is_file() or any(
            item.is_file() for item in (path / "orig" / "builds").rglob("*")
        )
        source = (path / "src").is_dir() and any((path / "src").rglob("*"))
        metrics = matching_metrics(path / "binary_matching.txt")
        build_ids = set(builds_by_root.get(root, set()))
        if metrics["build_id"]:
            build_ids.add(metrics["build_id"])
        builds = sorted(build_ids)
        rows.append({
            "version": f"{root[3]}.{root[4:]}",
            "root": root,
            "builds": ", ".join(builds) if builds else "—",
            "original": "yes" if original else "no",
            "source": "yes" if source else "no",
            "units": "yes" if (path / "COMPILATION_UNITS.md").is_file() else "—",
            "decomp": str(decomp_by_root.get(root, 0)),
            **metrics,
        })
    return rows


def render(rows):
    lines = [
        "# Measured repository status",
        "",
        "**Schema:** ags-measured-status/v2  ",
        f"**Version roots:** {len(rows)}  ",
        "**Source:** build catalogue, decompiler index and version-local binary reports.",
        "",
        "This is a compact inventory, not a task list. The execution plan is the only checklist. A dash means not measured or not present; it never means zero. Version roots after 2.50 are retained as donors/forensic evidence, not completed target releases.",
        "",
        "| Version | Embedded builds held | Original | Source | Unit map | Decomp runs | Normalized functions | Strict bytes (2.8.1) | Symbols without object |",
        "|---|---|---|---|---|---:|---:|---:|---:|",
    ]
    for row in rows:
        values = (
            row["version"], row["builds"], row["original"], row["source"],
            row["units"], row["decomp"], row["normalized"], row["strict"],
            row["no_object"],
        )
        lines.append("| " + " | ".join(str(value).replace("|", "\\|") for value in values) + " |")
    lines += [
        "",
        "## Measurement rules",
        "",
        "- Normalized function counts come from the version-local binary report. They are not byte identity.",
        "- Strict bytes are shown only when the report contains a full patched Binutils 2.8.1 result. Padding-canonicalized and normalized matches are not strict.",
        "- Decompiler run counts are hash-bound records in DECOMPILATIONS.json; partial runs are still partial.",
        "- Original means a version-local original COFF anchor or a binary under orig/builds. It does not prove complete release provenance.",
        "- Unit map means the version has a Makefile-checked source-to-object Markdown inventory. It does not prove original object boundaries.",
        "",
        "## Current exact-byte references",
        "",
        "- AGS 2.06.054 SR-1: 169/299 strict relocation-applied functions with patched Binutils 2.8.1; 125/299 with Binutils 2.7. See ags206/binary_matching.txt.",
        "- AGS 2.07.073 SR-4: 165/332 strict relocation-applied functions with patched Binutils 2.8.1; 127/332 with Binutils 2.7. See ags207/binary_matching.txt.",
        "- These are function-level results, not complete COFF-object, data-layout or executable identity.",
        "",
        "Regenerate with: python3 tools/status_report.py",
        "Verify with: python3 tools/status_report.py --check",
        "",
    ]
    return "\n".join(lines)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    rendered = render(read_evidence())
    if args.check:
        if not STATUS_PATH.is_file() or STATUS_PATH.read_text(encoding="utf-8") != rendered:
            raise SystemExit("STATUS_MEASURED.md differs from generated status")
        print("OK")
        return 0
    STATUS_PATH.write_text(rendered, encoding="utf-8")
    print(f"wrote STATUS_MEASURED.md ({len(read_evidence())} version roots)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
