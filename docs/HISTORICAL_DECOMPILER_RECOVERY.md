# Historical decompiler CI recovery

## Evidence reviewed

- Run [51249551891](https://github.com/boolforge/ags2_decomp/actions/runs/51249551891) produced a promotion report with 52 binary results: 48 complete and 4 partial.
- That run attached 50 per-binary input artifacts. Two additional results were available only from the Actions result cache:
  - `2.22.171-a640fb8775f1`, analysis identity `364bbee39437f6ff51565ca19effe0f1088473ffad31b9cb2e41b4557b624e01`.
  - `2.40.299-dd72c2f10f04`, analysis identity `0a468ff1919881363594fb77847e03118fe0584b7c9912374b6f73170921cd03`.
- The exact cache for `2.40.299` was recoverable. The cache for `2.22.171` was no longer present; that binary must be reanalysed by the daily schedule.
- Run [51240587098](https://github.com/boolforge/ags2_decomp/actions/runs/51240587098) contains eight historical angr checkpoint artifacts.

## Why the first promotion did not reach main

The old promotion step required `origin/main` to equal the exact commit used when analysis began. Main advanced while the matrix was running, so the step refused to commit even though the source binaries had not changed. This was an unnecessarily strict branch-SHA guard.

The replacement promotion process checks the immutable analysis-input hash and the current repository source-binary SHA-256. If main advances, it resets to the latest main and rebuilds the promotion from the still-available artifacts. It never force-pushes.

## Recovery contract

The one-time recovery workflow:

1. Downloads the 50 uploaded per-binary artifacts from run 51249551891.
2. Restores the two cache-only results by their exact analysis identities where the cache still exists.
3. Revalidates source paths, source SHA-256, staged Ghidra input hashes, Ghidra export structure, and Rizin per-function output.
4. Preserves valid partial Ghidra/Rizin output rather than requiring every engine to finish.
5. Merges the eight older angr checkpoints only when each checkpoint's binary hash matches the current result.
6. Promotes results under `decompilations/<version>/<input-key>/<analysis-identity>/` and records per-engine completeness.

The recovery run's uploaded JSON reports and `decompilations/index.json` are authoritative for the final recovered count. The missing `2.22.171` cache result is intentionally not fabricated; it is queued for regeneration by the 15-slot daily corpus schedule.
