#!/usr/bin/env python3
"""Stage and audit every recovered AGS executable and original COFF input."""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import shutil
import subprocess
import sys
from pathlib import Path

try:
    from tools.binary_formats import detect_binary_format
except ModuleNotFoundError:
    from binary_formats import detect_binary_format


BINARY_SUFFIXES = {".exe", ".dll", ".com", ".bin", ".elf", ".so", ".dylib", ".coff", ".obj"}


def digest(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def is_pre250_directory(name: str) -> bool:
    """Keep the requested AGS 2.00–2.50 line; exclude later AGS 2.x and 3.x."""
    engine = re.fullmatch(r"ags(\d{3})", name, re.IGNORECASE)
    if engine:
        return 200 <= int(engine.group(1)) <= 250
    build = re.match(r"^(\d+)\.(\d+)(?:\.|$)", name)
    return bool(build and int(build.group(1)) == 2 and int(build.group(2)) <= 50)


def stage_inputs(root: Path, output: Path):
    binaries = output / "binaries"
    coff = output / "coff"
    binaries.mkdir(parents=True)
    coff.mkdir()
    staged = []

    sources = []
    recovered = root / "recovered"
    if recovered.exists():
        sources.extend((p, "recovered-executable") for p in sorted(recovered.rglob("*"))
                       if p.is_file() and p.suffix.lower() in BINARY_SUFFIXES
                       and p.relative_to(recovered).parts
                       and is_pre250_directory(p.relative_to(recovered).parts[0]))
    for original_dir in sorted(root.glob("ags*/orig")):
        if not is_pre250_directory(original_dir.parent.name):
            continue
        sources.extend((p, "repository-executable") for p in sorted(original_dir.iterdir())
                       if p.is_file() and p.suffix.lower() in (BINARY_SUFFIXES - {".coff"}))
        original_coff = original_dir / "ac.coff"
        if original_coff.is_file():
            sources.append((original_coff, "repository-coff"))

    seen_sources = set()
    for source, kind in sources:
        rel_source = source.relative_to(root).as_posix()
        if rel_source in seen_sources:
            raise ValueError(f"duplicate source path: {rel_source}")
        seen_sources.add(rel_source)
        if kind == "recovered-executable":
            relative = source.relative_to(recovered)
            version = relative.parts[0]
            destination = binaries / relative
        else:
            version = source.parent.parent.name
            if kind == "repository-coff":
                destination = coff / version / "repository-orig.coff"
            else:
                destination = binaries / version / source.name
        destination.parent.mkdir(parents=True, exist_ok=True)
        if destination.exists():
            raise ValueError(f"staging collision: {destination.relative_to(output)}")
        shutil.copy2(source, destination)
        source_hash = digest(source)
        staged_hash = digest(destination)
        if source_hash != staged_hash:
            raise ValueError(f"staged binary hash mismatch: {rel_source}")
        staged.append({
            "version": version,
            "source": rel_source,
            "staged": destination.relative_to(output).as_posix(),
            "kind": kind,
            "size": source.stat().st_size,
            "sha256": source_hash,
            "staged_sha256": staged_hash,
        })
    if not staged:
        raise ValueError("no integrated AGS executable or COFF inputs found")
    return staged, binaries, coff


def promote_native_records(report, output_root: Path, binaries_root: Path):
    native = quarantined = 0
    for row in report.get("records", []):
        if row.get("status") != "quarantined":
            continue
        source = Path(row.get("source_path", "")).resolve()
        binary_format = detect_binary_format(source) if source.is_file() else "unknown"
        if binary_format in {"pe", "ne", "le", "lx", "mz", "elf", "mach-o", "coff"}:
            if binaries_root.resolve() not in source.parents:
                raise ValueError("native binary source escapes staged binaries directory")
            row["status"] = "native_analyzable"
            row["format"] = binary_format
            row["binary_path"] = source.relative_to(output_root.resolve()).as_posix()
            row["binary_sha256"] = digest(source)
            row["binary_size"] = source.stat().st_size
            row["version"] = source.relative_to(binaries_root.resolve()).parts[0]
            native += 1
        else:
            quarantined += 1
    report["native_analyzable"] = native
    report["quarantined"] = quarantined
    return native


def audit_unpack_report(report, staged_executables, coff_root: Path, output_root=None, binaries_root=None):
    records = report.get("records")
    if not isinstance(records, list):
        raise ValueError("unpack report has no records array")
    expected = {str(p.resolve()) for p in staged_executables}
    observed = [str(Path(row.get("source_path", "")).resolve()) for row in records]
    if len(observed) != len(set(observed)):
        raise ValueError("unpack report contains duplicate source records")
    if set(observed) != expected:
        missing = sorted(expected - set(observed))
        extra = sorted(set(observed) - expected)
        raise ValueError(f"unpack report coverage mismatch: missing={missing}, extra={extra}")
    validated = quarantined = native = 0
    for row in records:
        status = row.get("status")
        if status == "coff_validated":
            relative = row.get("coff_path")
            if not relative:
                raise ValueError("validated executable has no coff_path")
            artifact = (coff_root / relative).resolve()
            if coff_root.resolve() not in artifact.parents or not artifact.is_file():
                raise ValueError(f"validated COFF artifact missing or escapes output: {relative}")
            if digest(artifact) != row.get("coff_sha256"):
                raise ValueError(f"validated COFF hash mismatch: {relative}")
            validated += 1
        elif status == "native_analyzable":
            if output_root is None or binaries_root is None:
                raise ValueError("native binary audit requires output and binaries roots")
            relative = row.get("binary_path")
            artifact = (Path(output_root) / str(relative)).resolve()
            if (not relative or Path(binaries_root).resolve() not in artifact.parents
                    or not artifact.is_file()):
                raise ValueError("native binary artifact missing or escapes staged binaries")
            if detect_binary_format(artifact) != row.get("format"):
                raise ValueError("native binary format changed after staging")
            if digest(artifact) != row.get("binary_sha256"):
                raise ValueError("native binary hash mismatch")
            native += 1
        elif status == "quarantined":
            quarantined += 1
            raise ValueError("unsupported/quarantined executable blocks complete decompiler coverage: "
                             + row.get("source_path", "<unknown>") + ": "
                             + row.get("error", "unspecified error"))
        else:
            raise ValueError(f"unknown unpack status {status!r}")
    if report.get("files") != len(records):
        raise ValueError("unpack report files count does not match records")
    if (report.get("validated") != validated or report.get("quarantined") != quarantined
            or report.get("native_analyzable", 0) != native):
        raise ValueError("unpack report summary counters do not match records")
    return validated


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--upx", default="upx")
    args = parser.parse_args(argv)
    root, output = args.repo_root.resolve(), args.output.resolve()
    shutil.rmtree(output, ignore_errors=True)
    output.mkdir(parents=True)
    staged, binaries, coff = stage_inputs(root, output)
    executable_paths = [output / row["staged"] for row in staged
                        if row["kind"].endswith("executable")]
    unpack_report = {"files": 0, "validated": 0, "quarantined": 0, "records": []}
    if executable_paths:
        command = [sys.executable, str(root / "tools" / "harvest_unpack.py"),
                   "--bin-dir", str(binaries), "--output", str(coff), "--upx", args.upx]
        result = subprocess.run(command, capture_output=True, text=True,
                                timeout=3600, check=False)
        (output / "unpack.stdout.txt").write_text(result.stdout, encoding="utf-8")
        (output / "unpack.stderr.txt").write_text(result.stderr, encoding="utf-8")
        report_path = coff / "unpack_report.json"
        if not report_path.is_file():
            raise SystemExit("unpacker produced no report: " + result.stderr[-2000:])
        unpack_report = json.loads(report_path.read_text(encoding="utf-8"))
        try:
            promote_native_records(unpack_report, output, binaries)
            audit_unpack_report(unpack_report, executable_paths, coff, output, binaries)
        except ValueError as exc:
            raise SystemExit(str(exc)) from exc

    rows, seen, aliases = [], {}, []
    for path in sorted(coff.rglob("*.coff")):
        if not path.is_file():
            continue
        data = path.read_bytes()
        if len(data) < 64 or data[:2] != b"\x4c\x01":
            raise SystemExit(f"COFF candidate failed i386/header/size validation: {path}")
        file_hash = digest(path)
        version = record["version"]
        row = {
            "key": version + "-" + file_hash[:12],
            "version": version,
            "path": path.relative_to(output).as_posix(),
            "sha256": file_hash,
            "size": len(data),
            "kind": "coff",
        }
        if file_hash in seen:
            row["duplicate_of"] = seen[file_hash]
            aliases.append(row)
        else:
            seen[file_hash] = row["key"]
            rows.append(row)
    for record in unpack_report.get("records", []):
        if record.get("status") != "native_analyzable":
            continue
        path = (output / record["binary_path"]).resolve()
        file_hash = record["binary_sha256"]
        version = path.parent.name
        row = {
            "key": version + "-" + file_hash[:12],
            "version": version,
            "path": path.relative_to(output).as_posix(),
            "sha256": file_hash,
            "size": path.stat().st_size,
            "kind": record["format"],
        }
        if file_hash in seen:
            row["duplicate_of"] = seen[file_hash]
            aliases.append(row)
        else:
            seen[file_hash] = row["key"]
            rows.append(row)
    if not rows:
        raise SystemExit("no validated COFF or directly analyzable native inputs were produced")

    inventory = {
        "schema": 2,
        "staged_inputs": len(staged),
        "executable_inputs": len(executable_paths),
        "original_coff_inputs": sum(x["kind"] == "repository-coff" for x in staged),
        "unpacked_validated": unpack_report["validated"],
        "unpacked_quarantined": unpack_report["quarantined"],
        "unpacked_native_analyzable": unpack_report.get("native_analyzable", 0),
        "unique_coff_inputs": sum(row["kind"] == "coff" for row in rows),
        "unique_native_inputs": sum(row["kind"] != "coff" for row in rows),
        "duplicate_aliases": aliases,
        "inputs": rows,
        "provenance": staged,
        "unpack_report": unpack_report,
    }
    (output / "inputs.json").write_text(json.dumps(inventory, indent=2) + "\n",
                                        encoding="utf-8")
    print(json.dumps({
        "staged_inputs": len(staged),
        "executable_inputs": len(executable_paths),
        "unpacked_validated": unpack_report["validated"],
        "unique_coff_inputs": len(rows),
        "duplicate_aliases": len(aliases),
    }, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
