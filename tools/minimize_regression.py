#!/usr/bin/env python3
"""Deterministic delta debugging for a reproducible source/build regression.

The oracle receives a JSON file containing the current subset of candidate
patch identifiers. Exit 0 means the subset does NOT reproduce the regression;
--failure-exit-code (default 1) means it DOES. Any other exit status is
inconclusive and aborts minimization. The empty subset is checked first so a
pre-existing baseline failure cannot be blamed on the candidates.
"""
from __future__ import annotations

import argparse
import json
import shlex
import subprocess
import tempfile
from pathlib import Path
from typing import Callable, Sequence


def ddmin(items: Sequence[str], fails: Callable[[list[str]], bool]) -> list[str]:
    """Return a 1-minimal subset that still satisfies fails()."""
    current = list(items)
    if len(set(current)) != len(current):
        raise ValueError("candidate identifiers must be unique")
    if not current or not fails(current):
        raise ValueError("the supplied candidate set does not reproduce the regression")
    n = 2
    while len(current) >= 2:
        size = (len(current) + n - 1) // n
        chunks = [current[i:i + size] for i in range(0, len(current), size)]
        reduced = False
        for chunk in chunks:
            if chunk and fails(chunk):
                current = chunk
                n = max(n - 1, 2)
                reduced = True
                break
        if reduced:
            continue
        for chunk in chunks:
            complement = [item for item in current if item not in set(chunk)]
            if complement and fails(complement):
                current = complement
                n = max(n - 1, 2)
                reduced = True
                break
        if reduced:
            continue
        if n >= len(current):
            break
        n = min(len(current), n * 2)
    # A final one-at-a-time pass guards against an incomplete partition step.
    changed = True
    while changed and len(current) > 1:
        changed = False
        for item in list(current):
            trial = [x for x in current if x != item]
            if trial and fails(trial):
                current = trial
                changed = True
                break
    return current


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--items", type=Path, required=True,
                        help="JSON array of unique candidate identifiers")
    parser.add_argument("--oracle", required=True,
                        help="JSON array argv, or a shell-like argv string; use {items_file}")
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--failure-exit-code", type=int, default=1)
    parser.add_argument("--confirmations", type=int, default=2,
                        help="repeat each trial this many times to reject flaky failures")
    parser.add_argument("--timeout", type=float, default=900.0)
    args = parser.parse_args(argv)
    if args.confirmations < 1 or args.timeout <= 0:
        parser.error("--confirmations and --timeout must be positive")
    try:
        items = json.loads(args.items.read_text(encoding="utf-8"))
        if not isinstance(items, list) or not all(isinstance(x, str) and x for x in items):
            raise ValueError("items must be a JSON array of non-empty strings")
        if isinstance(args.oracle, str) and args.oracle.lstrip().startswith("["):
            command = json.loads(args.oracle)
        else:
            command = shlex.split(args.oracle)
        if not isinstance(command, list) or not command or not all(isinstance(x, str) for x in command):
            raise ValueError("oracle must be a non-empty argv array")
        if not any("{items_file}" in x for x in command):
            raise ValueError("oracle argv must contain the {items_file} placeholder")
    except (OSError, json.JSONDecodeError, ValueError) as exc:
        parser.error(str(exc))

    trials = []
    cache = {}

    def fails(subset):
        key = tuple(subset)
        if key in cache:
            return cache[key]
        with tempfile.TemporaryDirectory(prefix="ags-ddmin-") as temp:
            manifest = Path(temp) / "items.json"
            manifest.write_text(json.dumps(list(subset)) + "\n", encoding="utf-8")
            argv = [part.replace("{items_file}", str(manifest)).replace(
                "{count}", str(len(subset))) for part in command]
            results = []
            for attempt in range(args.confirmations):
                try:
                    run = subprocess.run(argv, capture_output=True, text=True,
                                          timeout=args.timeout, check=False)
                except subprocess.TimeoutExpired as exc:
                    raise RuntimeError(f"oracle timed out for {len(subset)} candidates") from exc
                if run.returncode not in (0, args.failure_exit_code):
                    raise RuntimeError(
                        f"oracle inconclusive (exit {run.returncode}) for {len(subset)} candidates: "
                        + run.stderr[-1200:])
                results.append(run.returncode == args.failure_exit_code)
            outcome = all(results)
            trials.append({"count": len(subset), "items": list(subset),
                           "attempts": results, "reproduces": outcome})
            cache[key] = outcome
            return outcome

    if fails([]):
        raise SystemExit("ERROR: the empty baseline reproduces the failure; candidates cannot be blamed")
    if not fails(items):
        raise SystemExit("ERROR: the complete candidate set does not reproduce the failure")
    minimal = ddmin(items, fails)
    # Explicitly verify 1-minimality, not merely that the result still fails.
    if not fails(minimal):
        raise SystemExit("ERROR: minimized set failed final confirmation")
    for item in minimal:
        reduced = [x for x in minimal if x != item]
        if reduced and fails(reduced):
            raise SystemExit("ERROR: result is not 1-minimal")
    result = {"schema": 1, "input_count": len(items), "minimal_count": len(minimal),
              "minimal_items": minimal, "confirmations": args.confirmations,
              "trials": trials}
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(result, indent=2) + "\n", encoding="utf-8")
    print(f"MINIMAL: {len(minimal)}/{len(items)} candidates reproduce the regression")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
