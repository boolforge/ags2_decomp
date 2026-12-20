# CI and bounded drafting

## Required pull-request checks

`.github/workflows/repo-ci.yml` runs for pull requests and pushes to `main`.
The stable aggregate check is **`repo-ci / required`**. It requires the static
checks, actionlint workflow validation, focused pipeline tests, measured-data
consistency validation, and—when the 2.06 sources, dependencies, symbols, or
matching-oracle inputs change—the exact DOSBox instruction gate. The affected-path policy lives in `tools/ci_gate_paths.py` and is unit-tested.
It selects every version with all three required ground-truth inputs
(`src/`, `orig/ac.coff`, and `orig/ac_symbols.txt`) when shared oracle or
tooling changes, and selects only the affected version for version-local source
or evidence changes. Version-specific target reports and judge symbol maps are
included. Directories without source plus original COFF are not silently treated
as passing: they are currently outside executable matching coverage and must be
reported as unavailable until their inputs are recovered. The 2.06 baseline
remains independently pinned at 299/299 with zero mismatches; other versions
are structurally validated but are not yet protected by immutable per-version
regression baselines. A change to the detector itself selects all eligible
versions.
These checks run as independent Actions jobs; the aggregate job fails unless
each applicable job succeeds.

The separate manual `worker-lane` workflow runs only when dispatched from
`main` and publishes only to `worker/<lane>`, with a 40-draft cap. The cap is
validated without arithmetic overflow, and the worker branch name is checked
with Git's ref validator. Its checkout does not persist Git credentials;
provider secrets and the write token are available only to the worker script
step, not checkout, Python setup, or package installation.

The DOSBox gates use checksum-pinned DJGPP 2.8.1 and DOSBox-Staging assets.
The 2.06 gate retains its immutable 616-symbol baseline: 299 engine functions,
299 matches, zero mismatches, and 317 symbols absent from the object set.
Other eligible versions currently receive full build/sweep execution and
structural report validation; their known mismatches are not treated as
successfully solved, and immutable per-version regression baselines remain a
separate required improvement. Version directories lacking source, original
COFF, or anchored symbols are explicitly not executable-gate eligible.

Repository metadata reports `allow_auto_merge=true`. The repository now
contains `.github/workflows/automerge.yml`, which listens only for successful
`repo-ci` workflow runs triggered by `pull_request`. It rejects cancelled,
failed, non-PR, fork-originated, stale-head, draft, non-main-target, and
ambiguous PR runs. Immediately before merge it re-fetches the PR and submits
the exact tested head SHA to GitHub's merge API. It does not execute PR code
and deletes only the merged same-repository head branch. The workflow itself
must continue to be validated through real PR runs; a skipped push-triggered
run is not evidence that the PR path has been exercised.

## Scheduled provider drafting

`.github/workflows/scheduled-drafts.yml` runs once daily on `main` and can be
started manually from `main`. It uses `tools/select_draft_task.py` to
intersect the multi-version queue with the latest committed per-version sweep
report. A queue item is eligible only when that report still marks the exact
(name, start, end) identity as a mismatch; stale matches, unmeasured symbols,
and missing reports are rejected. Selection rotates deterministically by
workflow run number across all currently measured mismatches. An empty current
queue is a successful no-op. Each run is capped at one function, one worker,
one provider attempt per provider, and 15 minutes of drafting time.

The provider keys are exposed only to the drafting step. Pull-request checks,
the DOSBox build, artifact upload, and other steps do not receive them. The
job uses read-only repository permissions, writes drafts only under the
runner's temporary directory, and uploads them as a 14-day artifact. Drafts
are untrusted suggestions: they are not added to the repository, compiled,
opened as pull requests, or merged. No provider key is copied into the artifact
intentionally; nevertheless, GitHub secrets are available to the process while
that step runs, and repository writers can change workflow code. Rotate any
key that has previously been exposed outside GitHub.

If no configured provider key exists, the drafting step fails explicitly.
Provider errors and low-quality or nonmatching output do not change source
files or the task queue. The scheduled job does not claim that a draft is
correct.

## Auto-merge boundary

Auto-merge is not safe or enabled yet. The session reports repository
`allow_auto_merge: false`, no rulesets, and cannot read or change branch
protection through its GitHub integration. More importantly, the existing
candidate-acceptance tooling still needs portable paths and a source-diff check
that proves a candidate changes exactly one function. Until those prerequisites
are implemented and verified, drafts remain artifacts for human review and
all source changes must use ordinary pull requests.

## Agentic reconstruction

`.github/workflows/agentic-reconstruction.yml` runs weekly and on manual
dispatch across the 15 versions with source, original COFF, and anchored
symbols. Each version is built and swept by the same pinned DOSBox/DJGPP gate.
`tools/agent_queue.py` selects only valid measured mismatches; it never asks a
model to select its own work. `tools/agent_loop.py` uses a bounded multi-provider feedback loop, including keyless/free endpoints when available. Model output remains
untrusted.

`tools/validate_agent_candidates.py` locates one unique source definition,
stages a replacement in a disposable version tree, and runs the pinned
compiler plus canonical instruction oracle twice in independent temporary
DOSBox workspaces. Only a repeatable exact match is applied to the workflow
checkout. Rejected/inconclusive candidates remain evidence, not source changes.
A passing candidate is submitted as a PR only when the optional
`AGS_AUTOMATION_TOKEN` repository secret is configured; this token is never
exposed to the model/provider step. The PR then enters the normal required CI
and exact-head auto-merge path. Without that secret, validated patches and
reports remain downloadable workflow artifacts.

The 2.06 legacy accept loop is still hard-coded to its original workspace
layout; the new isolated candidate validator is the cross-version path. Full
source harvesting for newly discovered releases remains a separate provenance
workflow and is not implied by the 15-version matching matrix.