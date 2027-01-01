#!/usr/bin/env python3
"""Run bounded AST permutations and retain only full-sweep exact improvements."""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import subprocess
import sys
import tempfile
from pathlib import Path

try:
    from .candidate_oracle import compare_full_sweep, full_sweep_command
    from .permuter import SweepEvaluator, find_function_span, hill_climb
    from .validate_agent_candidates import locate_source
except ImportError:
    from candidate_oracle import compare_full_sweep, full_sweep_command
    from permuter import SweepEvaluator, find_function_span, hill_climb
    from validate_agent_candidates import locate_source


def deterministic_seed(version: str, symbol: str) -> int:
    """Give each target a stable but distinct permutation order."""
    payload = (version + "\0" + symbol).encode("utf-8")
    return int.from_bytes(hashlib.sha256(payload).digest()[:4], "big") or 1


def ast_function_span(index: dict, repo_root: Path, source: Path,
                      symbol: str, source_length: int) -> tuple[int, int]:
    """Resolve one definition and its exact byte range from a complete TU index."""
    if index.get("status") != "complete":
        raise ValueError("Clang translation-unit index is not complete")
    try:
        relative = source.resolve().relative_to(repo_root.resolve()).as_posix()
    except ValueError as exc:
        raise ValueError("indexed source is outside repository root") from exc
    wanted = symbol.lstrip("_").split("__", 1)[0]
    matches = []
    for row in index.get("functions", []):
        name = str(row.get("name") or "")
        if row.get("source_file") != relative:
            continue
        if name != wanted and name.rsplit("::", 1)[-1] != wanted:
            continue
        start = row.get("source_offset")
        end = row.get("function_end_offset")
        if isinstance(start, int) and isinstance(end, int):
            if 0 <= start < end <= source_length:
                matches.append((start, end))
    if len(matches) != 1:
        raise ValueError(
            f"expected one indexed AST definition for {symbol}, found {len(matches)}"
        )
    return matches[0]


def mismatch_candidates(report: dict) -> list[dict]:
    """Return only real byte mismatches, not normalized-only false positives."""
    rows = [
        row for row in report.get("results", [])
        if isinstance(row, dict) and row.get("status") == "mismatch"
        and row.get("bitmatch_status") != "exact" and row.get("name")
    ]
    rows.sort(key=lambda row: (
        int(row.get("golf_score", 10**9)),
        int(row.get("first_diff_index", 10**9)),
        str(row["name"]),
    ))
    return rows


def run_full_sweep(repo_root: Path, version: str) -> dict:
    with tempfile.TemporaryDirectory(prefix="ags-permuter-full-sweep-") as temp:
        report_path = Path(temp) / "sweep.json"
        common = ["--repo-root", str(repo_root), "--version", version]
        command = full_sweep_command(common, report_path)
        result = subprocess.run(
            command, cwd=repo_root, capture_output=True, text=True, timeout=1800
        )
        if result.returncode or not report_path.is_file():
            raise RuntimeError(
                "full sweep failed: " + (result.stderr or result.stdout)[-5000:]
            )
        return json.loads(report_path.read_text(encoding="utf-8"))


