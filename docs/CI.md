# CI and bounded drafting

## Required pull-request checks

`.github/workflows/repo-ci.yml` runs for pull requests and pushes to `main`.
The stable aggregate check is **`repo-ci / required`**. It requires the static
checks, actionlint workflow validation, focused pipeline tests, measured-data
consistency validation, and—when any eligible version's source, dependencies, symbols, or shared
matching-oracle inputs change—the applicable DOSBox instruction gates. The affected-path policy lives in `tools/ci_gate_paths.py` and is unit-tested.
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

## Autonomous PR merge

Repository metadata reports `allow_auto_merge=true`. The current
`.github/workflows/automerge.yml` implementation listens only for successful
`repo-ci` workflow runs triggered by `pull_request`. It rejects failed,
cancelled, non-PR, fork-originated, stale-head, draft, non-main-target, and
ambiguous PR runs. It re-fetches the PR immediately before merging and submits
the exact tested head SHA to GitHub. It deletes only the merged same-repository
head branch. It does not execute PR code. Because pushes made with
`GITHUB_TOKEN` do not trigger ordinary downstream workflows, the merge job
explicitly dispatches post-merge `repo-ci` and conditionally dispatches the
agentic reconstruction and release-harvest workflows when their files change.
These dispatches are separate from PR eligibility: only a successful
`pull_request` run can merge.

## Agentic reconstruction

`.github/workflows/agentic-reconstruction.yml` runs weekly and on manual
dispatch across the 15 versions with source, original COFF, and anchored
symbols. Each version is built and swept by the same pinned DOSBox/DJGPP gate.
`tools/agent_queue.py` selects only valid measured mismatches; it never asks a
model to select its own work. `tools/agent_loop.py` uses a bounded multi-provider feedback loop, including keyless/free endpoints when available. Model output remains
untrusted.

`tools/agent_loop.py` supplies release-specific prompt context (the 2.06
global map is never reused for other versions), tries independent free/keyed
providers, and feeds compiler/oracle failures to the next provider.
`tools/validate_agent_candidates.py` stages a single function replacement in
a disposable version tree. `tools/candidate_oracle.py` performs the target
instruction comparison and a full-tree sweep; previously matched functions
must remain byte-count/instruction-count stable, and no other mismatch may
regress. The process is repeated in a second clean DOSBox workspace. Only a
repeatable exact match with no full-tree regressions is applied to the
workflow checkout.

The acceptance record binds the parent commit, source/candidate hashes,
original COFF and symbol-table hashes, compiler/DOSBox binary fingerprints,
oracle-script hashes, and the repeated verdict. A passing candidate is
submitted as a PR only when the optional `AGS_AUTOMATION_TOKEN` repository
secret is configured with Contents (read/write) and Pull requests (read/write)
permissions. The token is used only by the post-validation promotion step and
is never exposed to model/provider calls. The PR then enters the normal
required CI and exact-head auto-merge path. Without that secret, validated
patches and reports remain workflow artifacts.

A push that changes `decompilations/**` also starts this reconstruction
workflow. Because the decompiler promotion uses `GITHUB_TOKEN` (whose ordinary
push events do not fan out), its promotion job explicitly dispatches this
workflow after a successful new index commit. The decompiler promotion job emits
a hash-bound Ghidra function catalogue; the per-version gate joins pseudocode only when AGS version, original
COFF SHA-256, analysed-input SHA-256 and function entry address match exactly.
If Ghidra analysed a normalized image whose hash differs from the original COFF,
the catalogue replays the exact `fix_coff`/section-pruning transform, checks its
resulting SHA-256, matches retained section headers and raw bytes, and verifies
each function entry against a unique retained section VMA. Only individually
mapped functions are passed to reconstruction; all others are withheld.
This is untrusted prompt evidence: it does not change queue eligibility or
weaken the repeated compiler and instruction-oracle checks. Conflicting
catalogue records are discarded.

RetDec v5.0 is a separate experimental engine in
`.github/workflows/retdec-experiment.yml`, with one representative AGS 2.06
COFF run weekly or on manual dispatch. Changes to its runner, tests or workflow
also trigger validation. Its installation is checksum-pinned and cached;
result reuse is keyed by the exact input hash. C output, logs and input/output
hashes are retained as a 90-day artifact. This isolated workflow does not hold
up the 15-pass-per-day Ghidra/Rizin/angr workflow. RetDec output is not promoted
as accepted source and cannot bypass the matching oracle. The measured AGS 2.06
baseline produced 2,392 C function definitions but only 24 exact entry overlaps
with 1,578 mapped Ghidra functions (1.5209%) and failed GCC syntax validation
with 895 errors; its assessment is partial, not verified source.

The 2.06 legacy accept loop remains hard-coded to its original workspace.
Weekly release harvesting now downloads originals and extracts validated COFF
artifacts, but chained symbol transfer, source recovery, and immutable
baselines for newly discovered versions remain future work.