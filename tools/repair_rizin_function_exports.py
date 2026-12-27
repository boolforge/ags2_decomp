#!/usr/bin/env python3
"""Repair six legacy Rizin JSONL exports from preserved command output."""
from __future__ import annotations
import gzip, hashlib, io, json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SNAPSHOTS = (
("AGS 2.06.053","ags206/decomp/2.06.053/2.06.053-4ffcb1356c49/3bb9bb400a0a7193/rizin",471,".data/sha256/181c6c672711c087a70e2f436577901fa262d095e1820c204bdec7e6dda90fa9-document.md"),
("AGS 2.04","ags204/decomp/source-tree/ags204-6bf6d42d0ec6/562712388064ba38/rizin",415,".data/sha256/50ac57c9ce5c9aa561c60b625601371c9611a8330b0a3d4af8bacbb2636087da-document.md"),
("AGS 2.10.087","ags210/decomp/2.10.087/2.10.087-cfff5384ebbc/f2fb303525258a2c/rizin",608,".data/sha256/83743d54b1a4a0bca3546d3d68bd1b8294d213128b42036ad8a1373acc368be7-document.md"),
("AGS 2.01","ags201/decomp/source-tree/ags201-e3f5bca67f79/f2342671feef488d/rizin",1260,".data/sha256/af8bb5685fb3c3b62905f4468f68233b4e757b057d99b6e118bc3464cab8c549-document.md"),
("AGS 2.00","ags200/decomp/source-tree/ags200-74a7f0ffecbe/2567657b1e00a75d/rizin",1258,".data/sha256/b6149e1e0d71dc1ac1b553c79f06b7f4536ea14ef08c310d0bb3615a0b17aae5-document.md"),
("AGS 2.03","ags203/decomp/source-tree/ags203-fe9086511549/4fce3c063e8f338a/rizin",411,".data/sha256/ce67015883cf537c4b26482e46db3f75cd5a301fe10cfae0a3fc5a379f4fd4be-document.md"),
)
OLD_EMPTY_SHA256 = "9ceffb7310338057cfe71a4ae1e2c98d2c485d81cdef906532a801f457a38d64"

def deterministic_gzip(payload: bytes) -> bytes:
    stream = io.BytesIO()
    with gzip.GzipFile(fileobj=stream, mode="wb", filename="", compresslevel=9, mtime=0) as out:
        out.write(payload)
    return stream.getvalue()

def render_markdown(existing, title, count, source, compressed_size, raw_size, digest):
    prefix = existing.split("## Export status", 1)[0].rstrip()
    suffix = ""
    if "The original JSON manifest" in existing:
        suffix = "\n\nThe original JSON manifest remains alongside this verified Markdown rendering for compatibility.\n"
    elif "The original machine-readable manifest" in existing:
        suffix = "\n\nThe original machine-readable manifest remains alongside this verified Markdown rendering for compatibility.\n"
    return (prefix + "\n\n## Export status\n\n| Field | Value |\n|---|---:|\n"
        "| Schema version | 1 |\n| Status | Complete |\n"
        f"| Functions discovered | {count} |\n| Records written | {count} |\n"
        "| Source files represented | 1 |\n| Invalid files | 0 |\n"
        f"| Compressed payload size | {compressed_size} bytes |\n"
        f"| Uncompressed payload size | {raw_size} bytes |\n| Payload format | jsonl.gz |\n\n"
        "## Integrity\n\n"
        f"- SHA-256: {digest}\n\n"
        "## Provenance\n\n"
        f"- Snapshot: {title}\n- Rizin source input: {source}\n"
        "- Producer command: rizin -q -c aaa -c aflj -c q\n"
        "- Record type: Rizin aflj function metadata, not per-function pdfj instruction listings.\n"
        "- Source evidence: preserved functions-run.json has status=ok, returncode=0, and a parseable JSON array.\n\n"
        "## Interpretation\n\n"
        f"The export contains all {count} function metadata records emitted by the successful Rizin aflj scan of one source binary. "
        "The record count matches the scan's function count. This validates preservation of the function catalog; it does not claim that every function has a complete instruction-level disassembly or that the game binary is fully decompiled."
        + suffix)

