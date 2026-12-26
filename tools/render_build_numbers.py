#!/usr/bin/env python3
"""Read and validate the Markdown-native measured AGS binary catalogue."""
from __future__ import annotations

import argparse
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
NULL = "—"
BINARY_COLUMNS = (
    "Build", "Release", "Kind", "Group", "Directory", "Version label", "File",
    "Container / platform", "Acquisition path", "Canonical version-owned paths",
    "Bytes", "SHA-256", "Compile timestamp", "PE timestamp", "Note",
)


def _split_row(line):
    line = line.strip()
    if not line.startswith("|") or not line.endswith("|"):
        raise ValueError("malformed Markdown table row: " + line[:120])
    cells, current, escaped = [], [], False
    for char in line[1:-1]:
        if char == "|" and not escaped:
            cells.append("".join(current).strip())
            current = []
            continue
        current.append(char)
        if char == "\\\\" and not escaped:
            escaped = True
        else:
            escaped = False
    cells.append("".join(current).strip())
    return [value.replace("\\|", "|").replace("<br>", "\n") for value in cells]


def _table(text, heading):
    lines = text.splitlines()
    try:
        start = next(i for i, line in enumerate(lines) if line.strip() == heading)
    except StopIteration as exc:
        raise ValueError("missing section: " + heading) from exc
    i = start + 1
    while i < len(lines) and not lines[i].startswith("|"):
        i += 1
    if i + 1 >= len(lines):
        raise ValueError("missing table under " + heading)
    headers = _split_row(lines[i])
    if not all(set(x) <= {"-", ":"} for x in _split_row(lines[i + 1])):
        raise ValueError("invalid table separator under " + heading)
    rows = []
    for line in lines[i + 2:]:
        if not line.startswith("|"):
            break
        values = _split_row(line)
        if len(values) != len(headers):
            raise ValueError("column count mismatch under " + heading)
        rows.append(dict(zip(headers, values)))
    if len(set(headers)) != len(headers):
        raise ValueError("duplicate table headers under " + heading)
    return rows


def _value(value):
    return None if value == NULL or value == "" else value


def _integer(value):
    value = _value(value)
    return int(value) if value is not None else None


def load_markdown_source(path):
    """Parse the authoritative report; no sidecar or embedded serialization."""
    text = Path(path).read_text(encoding="utf-8")
    metadata = {}
    for key, value in re.findall(r"^\\*\\*(Generated date|Measurement tool):\\*\\*\\s*(.*?)\\s*$", text, re.M):
        metadata[key] = value
    binaries = []
    for row in _table(text, "## Binary records"):
        if tuple(row) != BINARY_COLUMNS:
            if set(row) != set(BINARY_COLUMNS):
                raise ValueError("binary table schema mismatch")
        binaries.append({
            "build": _value(row["Build"]), "release": _value(row["Release"]),
            "kind": _value(row["Kind"]), "group": _value(row["Group"]),
            "directory": _value(row["Directory"]), "version_label": _value(row["Version label"]),
            "file": _value(row["File"]), "container": _value(row["Container / platform"]),
            "path": _value(row["Acquisition path"]),
            "canonical_paths": _value(row["Canonical version-owned paths"]),
            "bytes": _integer(row["Bytes"]), "sha256": _value(row["SHA-256"]),
            "compiled": _value(row["Compile timestamp"]), "pe_timestamp": _integer(row["PE timestamp"]),
            "note": _value(row["Note"]),
        })
    roots = [row["Root"] for row in _table(text, "## Scan roots")]
    corrections = []
    for row in _table(text, "## Corrections and attribution notes"):
        corrections.append(_value(row["Correction / evidence note"]))
    versions = {}
    for row in _table(text, "## Version-to-build summary"):
        versions.setdefault(row["Version label"], {})[row["Build"]] = {
            "directory": _value(row["Directory"]), "group": _value(row["Group"]),
            "release": _value(row["Release"]), "kind": _value(row["Kind"]),
        }
    version_builds = {}
    for row in _table(text, "## Published version build mapping"):
        version_builds[row["Version label"]] = {
            "build": _value(row["Build"]), "release": _value(row["Release"]),
            "kind": _value(row["Kind"]), "directory": _value(row["Directory"]),
            "file": _value(row["File"]), "compiled": _value(row["Compile timestamp"]),
            "sha256": _value(row["SHA-256"]), "bytes": _integer(row["Bytes"]),
            "container": _value(row["Container / platform"]),
        }
    if len(binaries) != len({(x["path"], x["sha256"]) for x in binaries}):
        raise ValueError("duplicate binary acquisition-path/hash pair")
    for item in binaries:
        if item["sha256"] and not re.fullmatch(r"[0-9a-f]{64}", item["sha256"]):
            raise ValueError("invalid SHA-256 for " + str(item["path"]))
    return {
        "generated": metadata.get("Generated date"),
        "tool": metadata.get("Measurement tool"),
        "roots": roots, "corrections": corrections, "binaries": binaries,
        "versions": versions, "version_builds": version_builds,
    }


