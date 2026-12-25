#!/usr/bin/env python3
"""Run the pinned Zword sweep over native inputs and verified analysis wrappers.

Zword is additive evidence. A COFF i386 wrapper is a separate, hash-bound,
analysis-only PE32 derivative; the original COFF remains unchanged. Unsupported
or ambiguous inputs are recorded, and a partial sweep never passes the gate.
"""
from __future__ import annotations
import argparse, base64, hashlib, json, os, subprocess, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

try:
    from .zword_ghidra_seeds import build_seed_index, matching_seed, write_seed_file
except ImportError:  # Direct execution as tools/run_zword_sweep.py
    from zword_ghidra_seeds import build_seed_index, matching_seed, write_seed_file

# Zword 0.2.4 accepts linked 32-bit i386 PE/ELF images, linked x86-64/AArch64
# images, and relocatable COFF only for x86-64/AArch64. COFF i386 is detected
# by Zword but has no supported relocation layout; never transcode it blindly.
SUPPORTED_FORMATS = {"pe", "elf", "ne", "mach-o", "coff"}
SUPPORTED_MACHINES = {
    "pe": {0x014C, 0x8664, 0xAA64},
    "elf": {3, 62, 183},  # EM_386, EM_X86_64, EM_AARCH64
    "coff": {0x8664, 0xAA64},
}


def zword_eligibility(row):
    adapter = row.get("zword_adapter")
    if adapter is not None:
        if adapter.get("status") == "unsupported":
            return False, adapter.get("reason", "COFF i386 could not be represented safely")
        if not (
            adapter.get("kind") == "analysis-only-pe32-wrapper"
            and adapter.get("analysis_only") is True
            and adapter.get("format") == "pe"
            and adapter.get("machine") == 0x014C
            and adapter.get("path")
            and adapter.get("sha256")
        ):
            return False, "invalid or incomplete COFF i386 Zword adapter manifest"
        return True, None

    fmt = row.get("format")
    machine = row.get("machine")
    if fmt not in SUPPORTED_FORMATS:
        return False, f"unsupported file format: {fmt}"
    if fmt in SUPPORTED_MACHINES and machine not in SUPPORTED_MACHINES[fmt]:
        arch = row.get("architecture", "unknown")
        return False, (
            f"Zword 0.2.4 has no verified {fmt} analysis path for "
            f"architecture {arch} (machine={machine!r})"
        )
    return True, None


def sha(path):
    h = hashlib.sha256()
    with Path(path).open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def group_inputs_by_analysis_hash(rows):
    """Serialize inputs that share a mutable Zword store; parallelize other hashes."""
    groups = {}
    for row in rows:
        adapter = row.get("zword_adapter") or {}
        digest = adapter.get("sha256") if adapter.get("path") else row.get("sha256")
        groups.setdefault(digest or row["key"], []).append(row)
    return list(groups.values())


def dump(path, value):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value, indent=2, sort_keys=True) + "\n", encoding="utf-8")


def execute_groups(groups, max_workers, run_group):
    """Run independent analysis hashes concurrently; keep each shared store serial."""
    grouped_results = {}
    with ThreadPoolExecutor(max_workers=max_workers) as pool:
        futures = [pool.submit(run_group, group) for group in groups]
        for future in futures:
            for item in future.result():
                key = item.get("key")
                if not isinstance(key, str) or not key:
                    raise ValueError("Zword group returned a result without an input key")
                if key in grouped_results:
                    raise ValueError(f"Zword group returned duplicate result for {key}")
                grouped_results[key] = item
    return grouped_results


