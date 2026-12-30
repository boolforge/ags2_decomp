#!/usr/bin/env python3
"""Repair six legacy Rizin JSONL exports from preserved command output."""
from __future__ import annotations
import gzip, hashlib, io, json, os, subprocess, tempfile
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


def tracked_rizin_payloads():
    """Enumerate tracked Rizin payloads without recursively walking generated trees."""
    result = subprocess.run(
        ["git", "ls-files", "-z", "--", ":(glob)**/function_disassembly.jsonl.gz"],
        cwd=ROOT, check=True, stdout=subprocess.PIPE,
    )
    return [
        ROOT / Path(raw.decode("utf-8"))
        for raw in result.stdout.split(b"\0")
        if raw and (ROOT / Path(raw.decode("utf-8"))).is_file()
    ]


def source_provenance(argv):
    """Return a stable repository-relative source path, independent of runner layout."""
    source_arg = (argv or [""])[-1]
    if not source_arg:
        raise ValueError("missing source binary in preserved Rizin argv")
    candidate = Path(source_arg)
    if candidate.is_absolute():
        try:
            return candidate.resolve().relative_to(ROOT.resolve()).as_posix()
        except ValueError:
            pass
    parts = candidate.parts
    # GitHub-hosted runners use <workspace>/<repo>/<repo>/...; strip that
    # machine-specific prefix instead of publishing it as source provenance.
    if "work" in parts:
        work_index = parts.index("work")
        tail = parts[work_index + 1:]
        if len(tail) >= 3 and tail[0] == tail[1]:
            return Path(*tail[2:]).as_posix()
        if len(tail) >= 2:
            return Path(*tail[1:]).as_posix()
    return candidate.name


