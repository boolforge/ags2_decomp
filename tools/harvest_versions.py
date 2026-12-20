#!/usr/bin/env python3
"""Provenance-preserving inventory and download of public AGS 2.x engine releases.

This step harvests original executables only. It never writes into agsNNN/orig,
never invents a version mapping, and never promotes a downloaded binary into
the repository. Every file is hashed and retained with its Drive provenance.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import time
import urllib.request
from datetime import datetime, timezone
from pathlib import Path

UA = "Mozilla/5.0 (X11; Linux x86_64) AppleWebKit/537.36 Chrome/120 Safari/537.36"
ENGINE = re.compile(r"^ac(?:dos|win)?\.exe$", re.I)


def flatten(items, parents=()):
    for item in items:
        if item.get("kind") == "folder":
            path = parents + (item.get("title", ""),)
            yield from flatten(item.get("children", []), path)
        elif item.get("kind") == "file":
            yield parents, item


def download(file_id: str, dest: Path, retries: int = 3,
             max_bytes: int = 128 * 1024 * 1024):
    urls = [
        "https://drive.google.com/uc?export=download&id=" + file_id,
        "https://drive.usercontent.google.com/download?id=" + file_id + "&export=download&confirm=t",
    ]
    errors = []
    dest.parent.mkdir(parents=True, exist_ok=True)
    for attempt in range(retries):
        for url in urls:
            part = dest.with_suffix(dest.suffix + ".part")
            try:
                req = urllib.request.Request(url, headers={"User-Agent": UA})
                digest = hashlib.sha256()
                total = 0
                prefix = b""
                with urllib.request.urlopen(req, timeout=120) as response, part.open("wb") as stream:
                    while True:
                        chunk = response.read(1024 * 1024)
                        if not chunk:
                            break
                        total += len(chunk)
                        if total > max_bytes:
                            raise ValueError("download exceeds configured maximum size")
                        if len(prefix) < 2:
                            prefix += chunk[:2 - len(prefix)]
                        digest.update(chunk)
                        stream.write(chunk)
                if total < 10000 or prefix != b"MZ":
                    raise ValueError("not a plausible DOS/Windows executable")
                part.replace(dest)
                return {"size": total, "sha256": digest.hexdigest(), "url": url}
            except Exception as exc:
                errors.append(str(exc))
                try:
                    part.unlink()
                except FileNotFoundError:
                    pass
        time.sleep(min(2 ** attempt, 8))
    raise RuntimeError("; ".join(errors[-4:]))


def harvest(tree, output: Path, folder_id: str):
    output.mkdir(parents=True, exist_ok=True)
    records, hashes = [], {}
    for parents, item in flatten(tree):
        folder = next((p for p in reversed(parents)
                       if p.lower().startswith(("ags-2", "ac-"))), None)
        if not folder or not ENGINE.match(item.get("title", "")):
            continue
        name = re.sub(r"[^A-Za-z0-9._-]+", "_", folder)
        filename = item["title"].lower()
        dest = output / "binaries" / name / filename
        record = {
            "release_folder": folder, "filename": item["title"],
            "drive_file_id": item["id"],
            "source_url": "https://drive.google.com/file/d/" + item["id"],
            "retrieved_at": datetime.now(timezone.utc).isoformat(),
        }
        try:
            result = download(item["id"], dest)
            record.update(status="downloaded", size_bytes=result["size"],
                          sha256=result["sha256"], download_url=result["url"],
                          local_path=str(dest.relative_to(output)))
            if result["sha256"] in hashes:
                record["duplicate_of"] = hashes[result["sha256"]]
            else:
                hashes[result["sha256"]] = folder + "/" + filename
        except Exception as exc:
            record.update(status="error", error=str(exc))
        records.append(record)
    inventory = {
        "schema": 1, "folder_id": folder_id,
        "generated_at": datetime.now(timezone.utc).isoformat(),
        "engine_files": len(records),
        "downloaded": sum(x["status"] == "downloaded" for x in records),
        "errors": sum(x["status"] == "error" for x in records),
        "records": records,
    }
    (output / "inventory.json").write_text(json.dumps(inventory, indent=2) + "\n",
                                             encoding="utf-8")
    lines = ["# AGS engine release harvest", "",
             "Source folder: https://drive.google.com/drive/folders/" + folder_id,
             "", "| Release folder | File | Status | Size | SHA-256 |",
             "|---|---|---:|---:|---|"]
    for row in records:
        lines.append("| %s | %s | %s | %s | %s |" % (
            row["release_folder"], row["filename"], row["status"],
            row.get("size_bytes", ""), row.get("sha256", "")))
    (output / "inventory.md").write_text("\n".join(lines) + "\n", encoding="utf-8")
    return inventory


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--folder-id", required=True)
    p.add_argument("--depth", type=int, default=2)
    p.add_argument("--output", type=Path, default=Path("work/release-harvest"))
    a = p.parse_args(argv)
    if a.depth < 1 or a.depth > 5:
        p.error("depth must be between 1 and 5")
    try:
        from .drive_crawl import crawl
    except ImportError:  # direct script execution from tools/
        from drive_crawl import crawl
    tree = crawl(a.folder_id, 0, a.depth, set())
    result = harvest(tree, a.output, a.folder_id)
    print("harvested %d/%d engine files; errors=%d" % (
        result["downloaded"], result["engine_files"], result["errors"]))
    return 0 if result["downloaded"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
