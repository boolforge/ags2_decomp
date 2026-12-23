#!/usr/bin/env python3
"""Create a lossless audit bundle of every remote branch's work unique to the consolidation head."""
from __future__ import annotations

import json
import os
import re
import subprocess
import zipfile
from pathlib import Path


def git(*args: str) -> str:
    result = subprocess.run(["git", *args], text=True, stdout=subprocess.PIPE,
                            stderr=subprocess.PIPE, check=False)
    if result.returncode:
        raise RuntimeError(f"git {' '.join(args)} failed: {result.stderr[-3000:]}")
    return result.stdout


def main() -> int:
    git("fetch", "origin", "+refs/heads/*:refs/remotes/origin/*")
    base_branch = os.environ.get("RESCUE_BASE_BRANCH", "main").strip()
    if (not base_branch or base_branch.startswith("/") or base_branch.endswith("/")
            or any(part in {"", ".", ".."} for part in base_branch.split("/"))
            or not re.fullmatch(r"[A-Za-z0-9._/-]+", base_branch)):
        raise ValueError("invalid RESCUE_BASE_BRANCH")
    base_ref = f"refs/remotes/origin/{base_branch}"
    base = git("rev-parse", base_ref).strip()
    refs = [r for r in git("for-each-ref", "--format=%(refname)", "refs/remotes/origin").splitlines()
            if r not in {"refs/remotes/origin/HEAD", base_ref}]
    root = Path("branch-rescue")
    patch_dir, commit_dir = root / "patches", root / "commits"
    patch_dir.mkdir(parents=True, exist_ok=True)
    commit_dir.mkdir(parents=True, exist_ok=True)
    records = []
    for ref in sorted(refs):
        name = ref.removeprefix("refs/remotes/origin/")
        sha = git("rev-parse", ref).strip()
        ahead = int(git("rev-list", "--count", f"{base_ref}..{ref}").strip())
        behind = int(git("rev-list", "--count", f"{ref}..{base_ref}").strip())
        common = git("merge-base", base_ref, ref).strip()
        relation = ("identical" if not ahead and not behind else "behind" if not ahead
                    else "ahead" if not behind else "diverged")
        safe = re.sub(r"[^A-Za-z0-9._-]+", "__", name)
        branch_files = [p for p in git("diff", "--name-only", common, ref).splitlines() if p]
        tree_files = [p for p in git("diff", "--name-only", base_ref, ref).splitlines() if p]
        branch_diff = git("diff", "--binary", "--full-index", common, ref)
        tree_diff = git("diff", "--binary", "--full-index", base_ref, ref)
        (patch_dir / f"{safe}.branch-delta.diff").write_text(branch_diff, encoding="utf-8")
        (patch_dir / f"{safe}.tree-delta.diff").write_text(tree_diff, encoding="utf-8")
        commits = git("log", "--reverse", "--format=%H%x09%P%x09%s", f"{base_ref}..{ref}")
        (commit_dir / f"{safe}.tsv").write_text(commits, encoding="utf-8")
        result = subprocess.run(["git", "format-patch", "--stdout", "--binary",
                                 f"{base_ref}..{ref}"], text=True, stdout=subprocess.PIPE,
                                stderr=subprocess.PIPE, check=False)
        if result.returncode:
            raise RuntimeError(f"format-patch failed for {name}: {result.stderr[-2000:]}")
        (patch_dir / f"{safe}.mbox").write_text(result.stdout, encoding="utf-8")
        records.append({"branch": name, "sha": sha, "ahead_of_base": ahead,
                        "behind_base": behind, "relation": relation, "merge_base": common,
                        "branch_unique_paths": branch_files, "branch_unique_path_count": len(branch_files),
                        "tree_difference_paths": tree_files, "tree_difference_path_count": len(tree_files),
                        "unique_commit_count": ahead,
                        "branch_delta_patch": f"patches/{safe}.branch-delta.diff",
                        "tree_delta_patch": f"patches/{safe}.tree-delta.diff",
                        "commit_patch": f"patches/{safe}.mbox",
                        "commit_list": f"commits/{safe}.tsv"})
    manifest = {"schema_version": 1, "base_branch": base_branch, "base_sha": base,
                "branch_count": len(records), "branches": records}
    (root / "manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n",
                                        encoding="utf-8")
    with zipfile.ZipFile("branch-rescue-bundle.zip", "w", zipfile.ZIP_DEFLATED) as archive:
        for path in sorted(root.rglob("*")):
            if path.is_file():
                archive.write(path, path.relative_to(root.parent))
    print(json.dumps({"base_sha": base, "branches": [
        {"branch": x["branch"], "relation": x["relation"], "ahead": x["ahead_of_base"],
         "behind": x["behind_base"], "branch_unique_paths": x["branch_unique_path_count"],
         "tree_difference_paths": x["tree_difference_path_count"]}
        for x in records]}, indent=2))
    print(f"Lossless branch recovery bundle against {base_branch} written: branch-rescue-bundle.zip")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