def recover_additional_empty_exports():
    """Recover tracked 20-byte empty gzip placeholders from preserved Rizin output."""
    try:
        from .migrate_json_to_markdown import encode_jsonl
        from .markdown_records import load_markdown_records
    except ImportError:
        from migrate_json_to_markdown import encode_jsonl
        from markdown_records import load_markdown_records

    recovered = []
    payloads = tracked_rizin_payloads()
    print(f"Scanning {len(payloads)} tracked Rizin JSONL payloads for empty placeholders.", flush=True)
    for scanned, payload_path in enumerate(payloads, 1):
        if scanned % 100 == 0:
            print(f"Rizin placeholder scan: {scanned}/{len(payloads)} payloads; recovered={len(recovered)}.", flush=True)
        if payload_path.stat().st_size != 20:
            continue
        placeholder = payload_path.read_bytes()
        if hashlib.sha256(placeholder).hexdigest() != OLD_EMPTY_SHA256:
            continue

        directory = payload_path.parent
        manifest_path = directory / "function_disassembly.manifest.json"
        run_path = directory / "functions-run.json"
        if not manifest_path.is_file() or not run_path.is_file():
            raise FileNotFoundError(f"missing recovery evidence beside {payload_path}")
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        if manifest.get("sha256") != OLD_EMPTY_SHA256:
            raise ValueError(f"{payload_path}: manifest does not identify the empty placeholder")
        if manifest.get("compressed_size_bytes") != 20 or manifest.get("record_count") != 0:
            raise ValueError(f"{payload_path}: placeholder metadata is inconsistent")

        run = json.loads(run_path.read_text(encoding="utf-8"))
        if run.get("status") != "ok" or run.get("returncode") != 0:
            raise ValueError(f"{payload_path}: preserved Rizin command did not succeed")
        functions = json.loads(run.get("stdout", ""))
        expected = manifest.get("function_count")
        if not isinstance(functions, list) or not isinstance(expected, int) or len(functions) != expected:
            raise ValueError(f"{payload_path}: recovered function count does not match manifest")
        if any(not isinstance(item, dict) or not isinstance(item.get("offset"), int) for item in functions):
            raise ValueError(f"{payload_path}: malformed recovered function record")

        raw = "".join(
            json.dumps(item, ensure_ascii=False, separators=(",", ":")) + "\n"
            for item in functions
        ).encode("utf-8")
        compressed = deterministic_gzip(raw)
        if gzip.decompress(compressed) != raw:
            raise ValueError(f"{payload_path}: gzip byte round trip failed")
        digest = hashlib.sha256(compressed).hexdigest()
        payload_path.write_bytes(compressed)

        manifest.update({
            "compressed_size_bytes": len(compressed),
            "record_count": len(functions),
            "source_file_count": 1,
            "sha256": digest,
            "status": "complete",
            "uncompressed_size_bytes": len(raw),
        })
        manifest_path.write_text(
            json.dumps(manifest, indent=2, sort_keys=True) + "\n",
            encoding="utf-8",
        )

        source = source_provenance(run.get("argv"))
        manifest_md = directory / "function_disassembly.manifest.md"
        if not manifest_md.is_file():
            raise FileNotFoundError(f"missing Markdown manifest beside {payload_path}")
        manifest_md.write_text(
            render_markdown(
                manifest_md.read_text(encoding="utf-8"),
                payload_path.relative_to(ROOT).as_posix(),
                len(functions),
                source,
                len(compressed),
                len(raw),
                digest,
            ),
            encoding="utf-8",
        )

        with tempfile.TemporaryDirectory(prefix="rizin-jsonl-md-") as temp:
            candidate_path = Path(temp) / "function_disassembly.md"
            encode_jsonl(payload_path, candidate_path, digest)
            candidate = candidate_path.read_text(encoding="utf-8")
        markdown_path = directory / "function_disassembly.md"
        old_marker = f"<!-- migrated-json-sha256: {OLD_EMPTY_SHA256} -->"
        new_marker = f"<!-- migrated-json-sha256: {digest} -->"
        if markdown_path.exists():
            current = markdown_path.read_text(encoding="utf-8")
            if current == candidate or current.startswith(old_marker) or current.startswith(new_marker):
                markdown_path.write_text(candidate, encoding="utf-8")
                markdown_target = markdown_path
            else:
                canonical = ROOT / ".data" / "sha256" / f"{digest}-records.md"
                if canonical.exists() and canonical.read_text(encoding="utf-8") != candidate:
                    raise FileExistsError(f"recovered Markdown conflicts with {canonical}")
                canonical.parent.mkdir(parents=True, exist_ok=True)
                canonical.write_text(candidate, encoding="utf-8")
                markdown_target = canonical
        else:
            markdown_path.write_text(candidate, encoding="utf-8")
            markdown_target = markdown_path

        if load_markdown_records(markdown_target) != functions:
            raise ValueError(f"{payload_path}: recovered Markdown semantic round trip failed")
        if hashlib.sha256(payload_path.read_bytes()).hexdigest() != manifest["sha256"]:
            raise ValueError(f"{payload_path}: recovered payload SHA-256 mismatch")
        if payload_path.stat().st_size != manifest["compressed_size_bytes"]:
            raise ValueError(f"{payload_path}: recovered compressed size mismatch")
        if len(gzip.decompress(payload_path.read_bytes())) != manifest["uncompressed_size_bytes"]:
            raise ValueError(f"{payload_path}: recovered uncompressed size mismatch")

        recovered.append({
            "path": payload_path.relative_to(ROOT).as_posix(),
            "records": len(functions),
            "compressed_bytes": len(compressed),
            "uncompressed_bytes": len(raw),
            "sha256": digest,
            "source": source,
            "markdown": markdown_target.relative_to(ROOT).as_posix(),
            "functions_run_sha256": hashlib.sha256(run_path.read_bytes()).hexdigest(),
        })
        print(
            f"Recovered Rizin export {len(recovered)}: {payload_path.relative_to(ROOT)} "
            f"({len(functions)} records).",
            flush=True,
        )

    print(f"Rizin placeholder recovery complete: {len(recovered)} recovered.", flush=True)
    if recovered:
        lines = [
            "# Additional Rizin JSONL Export Recovery",
            "",
            "Recovered empty 20-byte gzip placeholders from preserved successful Rizin command output.",
            "",
            f"**Recovered exports:** {len(recovered)}  ",
            f"**Recovered function records:** {sum(item['records'] for item in recovered):,}",
            "",
            "| Export | Records | Compressed bytes | Uncompressed bytes | SHA-256 | Markdown |",
            "|---|---:|---:|---:|---|---|",
        ]
        for item in recovered:
            lines.append(
                f"| {item['path']} | {item['records']} | {item['compressed_bytes']} | "
                f"{item['uncompressed_bytes']} | {item['sha256']} | {item['markdown']} |"
            )
        lines += [
            "",
            "## Integrity and provenance",
            "",
            f"- Former placeholder SHA-256: {OLD_EMPTY_SHA256}.",
            "- The former payload decompressed to zero bytes; it was not treated as a valid function export.",
            "- Each replacement was regenerated from the sibling successful Rizin aflj stdout.",
            "- Every function count was checked against its manifest before recovery.",
            "- Gzip byte round trips, compressed and uncompressed sizes, SHA-256, and Markdown semantic round trips were verified.",
            "- The original functions-run.json evidence was retained.",
            "- These records are function metadata, not proof of complete instruction-level disassembly or binary identity.",
            "",
        ]
        report = ROOT / "docs/rizin-jsonl-additional-recovery.md"
        report.parent.mkdir(parents=True, exist_ok=True)
        report.write_text("\n".join(lines), encoding="utf-8")
    print(json.dumps({
        "additional_empty_exports_recovered": len(recovered),
        "additional_function_records_recovered": sum(item["records"] for item in recovered),
        "additional_payloads": recovered,
    }, indent=2, sort_keys=True))
    return recovered