def summarize_results(results, inputs, version):
    """Separate completed/exported analysis from complete function decompilation."""
    supported = {row["key"] for row in inputs if zword_eligibility(row)[0]}
    by_key = {item["key"]: item for item in results}
    if len(by_key) != len(results):
        raise ValueError("duplicate Zword input result keys")
    missing = sorted(supported - set(by_key))
    if missing:
        raise ValueError("missing Zword results for: " + ", ".join(missing[:8]))
    selected = [by_key[key] for key in sorted(supported)]
    ok = sum(item["status"] == "ok" for item in selected)
    partial = sum(item["status"] == "partial" for item in selected)
    failed = sum(item["status"] == "failed" for item in selected)
    timeout = sum(item["status"] == "timeout" for item in selected)
    exported = sum(item.get("exported", 0) for item in selected)
    execution_complete = bool(supported) and all(
        item["status"] in {"ok", "partial"} and item.get("exported", 0) > 0
        for item in selected
    )
    function_complete = bool(supported) and ok == len(supported)
    return {
        "schema": 2, "zword_version": version, "input_count": len(results),
        "supported_count": len(supported), "ok": ok, "partial": partial,
        "failed": failed, "timeout": timeout,
        "not_applicable": sum(item["status"] == "not_applicable" for item in results),
        "unsupported_architecture": sum(
            item["status"] == "not_applicable" and "architecture" in (item.get("reason") or "")
            for item in results
        ),
        "exported_function_candidates": exported,
        "execution_complete": execution_complete,
        "function_decompilation_complete": function_complete,
        # Backward-compatible strict field: complete means every function row
        # was complete, not merely that the sweep ran and exported partial rows.
        "complete": function_complete,
        "results": results,
    }


