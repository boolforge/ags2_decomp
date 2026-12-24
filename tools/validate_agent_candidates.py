#!/usr/bin/env python3
"""Validate model drafts twice against the pinned compiler and instruction oracle.

Accepted candidates are applied to this disposable workflow checkout only after
two isolated builds produce the same exact instruction match. The script emits
machine-readable acceptance/rejection records; it never creates commits or PRs.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import re
import subprocess
import sys
from functools import lru_cache
from pathlib import Path

try:
    from . import validate_source_patch as guard
except ImportError:  # direct script execution from tools/
    import validate_source_patch as guard


def sha256_file(path: Path):
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


@lru_cache(maxsize=8)
def toolchain_fingerprint(toolchain_text: str, dosbox_text: str):
    toolchain = Path(toolchain_text)
    dosbox = Path(dosbox_text)
    paths = [toolchain / "bin" / "gcc.exe",
             toolchain / "bin" / "g++.exe",
             toolchain / "bin" / "make.exe",
             toolchain / "djgpp.env", dosbox]
    result = {}
    for path in paths:
        if not path.is_file():
            raise ValueError("missing pinned compiler/runtime component: " + str(path))
        result[str(path)] = {"size_bytes": path.stat().st_size,
                             "sha256": sha256_file(path)}
    return result


def locate_source(version_root: Path, symbol: str):
    matches = []
    for path in sorted((version_root / "src").rglob("*")):
        if not path.is_file() or path.suffix.lower() not in (".c", ".cc", ".cpp", ".h", ".hpp"):
            continue
        try:
            text = path.read_text(encoding="latin-1")
            if len(guard.find_definitions(text, symbol)) == 1:
                matches.append(path)
        except (OSError, ValueError):
            continue
    return matches


def normalized_verdict(report: dict, symbol: str):
    rows = [x for x in report.get("results", [])
            if isinstance(x, dict) and x.get("name") == symbol]
    if len(rows) != 1 or rows[0].get("status") != "match":
        raise RuntimeError("oracle did not produce exactly one normalized instruction match")
    row = rows[0]
    if row.get("bitmatch_status") != "exact":
        raise RuntimeError("candidate is not byte-exact: " +
                           json.dumps({key: row.get(key) for key in
                           ("name", "bitmatch_status", "bitmatch_reasons",
                            "first_raw_diff", "target_raw_sha256", "object_raw_sha256", "relocation_applied_object_sha256")},
                           sort_keys=True))
    return {key: row.get(key) for key in
            ("name", "start", "end", "status", "bitmatch_status",
             "target_insns", "object_insns", "target_bytes", "object_bytes",
             "target_raw_sha256", "object_raw_sha256",
             "relocation_applied_object_sha256", "relocation_applied_bytes_equal",
             "relocation_applied_count", "padding_repair_count")}


def apply_candidate(source: Path, symbol: str, candidate: Path):
    original = source.read_text(encoding="latin-1")
    spans = guard.find_definitions(original, symbol)
    replacement = candidate.read_text(encoding="latin-1").strip()
    if len(spans) != 1 or len(guard.find_definitions(replacement, symbol)) != 1:
        raise ValueError("source/candidate must each contain exactly one target definition")
    start, end = spans[0]
    updated = original[:start] + replacement + "\n" + original[end:]
    source.write_text(updated, encoding="latin-1")
    return hashlib.sha256(updated.encode("latin-1")).hexdigest()


def validate_one(repo: Path, version: str, candidate: Path,
                 toolchain: Path, dosbox: Path, output: Path,
                 baseline_report: Path, timeout: float = 750.0,
                 object_cache: Path | None = None):
    symbol = candidate.stem
    if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", symbol):
        raise ValueError("candidate filename is not a valid C identifier")
    version_root = repo / ("ags" + "".join(ch for ch in version if ch.isdigit()))
    sources = locate_source(version_root, symbol)
    if len(sources) != 1:
        raise ValueError("expected exactly one source file defining the symbol; found %d" % len(sources))
    source = sources[0]
    relative = source.relative_to(version_root).as_posix()
    before = hashlib.sha256(source.read_bytes()).hexdigest()
    oracle = [
        sys.executable, "tools/candidate_oracle.py",
        "--repo-root", "{repo_root}", "--version", "{version}",
        "--symbol", "{symbol}", "--report", "{report}",
        "--baseline-report", str(baseline_report), "--toolchain", str(toolchain), "--dosbox", str(dosbox), "--timeout", "300",
    ]
    # Header edits can affect several translation units; only reuse baseline
    # objects when the candidate changes a single compiled source file.
    if object_cache is not None and source.suffix.lower() not in (".h", ".hpp"):
        oracle.extend(["--object-cache", str(object_cache)])
    bounded_timeout = min(timeout, 270.0)
    first = guard.validate(repo, version, symbol, relative, candidate, oracle,
                           bounded_timeout, before)
    second = guard.validate(repo, version, symbol, relative, candidate, oracle,
                            bounded_timeout, before)
    v1 = normalized_verdict(first["oracle_report"], symbol)
    v2 = normalized_verdict(second["oracle_report"], symbol)
    if v1 != v2:
        raise RuntimeError("independent isolated builds produced nondeterministic target results")
    cache1 = first["oracle_report"].get("object_cache")
    cache2 = second["oracle_report"].get("object_cache")
    if cache1 != cache2:
        raise RuntimeError("independent builds used different baseline object-cache evidence")
    regression1 = first["oracle_report"].get("full_sweep_regression")
    regression2 = second["oracle_report"].get("full_sweep_regression")
    if not regression1 or regression1 != regression2 or regression1.get("regressions") != 0:
        raise RuntimeError("independent full-tree regression evidence was missing or nondeterministic")
    after = apply_candidate(source, symbol, candidate)
    original_dir = version_root / "orig"
    coff_path = original_dir / "ac.coff"
    if not coff_path.is_file():
        raise ValueError("original COFF evidence disappeared before acceptance record")
    symbol_paths = [original_dir / "ac_symbols.txt",
                    original_dir / "ac_symbols_resolved.txt",
                    original_dir / "externals_report.json"]
    symbol_hashes = {path.name: sha256_file(path) for path in symbol_paths if path.is_file()}
    if not symbol_hashes:
        raise ValueError("no anchored symbol-table evidence for acceptance record")
    commit = subprocess.run(
        ["git", "rev-parse", "HEAD"], cwd=str(repo),
        capture_output=True, text=True, check=True
    ).stdout.strip()
    oracle_tools = {}
    for tool in ("tools/candidate_oracle.py", "tools/ci_tree.py",
                 "tools/sweep.py", "tools/judge.py"):
        path = repo / tool
        if not path.is_file():
            raise ValueError("missing oracle implementation component: " + tool)
        oracle_tools[tool] = sha256_file(path)
    record = {
        "schema": 2, "version": version, "symbol": symbol,
        "parent_commit": commit,
        "source_file": relative, "source_sha256_before": before,
        "source_sha256_after": after,
        "candidate_sha256": sha256_file(candidate),
        "original_coff_sha256": sha256_file(coff_path),
        "symbol_table_sha256": symbol_hashes,
        "compiler_fingerprint": toolchain_fingerprint(str(toolchain), str(dosbox)),
        "oracle_tools_sha256": oracle_tools,
        "oracle_argv_template": oracle,
        "object_cache": first["oracle_report"].get("object_cache"),
        "status": "accepted", "repeatable_verdict": v1,
        "full_sweep_regression": regression1,
        "oracle_runs": 2,
    }
    record["acceptance_record_sha256"] = hashlib.sha256(
        json.dumps(record, sort_keys=True, separators=(",", ":")).encode("utf-8")
    ).hexdigest()
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(record, indent=2) + "\n", encoding="utf-8")
    return record


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo-root", type=Path, default=Path.cwd())
    p.add_argument("--version", required=True)
    p.add_argument("--candidates", type=Path, required=True)
    p.add_argument("--toolchain", type=Path, required=True)
    p.add_argument("--dosbox", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--baseline-report", type=Path, required=True)
    p.add_argument("--limit", type=int, default=1)
    a = p.parse_args(argv)
    if a.limit < 1 or a.limit > 4:
        p.error("limit must be between 1 and 4")
    files = sorted(a.candidates.rglob("*.c"), key=lambda path: (path.stem, path.parent.name))[:a.limit]
    accepted, rejected = [], []
    accepted_symbols = set()
    for candidate in files:
        if candidate.stem in accepted_symbols:
            rejected.append({"candidate": str(candidate.relative_to(a.candidates)),
                             "status": "skipped_duplicate_symbol",
                             "reason": "an earlier provider candidate already matched"})
            continue
        try:
            rec = validate_one(a.repo_root.resolve(), a.version, candidate,
                               a.toolchain, a.dosbox,
                               a.output / (candidate.stem + ".json"), a.baseline_report)
            accepted.append(rec)
            accepted_symbols.add(candidate.stem)
        except Exception as exc:
            rejected.append({"candidate": str(candidate.relative_to(a.candidates)),
                             "status": "rejected_or_inconclusive",
                             "reason": str(exc)})
    a.output.mkdir(parents=True, exist_ok=True)
    summary = {"schema": 1, "version": a.version,
               "accepted": accepted, "rejected": rejected}
    (a.output / "summary.json").write_text(
        json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    print("candidate validation: accepted=%d rejected_or_inconclusive=%d" %
          (len(accepted), len(rejected)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
