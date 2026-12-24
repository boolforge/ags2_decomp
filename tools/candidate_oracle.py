#!/usr/bin/env python3
"""Build and instruction-match one candidate in an isolated DOSBox workspace."""
from __future__ import annotations
import argparse, json, os, signal, shutil, subprocess, sys, tempfile
from pathlib import Path

def run(argv, timeout):
    """Run a tool in its own process group and kill descendants on timeout."""
    proc = subprocess.Popen(argv, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                            text=True, start_new_session=True)
    try:
        stdout, stderr = proc.communicate(timeout=timeout)
        return subprocess.CompletedProcess(argv, proc.returncode, stdout, stderr)
    except subprocess.TimeoutExpired:
        try: os.killpg(proc.pid, signal.SIGKILL)
        except ProcessLookupError: pass
        stdout, stderr = proc.communicate()
        return subprocess.CompletedProcess(argv, 124, stdout,
            (stderr or "") + "\nTIMEOUT after %s seconds" % timeout)

def full_sweep_command(common: list[str], report: Path) -> list[str]:
    """Build the single authoritative compile-and-full-sweep command.

    Keep this as a pure helper so the candidate oracle and its unit tests use
    exactly the same invocation. The report is written by sweep.py after one
    build, and includes every anchored symbol for regression checking.
    """
    return [sys.executable, "tools/sweep.py", *common,
            "--build", "--json", str(report), "--quiet"]


def compare_full_sweep(baseline: dict, candidate: dict, target_symbol: str):
    """Reject collateral regressions and require byte-exact target improvement."""
    old_rows, new_rows = baseline.get("results"), candidate.get("results")
    if not isinstance(old_rows, list) or not isinstance(new_rows, list):
        raise ValueError("baseline/candidate full sweep lacks results")
    old = {row.get("name"): row for row in old_rows if isinstance(row, dict)}
    new = {row.get("name"): row for row in new_rows if isinstance(row, dict)}
    if len(old) != len(old_rows) or len(new) != len(new_rows):
        raise ValueError("duplicate or malformed symbol rows in full sweep")
    if set(old) != set(new):
        raise ValueError("full sweep symbol inventory changed")
    regressions = []
    for name, before in old.items():
        after = new[name]
        if (before.get("start"), before.get("end")) != (after.get("start"), after.get("end")):
            regressions.append(name + ": anchored range changed")
            continue
        status, next_status = before.get("status"), after.get("status")
        old_target_hash = before.get("target_raw_sha256")
        new_target_hash = after.get("target_raw_sha256")
        old_object_hash = before.get("object_raw_sha256")
        new_object_hash = after.get("object_raw_sha256")
        old_linked_hash = before.get("relocation_applied_object_sha256", old_object_hash)
        new_linked_hash = after.get("relocation_applied_object_sha256", new_object_hash)
        if old_target_hash is not None and new_target_hash != old_target_hash:
            regressions.append(name + ": original target-byte evidence changed")
        if status == "match":
            stable = ("target_insns", "object_insns", "target_bytes", "object_bytes")
            if next_status != "match" or any(before.get(k) != after.get(k) for k in stable):
                regressions.append(name + ": previously matched function changed")
                continue
            if before.get("bitmatch_status") == "exact":
                if after.get("bitmatch_status") != "exact":
                    regressions.append(name + ": previously byte-exact function regressed")
                if old_linked_hash is not None and new_linked_hash != old_linked_hash:
                    regressions.append(name + ": previously byte-exact linked bytes changed")
            elif after.get("bitmatch_status") == "exact":
                if new_linked_hash is None or new_linked_hash != new_target_hash:
                    regressions.append(name + ": exact-match promotion lacks equal relocation-applied hashes")
            elif old_object_hash is not None and new_object_hash != old_object_hash:
                regressions.append(name + ": non-exact matched function bytes changed without exact improvement")
        elif status == "mismatch":
            if next_status not in ("mismatch", "match"):
                regressions.append(name + ": mismatch became " + str(next_status))
            elif next_status == "mismatch":
                old_diff, new_diff = before.get("first_diff_index", -1), after.get("first_diff_index", -1)
                if isinstance(old_diff, int) and isinstance(new_diff, int):
                    if new_diff < old_diff:
                        regressions.append(name + ": mismatch moved earlier")
                    elif new_diff == old_diff and old_object_hash is not None and new_object_hash != old_object_hash:
                        regressions.append(name + ": mismatch bytes changed without moving the verified prefix")
        elif next_status != status:
            regressions.append(name + ": unmeasured/error status changed")
    if regressions:
        raise ValueError("full-tree regression check failed: " + "; ".join(regressions[:20]))
    target = new.get(target_symbol)
    if not target or target.get("status") != "match":
        raise ValueError("target symbol did not match in full-tree regression sweep")
    if target.get("bitmatch_status") != "exact":
        raise ValueError("target symbol did not achieve byte-exact identity in full-tree regression sweep")
    return {"symbols": len(old), "regressions": 0,
            "new_matches": sum(old[n].get("status") == "mismatch" and new[n].get("status") == "match" for n in old),
            "byte_exact_functions": sum(new[n].get("bitmatch_status") == "exact" for n in new),
            "new_byte_exact": sum(old[n].get("bitmatch_status") != "exact" and new[n].get("bitmatch_status") == "exact" for n in old)}


