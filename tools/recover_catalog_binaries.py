#!/usr/bin/env python3
"""Verify pinned legacy ZIP archives and recover only exact catalog-hash matches."""
from __future__ import annotations

import argparse
import hashlib
import stat
import zipfile
from pathlib import Path, PurePosixPath

import sys
ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from tools.markdown_data import dump_markdown_data, load_markdown_data
from tools.render_build_numbers import load_markdown_source

BINARY_SUFFIXES = {".exe", ".com", ".dll", ".so", ".o", ".obj", ".coff", ".bin"}
MAX_MEMBER_BYTES = 200 * 1024 * 1024
MAX_TOTAL_BYTES = 500 * 1024 * 1024


def git_blob_sha1(data: bytes) -> str:
    header = b"blob " + str(len(data)).encode("ascii") + b"\0"
    return hashlib.sha1(header + data).hexdigest()


def safe_member_name(name: str) -> str:
    normalized = name.replace("\\", "/")
    path = PurePosixPath(normalized)
    if path.is_absolute() or not path.parts or any(part in {"", ".", ".."} for part in path.parts):
        raise ValueError(f"unsafe archive member path: {name!r}")
    return str(path)


def recover_archive(archive_path: Path, source_manifest_path: Path,
                    source_id: str, catalog_path: Path, output_root: Path) -> dict:
    source_doc = load_markdown_data(source_manifest_path.read_text(encoding="utf-8"))
    matches = [row for row in source_doc["sources"] if row["id"] == source_id]
    if len(matches) != 1:
        raise ValueError(f"expected exactly one source manifest entry for {source_id}")
    source = matches[0]
    archive = archive_path.read_bytes()
    if len(archive) != source["size_bytes"]:
        raise ValueError(f"archive size mismatch: {len(archive)} != {source['size_bytes']}")
    actual_blob = git_blob_sha1(archive)
    if actual_blob != source["git_blob_sha1"]:
        raise ValueError(f"Git blob SHA-1 mismatch: {actual_blob}")

    catalog = load_markdown_source(catalog_path)
    present_hashes = {row["sha256"] for row in catalog["binaries"]
                      if row.get("group") in {"orig", "recovered"}}
    expected = {
        (row["build"], row["file"], row["sha256"]): row
        for row in catalog["binaries"]
        if row.get("group") == "bin"
        and row.get("build") in source["expected_builds"]
        and row.get("sha256") not in present_hashes
    }
    output_root.mkdir(parents=True, exist_ok=True)
    candidates, recovered, total = [], [], 0
    with zipfile.ZipFile(archive_path) as bundle:
        for info in bundle.infolist():
            if info.is_dir():
                continue
            name = safe_member_name(info.filename)
            mode = (info.external_attr >> 16) & 0o170000
            if mode == stat.S_IFLNK:
                raise ValueError(f"symlink archive member rejected: {name}")
            if Path(name).suffix.lower() not in BINARY_SUFFIXES:
                continue
            if info.file_size > MAX_MEMBER_BYTES:
                raise ValueError(f"archive member too large: {name}")
            total += info.file_size
            if total > MAX_TOTAL_BYTES:
                raise ValueError("archive binary-member size budget exceeded")
            data = bundle.read(info)
            digest = hashlib.sha256(data).hexdigest()
            basename = Path(name).name
            expected_key = next((key for key in expected if key[1] == basename and key[2] == digest), None)
            candidate = {"archive_path": name, "filename": basename,
                         "size_bytes": len(data), "sha256": digest,
                         "status": "exact-match" if expected_key else "unmatched"}
            candidates.append(candidate)
            if expected_key:
                build, filename, _ = expected_key
                destination = output_root / build / filename
                destination.parent.mkdir(parents=True, exist_ok=True)
                if destination.exists() and hashlib.sha256(destination.read_bytes()).hexdigest() != digest:
                    raise ValueError(f"refusing to overwrite different recovered bytes: {destination}")
                destination.write_bytes(data)
                recovered.append({"build": build, "filename": filename,
                                  "sha256": digest, "path": str(destination)})
                del expected[expected_key]

    report = {
        "schema": 1,
        "source_id": source_id,
        "repository": source["repository"],
        "commit": source["commit"],
        "archive_path": source["path"],
        "archive_git_blob_sha1": actual_blob,
        "archive_size_bytes": len(archive),
        "expected_builds": source["expected_builds"],
        "candidate_count": len(candidates),
        "recovered_count": len(recovered),
        "still_missing": [
            {"build": key[0], "filename": key[1], "expected_sha256": key[2]}
            for key in sorted(expected)
        ],
        "candidates": candidates,
        "recovered": recovered,
        "status": "exact-matches-recovered" if recovered else "archive-verified-no-exact-binary-match",
    }
    (output_root / "source-recovery-manifest.md").write_text(
        dump_markdown_data(report, title="Source archive recovery manifest"), encoding="utf-8")
    print("recovered %s of %s archive candidates: %s" % (
        report["recovered_count"], report["candidate_count"], report["status"]))
    return report


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", type=Path, required=True)
    parser.add_argument("--source-manifest", type=Path, required=True)
    parser.add_argument("--source-id", required=True)
    parser.add_argument("--catalog", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args(argv)
    recover_archive(args.archive, args.source_manifest, args.source_id, args.catalog, args.output)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
