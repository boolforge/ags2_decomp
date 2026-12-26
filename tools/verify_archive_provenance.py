#!/usr/bin/env python3
"""Verify Archive.org ZIP provenance against committed version-owned engine files."""
from __future__ import annotations

import hashlib
import os
import re
import sys
import time
import zipfile
from io import BytesIO
from pathlib import Path, PurePosixPath
from urllib.request import Request, urlopen

ROOT = Path(__file__).resolve().parents[1]
DOC = ROOT / "research/provenance_gaps.md"
BUILD_EVIDENCE = ROOT / "research/build_evidence.md"
ORIGINALS = ROOT / "ORIGINALS.md"
sys.path.insert(0, str(ROOT))
from tools.djp_unpack import blob_location, lzo1x_decompress  # noqa: E402
import importlib.util

_serializer_spec = importlib.util.spec_from_file_location("ags_markdown_data", ROOT / "tools/markdown_data.py")
_serializer = importlib.util.module_from_spec(_serializer_spec)
_serializer_spec.loader.exec_module(_serializer)
dump_markdown_data = _serializer.dump_markdown_data



def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def cell(value: str) -> str:
    return value.strip().strip(chr(96)).strip()


def parse_manifest(text: str) -> list[dict]:
    lines = text.splitlines()
    header = "| Build | Archive item / filename | Download URL | Archive bytes | Archive SHA-256 | Member basename | Member bytes | Member SHA-256 | Transform | Committed output path | Output bytes | Output SHA-256 |"
    try:
        start = lines.index(header) + 2
    except ValueError as exc:
        raise ValueError("fixed-schema archive input table not found") from exc
    rows = []
    for line in lines[start:]:
        if not line.startswith("| 2."):
            if rows:
                break
            continue
        fields = [cell(part) for part in line.strip().strip("|").split("|")]
        if len(fields) != 12:
            raise ValueError(f"expected 12 columns in archive manifest row, got {len(fields)}: {line}")
        item, archive_name = fields[1].split(" / ", 1)
        rows.append({
            "build": fields[0], "archive_item": item, "archive_filename": archive_name,
            "url": fields[2], "archive_size": int(fields[3]), "archive_sha256": fields[4],
            "member_basename": fields[5], "member_size": int(fields[6]), "member_sha256": fields[7],
            "transform": fields[8], "output_path": fields[9], "output_size": int(fields[10]),
            "output_sha256": fields[11],
        })
    if not rows:
        raise ValueError("archive input table has no data rows")
    return rows


def download(url: str) -> bytes:
    last_error = None
    for attempt in range(4):
        try:
            request = Request(url, headers={"User-Agent": "AGS2-original-provenance/1.0"})
            with urlopen(request, timeout=120) as response:
                return response.read()
        except Exception as exc:  # noqa: BLE001
            last_error = exc
            if attempt == 3:
                break
            time.sleep(2 ** attempt)
    raise RuntimeError(f"archive download failed after retries: {url}: {last_error}")


def unique_member(archive: zipfile.ZipFile, basename: str) -> str:
    matches = [
        name for name in archive.namelist()
        if not name.endswith("/") and PurePosixPath(name).name.casefold() == basename.casefold()
    ]
    if len(matches) != 1:
        raise ValueError(f"expected exactly one ZIP member named {basename!r}; found {matches}")
    return matches[0]


def transform(member: bytes, kind: str) -> tuple[bytes, dict]:
    if kind == "identity":
        return member, {"kind": "identity", "tool": "none"}
    if kind != "djp-lzo1x":
        raise ValueError(f"unsupported transform: {kind}")
    _coff, _sections, start, size = blob_location(member)
    output, consumed = lzo1x_decompress(member[start:start + size])
    trailing = member[start + consumed:start + size]
    if trailing:
        padding_size = len(trailing)
        if padding_size > 4 or trailing != bytes((padding_size,)) * padding_size:
            raise ValueError(
                f"DJP LZO1X stream has {len(trailing)} unconsumed bytes "
                f"(trailing hex: {trailing.hex()})"
            )
    return output, {
        "kind": kind,
        "tool": "tools/djp_unpack.py + tools/lzo1x.py",
        "command": "blob_location(member_bytes); lzo1x_decompress(member_bytes[data_offset:data_offset+data_size])",
        "tool_sha256": {
            "djp_unpack.py": sha256((ROOT / "tools/djp_unpack.py").read_bytes()),
            "lzo1x.py": sha256((ROOT / "tools/lzo1x.py").read_bytes()),
        },
        "compressed_bytes": size,
        "consumed_bytes": consumed,
        "trailing_padding_hex": trailing.hex(),
    }