def main():
    report_rows, total, hashes = [], 0, {}
    for index, (title, relative, expected, audit_relative) in enumerate(SNAPSHOTS, 1):
        print(f"Restoring primary Rizin snapshot {index}/{len(SNAPSHOTS)}: {title}.", flush=True)
        directory = ROOT / relative
        run = json.loads((directory / "functions-run.json").read_text(encoding="utf-8"))
        if run.get("status") != "ok" or run.get("returncode") != 0:
            raise ValueError(f"{title}: Rizin process was not successful")
        argv = run.get("argv", [])
        source = source_provenance(argv)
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
        manifest_path = directory / "function_disassembly.manifest.json"
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        current_payload = payload_path.read_bytes() if payload_path.exists() else b""
        current_digest = hashlib.sha256(current_payload).hexdigest() if current_payload else None
        if current_digest not in (None, OLD_EMPTY_SHA256, digest):
            raise ValueError(
                f"{title}: refusing to overwrite unexpected existing payload "
                f"(sha256={current_digest})"
            )
        if manifest.get("sha256") not in (OLD_EMPTY_SHA256, digest):
            raise ValueError(
                f"{title}: refusing to overwrite manifest with unexpected "
                f"payload digest {manifest.get('sha256')!r}"
            )
        if current_digest == OLD_EMPTY_SHA256 and (
            manifest.get("compressed_size_bytes") != 20
            or manifest.get("record_count") != 0
        ):
            raise ValueError(f"{title}: empty placeholder metadata is inconsistent")
        payload_path.write_bytes(compressed)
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
    if os.environ.get("AGS_SKIP_ADDITIONAL_RIZIN_RECOVERY") == "1":
        print("Skipping broad placeholder scan; primary six exports were verified.", flush=True)
        additional = []
    else:
        additional = recover_additional_empty_exports()
    print(json.dumps({"snapshots":len(report_rows),"records":total,"additional_snapshots":len(additional),"distinct_payloads":len(hashes),
        "payload_hashes":hashes,"round_trip":"passed","old_empty_payload_sha256":OLD_EMPTY_SHA256},
        indent=2,sort_keys=True))
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
