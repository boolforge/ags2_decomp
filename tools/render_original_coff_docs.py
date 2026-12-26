#!/usr/bin/env python3
"""Render and validate the Markdown-native original COFF provenance corpus."""
from __future__ import annotations

import argparse
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
REPORT = ROOT / "docs" / "ORIGINAL_COFF_CORPUS.md"
FIELDS = (
    "Version", "Status", "Release archive", "Archive SHA-256",
    "Release executable member", "Executable SHA-256", "Raw COFF SHA-256",
    "COFF bytes", "Extraction method", "MZ stub offset", "Torrent URL",
    "Torrent SHA-256", "Torrent file index", "Source", "Transformed", "Error",
)


def _cell(value):
    return str(value if value is not None else "—").replace("|", "\\|").replace("\n", " ").replace("\r", " ")


def render(results):
    rows = [
        "# Original AGS DOS COFF corpus", "",
        "**Schema:** original-coff-corpus/v2  ",
        f"**Records:** {len(results)}  ",
        "**Authoritative format:** Markdown table and prose only; every provenance field is stored below.  ",
        "**Source:** AGS Archives historical release torrent.", "",
        "A recovered entry is the raw COFF byte stream extracted from the original DOS executable; it is not rebuilt, normalized, relocated, or decompiled. Missing DOS executables are never replaced with Windows PE files or synthetic COFF. A dash means unavailable or not applicable.", "",
        "## Complete release provenance", "",
        "| " + " | ".join(FIELDS) + " |",
        "| " + " | ".join("---" for _ in FIELDS) + " |",
    ]
    for item in results:
        values = [
            item.get("version"), item.get("status"), item.get("release_archive", item.get("archive")),
            item.get("release_archive_sha256", item.get("archive_sha256")),
            item.get("release_executable_member"), item.get("release_executable_sha256"),
            item.get("coff_sha256"), item.get("coff_size"), item.get("extraction_method"),
            item.get("mz_stub_offset"), item.get("torrent_url"), item.get("torrent_sha256"),
            item.get("torrent_file_index"), item.get("source"), item.get("transformed"), item.get("error"),
        ]
        rows.append("| " + " | ".join(_cell(x) for x in values) + " |")
    rows += [
        "", "## Extraction and provenance", "",
        "- Older GO32 releases: LZO1X stream decoded from the original stub's .data section.",
        "- UPX-packed releases: unpacked with UPX, then raw COFF bytes retained after the MZ/GO32 stub.",
        "- AGS 2.40 beta is stored as ags240b; it is not relabelled as final 2.40.",
        "- A release without ACDOS.EXE/AC.EXE remains unavailable as DOS COFF. No Windows executable is substituted.",
        "- Recovery establishes original-file provenance, not successful decompilation or bit matching.", "",
    ]
    return "\n".join(rows)


def parse(path):
    text = path.read_text(encoding="utf-8")
    lines = text.splitlines()
    heading = lines.index("## Complete release provenance")
    start = next(i for i in range(heading + 1, len(lines)) if lines[i].startswith("|"))
    headers = [x.strip() for x in lines[start].strip("|").split("|")]
    records = []
    for line in lines[start + 2:]:
        if not line.startswith("|"):
            break
        values = [x.strip().replace("\\|", "|") for x in line.strip("|").split("|")]
        if len(values) != len(headers):
            raise ValueError("COFF provenance row has wrong column count")
        records.append(dict(zip(headers, values)))
    declared = re.search(r"^\*\*Records:\*\*\s*(\d+)", text, re.M)
    if not declared or int(declared.group(1)) != len(records):
        raise ValueError("COFF provenance row count mismatch")
    return records


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true")
    args = parser.parse_args(argv)
    records = parse(REPORT)
    if args.check:
        if len(records) != 15 or any(set(row) != set(FIELDS) for row in records):
            raise SystemExit("ORIGINAL_COFF_CORPUS.md is incomplete or has a schema mismatch")
        for row in records:
            for field in ("Archive SHA-256", "Executable SHA-256", "Raw COFF SHA-256", "Torrent SHA-256"):
                value = row[field]
                if value != "—" and not re.fullmatch(r"[0-9a-f]{64}", value):
                    raise SystemExit(f"invalid {field} for release {row['Version']}")
        print("OK")
        return 0
    print(f"validated {len(records)} Markdown provenance records; edit the report directly")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
