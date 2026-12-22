#!/usr/bin/env python3
"""Run a deterministic batch of binary analyses with one installed toolchain."""
from __future__ import annotations

import argparse
import hashlib
import json
import subprocess
import sys
import time
from pathlib import Path


def partition_inputs(rows, shard_count):
    if shard_count < 1:
        raise ValueError("shard_count must be positive")
    if not rows:
        raise ValueError("cannot shard an empty input set")
    count = min(shard_count, len(rows))
    shards = [[] for _ in range(count)]
    for index, row in enumerate(rows):
        shards[index % count].append(row)
    flattened = [row["key"] for shard in shards for row in shard]
    expected = [row["key"] for row in rows]
    if sorted(flattened) != sorted(expected) or len(flattened) != len(set(flattened)):
        raise ValueError("sharding lost or duplicated an input")
    return shards


def run_shard(rows, repo_root, input_root, output_root, ghidra, timeout, runner=subprocess.run):
    if not rows:
        raise ValueError("empty shard is not valid work")
    repo_root = Path(repo_root).resolve()
    input_root = Path(input_root).resolve()
    output_root = Path(output_root).resolve()
    output_root.mkdir(parents=True, exist_ok=True)
    results = []
    for row in rows:
        key = row["key"]
        source = (input_root / row["path"]).resolve()
        if input_root not in source.parents or not source.is_file():
            results.append({"key": key, "status": "failed", "reason": "missing or out-of-root input"})
            continue
        expected_sha256 = row.get("sha256")
        if expected_sha256:
            actual_sha256 = hashlib.sha256(source.read_bytes()).hexdigest()
            if actual_sha256 != expected_sha256:
                results.append({"key": key, "status": "failed",
                                "reason": "staged input SHA-256 mismatch",
                                "expected_sha256": expected_sha256,
                                "actual_sha256": actual_sha256})
                continue
        out = output_root / key
        argv = [
            sys.executable, str(repo_root / "tools/agentic_decompile.py"),
            "--version", str(row["version"]),
            "--binary", str(source),
            "--ghidra", str(Path(ghidra).resolve()),
            "--out", str(out),
            "--timeout", str(timeout),
        ]
        started = time.monotonic()
        try:
            completed = runner(argv, cwd=repo_root, capture_output=True, text=True,
                               timeout=(timeout * 5) + 600, check=False)
            rc = completed.returncode
            manifest_path = out / "manifest.json"
            manifest = None
            if manifest_path.is_file():
                manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
            engine_status = {
                name: (manifest or {}).get("engines", {}).get(name, {}).get("status")
                for name in ("ghidra", "rizin", "angr")
            }
            immutable = bool((manifest or {}).get("input_immutable"))
            required = (manifest or {}).get("required_engines", ["ghidra", "rizin", "angr"])
            valid = (rc == 0 and immutable
                     and all(engine_status.get(name) == "ok" for name in required)
                     and all(value in {"ok", "not_applicable"} for value in engine_status.values()))
            results.append({
                "key": key, "status": "ok" if valid else "failed",
                "returncode": rc, "elapsed_seconds": round(time.monotonic() - started, 3),
                "engine_status": engine_status, "input_immutable": immutable,
                "stdout_tail": (completed.stdout or "")[-2000:],
                "stderr_tail": (completed.stderr or "")[-3000:],
            })
        except subprocess.TimeoutExpired as exc:
            results.append({"key": key, "status": "timeout",
                            "elapsed_seconds": round(time.monotonic() - started, 3),
                            "stdout_tail": str(exc.stdout or "")[-2000:],
                            "stderr_tail": str(exc.stderr or "")[-3000:]})
        except Exception as exc:
            results.append({"key": key, "status": "failed", "reason": repr(exc),
                            "elapsed_seconds": round(time.monotonic() - started, 3)})
    summary = {
        "schema": 1, "input_count": len(rows),
        "passed": sum(row["status"] == "ok" for row in results),
        "failed": sum(row["status"] != "ok" for row in results),
        "results": results,
    }
    (output_root / "shard-summary.json").write_text(
        json.dumps(summary, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    print(json.dumps({k: summary[k] for k in ("input_count", "passed", "failed")}, sort_keys=True))
    return 0 if summary["failed"] == 0 and summary["passed"] == summary["input_count"] else 1


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inputs-json", type=Path, required=True)
    parser.add_argument("--repo-root", type=Path, default=Path.cwd())
    parser.add_argument("--input-root", type=Path, required=True)
    parser.add_argument("--output-root", type=Path, required=True)
    parser.add_argument("--ghidra", type=Path, required=True)
    parser.add_argument("--timeout", type=int, default=1800)
    args = parser.parse_args(argv)
    rows = json.loads(args.inputs_json.read_text(encoding="utf-8"))
    return run_shard(rows, args.repo_root, args.input_root, args.output_root,
                     args.ghidra, args.timeout)


if __name__ == "__main__":
    raise SystemExit(main())