def verify_rows(rows: list[dict]) -> dict[str, list[dict]]:
    archives: dict[str, bytes] = {}
    by_build: dict[str, list[dict]] = {}
    for row in rows:
        archive = archives.get(row["url"])
        if archive is None:
            archive = download(row["url"])
            archives[row["url"]] = archive
        if len(archive) != row["archive_size"] or sha256(archive) != row["archive_sha256"]:
            raise ValueError(f"{row['build']}: archive size/SHA-256 mismatch for {row['archive_filename']}")
        with zipfile.ZipFile(BytesIO(archive)) as zf:
            member_path = unique_member(zf, row["member_basename"])
            member = zf.read(member_path)
        if len(member) != row["member_size"] or sha256(member) != row["member_sha256"]:
            raise ValueError(f"{row['build']}: member size/SHA-256 mismatch: {member_path}")
        try:
            output, transform_info = transform(member, row["transform"])
        except ValueError as exc:
            raise ValueError(f"{row['build']}: {member_path}: {exc}") from exc
        if len(output) != row["output_size"] or sha256(output) != row["output_sha256"]:
            raise ValueError(f"{row['build']}: transformed output size/SHA-256 mismatch for {member_path}")
        marker = f"ACI version {row['build']}".encode("ascii")
        if marker not in output and marker not in member:
            raise ValueError(f"{row['build']}: embedded ACI marker not found in member or output")
        if not re.fullmatch(r"ags\d{3}/orig/builds/" + re.escape(row["build"]) + r"/[^/]+", row["output_path"]):
            raise ValueError(f"unsafe or noncanonical output path: {row['output_path']}")
        output_path = ROOT / row["output_path"]
        if not output_path.is_file():
            raise FileNotFoundError(f"{row['build']}: committed output missing: {row['output_path']}")
        committed = output_path.read_bytes()
        if committed != output:
            raise ValueError(f"{row['build']}: committed bytes differ from verified archive transform: {row['output_path']}")
        record = {
            "source_archive": {
                "kind": "archive.org", "item": row["archive_item"], "filename": row["archive_filename"],
                "download_url": row["url"], "size": row["archive_size"], "sha256": row["archive_sha256"],
            },
            "member": {
                "path": member_path, "basename": row["member_basename"],
                "size": len(member), "sha256": sha256(member),
            },
            "transform": transform_info,
            "committed_output": {
                "path": row["output_path"], "size": len(committed), "sha256": sha256(committed),
            },
            "embedded_version": row["build"],
            "verifier_revision": os.environ.get("AGS_VERIFIER_REVISION") or os.environ.get("GITHUB_SHA"),
            "verification": [
                "archive size and SHA-256", "unique exact ZIP member path",
                "member size and SHA-256", "transformation output size and SHA-256",
                "committed output byte identity", "embedded ACI version marker",
            ],
        }
        by_build.setdefault(row["build"], []).append(record)
        print(f"verified {row['build']}: {member_path} -> {row['output_path']}")
    return by_build


def write_manifests(by_build: dict[str, list[dict]], expected_counts: dict[str, int]) -> None:
    for build, records in sorted(by_build.items()):
        version = re.fullmatch(r"(\d+)\.(\d{2})\.(\d+)", build)
        if not version:
            raise ValueError(f"invalid build identity: {build}")
        root = f"ags{int(version.group(1))}{int(version.group(2)):02d}"
        directory = ROOT / root / "orig" / "builds" / build
        path = directory / "recovery-provenance.md"
        expected = expected_counts[build]
        complete = len(records) >= expected
        payload = {
            "schema": "ags-recovery-provenance/v1",
            "build_directory": build,
            "status": "verified" if complete else "partial",
            "coverage": {"verified_files": len(records), "total_files": expected, "complete": complete},
            "files": records,
        }
        encoded = dump_markdown_data(payload, title="Archive recovery provenance")
        if not path.exists() or path.read_text(encoding="utf-8") != encoded:
            path.write_text(encoded, encoding="utf-8")
        print(f"wrote {path.relative_to(ROOT)} ({len(records)} verified archive members)")


def expected_gap_counts(text: str) -> dict[str, int]:
    counts = {}
    for line in text.splitlines():
        if line.startswith("| ags") and line.count("|") == 5:
            fields = [part.strip() for part in line.strip().strip("|").split("|")]
            if len(fields) == 4:
                counts[fields[0].rstrip("/").split("/")[-1]] = int(fields[2])
    return counts


