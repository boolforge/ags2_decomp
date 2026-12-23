#!/usr/bin/env python3
"""Run a pinned RetDec executable on one immutable binary and record evidence."""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import signal
import subprocess
import time
from pathlib import Path


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1 << 20), b""):
            digest.update(chunk)
    return digest.hexdigest()


def run_retdec(binary: Path, output_dir: Path, executable: str,
               timeout: int = 3600, version: str = "v5.0") -> dict:
    binary = binary.resolve(strict=True)
    if not binary.is_file() or timeout < 1:
        raise ValueError("binary must be a file and timeout must be positive")
    input_before = sha256_file(binary)
    output_dir.mkdir(parents=True, exist_ok=True)
    output = output_dir / (binary.name + ".c")
    log = output_dir / "retdec.log"
    metadata_path = output_dir / "retdec.manifest.json"
    output.unlink(missing_ok=True)
    argv = [str(Path(executable).resolve()), "-s", "--output", str(output), str(binary)]
    started = time.monotonic()
    process = subprocess.Popen(
        argv, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
        text=True, start_new_session=True,
    )
    timed_out = False
    try:
        stdout, _ = process.communicate(timeout=timeout)
    except subprocess.TimeoutExpired:
        timed_out = True
        try:
            os.killpg(process.pid, signal.SIGKILL)
        except ProcessLookupError:
            pass
        stdout, _ = process.communicate()
    elapsed = time.monotonic() - started
    input_after = sha256_file(binary)
    input_immutable = input_before == input_after
    log.write_text(stdout or "", encoding="utf-8", errors="replace")
    output_text = output.read_text(encoding="utf-8", errors="replace") if output.is_file() else ""
    valid_output = (
        len(output_text.strip()) >= 16
        and re.search(
            r"\b(?:void|int|char|unsigned|long|float|double|struct|typedef|static|extern)\b",
            output_text,
        ) is not None
    )
    if process.returncode == 0 and not timed_out and valid_output and input_immutable:
        status = "complete"
    elif valid_output and input_immutable:
        status = "partial"
    else:
        status = "failed"
    metadata = {
        "schema": 2, "engine": "retdec", "engine_version": version,
        "binary": str(binary), "input_sha256": input_before,
        "input_sha256_before": input_before, "input_sha256_after": input_after,
        "input_immutable": input_immutable,
        "argv": argv, "exit_code": process.returncode,
        "timed_out": timed_out, "elapsed_seconds": round(elapsed, 3),
        "output": output.name if valid_output else None,
        "output_bytes": output.stat().st_size if output.is_file() else 0,
        "output_validated_as_c": valid_output,
        "output_sha256": sha256_file(output) if valid_output else None,
        "log": log.name, "status": status,
    }
    metadata_path.write_text(
        json.dumps(metadata, indent=2, sort_keys=True) + "\n", encoding="utf-8"
    )
    return metadata


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--binary", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--retdec", default=os.environ.get("RETDEC_DECOMPILER", "retdec-decompiler"))
    parser.add_argument("--timeout", type=int, default=3600)
    parser.add_argument("--version", default="v5.0")
    args = parser.parse_args(argv)
    result = run_retdec(args.binary, args.output_dir, args.retdec, args.timeout, args.version)
    print(json.dumps(result, sort_keys=True))
    return 0 if result["status"] == "complete" else 1


if __name__ == "__main__":
    raise SystemExit(main())
