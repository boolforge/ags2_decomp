#!/usr/bin/env python3
"""Parse and validate the Markdown-native hash-bound decompiler run index."""
from __future__ import annotations

import argparse
import re
from pathlib import Path


def _split_row(line):
    cells, current, escaped = [], [], False
    for char in line.strip()[1:-1]:
        if char == "|" and not escaped:
            cells.append("".join(current).strip())
            current = []
            continue
        current.append(char)
        if char == "\\" and not escaped:
            escaped = True
        else:
            escaped = False
    cells.append("".join(current).strip())
    return [x.replace("\\|", "|") for x in cells]


def _table(text, heading="## Run records"):
    lines = text.splitlines()
    try:
        start = next(i for i, line in enumerate(lines) if line.strip() == heading)
        i = next(i for i in range(start + 1, len(lines)) if lines[i].startswith("|"))
    except StopIteration as exc:
        raise ValueError("Markdown run-record table is missing") from exc
    headers = _split_row(lines[i])
    if len(set(headers)) != len(headers):
        raise ValueError("duplicate run-record column")
    if i + 1 >= len(lines) or not all(set(x) <= {"-", ":"} for x in _split_row(lines[i + 1])):
        raise ValueError("invalid run-record table separator")
    rows = []
    for line in lines[i + 2:]:
        if not line.startswith("|"):
            break
        values = _split_row(line)
        if len(values) != len(headers):
            raise ValueError("run-record column count mismatch")
        rows.append(dict(zip(headers, values)))
    return rows


def load_markdown_index(path: Path) -> dict:
    text = path.read_text(encoding="utf-8")
    rows = _table(text)
    results = []
    for row in rows:
        engines = {}
        for pair in filter(None, row["Engine results"].split("; ")):
            if "=" not in pair:
                raise ValueError("malformed engine status: " + pair)
            name, status = pair.split("=", 1)
            engines[name] = status
        results.append({
            "version": row["Version"],
            "input_sha256": row["Input SHA-256"],
            "key": row["Key"],
            "identity": row["Run identity SHA-256"],
            "status": row["Status"],
            "engines": engines,
            "path": row["Output path"],
            "source_path": row["Source path"],
        })
    declared = re.search(r"^\\*\\*Records:\\*\\*\\s*(\\d+)", text, re.M)
    if not declared or int(declared.group(1)) != len(results):
        raise ValueError("declared decompilation run count does not match Markdown rows")
    identities = [x["identity"] for x in results]
    if len(identities) != len(set(identities)):
        raise ValueError("duplicate decompilation run identity")
    for item in results:
        if not re.fullmatch(r"[0-9a-f]{64}", item["identity"]):
            raise ValueError("invalid full run identity SHA-256")
        if not re.fullmatch(r"[0-9a-f]{64}", item["input_sha256"]):
            raise ValueError("invalid input SHA-256")
    return {"results": results}


def source_identity(item, by_path):
    source_path = str(item.get("source_path") or "")
    if re.fullmatch(r"ags\\d{3}/orig/(?:ac\\.coff|acwin\\.exe)", source_path):
        return "version-level anchor; no build join"
    known_hashes = by_path.get(source_path)
    if known_hashes is not None:
        return "exact original hash" if item.get("input_sha256") in known_hashes else "stale hash for current path"
    if "/orig/builds/" in source_path:
        return "path absent from build catalogue"
    return "unmapped source path"


def render(data, build_catalogue):
    results = data.get("results", [])
    binaries = build_catalogue.get("binaries", [])
    by_path = {}
    for item in binaries:
        if item.get("path") and item.get("sha256"):
            by_path.setdefault(str(item["path"]), set()).add(str(item["sha256"]))
    ordered = sorted(results, key=lambda x: (str(x.get("version", "")), str(x.get("key", "")), str(x.get("identity", ""))))
    counts = {}
    for item in ordered:
        label = source_identity(item, by_path)
        counts[label] = counts.get(label, 0) + 1

    def cell(value):
        return str(value if value not in (None, "") else "—").replace("|", "\\|").replace("\\n", " ").replace("\\r", " ")

    lines = [
        "# Decompilation index", "",
        "**Schema:** ags-decompilation-index/v3  ",
        f"**Records:** {len(ordered)}  ",
        "**Authoritative format:** Markdown table; no JSON sidecar or embedded serialization.  ",
        "**Record identity:** full SHA-256 of the run identity, not a shortened display prefix.  ",
        "**Source:** hash-bound decompiler run evidence; this file is the only persistent index source.", "",
        "A run is current for a shipped build only when its input SHA-256 equals a catalogue hash for the exact source path. Old hashes remain historical evidence but are not counted as current-build coverage. Version-level anchors are deliberately not assigned to a specific build. Input-join classifications are recomputed from the build catalogue when this report is checked.", "",
        "## Input join summary", "",
        "| Input join | Runs |", "|---|---:|",
    ]
    lines.extend("| " + cell(k) + " | " + str(v) + " |" for k, v in sorted(counts.items()))
    headers = ["Version", "Input SHA-256", "Input join", "Key", "Run identity SHA-256", "Status", "Engine results", "Output path", "Source path"]
    lines += ["", "## Run records", "", "| " + " | ".join(headers) + " |", "| " + " | ".join("---" for _ in headers) + " |"]
    for item in ordered:
        engines = "; ".join(f"{k}={v}" for k, v in sorted((item.get("engines") or {}).items()))
        values = [item.get("version"), item.get("input_sha256"), source_identity(item, by_path), item.get("key"), item.get("identity"), item.get("status"), engines, item.get("path"), item.get("source_path")]
        lines.append("| " + " | ".join(cell(v) for v in values) + " |")
    return "\\n".join(lines) + "\\n"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--index", type=Path, default=Path("DECOMPILATIONS.md"))
    parser.add_argument("--builds", type=Path, default=Path("research/build_numbers.md"))
    parser.add_argument("--output", type=Path, default=Path("DECOMPILATIONS.md"))
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    data = load_markdown_index(args.index)
    from render_build_numbers import load_markdown_source
    builds = load_markdown_source(args.builds)
    output = render(data, builds)
    if args.check:
        if not args.output.is_file() or args.output.read_text(encoding="utf-8") != output:
            raise SystemExit(f"{args.output} differs from the canonical Markdown join")
        print("OK")
        return 0
    args.output.write_text(output, encoding="utf-8")
    print(f"validated and wrote {len(data['results'])} Markdown run records")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