def run_one(row, input_root, output_root, store_root, zword, workers, timeout, seed_index):
    key = row["key"]
    out = output_root / key
    engine = out / "zword"
    engine.mkdir(parents=True, exist_ok=True)
    adapter = row.get("zword_adapter")
    analysis_path = adapter["path"] if adapter and adapter.get("path") else row["path"]
    analysis_hash = adapter["sha256"] if adapter and adapter.get("sha256") else row["sha256"]
    staged = input_root / analysis_path
    source_hash = row.get("source_sha256") or row["sha256"]
    eligible, eligibility_reason = zword_eligibility(row)
    result = {"status": "not_applicable", "reason": eligibility_reason}
    seed_info = {"status": "not_applicable"}
    started = time.monotonic()
    before = sha(staged)
    if before != analysis_hash:
        raise ValueError(f"{key}: Zword analysis input SHA-256 mismatch")
    if eligible:
        export = engine / "sweep.tsv"
        export.unlink(missing_ok=True)
        store = store_root / analysis_hash
        seed_info = {"status": "not_available"}
        seed = matching_seed(row, seed_index)
        if seed:
            seed_path = engine / "ghidra-function-seeds.json"
            seed_digest = write_seed_file(seed, seed_path)
            receipt = store_root / f"{analysis_hash}.ghidra-seeds.json"
            receipt_value = {
                "schema": 2, "input_sha256": analysis_hash,
                "seed_sha256": seed_digest,
                "source_manifest": seed["identity"]["manifest"],
                "source_manifests": seed["identity"].get("source_manifests", [seed["identity"]["manifest"]]),
                "address_map": seed["identity"].get("address_map"),
                "rizin_sections": seed["identity"].get("rizin_sections", []),
                "ghidra_function_count": seed["identity"].get("ghidra_function_count", 0),
                "rizin_function_count": seed["identity"].get("rizin_function_count", 0),
                "rizin_only_function_count": seed["identity"].get("rizin_only_function_count", 0),
                "function_count": len(seed["starts"]),
            }
            cached = False
            try:
                cached = json.loads(receipt.read_text(encoding="utf-8")) == receipt_value
            except (OSError, ValueError):
                pass
            if cached:
                seed_info = {**receipt_value, "status": "cached"}
            else:
                seed_command = [
                    zword, "define-function", str(staged), "--from", str(seed_path),
                    "--store", str(store),
                ]
                seed_proc = subprocess.run(
                    seed_command, capture_output=True, text=True, errors="replace",
                    timeout=min(timeout, 300), check=False,
                    env={**os.environ, "NO_COLOR": "1", "TERM": "dumb"},
                )
                (engine / "seed-stdout.json").write_text(seed_proc.stdout, encoding="utf-8")
                (engine / "seed-stderr.log").write_text(seed_proc.stderr, encoding="utf-8")
                seed_info = {
                    **receipt_value,
                    "status": "applied" if seed_proc.returncode == 0 else "failed",
                    "returncode": seed_proc.returncode,
                    "command": seed_command,
                }
                if seed_proc.returncode == 0:
                    dump(receipt, receipt_value)
        else:
            seed_info = {"status": "no_exact_binary_match"}
        command = [
            zword, "sweep-export", str(staged), "--output", str(export),
            "--store", str(store), "--workers", str(workers),
        ]
        try:
            proc = subprocess.run(
                command, capture_output=True, text=True, errors="replace",
                timeout=timeout, check=False,
                env={**os.environ, "NO_COLOR": "1", "TERM": "dumb"},
            )
            (engine / "stdout.json").write_text(proc.stdout, encoding="utf-8")
            (engine / "stderr.log").write_text(proc.stderr, encoding="utf-8")
            summary = json.loads(proc.stdout) if proc.stdout.strip() else {}
            exported = summary.get("exported")
            rows = []
            if export.is_file():
                for number, line in enumerate(export.read_text(encoding="utf-8").splitlines(), 1):
                    fields = line.split("\t", 3)
                    if len(fields) != 4:
                        raise ValueError(f"{key}: malformed Zword TSV row {number}")
                    address, status, encoded, metadata = fields
                    pseudocode = (
                        base64.b64decode(encoded, validate=True).decode("utf-8")
                        if encoded else ""
                    )
                    meta = json.loads(metadata)
                    rows.append({
                        "address": address, "status": status,
                        "pseudocode": pseudocode, "metadata": meta,
                    })
            with (engine / "functions.jsonl").open("w", encoding="utf-8") as f:
                for item in rows:
                    f.write(json.dumps(item, sort_keys=True) + "\n")
            with (engine / "pseudocode.c").open("w", encoding="utf-8") as f:
                for item in rows:
                    if item["pseudocode"]:
                        f.write(f"/* {item['address']} [{item['status']}] */\n")
                        f.write(item["pseudocode"] + "\n\n")
            after = sha(staged)
            if after != before:
                raise ValueError(f"{key}: Zword modified staged input")
            if proc.returncode == 0 and isinstance(exported, int) and exported == len(rows) and rows:
                status = (
                    "ok"
                    if all(item["status"] == "complete" and item["pseudocode"] for item in rows)
                    else "partial"
                )
            elif rows:
                status = "partial"
            else:
                status = "failed"
            result = {
                "status": status, "returncode": proc.returncode,
                "exported": len(rows), "summary": summary,
                "command": command, "input_immutable": True,
            }
        except subprocess.TimeoutExpired as exc:
            result = {
                "status": "timeout", "reason": str(exc),
                "input_immutable": sha(staged) == before,
            }
    elapsed = round(time.monotonic() - started, 3)
    result["elapsed_seconds"] = elapsed
    manifest = {
        "schema": 1, "version": row["version"], "input_key": key,
        "source_path": row["source_path"], "source_sha256": source_hash,
        "input_sha256": analysis_hash, "input_sha256_after": analysis_hash,
        "source_analysis_sha256": row["sha256"],
        "analysis_input_path": analysis_path,
        "analysis_wrapper": adapter,
        "function_seeds": seed_info,
        "verified_function_seeds": seed_info,
        "ghidra_function_seeds": seed_info,  # backward-compatible alias; includes verified Rizin-only starts
        "input_immutable": result.get("input_immutable", True),
        "input_size": staged.stat().st_size,
        "analysis_identity": hashlib.sha256(
            json.dumps({
                "engine": "zword", "version": "0.2.4",
                "source": source_hash, "input": analysis_hash,
                "adapter_schema": adapter.get("schema") if adapter else None,
                "function_seed_sha256": seed_info.get("seed_sha256"),
                "options": {"workers": workers},
            }, sort_keys=True).encode()
        ).hexdigest(),
        "engines": {"zword": result},
    }
    dump(out / "manifest.json", manifest)
    return {
        "key": key, "format": row["format"], "architecture": row.get("architecture"),
        "machine": row.get("machine"), "zword_input_path": analysis_path,
        "zword_input_sha256": analysis_hash,
        "adapter": adapter.get("kind") if adapter else None,
        "function_seed_status": seed_info.get("status"),
        "function_seed_functions": seed_info.get("function_count", 0),
        "ghidra_seed_status": seed_info.get("status"),
        "verified_seed_functions": seed_info.get("function_count", 0),
        "ghidra_seed_functions": seed_info.get("ghidra_function_count", 0),
        "rizin_seed_functions": seed_info.get("rizin_function_count", 0),
        "rizin_only_seed_functions": seed_info.get("rizin_only_function_count", 0),
        "status": result["status"],
        "reason": result.get("reason"),
        "elapsed_seconds": elapsed, "exported": result.get("exported", 0),
    }


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--inputs", type=Path, required=True)
    p.add_argument("--input-root", type=Path, required=True)
    p.add_argument("--output-root", type=Path, required=True)
    p.add_argument("--store-root", type=Path, required=True)
    p.add_argument("--zword", default="zword")
    p.add_argument("--workers", type=int, default=2, help="Zword workers per binary")
    p.add_argument("--parallel-inputs", type=int, default=1, help="independent binary groups to process concurrently")
    p.add_argument("--timeout", type=int, default=1800)
    a = p.parse_args()
    if not 1 <= a.workers <= 64:
        p.error("--workers must be between 1 and 64")
    if not 1 <= a.parallel_inputs <= 8:
        p.error("--parallel-inputs must be between 1 and 8")
    if a.timeout < 1:
        p.error("--timeout must be positive")
    version = subprocess.run(
        [a.zword, "--version"], capture_output=True, text=True, check=True
    ).stdout.strip()
    if "0.2.4" not in version:
        raise SystemExit(f"expected pinned Zword 0.2.4, got: {version}")
    data = json.loads(a.inputs.read_text(encoding="utf-8"))
    seed_index = build_seed_index(Path(__file__).resolve().parents[1])
    # Identical analysis hashes share a Zword store: serialize within each group.
    groups = group_inputs_by_analysis_hash(data["inputs"])

    def run_group(group):
        completed = []
        for row in group:
            try:
                completed.append(run_one(row, a.input_root, a.output_root, a.store_root,
                                          a.zword, a.workers, a.timeout, seed_index))
            except Exception as exc:
                completed.append({"key": row.get("key"), "format": row.get("format"),
                    "architecture": row.get("architecture"), "machine": row.get("machine"),
                    "status": "failed", "reason": str(exc), "elapsed_seconds": 0, "exported": 0})
        return completed

    grouped_results = execute_groups(groups, a.parallel_inputs, run_group)
    missing = [row["key"] for row in data["inputs"] if row["key"] not in grouped_results]
    if missing:
        raise ValueError("Zword execution omitted inputs: " + ", ".join(missing[:8]))
    results = [grouped_results[row["key"]] for row in data["inputs"]]
    summary = summarize_results(results, data["inputs"], version)
    dump(a.output_root / "summary.json", summary)
    print(json.dumps({key: summary[key] for key in (
        "zword_version", "input_count", "supported_count", "ok",
        "partial", "failed", "timeout", "not_applicable",
        "unsupported_architecture", "exported_function_candidates",
        "execution_complete", "function_decompilation_complete",
    )}, sort_keys=True))
    # Partial pseudocode is useful, hash-bound output. Keep semantic completeness
    # separate from execution completeness so expected partial decompilations
    # do not make CI red after all eligible binaries were processed and exported.
    return 0 if summary["execution_complete"] else 2


if __name__ == "__main__":
    raise SystemExit(main())