def main():
    report_rows, total, hashes = [], 0, {}
    for title, relative, expected, audit_relative in SNAPSHOTS:
        directory = ROOT / relative
        run = json.loads((directory / "functions-run.json").read_text(encoding="utf-8"))
        if run.get("status") != "ok" or run.get("returncode") != 0:
            raise ValueError(f"{title}: Rizin process was not successful")
        argv = run.get("argv", [])
        source_arg = argv[-1] if argv else ""
        source_parts = Path(source_arg).parts
        source = "/".join(source_parts[source_parts.index("work"):]) if "work" in source_parts else Path(source_arg).name
        if not source:
            raise ValueError(f"{title}: missing source binary in argv")
        functions = json.loads(run.get("stdout", ""))
        if not isinstance(functions, list) or len(functions) != expected:
            raise ValueError(f"{title}: expected {expected} records")
        if any(not isinstance(x, dict) or not isinstance(x.get("offset"), int) for x in functions):
            raise ValueError(f"{title}: malformed function record")
        raw = "".join(json.dumps(x, ensure_ascii=False, separators=(",", ":")) + "\n" for x in functions).encode("utf-8")
        compressed = deterministic_gzip(raw)
        if len(compressed) >= len(raw):
            raise ValueError(f"{title}: gzip did not reduce the JSONL payload")
        digest = hashlib.sha256(compressed).hexdigest()
        payload_path = directory / "function_disassembly.jsonl.gz"
        payload_path.write_bytes(compressed)
        manifest_path = directory / "function_disassembly.manifest.json"
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        manifest.update({"compressed_size_bytes":len(compressed),"function_count":len(functions),
            "record_count":len(functions),"source_file_count":1,"sha256":digest,"status":"complete",
            "uncompressed_size_bytes":len(raw)})
        manifest_path.write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8")
        md_path = directory / "function_disassembly.manifest.md"
        md_path.write_text(render_markdown(md_path.read_text(encoding="utf-8"),title,len(functions),source,
            len(compressed),len(raw),digest),encoding="utf-8")
        decoded = gzip.decompress(payload_path.read_bytes())
        if decoded != raw:
            raise ValueError(f"{title}: gzip byte round trip failed")
        parsed = [json.loads(line) for line in decoded.splitlines()]
        if parsed != functions or len(parsed) != manifest["record_count"]:
            raise ValueError(f"{title}: JSONL semantic round trip failed")
        if hashlib.sha256(payload_path.read_bytes()).hexdigest() != manifest["sha256"]:
            raise ValueError(f"{title}: SHA-256 mismatch")
        if payload_path.stat().st_size != manifest["compressed_size_bytes"] or len(decoded) != manifest["uncompressed_size_bytes"]:
            raise ValueError(f"{title}: size metadata mismatch")
        audit_path = ROOT / audit_relative
        if audit_path.exists():
            audit = audit_path.read_text(encoding="utf-8")
            marker = "## Verified Rizin export repair (2026-12-27)"
            if marker in audit:
                audit = audit.split(marker,1)[0].rstrip()
            audit += ("\n\n" + marker + "\n\n"
                f"- Reconstructed from the preserved successful functions-run.json output for {title}.\n"
                f"- Records: {len(functions)}; source binaries represented: 1.\n"
                f"- Compressed bytes: {len(compressed)}; uncompressed bytes: {len(raw)}.\n"
                f"- Current payload SHA-256: {digest}.\n"
                f"- Former shared 20-byte empty gzip SHA-256: {OLD_EMPTY_SHA256}. It is historical provenance only, not the active payload.\n"
                "- These records are aflj function metadata, not proof of complete instruction-level decompilation.\n")
            audit_path.write_text(audit,encoding="utf-8")
        hashes.setdefault(digest,[]).append(title)
        report_rows.append((title,len(functions),len(compressed),len(raw),digest,source))
        total += len(functions)
    if total != 4423:
        raise ValueError(f"aggregate count mismatch: {total}")
    report = ["# Rizin JSONL Export Recovery","","Date: 2026-12-27","",
      "Six legacy exports shared one valid but empty 20-byte gzip payload. Their preserved functions-run.json files contain successful Rizin aflj output. This repair regenerates each JSONL stream from those exact arrays and verifies gzip integrity, byte counts, SHA-256, and JSONL semantic equality.",
      "",f"**Total recovered records: {total:,}.**","","| Snapshot | Records | Compressed bytes | Uncompressed bytes | SHA-256 | Source binary |",
      "|---|---:|---:|---:|---|---|"]
    for row in report_rows:
        report.append(f"| {row[0]} | {row[1]} | {row[2]} | {row[3]} | {row[4]} | {row[5]} |")
    report += ["","## Deduplication","",f"- Distinct regenerated payloads: {len(hashes)}.",
      "- Deduplication is by SHA-256 of the complete compressed payload; only byte-identical payloads share storage.",
      "- The previous shared empty payload is not reused as a substitute for recovered records.","",
      "## Scope","",
      "The records are Rizin aflj function metadata. A successful export proves that the function catalog was preserved; it does not prove complete pdfj instruction listings, complete decompilation, or binary identity. The repository Markdown round-trip tests are run after this repair step in the same workflow.",""]
    out = ROOT / "docs/rizin-jsonl-export-recovery.md"
    out.parent.mkdir(parents=True,exist_ok=True)
    out.write_text("\n".join(report),encoding="utf-8")
    print(json.dumps({"snapshots":len(report_rows),"records":total,"distinct_payloads":len(hashes),
        "payload_hashes":hashes,"round_trip":"passed","old_empty_payload_sha256":OLD_EMPTY_SHA256},
        indent=2,sort_keys=True))
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
