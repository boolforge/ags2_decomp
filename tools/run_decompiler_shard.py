#!/usr/bin/env python3
"""Run a deterministic batch of binary analyses with one installed toolchain."""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import shutil
import signal
import subprocess
import sys
import time
from pathlib import Path


def partition_inputs(rows, shard_count):
    if not isinstance(rows, list) or not rows:
        raise ValueError("decompiler input set is empty or malformed")
    if isinstance(shard_count, bool) or not isinstance(shard_count, int) or shard_count < 1:
        raise ValueError("shard_count must be a positive integer")
    allowed_kinds = {
        "coff", "pe", "ne", "le", "lx", "mz", "dos-mz",
        "dos-com", "elf", "mach-o",
    }
    keys = set()
    for row in rows:
        if not isinstance(row, dict):
            raise ValueError("decompiler input is not an object")
        required = ("key", "version", "path", "sha256", "size")
        if any(field not in row or row[field] in (None, "") for field in required):
            raise ValueError("decompiler input lacks required identity fields")
        # prepare_decompiler_inputs.py emits the detected format as `format`;
        # older manifests and external callers may use `kind`. Accept either
        # spelling while validating the same closed set of executable formats.
        kind = row.get("kind") or row.get("format")
        if kind in (None, ""):
            raise ValueError("decompiler input lacks required identity fields: kind/format")
        key = row["key"]
        if (not isinstance(key, str) or not key or key in {".", ".."}
                or not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9._-]*", key) or key in keys):
            raise ValueError("duplicate or unsafe decompiler matrix key: " + str(key))
        keys.add(key)
        if not isinstance(row["version"], str) or not row["version"]:
            raise ValueError("invalid decompiler input version: " + key)
        relative = Path(row["path"])
        if relative.is_absolute() or ".." in relative.parts:
            raise ValueError("decompiler input path escapes staging root: " + str(row["path"]))
        digest = row["sha256"]
        if not isinstance(digest, str) or not re.fullmatch(r"[0-9a-f]{64}", digest):
            raise ValueError("invalid SHA-256 for decompiler input: " + key)
        size = row["size"]
        if isinstance(size, bool) or not isinstance(size, int) or size <= 0:
            raise ValueError("invalid size for decompiler input: " + key)
        if kind not in allowed_kinds:
            raise ValueError("unsupported decompiler input kind/format: " + str(kind))
    # Longest-processing-time-first (LPT) scheduling using binary size as a
    # deterministic cost proxy. Round-robin partitioning can put the largest
    # executables in the same shard and leave other runners idle for hours.
    # Assign each input to the currently lightest shard; ties use shard index.
    bucket_count = min(shard_count, len(rows))
    buckets = [[] for _ in range(bucket_count)]
    loads = [0] * bucket_count
    ordered = sorted(rows, key=lambda row: (-row["size"], row["key"]))
    for row in ordered:
        index = min(range(bucket_count), key=lambda i: (loads[i], i))
        buckets[index].append(row)
        loads[index] += row["size"]
    return buckets


def _terminate_process_group(process, grace_seconds):
    """Terminate the child session, escalating when descendants keep pipes open."""
    if os.name == "posix":
        try:
            os.killpg(process.pid, signal.SIGTERM)
        except ProcessLookupError:
            pass
    else:
        process.terminate()
    try:
        return process.communicate(timeout=grace_seconds)
    except subprocess.TimeoutExpired:
        if os.name == "posix":
            try:
                os.killpg(process.pid, signal.SIGKILL)
            except ProcessLookupError:
                pass
        else:
            process.kill()
        return process.communicate()


