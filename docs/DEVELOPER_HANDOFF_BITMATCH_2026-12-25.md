# AGS2 developer handoff — verified bit matching and Zword evidence (2026-12-25)

Repository: https://github.com/boolforge/ags2_decomp
Branch: `main`
Current inspected main commit: `af2ff75c41060e5a6422fb063e7cd2cc0b30869a`

This handoff separates strict byte identity from instruction matching, padding normalization, and decompiler output. Do not report those as interchangeable.

## 1. AGS 2.06 — strict bit-match baseline

Measured report: [research/bitmatch_206_20261225_summary.md](../research/bitmatch_206_20261225_summary.md)
Machine-readable report: [research/bitmatch_206_20261225_summary.json](../research/bitmatch_206_20261225_summary.json)
Measurement workflow: https://github.com/boolforge/ags2_decomp/actions/runs/51726092991
Original DOS/DJGPP image SHA-256: `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`

| Metric | Verified result |
|---|---:|
| Engine functions checked | 299 |
| Normalized function matches | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **119/299 (39.80%)** |
| Exact after padding canonicalization (diagnostic only) | 160/299 (53.51%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with unresolved relocation notes | 110 |
| Unresolved relocation notes | 451 |
| Verified section-offset interpolations | 82 across 33 functions |
| Relocations applied | 2,928 |
| Exact consensus section-base applications | 6 |

The immediately preceding strict measurement was 118/299; the current result is +1 strict-exact function. The report also records 27 additional relocation applications and 27 fewer unresolved notes (478 -> 451) relative to that preceding run. A separate earlier baseline was 111/299; do not compare runs without naming the baseline.

Remaining exact blockers:
- `.data-0x1a7b8`: 178 notes
- `.text`: 100 notes
- `.data-0x13f8`: 35 notes
- `_mousey`: 20
- `_mousex`: 17
- `_fonts`: 13
- `.data-0x2ff8`: 9

Two function-length mismatches remain: `INIreaditem` (1,141 original vs 1,149 reconstructed bytes) and `DisplayMessage` (362 vs 366). The 317 additional symbols without compiled object counterparts are a separate inventory, not part of the 299-function denominator. No whole-executable identity is established.

## 2. AGS 2.07 — do not confuse the instruction gate with bit matching

The generated `STATUS_MEASURED.md` on main reports 322 engine functions, 283 instruction-matched and 39 mismatched, with 338 target entries and 377 total targets. This is not a strict bit-match measurement. A strict 2.07 byte-identity report is still required.

## 3. Zword 0.2.4 — actual cloud-run evidence

Workflow run 154: https://github.com/boolforge/ags2_decomp/actions/runs/51808547844
Artifact: https://github.com/boolforge/ags2_decomp/actions/runs/51808547844
Artifact file: `ags-decompiler-zword-51808547844.zip`
Artifact ZIP SHA-256: `ac0ce15ed404eadf9a77f768f0cb34231bbf8b6deefa414e10c20d6c03da1d1f`

The Zword batch processed four i386 inputs (2.10, 2.11, 2.30 and 2.40.317), exporting 7,937 function candidates with zero failed candidates. All four input-level statuses are partial; this is decompiler evidence, not bit-match evidence.

Across the four inputs:
- 4,095 function bodies were marked complete by Zword.
- 295 were complete with zero assumptions.
- 3,800 were complete under assumptions.
- 3,842 candidates remained partial.
- Ghidra and Rizin seed sets were reused from cache.
- The COFF inputs were passed through explicitly labelled analysis-only PE32 wrappers; those wrappers are not runnable executables and applied zero relocations. Do not treat them as native COFF support or as final linked images.

Per input:

| Input | Candidates | Complete | Zero-assumption complete | Partial |
|---|---:|---:|---:|---:|
| 2.10.088 COFF | 1,728 | 834 | 48 | 894 |
| 2.11.090 COFF | 1,728 | 834 | 48 | 894 |
| 2.30.216 COFF | 2,121 | 1,194 | 59 | 927 |
| 2.40.317 PE | 2,360 | 1,233 | 140 | 1,127 |

The artifact includes `functions.jsonl`, `pseudocode.c`, `sweep.tsv`, Ghidra seed exports, per-input manifests and Zword stdout/stderr. These outputs are useful cross-engine evidence for later validation, but they have not been compiled against the historical toolchain or accepted by the strict byte oracle.

## 4. Immediate engineering priorities

1. Resolve the 100 `.text` relocation notes using interior-label/address correspondence; the prior instruction-start mapping accepted zero maps. Preserve the exact four-byte relocation-field reproduction check.
2. Continue piecewise exact-byte-window mapping for `.data-0x1a7b8` (178 notes) and `.data-0x13f8` (35 notes); never infer one global `.data` base without evidence.
3. Reproduce the original DJGPP/BFD COFF relocation semantics with differential fixtures. The checked-in Binutils 2.7 source index explicitly lacks `coff-i386.c`, `coff-go32.c`, `coff-stubgo32.c` and `diffs.djg`; treat 2.7 as a reference, not proof every release used it.
4. Fix the two length mismatches and add regression fixtures.
5. Produce a strict 2.07 byte-matching report with the same denominator and byte-identity rules as 2.06.
6. Feed Zword/Ghidra/Rizin candidate functions into the existing compiler/oracle loop; accept a function only after repeatable compilation and exact relocation-applied byte comparison.
7. Keep original DOS COFF, PE images, and analysis-only wrappers distinct in manifests and reports.

## 5. Current cloud-run caveat

Run 154 completed the Zword batch and toolchain warm-up successfully, but its four independent analysis shards were still at the checkout step when inspected. The CI watchdog run 20 failed while inspecting active runs/PR heads. Recheck these jobs before claiming that the cross-engine shard sweep completed.

## Acceptance rule

Only a reproducible exact byte comparison against the checksum-pinned original counts as strict bit matching. Instruction equivalence, padding canonicalization, function pseudocode, symbol-name matches, or inferred relocations are supporting evidence only.
