# Research and measured evidence

Research reports are the **primary evidence records**. They must contain the actual measurements and their context, not merely point to generated JSON or CI artifacts. Keep version-specific findings close to the owning `agsNNN/` version; keep cross-version methods and comparisons here.

## Start here

| Question | Canonical record |
|---|---|
| What remains to do? | [`../EXECUTION_PLAN.md`](../EXECUTION_PLAN.md) |
| Historical versus experimental toolchains | [`../AGS_TOOLCHAIN.md`](../AGS_TOOLCHAIN.md) |
| COFF/BFD relocation rules | [`../COFF_RELOCATION_MODEL.md`](../COFF_RELOCATION_MODEL.md) |
| Original binary provenance | [`provenance_gaps.md`](provenance_gaps.md), [`../ORIGINALS.md`](../ORIGINALS.md) |
| Per-build joined evidence (P05.6) | [`build_evidence.md`](build_evidence.md) |
| 2.00–2.07 assembler comparison | [`binutils-variant-matrix-20261226.md`](binutils-variant-matrix-20261226.md) |
| Strict object-only measurements | [`bitmatch_object_only_20261226.md`](bitmatch_object_only_20261226.md) |
| Historical archive recovery | [`release_family_recovery_20261225.md`](release_family_recovery_20261225.md), [`missing_builds.md`](missing_builds.md) |

## Rules

- `EXECUTION_PLAN.md` is the only task checklist. Do not maintain a parallel backlog, queue summary or session log.
- The Markdown report is the editable source of truth by default, including measured values, provenance, toolchain/flags, denominator, method, limitations and run/artifact references. Scripts validate and consume its stable tables/sections; they must not silently regenerate it from a separate hidden authority.
- A structured sidecar is permitted only for datasets too large or lossless for practical Markdown. In that case the report must name the sidecar as the one canonical data source, document its schema and retain enough summary/context to interpret every result. Do not edit the same facts in both places.
- Generated status pages are navigation/indexes only. They never replace or become the sole record of a measurement.
- Per-version facts belong under `agsNNN/`. Cross-version methods and comparisons belong here or in the two canonical root technical references.
- `research/archive/` is historical evidence only. Never feed archived snapshots into current status or matching calculations.
- Never infer provenance, toolchain identity, object ownership or a successful gate from filenames or neighbouring builds.
- Strict function-byte matches, complete-object matches and whole-image identity are separate results.

## Generated and historical material

`_gen/`, `spec/`, `diff_outputs/` and archive batches contain supporting source/data for specific analysis tasks. Promote durable findings into the owning primary report, with input hashes and method, before treating scratch outputs as disposable. Before removing or moving any such material, trace its generator, consumers and original hashes.

