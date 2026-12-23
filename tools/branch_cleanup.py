#!/usr/bin/env python3
"""Conservative, manually dispatched GitHub branch cleanup."""
from __future__ import annotations

import argparse
import json
import os
import sys
import urllib.error
import urllib.parse
import urllib.request
from pathlib import Path

CONFIRMATION = "DELETE_VERIFIED_BRANCHES"
MANIFEST = Path(__file__).resolve().parents[1] / "docs/maintenance/branch-cleanup-candidates.json"


def parse_requested(raw: str) -> list[str]:
    try:
        value = json.loads(raw)
    except json.JSONDecodeError as exc:
        raise ValueError(f"branches must be a JSON array: {exc}") from exc
    if not isinstance(value, list) or not all(isinstance(item, str) and item for item in value):
        raise ValueError("branches must be a JSON array of non-empty branch names")
    if len(value) != len(set(value)):
        raise ValueError("duplicate branch names are not allowed")
    return value


class GitHub:
    def __init__(self, repository: str, token: str, api_url: str):
        self.repository = repository
        self.api_url = api_url.rstrip("/")
        self.token = token

    def request(self, method: str, path: str):
        url = f"{self.api_url}/repos/{self.repository}" + (f"/{path.lstrip(chr(47))}" if path else "")
        req = urllib.request.Request(
            url,
            method=method,
            headers={
                "Accept": "application/vnd.github+json",
                "Authorization": f"Bearer {self.token}",
                "X-GitHub-Api-Version": "2022-11-28",
                "User-Agent": "ags2-safe-branch-cleanup",
            },
        )
        try:
            with urllib.request.urlopen(req, timeout=30) as response:
                body = response.read()
                return json.loads(body) if body else None
        except urllib.error.HTTPError as exc:
            if exc.code == 404:
                return None
            # The Actions token may lack the administration scope required by
            # the protection-detail endpoint. The branch object is checked
            # separately and must explicitly report protected=false.
            if exc.code == 403 and method == "GET" and path.endswith("/protection"):
                return None
            raise RuntimeError(f"GitHub API {method} {path} returned HTTP {exc.code}") from None

    def list_all_prs(self):
        found = []
        page = 1
        while True:
            batch = self.request("GET", f"pulls?state=all&per_page=100&page={page}")
            if not batch:
                break
            found.extend(batch)
            if len(batch) < 100:
                break
            page += 1
        return found


def load_manifest():
    data = json.loads(MANIFEST.read_text(encoding="utf-8"))
    if data.get("schema_version") != 1 or not isinstance(data.get("candidates"), dict):
        raise ValueError("unsupported branch cleanup manifest")
    return data["candidates"]


