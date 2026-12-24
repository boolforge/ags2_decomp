#!/usr/bin/env python3
"""Run the repository's pre-2.50 decompiler matrix on a local toolchain.

Staging and engine output stay under work/. Each input keeps the existing
hash-bound Ghidra/Rizin/angr runner and records its original repository path.
"""
from __future__ import annotations

import argparse
import concurrent.futures
import json
import os
import subprocess
import sys
from pathlib import Path


def write_json(path: Path, value: object) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value, indent=2, sort_keys=True) + "\n", encoding="utf-8")


def run_shard(number: int, rows: list[dict], args, root: Path) -> dict:
    shard_dir = args.output_root / "shards"
    rows_path = shard_dir / f"shard-{number:02d}.json"
    write_json(rows_path, rows)
    output = args.output_root / "results"
    command = [
        sys.executable, str(root / "tools/run_decompiler_shard.py"),
        "--inputs-json", str(rows_path), "--repo-root", str(root),
        "--input-root", str(args.input_root), "--output-root", str(output),
        "--ghidra", str(args.ghidra), "--timeout", str(args.timeout),
    ]
    environment = os.environ.copy()
    environment["AGS2_RUN_ANGR"] = "true" if args.run_angr else "false"
    environment["AGS2_ENGINE_ATTEMPTS"] = str(args.attempts)
    environment["AGS2_GHIDRA_MAX_CPU"] = str(args.ghidra_cpus)
    if args.angr_timeout is not None:
        environment["AGS2_ANGR_TIMEOUT"] = str(args.angr_timeout)
    try:
        process = subprocess.run(command, cwd=root, env=environment, text=True,
                                 capture_output=True, check=False)
        result = {
            "shard": number, "input_count": len(rows),
            "returncode": process.returncode,
            "stdout": process.stdout[-4000:], "stderr": process.stderr[-4000:],
        }
    except OSError as exc:
        result = {"shard": number, "input_count": len(rows),
                  "returncode": 127, "error": repr(exc)}
    return result


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--input-root", type=Path, default=Path("work/decompiler-inputs"))
    parser.add_argument("--output-root", type=Path, default=Path("work/local-decompiler"))
    parser.add_argument("--ghidra", type=Path, required=True)
    parser.add_argument("--timeout", type=int, default=1800)
    parser.add_argument("--angr-timeout", type=int)
    parser.add_argument("--workers", type=int, default=1)
    parser.add_argument("--ghidra-cpus", type=int, default=1)
    parser.add_argument("--attempts", type=int, default=1)
    parser.add_argument("--run-angr", action="store_true")
    args = parser.parse_args(argv)
    root = args.repo_root.resolve()
    args.input_root = (root / args.input_root).resolve()
    args.output_root = (root / args.output_root).resolve()
    args.ghidra = args.ghidra.resolve()
    if not 1 <= args.workers <= 8 or not 1 <= args.attempts <= 3:
        parser.error("workers must be 1..8 and attempts must be 1..3")
    if not 1 <= args.ghidra_cpus <= 8:
        parser.error("Ghidra CPUs must be 1..8")
    if not 60 <= args.timeout <= 7200:
        parser.error("timeout must be 60..7200 seconds")
    if args.angr_timeout is not None and not 60 <= args.angr_timeout <= 7200:
        parser.error("angr timeout must be 60..7200 seconds")
    if not (args.ghidra / "support/analyzeHeadless").is_file():
        parser.error("--ghidra must name a Ghidra installation")

    args.input_root.mkdir(parents=True, exist_ok=True)
    prepare = subprocess.run([
        sys.executable, str(root / "tools/prepare_decompiler_inputs.py"),
        "--repo-root", str(root), "--output", str(args.input_root),
    ], cwd=root, text=True, capture_output=True, check=False)
    if prepare.returncode:
        sys.stderr.write(prepare.stdout + prepare.stderr)
        return prepare.returncode
    inputs_path = args.input_root / "inputs.json"
    rows = json.loads(inputs_path.read_text(encoding="utf-8"))["inputs"]
    if not rows:
        raise SystemExit("pre-2.50 staging produced no analysis inputs")

    buckets = [[] for _ in range(min(args.workers, len(rows)))]
    for index, row in enumerate(rows):
        buckets[index % len(buckets)].append(row)
    args.output_root.mkdir(parents=True, exist_ok=True)
    shard_results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=len(buckets)) as pool:
        futures = [pool.submit(run_shard, n, bucket, args, root)
                   for n, bucket in enumerate(buckets)]
        for future in concurrent.futures.as_completed(futures):
            shard_results.append(future.result())

    by_key = {row["key"]: row for row in rows}
    statuses = []
    for key, row in by_key.items():
        manifest_path = args.output_root / "results" / key / "manifest.json"
        if not manifest_path.is_file():
            statuses.append({"key": key, "status": "missing-manifest"})
            continue
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        manifest.update({
            "source_path": row["source_path"], "source_sha256": row["source_sha256"],
            "input_key": key, "version": row["version"],
            "version_directory": row.get("version_directory"),
            "build_directory": row.get("build_directory"),
            "analysis_identity": manifest.get("cache_identity"),
        })
        write_json(manifest_path, manifest)
        statuses.append({
            "key": key, "source_path": row["source_path"],
            "engines": {name: info.get("status") for name, info in manifest.get("engines", {}).items()},
            "input_immutable": manifest.get("input_immutable") is True,
        })

    summary = {
        "schema": 1, "scope": "all staged pre-2.50 AGS inputs",
        "input_count": len(rows), "unique_input_count": len(rows),
        "source_file_count": len(json.loads(inputs_path.read_text(encoding="utf-8"))["source_files"]),
        "shards": sorted(shard_results, key=lambda item: item["shard"]),
        "results": statuses,
        "ok_inputs": sum(item.get("input_immutable") is True and
                          item.get("engines", {}).get("ghidra") == "ok" and
                          item.get("engines", {}).get("rizin") == "ok" for item in statuses),
    }
    write_json(args.output_root / "local-summary.json", summary)
    print(json.dumps({key: summary[key] for key in
                      ("input_count", "source_file_count", "ok_inputs")}, sort_keys=True))
    return 0 if all(shard["returncode"] == 0 for shard in shard_results) else 1


if __name__ == "__main__":
    raise SystemExit(main())