def update_gap_documents(by_build: dict[str, list[dict]], expected_counts: dict[str, int]) -> None:
    resolved_files = sum(min(len(records), expected_counts[build]) for build, records in by_build.items())
    fully_resolved = {build for build, count in expected_counts.items() if len(by_build.get(build, [])) >= count}
    partial = {build for build, count in expected_counts.items() if 0 < len(by_build.get(build, [])) < count}
    total_files = sum(expected_counts.values())
    remaining_dirs = len(expected_counts) - len(fully_resolved)
    remaining_files = total_files - resolved_files
    lines = DOC.read_text(encoding="utf-8").splitlines()
    new_lines = []
    for line in lines:
        if line.startswith("| ags") and line.count("|") == 5:
            fields = [part.strip() for part in line.strip().strip("|").split("|")]
            if len(fields) == 4:
                build = fields[0].rstrip("/").split("/")[-1]
                count = expected_counts[build]
                verified = len(by_build.get(build, []))
                if verified >= count:
                    fields[3] = "verified archive/member/hash"
                elif verified:
                    fields[3] = f"partial ({verified}/{count} files verified)"
                else:
                    fields[3] = "missing"
                line = "| " + " | ".join(fields) + " |"
        new_lines.append(line)
    metadata_count = 55 + len(by_build)
    updated = "\n".join(new_lines) + "\n"
    updated = updated.replace(
        "The repository audit found 86 build directories containing binaries. 55 have at least one per-build provenance or metadata record; **31 directories containing 51 binary files have none**. This is a manifest gap, not proof that no provenance exists elsewhere in the research notes. P05.5 stays open until each row is reconciled.",
        f"The repository audit found 86 build directories containing binaries. {metadata_count} have at least one per-build provenance or metadata record ({len(fully_resolved)} complete, {len(partial)} partial); **{remaining_dirs} directories containing {remaining_files} binary files remain unresolved**. {resolved_files} files now have verified archive/member/hash provenance. P05.5 stays open until every row is reconciled.",
    )
    updated = updated.replace(
        "The 31 directories contain 51 executable files. This table separates catalogue-measured SHA-256 values from filenames that merely resemble hashes. A 64-hex filename is **not** accepted as a digest until file bytes are independently hashed.",
        f"The original {len(expected_counts)} gap directories contained {total_files} executable files. {len(fully_resolved)} directories covering {sum(expected_counts[b] for b in fully_resolved)} files are fully verified; {len(partial)} directories are partial; {remaining_dirs} directories covering {remaining_files} files remain open. This table separates measured hashes from filenames that merely resemble hashes.",
    )
    for record in [item for records in by_build.values() for item in records]:
        output = record["committed_output"]
        if output["path"].endswith("6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe"):
            path = chr(96) + output["path"] + chr(96)
            digest = chr(96) + output["sha256"] + chr(96)
            updated = updated.replace(
                f"| {path} | unknown | unknown | hash-shaped filename only; not verified |",
                f"| {path} | {digest} | pe (win32) | verified against archive member and committed bytes |",
            )
    DOC.write_text(updated, encoding="utf-8")
    if BUILD_EVIDENCE.exists():
        evidence_lines = BUILD_EVIDENCE.read_text(encoding="utf-8").splitlines()
        for build in sorted(fully_resolved):
            prefix = f"| {build} |"
            evidence_lines = [
                line.replace("missing per-build manifest", "archive/member/hash verified")
                if line.startswith(prefix) else line
                for line in evidence_lines
            ]
        for build in sorted(partial):
            prefix = f"| {build} |"
            evidence_lines = [
                line.replace("missing per-build manifest", f"archive/member/hash partial ({len(by_build[build])}/{expected_counts[build]} files)")
                if line.startswith(prefix) else line
                for line in evidence_lines
            ]
        for build in sorted(fully_resolved | partial):
            prefix = f"| {build} |"
            evidence_lines = [
                line.replace(
                    "6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe [filename equals candidate SHA-256 6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4; bytes not independently measured]",
                    "6c145eb036617b84c1c0db1114efea695374fbad876b065ab638d27774df41b4.exe [pe (win32); SHA-256 verified against archive member]",
                ) if line.startswith(prefix) else line
                for line in evidence_lines
            ]
        BUILD_EVIDENCE.write_text("\n".join(evidence_lines) + "\n", encoding="utf-8")
    if ORIGINALS.exists():
        originals = ORIGINALS.read_text(encoding="utf-8")
        originals = originals.replace(
            "- Current provenance gaps: [31 build directories / 51 binaries still missing per-build manifests](research/provenance_gaps.md).",
            f"- Current provenance gaps: [{remaining_dirs} build directories / {remaining_files} binaries unresolved] ({len(fully_resolved)} complete, {len(partial)} partial; see [provenance gaps](research/provenance_gaps.md)).",
        )
        originals = originals.replace(
            "The 2026-12-26 audit found 86 build directories containing binaries: 55 have a per-build provenance/metadata record and 31 do not. This is a manifest-coverage count, not a count of unrecovered originals. P05.5 remains open until all 31 gaps are resolved against archive/member/hash evidence.",
            f"The 2026-12-26 audit found 86 build directories containing binaries: {metadata_count} have some per-build provenance/metadata record, {len(fully_resolved)} are fully verified, {len(partial)} are partial and {len(expected_counts) - len(by_build)} have no per-build manifest. {remaining_dirs} directories / {remaining_files} files remain unresolved at per-file granularity. P05.5 remains open.",
        )
        ORIGINALS.write_text(originals, encoding="utf-8")


def main() -> int:
    document = DOC.read_text(encoding="utf-8")
    rows = parse_manifest(document)
    expected_counts = expected_gap_counts(document)
    by_build = verify_rows(rows)
    write_manifests(by_build, expected_counts)
    update_gap_documents(by_build, expected_counts)
    print(f"verified {sum(len(v) for v in by_build.values())} archive members across {len(by_build)} build directories")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
