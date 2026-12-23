# Native C++ decompilation and reconstruction

## Decision

Do not claim that a native decompiler recovers original C++ source faithfully.
RetDec emits C, not C++. RTTI, vtables, demangled symbols and recovered types
are evidence for a later C++ reconstruction hypothesis, not proof of original
headers, templates, overloads, STL abstractions or source semantics.

## RetDec experiment now wired into CI

The isolated `.github/workflows/retdec-experiment.yml` runs against the AGS
2.06 COFF baseline. It is independently scheduled weekly and can be started
manually; changes to its runner, tests or workflow also trigger a validation run.
It does not hold up the 15-pass-per-day Ghidra/Rizin/angr decompiler workflow. The 5–6 GB installation is
checksum-verified and cached separately from per-binary output. RetDec now
receives the exact normalized COFF image analysed by Ghidra; the cache key
covers that image and the runner implementation. The artifact retains the
normalized input, input/output SHA-256, command, exit code, timing and log for
90 days.

The runner writes into `work/retdec/`; it never modifies the input or
promotes RetDec output as verified source. A zero exit code without a
non-empty C output is a failure. A non-zero exit with output is partial and
still fails the experiment gate. The experiment is deliberately independent
of Ghidra and the exact-match reconstruction oracle.

The pinned upstream v5.0 Linux release is used. Its archive SHA-256 is
`e5a7dd82987ff52b8c714892277d0b1d0190ab778c03036d01eb69c7658ab1a5`.
RetDec's upstream README documents PE/COFF, 32-bit x86, C output,
C++ demangling, RTTI/vtable class-hierarchy recovery and an approximately
5–6 GB installation footprint. Upstream also describes the project as being
in limited maintenance.

## Reconstruction pipeline integration

The decompiler promotion workflow creates a function-level catalogue from
hash-validated Ghidra exports. After each successful promotion it dispatches
the reconstruction workflow. Its mismatch-only queue remains the sole source
of eligible tasks.

Before drafting a candidate, `agent_loop.py` may add Ghidra pseudocode only
when AGS version, original COFF SHA-256, analysed-input SHA-256 and function
entry address match exactly. If analysis used normalized bytes, the catalogue reproduces the exact
COFF metadata repair and section-pruning transform, verifies its SHA-256,
retained section headers and section bytes, then proves each function entry's
identity VMA. Only mapped functions are admitted. Conflicting catalogue
records are discarded. Partial Ghidra pseudocode is labelled partial and remains
untrusted input. It cannot change the measured mismatch queue or bypass
verification.

Every candidate still passes the existing isolated DJGPP build, repeated
clean build and instruction-level comparison/full-tree regression checks.
Only repeatable exact matches can be applied to the workflow checkout.
RetDec is not yet a source of accepted reconstruction candidates; its output
is preserved for independent comparison and future function-level extraction.

## AGS 2.06 baseline result (2026-12-23)

The first pinned v5.0 run completed successfully in 111.577 seconds on the
original `ags206/orig/ac.coff` (SHA-256
`dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`). It
emitted 6,259,860 bytes / 168,998 lines, 2,392 C function definitions and
2,427 RetDec configuration function records. The deterministic COFF address
map was independently reproduced: all 1,578 Ghidra function entries mapped
through three retained executable sections. This makes an address-level
comparison legitimate, not assumed.

The comparison found only 24 exact function-entry overlaps (1.5209% of the
mapped Ghidra entries). A host GCC syntax-only check reported 895 errors,
including missing RetDec-specific x86 intrinsics, pointer/integer type
mismatches and invalid `break` statements. The execution status is complete,
but the assessed output quality is **partial**. These figures are why RetDec
remains an independent evidence artifact rather than an accepted source
producer, correctness oracle or required engine. Its larger raw function
count must not be interpreted as higher verified coverage.


### Exact-normalized-input follow-up (2026-12-23)

A second v5.0 run used the exact normalized COFF image from
`prepare_decompiler_inputs.py` (SHA-256
`cb1ed1ff5882732e23ca8a842eee4163e218766ec6230f4474936f17d4391d4e`),
which is byte-identical to the Ghidra analysis input. It completed in 116.199
seconds and emitted 6,259,716 bytes, again with 2,392 C function definitions
and 2,427 configuration records. The exact-input comparison still found only
24 overlaps out of 1,578 Ghidra entries (1.5209%), and GCC again reported 895
syntax errors. Normalizing the COFF therefore removes address-mapping
uncertainty but does not improve RetDec's function-boundary concordance or C
validity. RetDec remains experimental and is not passed to the reconstruction
agent as trusted function evidence.

## Agent/verifier integration trial (2026-12-23)

The 2.00 reconstruction job built a hash-bound catalogue with 1,517 complete
Ghidra pseudocode records and verified address mappings. It queued two known
mismatches and produced four candidate drafts across the available local
Ollama providers. None passed the exact-binary oracle; the verifier rejected
them and no source change was promoted. This confirms the evidence-to-agent-to-
verifier path is active and fail-closed, but it does not yet demonstrate
successful source reconstruction. In this run the OpenAI API preflight found
no configured API key, so the loop relied on small local coder models.

## Admission and quality gates

Before RetDec can become a required engine:
1. Measure loader/architecture success on representative PE and COFF inputs.
2. Compare function discovery and useful pseudocode yield with Ghidra.
3. Record RTTI/vtable recovery, demangling, elapsed time and peak memory.
4. Preserve a separate `retdec/` namespace and reject empty outputs.
5. Demonstrate repeatability and cross-engine corroboration on known functions.

Do not install its multi-gigabyte toolchain on every decompiler shard. Keep it
isolated in the cached experimental job until measured yield justifies
expanding coverage.

## Actual C++ reconstruction

A useful C++ reconstruction layer must combine demangled symbols, RTTI,
vtables, class layouts, calling conventions, constructor/destructor patterns,
exception metadata, imports and cross-version evidence. It should emit
hypothesis headers/classes and function bodies with confidence and provenance,
then compile and test candidates. Preserve the C-like decompiler output
alongside every C++ hypothesis.

## References

- RetDec upstream capabilities and maintenance status:
  https://github.com/avast/retdec
- RetDec v5.0 release:
  https://github.com/avast/retdec/releases/tag/v5.0
- RetDec output files and `-o/--output`:
  https://github.com/avast/retdec/wiki/Decompiler-outputs
