# AGS 2.x: version status and decompiler evidence

> Evidence snapshot: 2026-12-22. This document separates source reconstruction / instruction matching from static analysis of executable samples. Neither implies the other.

## Executive result

- Repository inventory: **30 version directories**, **75 binary files**, **73 unique SHA-256 values**, **2 duplicate aliases**, **0 unclassified binary files**. **25/30** version directories have a binary; **15/30** have all three prerequisites for source-to-binary instruction matching (`src/`, `orig/ac.coff`, `orig/ac_symbols.txt`).
- The historical manual status table claims **2.00–2.05 complete**. The generated measurement report does not independently remeasure 2.00–2.05; it has tracked function-level instruction-match measurements for nine later versions.
- The measured source-to-binary instruction matching is complete for **2.06.054 (299/299)**. The other eight measured versions remain partial.
- A separate modern static-analysis run has **24 input manifests** from **9 of 16 shard artifacts**, on old PR #43 head `d1278eb`. Ghidra accepted 20/24, Rizin 24/24, and angr accepted 0/24 as fully complete (3 partial, 14 timeouts, 7 COFF loader failures). This run is incomplete and predates the 1,800-second budget, resumable checkpoints, and COFF fixes.

## What “decompiled” means here

1. **Source reconstruction / instruction matching:** reconstructed C/C++ source is compiled with the historical toolchain and compared against the original binary at function/instruction level. This is the strongest repository-level progress measure.
2. **Ghidra 12.2:** disassembly, function discovery, pseudocode export, listing and xrefs. A successful export is static-analysis output, not proof of source identity.
3. **Rizin 0.9.1:** function discovery and per-function disassembly. It does not provide equivalent C pseudocode in this pipeline.
4. **angr 9.2.147:** CFG/function analysis and decompiler pseudocode. In the captured run, no input reached `status=ok`.
5. The repository does not provide a reliable per-version list of individual authors. Its `NOW.md` assigns roles rather than personal authorship: `PEER` owns engine sources, anchored symbol tables, sweeps and harvested binaries; `MCode` owns the machine-side tooling, CI, boards and deliveries. The README describes instruction matching as a manual per-function comparison using a diffing script. The current static-analysis outputs are attributable by tool/version above; they should not be confused with the historical source reconstruction.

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
- The inventory also contains AGS 3.00, 3.01, 3.12, 3.20 and 3.21 samples under `recovered/`; these are outside the 30 AGS 2.x version-directory count and outside the pre-2.50 decompiler input selector.

## Multi-engine matrix: exact historical run

Run: [#51143600705](https://github.com/boolforge/ags2_decomp/actions/runs/51143600705), PR #43, head `d1278eb8455b55ddd0b615390f678e7e9bca042c`. The staged `inputs.json` records 54 source files, 52 unique analysis inputs, 2 duplicate aliases and 0 quarantined files. At the snapshot the run was still `in_progress`; 9/16 shard artifacts were available and contained 24 of the 52 expected binary manifests (28 missing). The run used 600-second analysis slices. It predates PR #44 (independent 1,800-second angr budget), #45 (resumable checkpoints), #46 (structured loader diagnostics), and #47 (angr-only COFF compatibility).

| Engine | Successful | Partial / failed | Key result |
|---|---:|---:|---|
| Ghidra 12.2 | 20/24 | 4/24 strict export failures | 32,535 functions with complete pseudocode across successful exports. Each of the four failures had exactly one function without complete pseudocode; Ghidra itself exited 0. |
| Rizin 0.9.1 | 24/24 | 0/24 | 32,955 discovered functions, all with non-empty per-function disassembly in the captured manifests. |
| angr 9.2.147 | 0/24 fully complete | 3 partial, 14 timeout, 7 unsupported/failed | 1,368 non-empty pseudocode rows across the three partial PE analyses; 7/7 COFF inputs fail before CFG because CLE decodes section-name bytes as ASCII. |

All 24 manifests reported `input_immutable=true`. Function counts across engines are not directly comparable: they use different discovery heuristics and the same executable may produce different function boundaries.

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

## Root causes and current work

- **angr COFF blocker is reproducible and exact:** the seven failing COFF inputs declare a 28-byte optional header. CLE’s `CoffParser` reads section headers at `sizeof(CoffFileHeader) + 40*i` (byte 20) without adding `SizeOfOptionalHeader`; it therefore interprets optional-header bytes as a section `Name`, and the ASCII decode fails. The actual section names are ordinary `.text`, `.data`, `.bss`; `.bss` has a nonzero memory size but a zero raw-data pointer and the uninitialized-data characteristic. PR #46 adds stage-aware diagnostics; PR #47 now moves the actual section-header table to byte 20 in an angr-only derivative, sets optional-header size to zero, preserves section names, file length and all file offsets, and explicitly treats `.bss` as uninitialized memory rather than a raw-data range.
- **Ghidra strict export gaps:** 2.21.158 (`FUN_00479d82`), 2.21.167 (`FUN_00478e12`), 2.22.171 (`FUN_00479922`) and the repository `ags220` ACWIN sample (`FUN_004795b2`) each had one function without complete pseudocode. All four had the same `0x7DF8`-byte function-body span and the same `undefined1[10]` return-signature shape. The runner returned zero, but export validation correctly rejected the result. The old exporter did not retain the per-function decompiler error, so the cause is not yet established; PR #49 adds error/timeout/cancellation capture for the next run.
- **angr timeout budget:** the 600-second run is not evidence against PR #44’s 1,800-second budget or PR #45’s checkpoints. Those changes require a fresh exact-head matrix.
- **Coverage selector gap:** the inventory spans 75 binaries, but the current multi-format preparation selector is deliberately pre-2.50 and this run produced only 24 manifests. This is not a full 75-binary matrix and does not establish 2.50+ engine coverage.
- **Historical aggregation gap:** run #51143600705 had no complete aggregate across all 16 shards. PR #49 now adds a fail-closed artifact aggregator that reconciles every expected input against its shard summary and manifest, but it remains unvalidated and unmerged.

## Next validation gates

1. Run the new real-CLE COFF integration test in the angr venv; do not treat mocked tests as proof that the actual loader accepts the derivative.
2. Run the complete 16-shard matrix on the current PR head with the 1,800-second angr budget and resumable checkpoints.
3. Reconcile all 24 inputs (and then the complete 75-binary inventory) by input SHA-256; publish per-engine status and output counts for every input.
4. Fix the four Ghidra single-function export gaps without relaxing the completeness validator.
5. Expand or explicitly scope the input selector so 2.50+ and AGS 3.x are either covered by their own format lane or explicitly marked out of scope.
6. Preserve the source-to-binary matching table separately from Ghidra/Rizin/angr static-analysis status.

## Evidence files and provenance

- `STATUS.md`: historical hand-maintained RE/SR/IM table; useful context, but not a fresh measurement.
- `STATUS_MEASURED.md`: generated function-level source-to-binary instruction-match evidence.
- `research/decompiler_matrix_51143600705.json`: compact per-input engine manifests from the available artifacts of run #51143600705.
- The JSON is intentionally labelled historical/incomplete; it must not be used as current-head CI evidence.