def verify_candidate(api: GitHub, repository: str, branch: str, entry: dict, prs: list[dict], default_branch: str):
    current = api.request("GET", f"branches/{urllib.parse.quote(branch, safe='')}")
    if not current:
        raise ValueError(f"{branch}: branch no longer exists")
    actual_sha = current["commit"]["sha"]
    expected_sha = entry.get("expected_sha")
    if expected_sha is not None and actual_sha != expected_sha:
        raise ValueError(f"{branch}: SHA changed (expected {expected_sha}, got {actual_sha})")
    if current.get("protected"):
        raise ValueError(f"{branch}: branch is protected")

    for pr in prs:
        head = pr.get("head") or {}
        base = pr.get("base") or {}
        head_repo = (head.get("repo") or {}).get("full_name")
        if pr.get("state") == "open" and (
            (head.get("ref") == branch and head_repo == repository)
            or base.get("ref") == branch
        ):
            raise ValueError(f"{branch}: referenced by open PR #{pr.get('number')}")

    protection = api.request("GET", f"branches/{urllib.parse.quote(branch, safe='')}/protection")
    if protection is not None:
        raise ValueError(f"{branch}: protection endpoint reports branch protection")

    mode = entry.get("mode")
    if mode == "merged_pr":
        merged = any(
            pr.get("state") == "closed"
            and pr.get("merged_at")
            and (pr.get("head") or {}).get("ref") == branch
            and (pr.get("head") or {}).get("sha") == actual_sha
            and ((pr.get("head") or {}).get("repo") or {}).get("full_name") == repository
            and (pr.get("base") or {}).get("ref") == default_branch
            for pr in prs
        )
        if not merged:
            raise ValueError(f"{branch}: no merged PR found for this exact head branch")
    elif mode == "behind_main":
        comparison = api.request(
            "GET",
            f"compare/{urllib.parse.quote(default_branch, safe='')}...{urllib.parse.quote(branch, safe='')}",
        )
        if (
            comparison is None
            or comparison.get("ahead_by") != 0
            or comparison.get("status") not in {"behind", "identical"}
        ):
            raise ValueError(f"{branch}: branch is not proven to be identical to or behind {default_branch}")
    elif mode == "integrated_pr":
        proof_number = entry.get("proof_pr")
        proof_head_sha = entry.get("proof_head_sha")
        proof = next(
            (
                pr for pr in prs
                if pr.get("number") == proof_number
                and pr.get("merged_at")
                and (pr.get("head") or {}).get("sha") == proof_head_sha
                and (pr.get("base") or {}).get("ref") == default_branch
            ),
            None,
        )
        if proof is None:
            raise ValueError(f"{branch}: exact integration PR #{proof_number} is not merged into {default_branch}")
        proof_files = api.request("GET", f"pulls/{proof_number}/files?per_page=100")
        changed_paths = {
            item.get("filename") for item in (proof_files or [])
            if isinstance(item, dict) and isinstance(item.get("filename"), str)
        }
        required_paths = entry.get("proof_files")
        if not isinstance(required_paths, list) or not required_paths:
            raise ValueError(f"{branch}: integrated_pr requires non-empty proof_files")
        missing = sorted(set(required_paths) - changed_paths)
        if missing:
            raise ValueError(f"{branch}: integration PR #{proof_number} does not cover: {', '.join(missing)}")
    else:
        raise ValueError(f"{branch}: unsupported cleanup mode {mode!r}")

    return actual_sha


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--branches", required=True, help="JSON array of exact branch names")
    parser.add_argument("--dry-run", action="store_true", help="verify and report without deleting")
    parser.add_argument("--confirmation", default="")
    args = parser.parse_args()

    try:
        requested = parse_requested(args.branches)
        if not requested:
            print("No branches requested; nothing to do.")
            return 0
        candidates = load_manifest()
        unknown = [name for name in requested if name not in candidates]
        if unknown:
            raise ValueError("branches are not in the reviewed allowlist: " + ", ".join(unknown))
        if not args.dry_run and args.confirmation != CONFIRMATION:
            raise ValueError(f"deletion requires --confirmation {CONFIRMATION}")

        repository = os.environ["GITHUB_REPOSITORY"]
        token = os.environ["GITHUB_TOKEN"]
        api = GitHub(repository, token, os.environ.get("GITHUB_API_URL", "https://api.github.com"))
        repo_info = api.request("GET", "")
        default_branch = repo_info["default_branch"]
        if default_branch in requested:
            raise ValueError("refusing to delete the default branch")
        prs = api.list_all_prs()

        verified = []
        for name in requested:
            sha = verify_candidate(api, repository, name, candidates[name], prs, default_branch)
            verified.append((name, sha, candidates[name]["reason"]))

        print(f"Verified {len(verified)} branch(es); default branch is {default_branch}.")
        for name, sha, reason in verified:
            print(f"{'WOULD DELETE' if args.dry_run else 'DELETING'} {name} @ {sha} — {reason}")

        if args.dry_run:
            print("Dry run only. No refs were changed.")
            return 0

        for name, sha, reason in verified:
            # Revalidate immediately before each destructive request. This narrows
            # the race window if a branch moves or becomes referenced after the
            # initial all-candidates validation. GitHub's ref-delete API has no
            # expected-SHA precondition, so this is deliberately fail-closed but
            # cannot make the final GET/DELETE pair atomic.
            latest_prs = api.list_all_prs()
            latest_sha = verify_candidate(
                api, repository, name, candidates[name], latest_prs, default_branch
            )
            if latest_sha != sha:
                raise ValueError(f"{name}: SHA changed after initial validation")
            ref = urllib.parse.quote("heads/" + name, safe="/")
            api.request("DELETE", f"git/refs/{ref}")
            print(f"DELETED {name} @ {sha} — {reason}")
        return 0
    except (KeyError, OSError, ValueError, RuntimeError) as exc:
        print(f"branch cleanup refused: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
