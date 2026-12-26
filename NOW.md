# NOW — current project entry point

Reconciled: 2026-12-26. This page is a navigation index, not a second plan or status database.

## Active scope

- Recover and reconstruct **all pre-2.00 Adventure Creator / AGS releases and ports** for which evidence can be found.
- Recover and reconstruct **AGS 2.00–2.50 inclusive**, including patches, service releases, builds and platform variants.
- Preserve later material as donor, comparison, provenance and shared-infrastructure evidence. Do not silently expand the reconstruction target.
- A missing original, source tree, build or port is an explicit gap. Never fabricate an original or infer its existence from a filename.

## Where to work

| Need | Canonical document |
|---|---|
| Ordered, resumable execution tasks and current checkpoint | [EXECUTION_PLAN.md](EXECUTION_PLAN.md) |
| Unresolved technical work and acceptance requirements | [BACKLOG.md](BACKLOG.md) |
| Normalized instruction measurements (generated; not bit identity) | [STATUS_MEASURED.md](STATUS_MEASURED.md) |
| Strict relocation-applied byte evidence | [research/bitmatch_object_only_20261226.md](research/bitmatch_object_only_20261226.md) and [research/bitmatch_toolchain_ab_20261225.md](research/bitmatch_toolchain_ab_20261225.md) |
| Code-quality and source acceptance rules | [QUALITY.md](QUALITY.md) |
| Measured failure modes | [TRAPS.md](TRAPS.md) |
| Recovered original binaries and provenance | [recovered/README.md](recovered/README.md) |
| DJGPP / libc / toolchain provenance | [docs/DJGPP_TOOLCHAIN_AUDIT.md](docs/DJGPP_TOOLCHAIN_AUDIT.md) |
| Historical BFD/COFF source reference | [docs/BFD_COFF_SOURCE_INDEX.md](docs/BFD_COFF_SOURCE_INDEX.md) |
| Project architecture and pipeline guide | [docs/PROJECT_GUIDE.md](docs/PROJECT_GUIDE.md) |

## Current verified boundaries

- Normalized instruction equality, strict relocation-applied function bytes, padding-canonicalized diagnostics and whole-executable identity are different measures. Never label one as another.
- Current strict 2.06 baseline: **169/299** with patched Binutils 2.8.1; **125/299** with Binutils 2.7. The 317 symbols without compiled object counterparts are a separate inventory, not 317 proven missing functions.
- Current strict 2.07 baseline: **165/332** with Binutils 2.8.1; **127/332** with Binutils 2.7. Preserve its separate compiler-family/provenance caveat.
- adm244's historical DOS reference is DJGPP 2.01 + GCC/G++ 2.8.1 + Binutils 2.7. Patched Binutils 2.8.1 is an experimental reproduction variant, not the historical baseline.
- The object-only matching build avoids unrelated Allegro/libamp/JGMOD/SeeR dependency builds. Full executable builds and runtime tests remain separate requirements.

## Operating contract

1. Work on `main`; no long-lived task branches or PR accumulation.
2. Follow the first incomplete task in `EXECUTION_PLAN.md`; update its checkpoint after each validated batch.
3. Preserve originals byte-for-byte and keep archive/member/hash provenance.
4. Never promote decompiler output or LLM drafts directly into reconstructed source without independent evidence and the required compile/compare gate.
5. Keep analysis bounded: one heavy task at a time, streaming, bounded concurrency and resumable checkpoints. Stop before OOM.
6. Do not weaken tests, resolver failures or comparison oracles to obtain a green CI result.
7. Do not claim a bit-match increase without the exact tested commit, original hash, toolchain, denominator, comparator and reproducible evidence.

## Legacy records

[COORDINATION.md](COORDINATION.md), [STATUS.md](STATUS.md) and [STRATEGY.md](STRATEGY.md) are historical pointers. [WORKLOG.md](WORKLOG.md), [coord.state](coord.state) and [UNLOCK_LANES.md](UNLOCK_LANES.md) are preserved historical records, not live coordination state. Do not delete or rewrite their historical evidence without a separate preservation audit.
