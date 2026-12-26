# AGS2 reconstruction backlog

Last reconciled: 2026-12-25. This backlog is evidence-driven. Do not close an item by changing labels or README prose alone; attach reproducible artifacts and CI results.

## P0 — AGS 2.06 exactness and misleading metrics

- [ ] Keep normalized instruction equivalence separate from exact raw-byte function matching, relocation-complete matching, and whole-image identity.
- [ ] Update all status surfaces so 299/299 and 27,784/27,784 are explicitly labelled **normalized instruction matching**, never bit matching.
- [ ] Resolve the 104 padding-encoding differences recorded by the 2026-12-24 raw-byte audit. Compare original/rebuilt byte spans and identify whether each difference is compiler output, alignment, extraction boundary, or real code. The Actions artifact contains per-function strict verdicts; commit a compact per-function report or make the artifact reliably discoverable from each version README.
- [ ] Investigate `INIreaditem` (+8 bytes) and `DisplayMessage` (+4 bytes), including function boundaries, compiler flags, object extraction and padding placement.
- [ ] Resolve the current strict-run blocker: 110/299 functions have unresolved relocation notes (451 notes total) after verified section-offset interpolation. Largest buckets: `.data-0x1a7b8` (178), `.text` (100), `.data-0x13f8` (35), `_mousey` (20), `_mousex` (17), `_fonts` (13), `.data-0x2ff8` (9). Resolve each from explicit COFF symbol, section and relocation records; no inferred section may qualify as exact. The earlier 16-function fallback count was a coarser diagnostic and is superseded for strict matching. The 2026-12-26 object-only gate now reports 169/299 strict exact; it did not emit a fresh per-function unresolved-note inventory.
- [x] Recompute per-function exactness from hash-bound raw byte streams after removing unnecessary dependency-library builds. Latest completed strict run `51870561094`, tested commit `4985158d8e1f910871708361ba826e3615ee0a29`: **169/299 strict exact (56.52%)**, 169/299 after recognized-padding canonicalization, and 35/299 raw object-byte equal before relocations. The normalized instruction gate is 299/299. See `research/bitmatch_object_only_20261226.md` and the run artifact.
- [ ] Raise strict exactness beyond 169/299 by resolving COFF relocation targets and correcting function boundaries. The last fully itemized relocation audit (`51726092991`) recorded 451 unresolved notes; re-run that detailed audit against the object-only build before treating 451 as the current count. Keep normalized, padding-canonicalized and strict-byte results separate.
- [x] Add conservative bracketed interpolation for section-offset maps: only offsets between two accepted anchors with identical address deltas and a gap of at most 0x40 are proposed; the candidate is accepted only if it reproduces the original four-byte relocation field exactly. Regression tests cover exact lookup, interpolation, differing deltas, extrapolation, large gaps and unknown sections. Repo CI run 51719750547 passed tests, syntax and workflow lint.
- [x] Use the fresh strict gate to measure whether interpolation resolves repeated section-symbol failures. Run 51719736343 reduced unresolved notes from 542 to 478; the next exact data-window pass 51726092991 reduced them further to 451, with 27 additional relocations applied. Every candidate still had to reproduce the original four-byte field.
- [x] Read synthesized COFF section-symbol values from actual section headers and correct the zero-based objdump / one-based COFF section-index conversion. Regression tests cover the section-header VMA and index conversion.
- [x] Add exact, relocation-excluded data-section byte-window alignment. Latest 2.06 pass found 65 unique windows across objects, mapped 620 byte offsets, and added 9 relocation-target offset entries; every applied relocation still passes the original four-byte field check.
- [x] Run a pinned DJGPP libc audit for 2.06: 665 archive members, 1,869 defined symbols, 348 external-report candidates verified to real member/symbol pairs, 299 with exact instruction evidence, and zero engine-export collisions after exact symbol-decoration normalization.
- [ ] Extend exact COFF section-symbol handling for `.data-0x13f8` and `.text` where no independently anchored offset pairs exist. Decode section index/addend and obtain additional independent anchors; never guess. The current `.text` pass examined 144 relocation targets but accepted zero instruction-start maps; focus on interior code labels and non-instruction-start targets.
- [ ] Prove whole-image identity only after a deterministic relocation-complete link and byte-for-byte comparison against the same original build.

### 317 additional symbols without compiled object counterparts

- [x] Export all 317 records to a stable machine-readable inventory: `research/ags206_uncompiled_symbol_audit.json`.
- [x] Join the inventory to `ags206/orig/externals_report.json` by exact target address: 299 entries are attributed to concrete `libc.a` members with confidence 1.0 and exact instruction evidence; one entry maps to an `AC.O` candidate.
- [ ] Resolve the remaining 17 no-report entries (15 engine structure/type-like records plus the two CD type records `CD_IOCTL` and `CD_DEVINFO`) using COFF symbol classes, debug/type records, data sections and relocation references. Keep them unresolved until that evidence exists.
- [x] Validate the 2.06 runtime candidate attributions against the pinned archive member and exact archive SHA-256: all 348 external-report candidates have a real member/symbol pair, and 299 also have exact instruction evidence. Candidate attribution is not final linked-image proof; repeat the audit for every remaining version.
- [ ] Record name, address/range, section, symbol-table class, source/object provenance, relocation references, evidence, confidence, disposition and next action.
- [ ] Identify genuine missing engine code/data and add it to reconstruction scope; do not treat the 317 as 317 missing functions.
- [ ] Add count invariants and tests so symbols cannot disappear from the inventory silently.