def run_process_group(argv, *, cwd, timeout, env, terminate_grace=5.0):
    """Run one analysis in its own session so timeout cleanup kills every descendant."""
    kwargs = {
        "cwd": cwd,
        "stdout": subprocess.PIPE,
        "stderr": subprocess.PIPE,
        "text": True,
        "errors": "replace",
        "env": env,
    }
    if os.name == "posix":
        kwargs["start_new_session"] = True
    process = subprocess.Popen(argv, **kwargs)
    monitor = None
    if os.environ.get("AGS2_PROFILE", "").strip().lower() in {"1", "true", "yes", "on"}:
        try:
            try:
                from tools.process_telemetry import ProcessTreeMonitor
            except ModuleNotFoundError:
                from process_telemetry import ProcessTreeMonitor
        except ImportError:
            ProcessTreeMonitor = None
        if ProcessTreeMonitor is not None:
            try:
                monitor = ProcessTreeMonitor(process.pid).start()
            except Exception:
                monitor = None
    try:
        stdout, stderr = process.communicate(timeout=timeout)
    except subprocess.TimeoutExpired as exc:
        stdout, stderr = _terminate_process_group(process, terminate_grace)
        timeout_error = subprocess.TimeoutExpired(argv, timeout, output=stdout, stderr=stderr)
        if monitor is not None:
            try:
                timeout_error.telemetry = monitor.stop()
            except Exception:
                pass
        raise timeout_error from exc
    completed = subprocess.CompletedProcess(argv, process.returncode, stdout, stderr)
    if monitor is not None:
        try:
            completed.telemetry = monitor.stop()
        except Exception:
            pass
    return completed


def file_sha256(path, chunk_size=1 << 20):
    digest = hashlib.sha256()
    with Path(path).open("rb") as stream:
        for chunk in iter(lambda: stream.read(chunk_size), b""):
            digest.update(chunk)
    return digest.hexdigest()


_CACHE_RECEIPT = "cache-receipt.json"


def append_progress(path, row, phase, **fields):
    """Durably record shard progress so a manual resume can identify its boundary."""
    record = {
        "schema": 1,
        "time_unix": time.time(),
        "phase": phase,
        "key": row.get("key"),
        "version": row.get("version"),
        "source_path": row.get("source_path"),
        **fields,
    }
    with Path(path).open("a", encoding="utf-8") as stream:
        stream.write(json.dumps(record, sort_keys=True) + "\n")
        stream.flush()
        os.fsync(stream.fileno())


def analysis_cache_identity(repo_root, row, timeout):
    """Identity of every input that can change the deterministic engine output."""
    names = (
        "tools/agentic_decompile.py",
        "tools/run_decompiler_shard.py",
        "tools/corpus_inventory.py",
        "tools/binary_formats.py",
        "tools/angr_coff_compat.py",
        "tools/angr_runner.py",
        "tools/ghidra_scripts/AGSExport.java",
        "tools/ghidra_scripts/LimitConstantPropagation.java",
    )
    scripts = {}
    for name in names:
        path = Path(repo_root) / name
        if not path.is_file():
            raise ValueError("cache identity source is missing: " + name)
        scripts[name] = file_sha256(path)
    payload = {
        "schema": 1,
        "input": {"key": row["key"], "version": row["version"],
                  "sha256": row["sha256"], "size": row["size"],
                  "kind": row.get("kind") or row.get("format")},
        "toolchain": os.environ.get(
            "AGS2_TOOLCHAIN_ID",
            "ghidra-12.2-rizin-0.9.1-angr-9.2.147-bitstring-4.2.3-py312"),
        "timeout_seconds": timeout,
        "optional_angr": os.environ.get("AGS2_RUN_ANGR", "").strip().lower() in {"1", "true", "yes"},
        "scripts": scripts,
    }
    encoded = json.dumps(payload, sort_keys=True, separators=(",", ":")).encode()
    return hashlib.sha256(encoded).hexdigest()


