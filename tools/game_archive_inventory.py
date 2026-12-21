#!/usr/bin/env python3
"""Catalog public AGS game archives without downloading their large payloads."""
from __future__ import annotations

import argparse
import json
from datetime import datetime, timezone
from pathlib import Path

ARCHIVE_SUFFIXES = (
    ".tar.gz", ".zip", ".rar", ".7z", ".tar", ".tgz", ".gz", ".bz2",
    ".xz", ".cab", ".iso", ".dmg", ".sit", ".lha", ".lzh", ".exe",
)


def collect(tree):
    records = {}
    errors = []
    folders = 0

    def walk(items, parents=()):
        nonlocal folders
        for item in items:
            kind = item.get("kind")
            name = str(item.get("title", ""))
            path = parents + (name,)
            if kind == "error":
                errors.append({"path": "/".join(path), "folder_id": item.get("id"),
                               "error": name})
                continue
            if kind == "folder":
                folders += 1
                if name.casefold() == "engines":
                    continue
                walk(item.get("children", []), path)
                continue
            if kind != "file":
                errors.append({"path": "/".join(path), "error": "unknown Drive item kind"})
                continue
            lower = name.casefold()
            suffix = next((ext for ext in ARCHIVE_SUFFIXES if lower.endswith(ext)), "")
            if not suffix:
                continue
            file_id = str(item.get("id", ""))
            if not file_id:
                errors.append({"path": "/".join(path), "error": "file has no Drive ID"})
                continue
            row = {"drive_file_id": file_id, "name": name, "path": "/".join(path),
                   "suffix": suffix}
            if file_id in records:
                records[file_id].setdefault("aliases", []).append(row["path"])
            else:
                records[file_id] = row

    walk(tree)
    return sorted(records.values(), key=lambda row: (row["path"].casefold(), row["drive_file_id"])), errors, folders


def collect_snapshot(path):
    records = {}
    errors = []
    for number, line in enumerate(Path(path).read_text(encoding="utf-8").splitlines(), 1):
        if not line.startswith("FILE\\t"):
            continue
        fields = line.split("\\t")
        if len(fields) != 4:
            errors.append({"line": number, "error": "malformed FILE row"})
            continue
        _, name, size_text, file_id = fields
        if name.split("/")[0].casefold() == "engines":
            continue
        lower = name.casefold()
        suffix = next((ext for ext in ARCHIVE_SUFFIXES if lower.endswith(ext)), "")
        if not suffix:
            continue
        try:
            size = int(size_text)
        except ValueError:
            errors.append({"line": number, "path": name, "error": "invalid size"})
            continue
        if size < 0 or not file_id:
            errors.append({"line": number, "path": name, "error": "invalid size or missing Drive ID"})
            continue
        row = {"drive_file_id": file_id, "name": name.rsplit("/", 1)[-1],
               "path": name, "suffix": suffix, "size_bytes": size}
        if file_id in records:
            records[file_id].setdefault("aliases", []).append(name)
        else:
            records[file_id] = row
    return sorted(records.values(), key=lambda row: (row["path"].casefold(), row["drive_file_id"])), errors, 0


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    source = parser.add_mutually_exclusive_group(required=True)
    source.add_argument("--folder-id")
    source.add_argument("--snapshot", type=Path)
    parser.add_argument("--depth", type=int, default=6)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args(argv)
    if not 1 <= args.depth <= 8:
        parser.error("depth must be between 1 and 8")
    if args.snapshot:
        records, errors, folders = collect_snapshot(args.snapshot)
        source_id = "snapshot:" + str(args.snapshot)
    else:
        try:
            from .drive_crawl import crawl
        except ImportError:
            from drive_crawl import crawl
        tree = crawl(args.folder_id, 0, args.depth, set())
        records, errors, folders = collect(tree)
        source_id = args.folder_id
    data = {
        "schema": 1,
        "source_folder_id": source_id,
        "generated_at": datetime.now(timezone.utc).isoformat(),
        "folders_crawled": folders,
        "archive_candidates": len(records),
        "total_bytes": sum(row.get("size_bytes", 0) for row in records),
        "crawl_errors": len(errors),
        "records": records,
        "errors": errors,
    }
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    lines = ["# AGS game archive candidate inventory", "",
             f"- Source Drive folder ID: {args.folder_id}",
             f"- Folders crawled: {folders}",
             f"- Unique archive candidates: {len(records)}",
             f"- Crawl errors: {len(errors)}", "",
             "| Path | File | Format | Drive ID |",
             "|---|---|---|---|"]
    lines.extend(f"| {r['path']} | {r['name']} | {r['suffix']} | {r['drive_file_id']} |"
                 for r in records)
    if errors:
        lines += ["", "## Crawl errors", ""]
        lines.extend(f"- {e['path']}: {e['error']}" for e in errors)
    args.output.with_suffix(".md").write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(json.dumps({"folders": folders, "archives": len(records), "errors": len(errors)}))
    return 0 if records and not errors else 1


if __name__ == "__main__":
    raise SystemExit(main())