def render(data, root=ROOT):
    """Return the committed Markdown report without filesystem-dependent lookups."""
    records = data.get("binaries", [])
    unique_hashes = {item.get("sha256") for item in records if item.get("sha256")}
    groups = Counter(str(item.get("group") or "unknown") for item in records)

    def cell(value):
        return str(value if value is not None else NULL).replace("|", "\\|").replace("\\n", " ").replace("\\r", " ")

    def table(headers, rows):
        out = ["| " + " | ".join(headers) + " |", "| " + " | ".join("---" for _ in headers) + " |"]
        out.extend("| " + " | ".join(cell(v) for v in row) + " |" for row in rows)
        return out

    lines = [
        "# Measured AGS binary inventory", "",
        "**Schema:** ags-build-catalogue/v3  ",
        f"**Records:** {len(records)}  ",
        f"**Unique SHA-256 values:** {len(unique_hashes)}  ",
        "**Authoritative format:** Markdown tables and prose only. No sidecar data files are required.  ",
        f"**Generated date:** {cell(data.get('generated'))}  ",
        f"**Measurement tool:** {cell(data.get('tool'))}  ", "",
        "Build numbers and compile timestamps are measured from binaries. Release labels are historical attributions and remain distinct from measurements. Every row retains its acquisition path and current version-owned aliases. An em dash means unknown or not applicable, never zero.", "",
        "## Scan roots", "",
    ]
    lines += table(["Order", "Root"], [[i + 1, x] for i, x in enumerate(data.get("roots", []))])
    lines += ["", "## Source groups", ""]
    lines += table(["Group", "Records"], sorted(groups.items()))
    lines += ["", "## Binary records", ""]
    ordered = sorted(records, key=lambda x: (str(x.get("build") or ""), str(x.get("path") or "")))
    lines += table(list(BINARY_COLUMNS), [[
        x.get("build"), x.get("release"), x.get("kind"), x.get("group"), x.get("directory"),
        x.get("version_label"), x.get("file"), x.get("container"), x.get("path"),
        x.get("canonical_paths"), x.get("bytes"), x.get("sha256"), x.get("compiled"),
        x.get("pe_timestamp"), x.get("note"),
    ] for x in ordered])
    lines += ["", "## Corrections and attribution notes", ""]
    lines += table(["ID", "Correction / evidence note"], [["C%02d" % (i + 1), x] for i, x in enumerate(data.get("corrections", []))])
    lines += ["", "## Version-to-build summary", ""]
    version_rows = []
    for version, builds in sorted(data.get("versions", {}).items()):
        for build, item in sorted(builds.items()):
            version_rows.append([version, build, item.get("directory"), item.get("group"), item.get("release"), item.get("kind")])
    lines += table(["Version label", "Build", "Directory", "Group", "Release", "Kind"], version_rows)
    lines += ["", "## Published version build mapping", ""]
    version_rows = []
    for version, item in sorted(data.get("version_builds", {}).items()):
        version_rows.append([version, item.get("build"), item.get("release"), item.get("kind"), item.get("directory"), item.get("file"), item.get("compiled"), item.get("sha256"), item.get("bytes"), item.get("container")])
    lines += table(["Version label", "Build", "Release", "Kind", "Directory", "File", "Compile timestamp", "SHA-256", "Bytes", "Container / platform"], version_rows)
    lines += [
        "", "## Interpretation", "",
        "- Identical SHA-256 values identify byte-identical aliases, not separate reconstructed builds.",
        "- DOS and Win32 images remain separate records even when their release attribution is shared.",
        "- A game-bundled executable is an authentic engine sample, not automatically a standalone release distribution.",
        "- Missing provenance, missing source and missing original bytes are separate states.",
        "- This catalogue is not a bit-match report. Strict function bytes, complete object identity and whole-image identity are measured separately.", "",
    ]
    return "\n".join(lines)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--input", type=Path, default=Path("research/build_numbers.md"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    data = load_markdown_source(args.input)
    rendered = render(data)
    if args.check:
        if args.input.read_text(encoding="utf-8") != rendered:
            raise SystemExit(f"{args.input} is not in canonical Markdown form")
        print("OK")
        return 0
    args.input.write_text(rendered, encoding="utf-8")
    print(f"normalized {len(data['binaries'])} binary records in {args.input}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
