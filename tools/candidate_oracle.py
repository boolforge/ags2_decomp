#!/usr/bin/env python3
"""Build and instruction-match one candidate in an isolated DOSBox workspace."""
from __future__ import annotations

import argparse
import json
import os
import signal
import subprocess
import sys
import tempfile
from pathlib import Path


def run(argv, timeout):
    """Run a tool in its own process group and kill descendants on timeout."""
    proc = subprocess.Popen(argv, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                            text=True, start_new_session=True)
    try:
        stdout, stderr = proc.communicate(timeout=timeout)
        return subprocess.CompletedProcess(argv, proc.returncode, stdout, stderr)
    except subprocess.TimeoutExpired:
        try:
            os.killpg(proc.pid, signal.SIGKILL)
        except ProcessLookupError:
            pass
        stdout, stderr = proc.communicate()
        return subprocess.CompletedProcess(
            argv, 124, stdout, (stderr or "") + "\\nTIMEOUT after %s seconds" % timeout
        )


def compare_full_sweep(baseline: dict, candidate: dict, target_symbol: str):
    """Reject missing rows and regressions; allow only mismatch->match improvements."""
    old_rows, new_rows = baseline.get("results"), candidate.get("results")
    if not isinstance(old_rows, list) or not isinstance(new_rows, list):
        raise ValueError("baseline/candidate full sweep lacks results")
    old = {row.get("name"): row for row in old_rows if isinstance(row, dict)}
    new = {row.get("name"): row for row in new_rows if isinstance(row, dict)}
    if len(old) != len(old_rows) or len(new) != len(new_rows):
        raise ValueError("duplicate or malformed symbol rows in full sweep")
    if set(old) != set(new):
        raise ValueError("full sweep symbol inventory changed")
    target = new.get(target_symbol)
    if (not target or target.get("status") != "match"
            or target.get("bitmatch_status") != "exact"):
        raise ValueError("target symbol did not achieve byte-exact identity in full-tree regression sweep")
    regressions = []
    for name, before in old.items():
        after = new[name]
        if (before.get("start"), before.get("end")) != (after.get("start"), after.get("end")):
            regressions.append(name + ": anchored range changed")
            continue
        status = before.get("status")
        next_status = after.get("status")
        if status == "match":
            stable = ("target_insns", "object_insns", "target_bytes", "object_bytes")
            if next_status != "match" or any(before.get(k) != after.get(k) for k in stable):
                regressions.append(name + ": previously matched function changed")
            if before.get("bitmatch_status") == "exact":
                if after.get("bitmatch_status") != "exact":
                    regressions.append(name + ": previously byte-exact function regressed")
                for key in ("target_raw_sha256", "object_raw_sha256"):
                    if before.get(key) != after.get(key):
                        regressions.append(name + ": byte-exact evidence changed (" + key + ")")
        elif status == "mismatch":
            if next_status not in ("mismatch", "match"):
                regressions.append(name + ": mismatch became " + str(next_status))
            elif next_status == "mismatch":
                old_diff = before.get("first_diff_index", -1)
                new_diff = after.get("first_diff_index", -1)
                if isinstance(old_diff, int) and isinstance(new_diff, int) and new_diff < old_diff:
                    regressions.append(name + ": mismatch moved earlier")
        elif next_status != status:
            regressions.append(name + ": unmeasured/error status changed")
    if regressions:
        raise ValueError("full-tree regression check failed: " + "; ".join(regressions[:20]))
    return {"symbols": len(old), "regressions": 0,
            "new_matches": sum(old[n].get("status") == "mismatch" and
                               new[n].get("status") == "match" for n in old),
            "byte_exact_functions": sum(new[n].get("bitmatch_status") == "exact"
                                        for n in new),
            "new_byte_exact": sum(old[n].get("bitmatch_status") != "exact" and
                                  new[n].get("bitmatch_status") == "exact" for n in old)}