def run_queue(repo_root: Path, version: str, baseline_path: Path,
              limit: int, max_iters: int, ast_index_path: Path | None = None) -> dict:
    baseline = json.loads(baseline_path.read_text(encoding="utf-8"))
    ast_index = (
        json.loads(ast_index_path.read_text(encoding="utf-8"))
        if ast_index_path is not None else None
    )
    rows = mismatch_candidates(baseline)
    version_root = repo_root / ("ags" + "".join(ch for ch in version if ch.isdigit()))
    reports = []
    accepted = 0
    for row in rows:
        if len(reports) >= limit:
            break
        symbol = str(row["name"])
        seed = deterministic_seed(version, symbol)
        sources = locate_source(version_root, symbol)
        if len(sources) != 1:
            reports.append({"symbol": symbol, "status": "skipped", "seed": seed,
                            "reason": f"expected one source definition, found {len(sources)}"})
            continue
        source = sources[0]
        original = source.read_bytes()
        try:
            span = (
                ast_function_span(ast_index, repo_root, source, symbol, len(original))
                if ast_index is not None
                else find_function_span(original.decode("latin-1"), symbol)
            )
        except ValueError as exc:
            reports.append({"symbol": symbol, "status": "skipped", "seed": seed,
                            "reason": str(exc)})
            continue
        if span is None:
            reports.append({"symbol": symbol, "status": "skipped", "seed": seed,
                            "reason": "source span is not safely identifiable"})
            continue
        evaluator = SweepEvaluator(version, symbol, repo_root=str(repo_root), build=True)
        previous_language = os.environ.get("AGS_CLANG_LANGUAGE")
        previous_standard = os.environ.get("AGS_CLANG_STANDARD")
        source_language = "c++" if source.suffix.lower() in {
            ".cc", ".cpp", ".cxx", ".c++", ".hh", ".hpp", ".hxx"
        } else "c"
        os.environ["AGS_CLANG_LANGUAGE"] = source_language
        os.environ["AGS_CLANG_STANDARD"] = (
            "gnu++98" if source_language == "c++" else "gnu89"
        )
        try:
            result = hill_climb(
                str(source), symbol, evaluator, max_iters=max_iters, seed=seed,
                function_span=span,
                clang_args=(
                    tuple(ast_index.get("clang_args") or ())
                    + ("-iquote", str(source.parent.resolve()))
                ) if ast_index is not None else None,
                use_full_tu_ast=ast_index is not None,
            )
            if not result.get("exact"):
                source.write_bytes(original)
                reports.append({"symbol": symbol, "status": "not-exact", "seed": seed,
                                "iterations": result.get("iterations", 0),
                                "best_score": result.get("best_score")})
                continue
            if result.get("iterations", 0) == 0:
                reports.append({"symbol": symbol, "status": "already-exact", "seed": seed})
                continue
            candidate = run_full_sweep(repo_root, version)
            compare_full_sweep(baseline, candidate, symbol)
            baseline = candidate
            accepted += 1
            reports.append({"symbol": symbol, "status": "accepted-exact", "seed": seed,
                            "iterations": result["iterations"],
                            "accepted_mutations": result["accepted_mutations"]})
        except Exception as exc:
            source.write_bytes(original)
            reports.append({"symbol": symbol, "status": "rejected",
                            "seed": seed,
                            "reason": str(exc)[:2000]})
        finally:
            if previous_language is None:
                os.environ.pop("AGS_CLANG_LANGUAGE", None)
            else:
                os.environ["AGS_CLANG_LANGUAGE"] = previous_language
            if previous_standard is None:
                os.environ.pop("AGS_CLANG_STANDARD", None)
            else:
                os.environ["AGS_CLANG_STANDARD"] = previous_standard
    return {
        "schema_version": 1,
        "version": version,
        "mismatch_candidates": len(rows),
        "processed": len(reports),
        "accepted_exact": accepted,
        "results": reports,
    }


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo-root", type=Path, default=Path(__file__).resolve().parents[1])
    parser.add_argument("--version", required=True)
    parser.add_argument("--baseline-report", type=Path, required=True)
    parser.add_argument("--limit", type=int, default=2)
    parser.add_argument("--max-iters", type=int, default=8)
    parser.add_argument("--ast-index", type=Path,
                        help="complete full-translation-unit LibTooling index")
    parser.add_argument("--json", type=Path, required=True)
    args = parser.parse_args(argv)
    if args.limit < 1 or args.max_iters < 1:
        parser.error("--limit and --max-iters must be positive")
    result = run_queue(
        args.repo_root.resolve(), args.version, args.baseline_report.resolve(),
        args.limit, args.max_iters, args.ast_index,
    )
    args.json.parent.mkdir(parents=True, exist_ok=True)
    args.json.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print("permuter queue: processed=%d accepted_exact=%d" % (
        result["processed"], result["accepted_exact"]
    ))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