## P0 — AGS 2.05 ↔ 2.06 cross-version differential

- [x] Produce a name/range crosswalk: 258 common unique symbol names; 255 are one-to-one (16 identical ranges, 239 changed ranges) and three duplicate-name groups remain ambiguous; 81 only in 2.05 and one only in 2.06. See `research/ags205_206_symbol_delta.{md,json}`.
- [ ] Compare original build identities, COFF sections, symbol tables, relocations, object inventories and compiler/linker metadata.
- [ ] Build a deterministic symbol/function correspondence map: unchanged, moved, changed, added, removed, split/merged, ambiguous.
- [ ] Compare normalized instruction streams and raw bytes independently for mapped functions.
- [ ] Reuse 2.05 reconstruction/source as a hypothesis/prior only when corroborated by 2.06 binary evidence; never infer equivalence from similar names or release proximity alone.
- [ ] Prioritize the shared unchanged code first, then isolate genuine deltas. Publish coverage by mapped common-function denominator and by total eligible 2.06 engine functions.

## P1 — Reliable, fast, incremental matching

- [x] Fingerprint i386 COFF objects from canonical objdump views of file format, section headers, symbols, relocations and all section bytes; fall back to timestamp-normalized raw hashing if objdump fails. Non-COFF/PE inputs retain full-file hashing.
- [x] Verify the timestamp-normalized fallback on repeated 2.06 builds: 111/328 cache hits (33.8%). The remaining misses occurred even though AC.O/ACDIALOG.O section, symbol, relocation and .data dumps were identical, so the semantic objdump fingerprint is now implemented to ignore unused COFF metadata.
- [ ] Verify the semantic fingerprint on the next repeated build; the first run with the new fingerprint must populate the new cache namespace before hit rate can be measured.
- [x] Cache keys include original binary SHA-256, every object semantic SHA-256, compiler/toolchain fingerprint, matcher version and resolver-context hash.
- [x] Add explicit cache invalidation tests for timestamp changes, unused metadata, section-content changes, non-COFF inputs, PE timestamps and objdump fallback; no stale match may survive any semantic input or resolver change.
- [ ] Parallelize independent functions and versions with bounded concurrency, per-task timeouts, cancellation and failure isolation.
- [ ] Persist partial results atomically; resume interrupted sweeps without rerunning verified work.
- [ ] Report queue time, compile time, disassembly time, compare time, cache hits/misses, failures and throughput.
- [ ] Keep normalized, raw-byte, relocation and image-level results as distinct fields and gates.

## P1 — Generated, consistent README/status for every version

- [ ] Define a version-neutral machine-readable status schema with build identity, source/object inventory, normalized metrics, exact-byte metrics, relocation status, unresolved symbol counts, toolchain identity, evidence paths, generation time and explicit limitations.
- [ ] Generate each `agsXXX/README.md` and per-version matching summary from that schema and the actual latest artifacts.
- [ ] Include original binary provenance/hash, supported platform/build variant, build instructions, evidence links, exact meaning of every percentage and remaining blockers.
- [ ] Add CI drift checks: generated docs must be current; stale, contradictory, missing or hand-edited generated sections fail.
- [x] Add a main push trigger for the 2.06 gate on source, toolchain matcher and relevant workflow changes; exclude README-only changes to avoid expensive redundant sweeps.
- [ ] Preserve dated historical reports and never rewrite old measurements as current results.
- [ ] Roll the generator/schema out across every version, including explicit `not measured`, `unsupported` and `missing evidence` states.

## P2 — Coverage and independent analysis

- [ ] Reconcile all recovered AGS versions/build variants and original binary hashes before aggregating progress.
- [ ] Track Ghidra, Rizin, angr and Zword outputs as independent analysis evidence, not source or bit-match proof.
- [ ] Correlate decompiler outputs by input hash, address, function identity and tool version; deduplicate results and preserve disagreements.
- [ ] Prioritize disagreements and unclassified ranges for human/source reconstruction and deterministic tests.

## Acceptance rules

1. Never call normalized instruction matching “bit matching”.
2. Never claim 100% without naming the exact denominator, comparison level, original build/hash and evidence.
3. Unknowns remain visible; absence of evidence is not a match.
4. Every generated report is reproducible from committed inputs and pinned tool identities.
5. Improvements must not regress already verified versions; run affected-version gates and repository-wide documentation validation.