def build_failure_diagnostics(stdout: str, stderr: str, doswork: Path) -> str:
    """Preserve compiler/build evidence when a candidate removes its object symbol."""
    chunks = []
    summary = [line.strip() for line in (stdout or "").splitlines()
               if line.strip().startswith("[build]")]
    if summary:
        chunks.append("sweep build summary:\n" + "\n".join(summary[-12:]))
    for name in ("JBUILD.LOG", "jbuild.log"):
        path = Path(doswork) / name
        if path.is_file():
            try:
                lines = path.read_text(encoding="latin-1", errors="replace").splitlines()
                if lines:
                    chunks.append(name + " tail:\n" + "\n".join(lines[-100:]))
            except OSError as exc:
                chunks.append(name + " unreadable: " + str(exc))
    if stderr:
        chunks.append("sweep stderr tail:\n" + stderr[-3000:])
    if not chunks:
        return "no compiler log was retained; inspect the candidate build before retrying"
    return "\n\n".join(chunks)[-9000:]


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--repo-root", type=Path, required=True)
    p.add_argument("--version", required=True)
    p.add_argument("--symbol", required=True)
    p.add_argument("--report", type=Path, required=True)
    p.add_argument("--baseline-report", type=Path, required=True)
    p.add_argument("--toolchain", type=Path, required=True)
    p.add_argument("--dosbox", type=Path, required=True)
    p.add_argument("--timeout", type=int, default=1200)
    a = p.parse_args(argv)
    repo = a.repo_root.resolve()
    version = "ags" + "".join(ch for ch in a.version if ch.isdigit())
    if not (repo / version / "orig" / "ac.coff").is_file():
        p.error("candidate repository lacks the original COFF evidence")
    if not (repo / version / "orig" / "ac_symbols.txt").is_file():
        p.error("candidate repository lacks anchored symbol evidence")
    if not a.toolchain.is_dir() or not a.dosbox.is_file():
        p.error("pinned DOS toolchain or DOSBox executable is unavailable")

    with tempfile.TemporaryDirectory(prefix="ags-candidate-build-") as temp:
        doswork = Path(temp) / "doswork"
        doswork.mkdir()
        common = ["--repo-root", str(repo), "--version", a.version,
                  "--doswork", str(doswork), "--toolchain", str(a.toolchain),
                  "--dosbox", str(a.dosbox)]
        setup = run([sys.executable, "tools/ci_tree.py"] + common, 120)
        if setup.returncode:
            p.exit(2, "candidate build-tree setup failed: " + setup.stderr[-3000:])
        sweep = run([
            sys.executable, "tools/sweep.py", *common,
            "--build", "--only", a.symbol, "--json", str(a.report), "--quiet"
        ], a.timeout)
        if sweep.returncode:
            p.exit(2, "candidate compile/oracle failed: " + sweep.stderr[-3000:])
        if not a.report.is_file():
            p.exit(2, "candidate oracle produced no target report")
        data = json.loads(a.report.read_text(encoding="utf-8"))
        rows = [x for x in data.get("results", [])
                if isinstance(x, dict) and x.get("name") == a.symbol]
        if len(rows) != 1:
            p.exit(1, "candidate rejected: expected exactly one matching oracle result")
        if rows[0].get("status") != "match" or rows[0].get("bitmatch_status") != "exact":
            status = rows[0].get("status")
            if status == "not_in_objects":
                diagnostics = build_failure_diagnostics(
                    sweep.stdout, sweep.stderr, doswork
                )
                p.exit(
                    1,
                    "candidate rejected: target function is absent from built objects "
                    "(usually a compile failure); build evidence follows:\n" + diagnostics
                )
            p.exit(
                1,
                "candidate rejected by byte-exact instruction oracle: "
                + json.dumps(rows[0], sort_keys=True)[:3500]
            )
        full_report = a.report.with_name(a.report.stem + ".full.json")
        full = run([sys.executable, "tools/sweep.py", *common,
                    "--json", str(full_report), "--quiet"], a.timeout)
        if full.returncode or not full_report.is_file():
            p.exit(2, "full-tree regression sweep failed: " + full.stderr[-3000:])
        baseline = json.loads(a.baseline_report.read_text(encoding="utf-8"))
        candidate_full = json.loads(full_report.read_text(encoding="utf-8"))
        try:
            regression = compare_full_sweep(baseline, candidate_full, a.symbol)
        except ValueError as exc:
            p.exit(1, str(exc))
        data["full_sweep_regression"] = regression
        a.report.write_text(json.dumps(data, indent=2) + "\\n", encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
