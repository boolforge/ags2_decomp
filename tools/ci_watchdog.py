#!/usr/bin/env python3
"""Read-only watchdog for stuck GitHub Actions runs and missing PR gates.

Uses only GitHub's read API. It never writes repository state, cancels jobs,
creates issues, or accesses secrets other than the short-lived GITHUB_TOKEN.
"""
from __future__ import annotations

import argparse
import json
import os
import sys
from datetime import datetime, timezone
from urllib.error import HTTPError, URLError
from urllib.request import Request, urlopen


REQUIRED_WORKFLOWS = ("repo-ci", "independent-security-review")


def parse_time(value: str) -> datetime:
    parsed = datetime.fromisoformat(value.replace("Z", "+00:00"))
    if parsed.tzinfo is None:
        parsed = parsed.replace(tzinfo=timezone.utc)
    return parsed.astimezone(timezone.utc)


def age_minutes(value: str, now: datetime) -> float:
    return max(0.0, (now - parse_time(value)).total_seconds() / 60.0)


def analyze(
    prs, runs, now, queued_stale_after=120, running_stale_after=120, missing_grace=15
):
    """Return (errors, warnings, summary) from API-shaped testable data."""
    errors, warnings = [], []
    for run in runs:
        status = run.get("status")
        if status not in {"queued", "in_progress", "waiting", "pending"}:
            continue
        age = age_minutes(run["created_at"], now)
        threshold = running_stale_after if status == "in_progress" else queued_stale_after
        if age >= threshold:
            message = (
                f"workflow run #{run.get('run_number')} "
                f"{run.get('name')} ({status}, {age:.0f} min; "
                f"threshold {threshold} min): {run.get('html_url', '')}"
            )
            # Queue delay is capacity pressure, not a failed build. Report it
            # as a warning so the observer never marks healthy queued work red.
            if status in {"queued", "waiting", "pending"}:
                warnings.append("queued too long: " + message)
            else:
                errors.append("stuck active run: " + message)

    checked_prs = 0
    for pr in prs:
        head = (pr.get("head") or {}).get("sha")
        if not head:
            continue
        checked_prs += 1
        pr_age = age_minutes(pr["updated_at"], now)
        if pr_age < missing_grace:
            continue
        matching = [
            run for run in runs
            if run.get("head_sha") == head and run.get("event") == "pull_request"
        ]
        for workflow in REQUIRED_WORKFLOWS:
            candidates = [run for run in matching if run.get("name") == workflow]
            if not candidates:
                warnings.append(
                    f"PR #{pr.get('number')} has no {workflow} run for current "
                    f"head {head[:12]} (updated {pr_age:.0f} min ago): "
                    f"{pr.get('html_url', '')}"
                )
                continue
            latest = max(candidates, key=lambda item: item.get("created_at", ""))
            status = latest.get("status")
            conclusion = latest.get("conclusion")
            if status == "completed" and conclusion != "success":
                errors.append(
                    f"PR #{pr.get('number')} {workflow} concluded "
                    f"{conclusion or 'without a conclusion'}: "
                    f"{latest.get('html_url', '')}"
                )
    return errors, warnings, {"open_prs_checked": checked_prs, "workflow_runs_seen": len(runs)}


def api_get(url: str, token: str):
    request = Request(
        url,
        headers={
            "Accept": "application/vnd.github+json",
            "Authorization": f"Bearer {token}",
            "X-GitHub-Api-Version": "2022-11-28",
            "User-Agent": "ags2-readonly-ci-watchdog",
        },
    )
    try:
        with urlopen(request, timeout=15) as response:
            return json.loads(response.read().decode("utf-8"))
    except HTTPError as exc:
        detail = exc.read(512).decode("utf-8", errors="replace")
        raise RuntimeError(f"GitHub API returned HTTP {exc.code}: {detail}") from exc
    except (URLError, TimeoutError) as exc:
        raise RuntimeError(f"GitHub API request failed: {exc}") from exc


def write_summary(errors, warnings, counts):
    lines = ["## AGS2 read-only watchdog", ""]
    lines.append(
        f"Inspected {counts['open_prs_checked']} open PR(s) and "
        f"{counts['workflow_runs_seen']} recent workflow run(s)."
    )
    lines.append("")
    if errors:
        lines.extend(["### Errors", *[f"- {item}" for item in errors], ""])
    if warnings:
        lines.extend(["### Warnings", *[f"- {item}" for item in warnings], ""])
    if not errors and not warnings:
        lines.append("No stuck runs or missing current-head gates detected.")
    summary_path = os.environ.get("GITHUB_STEP_SUMMARY")
    if summary_path:
        with open(summary_path, "a", encoding="utf-8") as handle:
            handle.write("\n".join(lines) + "\n")
    print("\n".join(lines))


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", required=True, help="owner/name")
    parser.add_argument("--token", default=os.environ.get("GITHUB_TOKEN", ""))
    parser.add_argument("--queued-stale-after-minutes", type=int, default=120)
    parser.add_argument("--running-stale-after-minutes", type=int, default=120)
    parser.add_argument("--missing-check-grace-minutes", type=int, default=15)
    args = parser.parse_args(argv)
    if not args.token:
        parser.error("GITHUB_TOKEN is required")
    if min(
        args.queued_stale_after_minutes,
        args.running_stale_after_minutes,
        args.missing_check_grace_minutes,
    ) < 1:
        parser.error("thresholds must be positive integers")

    base = f"https://api.github.com/repos/{args.repo}"
    try:
        run_data = api_get(base + "/actions/runs?per_page=100", args.token)
        prs = api_get(base + "/pulls?state=open&per_page=100", args.token)
        runs = run_data.get("workflow_runs", [])
        now = datetime.now(timezone.utc)
        errors, warnings, counts = analyze(
            prs,
            runs,
            now,
            queued_stale_after=args.queued_stale_after_minutes,
            running_stale_after=args.running_stale_after_minutes,
            missing_grace=args.missing_check_grace_minutes,
        )
        write_summary(errors, warnings, counts)
    except (RuntimeError, ValueError, KeyError, json.JSONDecodeError) as exc:
        print(f"watchdog: ERROR: {exc}", file=sys.stderr)
        return 2
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main())
