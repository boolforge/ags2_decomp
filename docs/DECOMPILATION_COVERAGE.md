# AGS 2.x: version status and decompiler evidence

> Evidence snapshot: 2026-12-22. This document separates source reconstruction / instruction matching from static analysis of executable samples. Neither implies the other.

## Executive result

- Repository inventory: **30 version directories**, **75 binary files**, **73 unique SHA-256 values**, **2 duplicate aliases**, **0 unclassified binary files**. **25/30** version directories have a binary; **15/30** have all three prerequisites for source-to-binary instruction matching (`src/`, `orig/ac.coff`, `orig/ac_symbols.txt`).
- The historical manual status table claims **2.00–2.05 complete**. The generated measurement report does not independently remeasure 2.00–2.05; it has tracked function-level instruction-match measurements for nine later versions.
- The measured source-to-binary instruction matching is complete for **2.06.054 (299/299)**. The other eight measured versions remain partial.
- The 15 trees with the matching prerequisites are **2.00–2.07, 2.10–2.12, 2.20–2.22 and 2.50**. The nine with actual function-level matching measurements are **2.06, 2.07, 2.10, 2.11, 2.12, 2.20, 2.21, 2.22 and 2.50**.
- A separate modern static-analysis run has **52/52 input manifests** from **16/16 shard artifacts**, on old PR #43 head `d1278eb`. Ghidra accepted 47/52, Rizin 52/52, and angr accepted 0/52 as fully complete (3 partial, 22 timeouts, 27 COFF loader failures). All 52 input hashes, sizes and formats reconcile with the staged input manifest, and all 52 report `input_immutable=true`. The matrix artifacts are complete, but the workflow final-gate job was still queued at the snapshot. This run predates the 1,800-second budget, resumable checkpoints, and the corrected COFF handling.

## What “decompiled” means here

1. **Source reconstruction / instruction matching:** reconstructed C/C++ source is compiled with the historical toolchain and compared against the original binary at function/instruction level. This is the strongest repository-level progress measure.
2. **Ghidra 12.2:** disassembly, function discovery, pseudocode export, listing and xrefs. A successful export is static-analysis output, not proof of source identity.
3. **Rizin 0.9.1:** function discovery and per-function disassembly. It does not provide equivalent C pseudocode in this pipeline.
4. **angr 9.2.147:** CFG/function analysis and decompiler pseudocode. In the captured run, no input reached `status=ok`.
5. The repository does not provide a reliable per-version list of individual authors. Its `NOW.md` assigns roles rather than personal authorship: `PEER` owns engine sources, anchored symbol tables, sweeps and harvested binaries; `MCode` owns the machine-side tooling, CI, boards and deliveries. The README describes instruction matching as a manual per-function comparison using a diffing script. The current static-analysis outputs are attributable by tool/version above; they should not be confused with the historical source reconstruction.

The Git commit history gives a more concrete, but still path-level, attribution:

- **2.00–2.05:** commits touching `ags200/src` through `ags205/src` are authored by GitHub user `adm244` (Adam Worgen); the messages include the version implementation and matching fixes.
- **2.06, 2.07, 2.20 and 2.50:** mixed commits from `boolforge` and the local commit identity `Mavis` (`mavis@localhost`, with no linked GitHub login). The version-tree scaffold for 2.07/2.50 is credited to `Mavis`; later measurement, build and matching work is credited to `boolforge`.
- **2.10, 2.11, 2.12, 2.21 and 2.22:** the commits touching those source trees are credited to `boolforge`, including the shared scaffold/sweep commit `bd5e6335`.
- **Other binary-only versions:** no `src/` tree exists in this repository snapshot, so there is no source-reconstruction author to attribute there.

This is commit metadata, not proof that every line was originally written by the committer. `Mavis` is a local author string, not an independently verified person. Do not equate `Mavis`, `PEER` or `MCode` without further evidence. Ghidra/Rizin/angr results are generated artifacts, not human-authored decompilation commits.

## Source reconstruction and instruction matching

| Version/build | Engine functions | Matched | Mismatched | Match rate | Evidence classification |
|---|---:|---:|---:|---:|---|
| 2.00–2.04 | — | — | — | 100% claimed | Historical `STATUS.md`; not remeasured in generated report |
| 2.05.046 (2.05 SR-2) | — | — | — | 100% claimed | Historical `STATUS.md`; generated report has no function totals |
| 2.06.054 (2.06 SR-1) | 299 | 299 | 0 | 100.0% | Measured; 27,784/27,784 instructions |
| 2.07.073 (2.07 SR-4) | 322 | 283 | 39 | 87.9% | Measured anchored symbol table |
| 2.10.088 | 309 | 256 | 53 | 82.8% | Measured |
| 2.11.089 | 309 | 256 | 53 | 82.8% | Measured |
| 2.12.097 | 307 | 249 | 58 | 81.1% | Measured |
| 2.20.154 | 334 | 199 | 135 | 59.6% | Measured; build has known SCOM3/AGSScript reconstruction issues |
| 2.21.168 | 330 | 188 | 142 | 57.0% | Measured |
| 2.22.181 | 329 | 176 | 153 | 53.5% | Measured |
| 2.50.390 | 374 | 161 | 213 | 43.0% | Measured |