def reuse_object_cache(source_cache: Path, build_src: Path) -> int:
    """Reuse unchanged objects, but invalidate the whole cache if any header changed.

    The DJGPP makefile has no generated header dependency files. A header edit
    can affect several translation units, so reusing any old object after a
    header change would make the candidate oracle test stale code.
    """
    cache = source_cache.resolve()
    if not cache.is_dir():
        raise ValueError("baseline object cache directory is missing: " + str(cache))
    objects = sorted(path for path in cache.iterdir()
                     if path.is_file() and path.suffix.lower() == ".o")
    if not objects:
        raise ValueError("baseline object cache contains no compiled .o files")
    build_src.mkdir(parents=True, exist_ok=True)
    header_suffixes = {'.h', '.hpp', '.hh', '.hxx'}
    baseline_headers = {path.name: path for path in cache.iterdir()
                        if path.is_file() and path.suffix.lower() in header_suffixes}
    candidate_headers = {path.name: path for path in build_src.iterdir()
                         if path.is_file() and path.suffix.lower() in header_suffixes}
    header_names = set(baseline_headers) | set(candidate_headers)
    for name in header_names:
        baseline = baseline_headers.get(name)
        candidate = candidate_headers.get(name)
        if baseline is None or candidate is None or baseline.read_bytes() != candidate.read_bytes():
            # Fail safe: compile every translation unit against the candidate headers.
            for stale in build_src.iterdir():
                if stale.is_file() and stale.suffix.lower() == '.o':
                    stale.unlink()
            return 0
    for object_path in objects:
        shutil.copy2(object_path, build_src / object_path.name)
    return len(objects)


def build_failure_diagnostics(stdout: str, stderr: str, doswork: Path) -> str:
    """Preserve compiler/build evidence when a candidate removes its object symbol."""
    chunks = []
    summary = [line.strip() for line in (stdout or "").splitlines() if line.strip().startswith("[build]")]
    if summary: chunks.append("sweep build summary:\n" + "\n".join(summary[-12:]))
    for name in ("JBUILD.LOG", "jbuild.log"):
        path = Path(doswork) / name
        if path.is_file():
            try:
                lines = path.read_text(encoding="latin-1", errors="replace").splitlines()
                if lines: chunks.append(name + " tail:\n" + "\n".join(lines[-100:]))
            except OSError as exc: chunks.append(name + " unreadable: " + str(exc))
    if stderr: chunks.append("sweep stderr tail:\n" + stderr[-3000:])
    if not chunks: return "no compiler log was retained; inspect the candidate build before retrying"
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
    p.add_argument("--object-cache", type=Path, default=None,
                   help="reuse baseline objects for unchanged translation units")
    p.add_argument("--timeout", type=int, default=1200)
    a = p.parse_args(argv)
    repo = a.repo_root.resolve()
    version = "ags" + "".join(ch for ch in a.version if ch.isdigit())
    if not (repo / version / "orig" / "ac.coff").is_file(): p.error("candidate repository lacks the original COFF evidence")
    if not (repo / version / "orig" / "ac_symbols.txt").is_file(): p.error("candidate repository lacks anchored symbol evidence")
    if not a.toolchain.is_dir() or not a.dosbox.is_file(): p.error("pinned DOS toolchain or DOSBox executable is unavailable")
    with tempfile.TemporaryDirectory(prefix="ags-candidate-build-") as temp:
        doswork = Path(temp) / "doswork"; doswork.mkdir()
        common = ["--repo-root", str(repo), "--version", a.version, "--doswork", str(doswork),
                  "--toolchain", str(a.toolchain), "--dosbox", str(a.dosbox)]
        setup = run([sys.executable, "tools/ci_tree.py"] + common, 120)
        if setup.returncode: p.exit(2, "candidate build-tree setup failed: " + setup.stderr[-3000:])
        cached_objects = []
        if a.object_cache is not None:
            try:
                cached_objects_count = reuse_object_cache(a.object_cache, doswork / version / 'src')
                cached_objects = [True] * cached_objects_count
            except ValueError as exc:
                p.exit(2, str(exc))
        # One full sweep per independent build: it compiles once, measures every
        # anchored symbol, and supplies both the target verdict and tree-wide
        # regression evidence. The previous target-only + full-sweep pair did
        # duplicate work and doubled candidate validation time.
        sweep = run(full_sweep_command(common, a.report), a.timeout)
        if sweep.returncode:
            p.exit(2, "candidate compile/full-sweep oracle failed: " + sweep.stderr[-3000:])
        if not a.report.is_file():
            p.exit(2, "candidate oracle produced no full-sweep report")
        data = json.loads(a.report.read_text(encoding="utf-8"))
        rows = [x for x in data.get("results", [])
                if isinstance(x, dict) and x.get("name") == a.symbol]
        if len(rows) != 1:
            p.exit(1, "candidate rejected: expected exactly one target row in full sweep")
        target = rows[0]
        if target.get("status") != "match" or target.get("bitmatch_status") != "exact":
            if target.get("status") == "not_in_objects":
                diagnostics = build_failure_diagnostics(sweep.stdout, sweep.stderr, doswork)
                p.exit(1, "candidate rejected: target function is absent from built objects; build evidence follows:\n" + diagnostics)
            p.exit(1, "candidate rejected by byte-exact full-sweep oracle: " +
                   json.dumps(target, sort_keys=True)[:3500])
        baseline = json.loads(a.baseline_report.read_text(encoding="utf-8"))
        try:
            regression = compare_full_sweep(baseline, data, a.symbol)
        except ValueError as exc:
            p.exit(1, str(exc))
        data["full_sweep_regression"] = regression
        data["object_cache"] = {
            "used": bool(cached_objects),
            "reused_objects": len(cached_objects),
            "rebuild_expected_for_changed_source": True,
        }
        a.report.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    return 0

if __name__ == "__main__": raise SystemExit(main())
