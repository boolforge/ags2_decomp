#!/usr/bin/env python3
"""Render the human-readable original COFF inventory from its provenance JSON."""
import json
from pathlib import Path

root = Path(__file__).resolve().parents[1]
report = json.loads((root / "reports/original-coff-recovery.json").read_text())
rows = [
    "# Original AGS DOS COFF corpus", "",
    "Generated from checksum-pinned AGS Archives release packages. A recovered entry is the raw COFF byte stream extracted from the original DOS executable; it is not rebuilt, normalized, relocated, or decompiled.",
    "Missing DOS executables are never replaced with Windows PE files or synthetic COFF.", "",
    "| Release | Status | Bytes | COFF SHA-256 | Source ZIP |",
    "|---|---|---:|---|---|",
]
for item in report.get("results", []):
    rows.append("| {version} | {status} | {size} | {digest} | {archive} |".format(
        version=item.get("version", "?"),
        status=item.get("status", "unknown"),
        size=item.get("coff_size", "—"),
        digest=item.get("coff_sha256", "—"),
        archive=item.get("release_archive", item.get("archive", "—")),
    ))
rows += [
    "", "## Extraction and provenance", "",
    "- Older GO32 releases: LZO1X stream decoded from the original stub's .data section.",
    "- UPX-packed releases: unpacked with UPX, then raw COFF bytes retained after the MZ/GO32 stub.",
    "- Each recovered orig/ac.coff has orig/ac.coff.provenance.json with source ZIP, executable, and output SHA-256 values.",
    "- AGS 2.40 beta is stored as ags240b; it is not relabelled as final 2.40.",
    "- A release without ACDOS.EXE/AC.EXE remains unavailable as DOS COFF. No Windows executable is substituted.",
    "- Recovery establishes original-file provenance, not successful decompilation or bit matching.",
    "",
]
(root / "docs/ORIGINAL_COFF_CORPUS.md").write_text("\n".join(rows), encoding="utf-8")
readme = root / "README.md"
if readme.exists():
    text = readme.read_text(encoding="utf-8")
    begin, end = "<!-- BEGIN AUTO ORIGINAL COFF CORPUS -->", "<!-- END AUTO ORIGINAL COFF CORPUS -->"
    block = begin + "\nSee the generated original COFF corpus inventory at docs/ORIGINAL_COFF_CORPUS.md and machine-readable provenance at reports/original-coff-recovery.json. Only checksum-verified release payloads are counted as recovered originals.\n" + end
    if begin in text and end in text:
        text = text.split(begin, 1)[0] + block + text.split(end, 1)[1]
    else:
        text = text.rstrip() + "\n\n" + block + "\n"
    readme.write_text(text, encoding="utf-8")

def update_managed(path, begin, end, body):
    if not path.exists():
        return
    text = path.read_text(encoding="utf-8")
    block = begin + "\\n" + body.strip() + "\\n" + end
    if begin in text and end in text:
        text = text.split(begin, 1)[0] + block + text.split(end, 1)[1]
    else:
        text = text.rstrip() + "\\n\\n" + block + "\\n"
    path.write_text(text, encoding="utf-8")


recovered = sum(x.get("status") == "recovered_from_original_release"
                for x in report.get("results", []))
not_recovered = len(report.get("results", [])) - recovered
summary = (
    "Original DOS COFF corpus: {0} checksum-verified release images recovered; "
    "{1} entries remain unavailable or require source review. "
    "See docs/ORIGINAL_COFF_CORPUS.md and reports/original-coff-recovery.json. "
    "COFF relocation notes: docs/DJGPP_BFD_2_7_RELOCATION_MODEL.md. "
    "Strict bit matching is measured separately; corpus recovery is not a bit-match claim."
).format(recovered, not_recovered)
for name in ("STATUS.md", "NOW.md"):
    update_managed(root / name, "<!-- BEGIN AUTO ORIGINAL COFF CORPUS -->",
                   "<!-- END AUTO ORIGINAL COFF CORPUS -->", summary)

for version_dir in root.glob("ags*/"):
    manifest_path = version_dir / "orig" / "ac.coff.provenance.json"
    if not manifest_path.exists():
        continue
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    body = (
        "Original COFF recovered from {archive}; SHA-256: {digest}. "
        "Provenance: orig/ac.coff.provenance.json. This establishes source-file "
        "provenance only, not a reconstruction or bit-match result."
    ).format(archive=manifest.get("release_archive", "historical release"),
             digest=manifest.get("coff_sha256", "unknown"))
    update_managed(version_dir / "README.md",
                   "<!-- BEGIN AUTO ORIGINAL COFF CORPUS -->",
                   "<!-- END AUTO ORIGINAL COFF CORPUS -->", body)