**Interpretation:** only 2.06 is fully instruction-matched in the measured table. 2.00–2.05 are reported complete by the historical status file, but the newer measurement system does not yet carry comparable per-function totals for them. Do not silently combine those two evidence classes.

## Repository version and input coverage

- **Matching prerequisites present (15):** 2.00, 2.01, 2.02, 2.03, 2.04, 2.05, 2.06, 2.07, 2.10, 2.11, 2.12, 2.20, 2.21, 2.22, 2.50. This is eligibility, not completion.
- **Binary present, matching prerequisites incomplete (10):** 2.14, 2.15, 2.30, 2.40, 2.54, 2.56, 2.61, 2.70, 2.71, 2.72.
- **No binary input in this inventory (5):** 2.31, 2.51, 2.52, 2.55, 2.62.
- The inventory also contains AGS 3.00, 3.01, 3.12, 3.20 and 3.21 samples under `agsNNN/orig/builds/<build>/`; these are outside the 30 AGS 2.x version-directory count and outside the pre-2.50 decompiler input selector.

## Multi-engine matrix: exact historical run

Run: [#51143600705](https://github.com/boolforge/ags2_decomp/actions/runs/51143600705), PR #43, head `d1278eb8455b55ddd0b615390f678e7e9bca042c`. The staged `inputs.json` records 54 source files, 52 unique analysis inputs, 2 duplicate aliases and 0 quarantined files. All 16 shard artifacts now exist and contain exactly 52 manifests and 52 shard results; no expected input is missing, duplicated or hash/size/format-mismatched. All 16 matrix jobs completed, but the workflow final-gate job remained queued at the snapshot. The run used 600-second analysis slices. It predates PR #44 (independent 1,800-second angr budget), #45 (resumable checkpoints), #46 (structured loader diagnostics), and #47 (angr-only COFF optional-header compatibility).

| Engine | Successful | Partial / failed | Key result |
|---|---:|---:|---|
| Ghidra 12.2 | 47/52 | 5/52 strict export failures | 80,497 functions with complete pseudocode across successful exports. Four failures each contain one incomplete function; the fifth is a filename-import error. |
| Rizin 0.9.1 | 52/52 | 0/52 | 73,187 discovered functions, all with non-empty per-function disassembly. |
| angr 9.2.147 | 0/52 fully complete | 3 partial, 22 timeout, 27 unsupported/failed | 1,368 non-empty pseudocode rows across three partial PE analyses. All 27 COFF inputs fail before CFG because CLE ignores the 28-byte optional header. |

All 52 manifests reported `input_immutable=true`. The staged inventory contains 27 COFF and 25 PE inputs. Function counts across engines are not directly comparable: they use different discovery heuristics and the same executable may produce different function boundaries. The 52-input set is the workflow selector output, not the entire 75-binary repository inventory.

### Per-input engine results

| Version/build sample | Format | Ghidra | Ghidra fns | Rizin | Rizin fns | angr | angr pseudocode non-empty |
|---|---|---:|---:|---:|---:|---|---:|
| 2.41.350 / exile.exe | pe | ok | 2266 | ok | 1886 | timeout | — |
| 2.21.162 / WTII-3f57a33c7830.coff | coff | ok | 1709 | ok | 1261 | unsupported_or_failed | 0 |
| 2.40.282 / LJE.exe | pe | ok | 2169 | ok | 1815 | timeout | — |
| ags206 / ac-dc3bfde4efcb.coff | coff | ok | 1578 | ok | 1307 | unsupported_or_failed | 0 |
| 2.07.069 / larryvtd-41a270141593.coff | coff | ok | 1641 | ok | 1328 | unsupported_or_failed | 0 |
| 2.22.171 / ACWIN.EXE | pe | failed | — | ok | 1544 | timeout | — |
| 2.40.291 / Firewall DEMO.exe | pe | ok | 2198 | ok | 1832 | timeout | — |
| 2.06.053 / ACWIN.EXE | pe | ok | 492 | ok | 471 | partial | 548 |
| 2.40.297 / sq2vgademo.exe | pe | ok | 2196 | ok | 1834 | timeout | — |
| ags203 / acwin.exe | pe | ok | 426 | ok | 411 | partial | 406 |
| 2.21.158 / Calsoon.exe | pe | failed | — | ok | 1518 | timeout | — |
| 2.30.216 / acwin.exe | pe | ok | 1665 | ok | 1341 | timeout | — |
| ags207 / ac-166e84ed5307.coff | coff | ok | 1642 | ok | 1326 | unsupported_or_failed | 0 |
| 2.14.118 / acwin.exe | pe | ok | 1717 | ok | 1480 | timeout | — |
| 2.40.321 / mags.exe | pe | ok | 2223 | ok | 1855 | timeout | — |
| ags221 / ac-9ad905b77bf1.coff | coff | ok | 1674 | ok | 1263 | unsupported_or_failed | 0 |
| 2.21.167 / HMPP.exe | pe | failed | — | ok | 1540 | timeout | — |
| ags220 / acwin.exe | pe | failed | — | ok | 1515 | timeout | — |
| 2.07.064 / ac-aee7b3837a4f.coff | coff | ok | 1640 | ok | 1327 | unsupported_or_failed | 0 |
| 2.14.110 / dirk1-20fd8b1e793b.coff | coff | ok | 1784 | ok | 1370 | unsupported_or_failed | 0 |
| 2.40.311 / peninsula.exe | pe | ok | 2217 | ok | 1851 | timeout | — |
| 2.10.088 / ACWIN.EXE | pe | ok | 640 | ok | 608 | timeout | — |
| 2.41.332 / PD.exe | pe | ok | 2228 | ok | 1857 | timeout | — |
| ags204 / acwin.exe | pe | ok | 430 | ok | 415 | partial | 414 |
| ags200 / ac-dee02ef12a7e.coff | coff | ok | 1517 | ok | 1258 | unsupported_or_failed | 0 |
| ags201 / ac-c2cd7e7060b5.coff | coff | ok | 1517 | ok | 1260 | unsupported_or_failed | 0 |
| ags202 / ac-728d440248a7.coff | coff | ok | 1521 | ok | 1262 | unsupported_or_failed | 0 |
| ags203 / ac-75c4c7a4f157.coff | coff | ok | 1565 | ok | 1302 | unsupported_or_failed | 0 |
| ags204 / ac-01c5844c0338.coff | coff | ok | 1566 | ok | 1304 | unsupported_or_failed | 0 |
| ags205 / ac-16739f919175.coff | coff | ok | 1575 | ok | 1307 | unsupported_or_failed | 0 |
| ags210 / ac-6a51a8a245db.coff | coff | ok | 1699 | ok | 1343 | unsupported_or_failed | 0 |
| ags211 / ac-33da0b6847b6.coff | coff | ok | 1687 | ok | 1343 | unsupported_or_failed | 0 |
| ags212 / ac-256d024fd0f6.coff | coff | ok | 1702 | ok | 1352 | unsupported_or_failed | 0 |
| ags220 / ac-665138c29435.coff | coff | ok | 1706 | ok | 1259 | unsupported_or_failed | 0 |
| ags222 / ac-652a1ffc9b8d.coff | coff | ok | 1694 | ok | 1260 | unsupported_or_failed | 0 |
| 2.07.070 / ac-df4e5697dfef.coff | coff | ok | 1641 | ok | 1326 | unsupported_or_failed | 0 |
| 2.11.090 / ac-43f9e8db58d5.coff | coff | ok | 1688 | ok | 1344 | unsupported_or_failed | 0 |
| 2.14.115 / MODPLAY-6d4eb1e4aa92.coff | coff | ok | 1797 | ok | 1373 | unsupported_or_failed | 0 |
| 2.14.118 / ac-dos-7d87bac8d64c.coff | coff | ok | 1800 | ok | 1374 | unsupported_or_failed | 0 |
| 2.15.124 / pizzaq-1efdd12e4926.coff | coff | ok | 1805 | ok | 1378 | unsupported_or_failed | 0 |
| 2.15.130 / daylight-ce6df91ac79b.coff | coff | ok | 1808 | ok | 1384 | unsupported_or_failed | 0 |
| 2.22.171 / Hermit-8495d97d3736.coff | coff | ok | 1685 | ok | 1265 | unsupported_or_failed | 0 |
| 2.22.174 / COFFEEBREAK-dd4af55191f2.coff | coff | ok | 1689 | ok | 1263 | unsupported_or_failed | 0 |
| 2.30.216 / acdos-07da42636f85.coff | coff | ok | 2027 | ok | 1617 | unsupported_or_failed | 0 |
| 2.30.225 / ACWIN.EXE | pe | ok | 1675 | ok | 1344 | timeout | — |
| 2.30.226 / RODEQUEST1.exe | pe | ok | 1681 | ok | 1347 | timeout | — |
| 2.40.261 / Fart.exe | pe | ok | 2133 | ok | 1781 | timeout | — |
| 2.40.265 / superdisk.exe | pe | ok | 2146 | ok | 1795 | timeout | — |
| 2.40.299 / bert.exe | pe | ok | 2198 | ok | 1834 | timeout | — |
| 2.40.317 / Java Jo's Koffee Stand!.exe | pe | failed | — | ok | 1851 | timeout | — |
| 2.40.317 / town.exe | pe | ok | 2217 | ok | 1851 | timeout | — |
| 2.40.320 / teamwork.exe | pe | ok | 2223 | ok | 1855 | timeout | —

## Root causes and current work

- **angr COFF blocker:** all 27 COFF inputs declare a 28-byte optional header. CLE’s `CoffParser` reads section headers at `sizeof(CoffFileHeader) + 40*i` (byte 20) without adding `SizeOfOptionalHeader`; it therefore interprets optional-header bytes as a section `Name`, and the ASCII decode fails. All 27 actual section tables have ordinary `.text`, `.data`, `.bss` names; `.bss` has nonzero memory size, zero raw-data pointer and the uninitialized-data characteristic. A parser-only workaround would still be unsafe: CLE’s generic COFF backend maps sections at `PointerToRawData` instead of `VirtualAddress` and does not provide the required `.bss` zero-fill mapping. PR #46 adds stage-aware diagnostics; PR #47 now bypasses that generic backend and supplies an explicit Blob memory map: `.text`/`.data` bytes at their declared virtual addresses, `.bss` zero-filled at its virtual address, and entry point from the optional header. CFG recovery is restricted to the `.text` virtual range so data/BSS bytes are not scanned as candidate code. The source remains untouched.
- **Ghidra strict export gaps:** four inputs (2.21.158 `FUN_00479d82`, 2.21.167 `FUN_00478e12`, 2.22.171 `FUN_00479922`, and `ags220` `FUN_004795b2`) each had one function without complete pseudocode. All four had the same `0x7DF8`-byte function-body span and `undefined1[10]` return-signature shape. A fifth input, `2.40.317 / Java Jo's Koffee Stand!.exe`, failed before export because Ghidra 12.2 rejects an apostrophe in the imported filename. PR #49 adds per-function decompiler error/timeout/cancellation capture and stages a byte-identical input copy under a deterministic safe filename; neither fix has yet been validated by current-head CI.
- **angr timeout budget:** the 600-second run is not evidence against PR #44’s 1,800-second budget or PR #45’s checkpoints. Those changes require a fresh exact-head matrix.
- **Coverage selector gap:** the inventory spans 75 binaries, but the current multi-format preparation selector is deliberately pre-2.50 and this run covers 52 selected inputs. This is not a full 75-binary matrix and does not establish 2.50+ or AGS 3.x engine coverage.
- **Historical aggregation gap:** all 16 shard artifacts and 52 manifests are now available, but the run’s final-gate job remained queued and did not publish its own reconciled report. PR #49 adds a fail-closed aggregator that validates every expected input against its shard summary and manifest; its exact-head CI remains pending.

## Next validation gates

1. Run the new real-CLE COFF integration test in the angr venv; do not treat mocked tests as proof that the actual loader accepts the derivative.
2. Run the complete 16-shard matrix on the current PR head with the 1,800-second angr budget and resumable checkpoints.
3. Run the new aggregator on the current head; then extend the selector beyond the 52 pre-2.50 inputs to the full 75-binary inventory, preserving per-input SHA-256 and per-engine status.
4. Resolve the four incomplete Ghidra functions and the apostrophe-filename import failure without relaxing the completeness validator.
5. Expand or explicitly scope the input selector so 2.50+ and AGS 3.x are covered by their own format lanes or explicitly marked out of scope.
6. Preserve the source-to-binary matching table separately from Ghidra/Rizin/angr static-analysis status.

## Evidence files and provenance

- `STATUS.md`: historical hand-maintained RE/SR/IM table; useful context, but not a fresh measurement.
- `STATUS_MEASURED.md`: generated function-level source-to-binary instruction-match evidence.
- `research/decompiler_matrix_51143600705.json`: all 52 per-input manifests from all 16 shard artifacts, with SHA-256 identity reconciliation and engine status totals.
- The JSON is a complete historical shard-artifact snapshot, but not current-head CI evidence; the workflow final-gate result was still queued.