def _verify_cached_output(out, row, identity):
    """Accept only a complete, content-verified output for this exact identity."""
    receipt_path = out / _CACHE_RECEIPT
    manifest_path = out / "manifest.json"
    if not receipt_path.is_file() or not manifest_path.is_file():
        return False
    try:
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        receipt = json.loads(receipt_path.read_text(encoding="utf-8"))
        if receipt.get("schema") != 1 or receipt.get("identity") != identity:
            return False
        if manifest.get("cache_identity") != identity:
            return False
        if manifest.get("input_sha256") != row.get("sha256"):
            return False
        if manifest.get("input_size") != row.get("size") or not manifest.get("input_immutable"):
            return False
        required = manifest.get("required_engines", ["ghidra", "rizin", "angr"])
        optional = set(manifest.get("optional_engines", []))
        core = [name for name in required if name not in optional]
        engines = manifest.get("engines", {})
        if not core or any(engines.get(name, {}).get("status") != "ok" for name in core):
            return False
        # Optional engines are not allowed to fail the core gate, but an
        # incomplete optional run must never become a reusable "complete" cache.
        if any(engines.get(name, {}).get("status") != "ok" for name in optional):
            return False
        files = receipt.get("files")
        if not isinstance(files, dict) or not files:
            return False
        actual = set()
        for relative, expected in files.items():
            rel = Path(relative)
            if rel.is_absolute() or ".." in rel.parts or relative == _CACHE_RECEIPT:
                return False
            path = out / rel
            if path.is_symlink() or not path.is_file():
                return False
            actual.add(relative)
            if file_sha256(path) != expected:
                return False
        present = {
            path.relative_to(out).as_posix()
            for path in out.rglob("*")
            if path.is_file() and not path.is_symlink() and path.name != _CACHE_RECEIPT
        }
        return actual == present
    except (OSError, ValueError, TypeError, json.JSONDecodeError):
        return False


def _write_cache_receipt(out, identity):
    files = {}
    for path in sorted(out.rglob("*")):
        if path.is_symlink():
            raise ValueError("symlink in decompiler output cannot be cached")
        if path.is_file() and path.name != _CACHE_RECEIPT:
            files[path.relative_to(out).as_posix()] = file_sha256(path)
    if not files:
        raise ValueError("refusing to cache empty decompiler output")
    receipt = {"schema": 1, "identity": identity, "files": files}
    (out / _CACHE_RECEIPT).write_text(
        json.dumps(receipt, indent=2, sort_keys=True) + "\n", encoding="utf-8")

def _reset_output_preserving_checkpoints(out, output_root, key):
    """Discard stale exports while retaining durable per-engine progress."""
    preserved_root = output_root / ("." + key + ".checkpoints")
    if preserved_root.is_symlink():
        preserved_root.unlink()
    elif preserved_root.exists():
        shutil.rmtree(preserved_root)
    if out.is_symlink():
        out.unlink()
    elif out.exists():
        for engine in ("angr", "ghidra"):
            engine_dir = out / engine
            if not engine_dir.is_dir() or engine_dir.is_symlink():
                continue
            checkpoint = engine_dir / "checkpoint"
            if checkpoint.is_dir() and not checkpoint.is_symlink():
                destination = preserved_root / engine / "checkpoint"
                destination.parent.mkdir(parents=True, exist_ok=True)
                shutil.move(str(checkpoint), str(destination))
        shutil.rmtree(out)
    for engine in ("angr", "ghidra"):
        checkpoint = preserved_root / engine / "checkpoint"
        if checkpoint.is_dir() and not checkpoint.is_symlink():
            destination = out / engine / "checkpoint"
            destination.parent.mkdir(parents=True, exist_ok=True)
            shutil.move(str(checkpoint), str(destination))
    if preserved_root.exists():
        shutil.rmtree(preserved_root)


