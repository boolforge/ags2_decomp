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

Repository metadata currently reports `allow_auto_merge=false`. A successful
CI run alone is therefore not sufficient to enable GitHub's native auto-merge.
Branch protection must require `repo-ci / required`, require up-to-date
branches, and block force-pushes/deletion. Until repository settings permit
native auto-merge and per-version immutable baselines exist, no workflow may
bypass protection or merge source changes merely because a single CI job is
green. A watchdog may report status, but promotion remains gated.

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