def run_shard(rows, repo_root, input_root, output_root, ghidra, timeout, runner=None):
    if not rows:
        raise ValueError("empty shard is not valid work")
    repo_root = Path(repo_root).resolve()
    input_root = Path(input_root).resolve()
    output_root = Path(output_root).resolve()
    output_root.mkdir(parents=True, exist_ok=True)
    progress_path = output_root / "shard-progress.jsonl"
    profile_enabled = os.environ.get("AGS2_PROFILE", "").strip().lower() in {"1", "true", "yes", "on"}
    results = []
    for row in rows:
        key = row["key"]
        append_progress(progress_path, row, "started")
        source = (input_root / row["path"]).resolve()
        if input_root not in source.parents or not source.is_file():
            results.append({"key": key, "status": "failed", "reason": "missing or out-of-root input"})
            append_progress(progress_path, row, "finished", status="failed", reason="missing or out-of-root input")
            continue
        expected_size = row.get("size")
        if expected_size is not None and source.stat().st_size != expected_size:
            results.append({"key": key, "status": "failed",
                            "reason": "staged input size mismatch",
                            "expected_size": expected_size,
                            "actual_size": source.stat().st_size})
            append_progress(progress_path, row, "finished", status="failed", reason="staged input size mismatch")
            continue
        expected_sha256 = row.get("sha256")
        if expected_sha256:
            actual_sha256 = file_sha256(source)
            if actual_sha256 != expected_sha256:
                results.append({"key": key, "status": "failed",
                                "reason": "staged input SHA-256 mismatch",
                                "expected_sha256": expected_sha256,
                                "actual_sha256": actual_sha256})
                append_progress(progress_path, row, "finished", status="failed", reason="staged input SHA-256 mismatch")
                continue
        out = output_root / key
        identity = None
        cache_eligible = (isinstance(row.get("sha256"), str)
                          and isinstance(row.get("size"), int)
                          and not isinstance(row.get("size"), bool))
        if cache_eligible:
            identity = analysis_cache_identity(repo_root, row, timeout)
            if not profile_enabled and _verify_cached_output(out, row, identity):
                results.append({
                    "key": key, "status": "ok", "cached": True,
                    "cache_identity": identity, "input_immutable": True,
                })
                append_progress(progress_path, row, "finished", status="ok", cached=True,
                                cache_identity=identity, input_immutable=True)
                continue
        started = time.monotonic()
        # A failed/crashed analysis must be resumed deliberately; do not
        # automatically rerun a heavy decompiler process on this device.
        max_attempts = int(os.environ.get("AGS2_ENGINE_ATTEMPTS", "1"))
        if not 1 <= max_attempts <= 3:
            raise ValueError("AGS2_ENGINE_ATTEMPTS must be between 1 and 3")
        angr_timeout = int(os.environ.get("AGS2_ANGR_TIMEOUT", str(timeout)))
        outer_timeout = (timeout * 5) + 600 + max(0, angr_timeout - timeout)
        # The analyze job has a 100-minute cap. Keep at least ten minutes for
        # runner startup, artifact finalization and process-group cleanup.
        if outer_timeout > 5400:
            raise ValueError(
                f"calculated outer analysis timeout {outer_timeout}s exceeds the "
                "5400s engine budget allowed by the 100-minute job cap"
            )
        child_env = os.environ.copy()
        if identity is not None:
            child_env["AGS2_ANALYSIS_IDENTITY"] = identity
        # Build the child command for this exact staged binary.
        argv = [
            sys.executable,
            str(repo_root / "tools" / "agentic_decompile.py"),
            "--binary", str(source),
            "--version", str(row["version"]),
            "--out", str(out),
            "--ghidra", str(Path(ghidra).resolve()),
            "--timeout", str(timeout),
        ]
        attempt_reports = []
        completed = None
        manifest = None
        engine_status = {name: None for name in ("ghidra", "rizin", "angr")}
        immutable = False
        valid = False
        cache_complete = False
        last_error = ""
        for attempt in range(1, max_attempts + 1):
            _reset_output_preserving_checkpoints(out, output_root, key)
            try:
                if runner is None:
                    completed = run_process_group(
                        argv, cwd=repo_root, timeout=outer_timeout, env=child_env,
                    )
                else:
                    completed = runner(
                        argv, cwd=repo_root, capture_output=True, text=True,
                        timeout=outer_timeout, check=False, env=child_env,
                    )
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
                optional = set((manifest or {}).get("optional_engines", []))
                core_required = [name for name in required if name not in optional]
                core_statuses = [engine_status.get(name) for name in core_required]
                valid = (rc in {0, 2} and immutable and bool(core_required)
                         and all(status in {"ok", "partial"} for status in core_statuses)
                         and all(value in {"ok", "not_applicable", "partial", "timeout",
                                           "failed", "unavailable", "deferred", "unsupported_or_failed"}
                                 for name, value in engine_status.items()
                                 if name in optional or (name not in required and value is not None)))
                optional_complete = all(engine_status.get(name) == "ok" for name in optional)
                cache_complete = (valid and optional_complete
                                  and all(status == "ok" for status in core_statuses))
                attempt_report = {
                    "attempt": attempt, "returncode": rc,
                    "valid_core": valid, "fully_complete": cache_complete,
                    "optional_complete": optional_complete,
                    "engine_status": engine_status,
                }
                process_telemetry = getattr(completed, "telemetry", None)
                if process_telemetry is not None:
                    attempt_report["process_telemetry"] = process_telemetry
                attempt_reports.append(attempt_report)
                last_error = (completed.stderr or "")[-3000:]
                if valid and optional_complete:
                    break
                if attempt < max_attempts:
                    continue
                break
            except subprocess.TimeoutExpired as exc:
                last_error = str(exc.stderr or exc.stdout or "outer analysis timeout")[-3000:]
                timeout_report = {"attempt": attempt, "status": "timeout"}
                process_telemetry = getattr(exc, "telemetry", None)
                if process_telemetry is not None:
                    timeout_report["process_telemetry"] = process_telemetry
                attempt_reports.append(timeout_report)
                completed = None
                manifest = None
                valid = False
                cache_complete = False
                if attempt < max_attempts:
                    continue
                break
            except Exception as exc:
                last_error = repr(exc)
                attempt_reports.append({"attempt": attempt, "status": "failed", "reason": last_error})
                completed = None
                manifest = None
                valid = False
                cache_complete = False
                if attempt < max_attempts:
                    continue
                break
        manifest_path = out / "manifest.json"
        if identity is not None and manifest is not None:
            manifest["analysis_identity"] = identity
            manifest["input_key"] = key
            manifest["source_path"] = row.get("source_path")
            manifest["source_sha256"] = row.get("source_sha256")
            manifest["analysis_lane"] = row.get("analysis_lane")
            if cache_complete and not profile_enabled:
                manifest["cache_identity"] = identity
            manifest_path.write_text(
                json.dumps(manifest, indent=2, sort_keys=True) + "\n",
                encoding="utf-8")
            if cache_complete and not profile_enabled:
                _write_cache_receipt(out, identity)
        if completed is None:
            results.append({
                "key": key, "status": "timeout" if attempt_reports and attempt_reports[-1].get("status") == "timeout" else "failed",
                "cached": False, "profiled": profile_enabled, "attempts": attempt_reports,
                "elapsed_seconds": round(time.monotonic() - started, 3),
                "reason": last_error,
            })
        else:
            results.append({
                "key": key,
                "status": "ok" if cache_complete else "partial" if valid else "failed",
                "cached": False, "cache_complete": cache_complete, "profiled": profile_enabled,
                "attempts": attempt_reports,
                "returncode": completed.returncode,
                "elapsed_seconds": round(time.monotonic() - started, 3),
                "engine_status": engine_status, "input_immutable": immutable,
                "stdout_tail": (completed.stdout or "")[-2000:],
                "stderr_tail": (completed.stderr or "")[-3000:],
                **({"process_telemetry": completed.telemetry}
                   if getattr(completed, "telemetry", None) is not None else {}),
            })
        append_progress(progress_path, row, "finished", status=results[-1]["status"],
                        cached=False, cache_complete=cache_complete,
                        engine_status=engine_status, input_immutable=immutable)
    # Keep restored cache archives bounded to this shard's current inputs.
    # Per-input receipts are verified above; unrelated historical directories
    # are not allowed to leak into artifacts or grow the next saved cache.
    expected_keys = {row["key"] for row in rows}
    for child in output_root.iterdir():
        if child.name not in expected_keys and child.is_dir() and not child.is_symlink():
            shutil.rmtree(child)
        elif child.name not in expected_keys and child.is_symlink():
            child.unlink()
    summary = {
        "schema": 1, "input_count": len(rows),
        "passed": sum(row["status"] in {"ok", "partial"} for row in results),
        "complete": sum(row["status"] == "ok" for row in results),
        "partial": sum(row["status"] == "partial" for row in results),
        "failed": sum(row["status"] not in {"ok", "partial"} for row in results),
        "results": results,
    }
    (output_root / "shard-summary.json").write_text(
        json.dumps(summary, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    print(json.dumps({k: summary[k] for k in ("input_count", "passed", "complete", "partial", "failed")}, sort_keys=True))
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
