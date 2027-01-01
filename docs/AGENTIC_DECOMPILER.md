# Decompiler evidence

Decompiler output is evidence for one immutable input hash. It is not reconstructed source and never overrides original bytes, symbol/relocation records or deterministic build results.

## Engines

| Engine | Useful evidence | Independence / limitation |
|---|---|---|
| Ghidra | Functions, pseudocode, instructions, xrefs and data references | Required baseline decompiler |
| Rizin | Sections, symbols, relocations, strings, recursive analysis and disassembly | Independent analysis; not a C decompiler |
| angr | Loader, CFG, function recovery and decompilation | Independent stack; GO32 COFF compatibility must be measured |
| Zword | Additional disassembly/decompilation candidates | Preserve unsupported COFF inputs; validate every result independently |
| RetDec | C output, x86/COFF analysis and type hypotheses | Optional experiment; output quality is not accepted as source evidence |

## Storage and identity

- Inputs are immutable and remain under `agsNNN/orig/`.
- Durable results belong under `agsNNN/decomp/<build>/<input-sha>/<tool-id>/`.
- Every run records original and analysis-input SHA-256, exact normalization, tool version, argv, exit status, timeout and output hashes.
- Raw outputs and disagreements are preserved. Never majority-vote pseudocode.
- `work/` is temporary staging; it is not a second corpus.
- A byte-identical move does not trigger re-analysis. A changed input hash does.

## Mass PRE200/PRE250 automation

The scheduled decompiler campaign discovers native inputs across the integrated
repository corpus, including PRE200 and PRE250 directories. Its fifteen daily
LPT-partitioned refresh slots analyse immutable, hash-identified binaries with
the configured native-format engine set. This is decompiler evidence coverage;
it is not a claim that source reconstruction has completed.

Source-candidate reconstruction is a separate, stricter stage. The
`config/reconstruction_toolchains.md` allow-list and
`tools/reconstruction_matrix.py` discover source trees and original COFF
inputs, then admit only versions with an explicitly reviewed Binutils gate
configuration. Current agent-ready entries are 2.06 and 2.07; 2.05 remains a
strict donor baseline. Other versions are reported as missing source, missing
COFF/symbol evidence, or unverified toolchain and are not silently forced
through an assumed DJGPP toolchain. PRE200 binaries without recoverable source
remain in the decompiler evidence campaign until source and build provenance
are recovered.

The Python source permuter currently consumes a Clang JSON-AST adapter for
C/C++ function snippets. It uses AST-derived scope/declaration facts as a
conservative mutation guard; it is not yet a full translation-unit-aware
LibTooling rewrite engine. Its location-independent JSON-AST fingerprints are
candidate deduplication hints only.

A separate compiled C++ tool lives in `tools/clang_matcher/`. It uses
LibTooling and LibASTMatchers (with `IgnoreUnlessSpelledInSource`) to inventory
function definitions, local variables, calls and record declarations. Its
byte-size matcher measures types in the active target's `char` width, and its
record report includes size, alignment, base offsets, field bit offsets and
source-file byte offsets. Function candidates receive a SHA-256 fingerprint
from Clang's canonical pretty-printed AST body and canonical function type.
Build it with CMake against the installed LLVM/Clang development packages.
The checked-in fixture covers `std::byte`, `uint8_t`, record layout and
function identity.

The LibTooling inventory is deliberately not yet treated as an ABI oracle:
its layout is only as trustworthy as the compilation arguments, target triple,
headers and ABI options supplied for that translation unit. Do not apply
`-m32`, `-fpack-struct`, DJGPP macros or MSVC compatibility flags globally.
Record and validate them per historical build target, then compare the AST
layout against COFF symbols, section data and relocation evidence. The
LibTooling matcher is currently a tested inventory component; integrating its
full compilation-database output into the mutation queue and cross-version
candidate index remains a follow-up, not a claimed completed feature.

The engine gate invokes `tools/run_permuter_queue.py` on a bounded mismatch
subset after the agent loop (and even when no model provider is configured).
The queue uses the per-function sweep to explore candidates, then runs the
complete sweep and `compare_full_sweep` regression oracle before retaining an
exact result. Non-exact mutations are rolled back; accepted mutation evidence
is retained as a CI artifact. The exact build/sweep oracle, repeatability checks
and rollback remain authoritative; an AST mutation or improved heuristic score
is never accepted as a reconstruction by itself.

## Acceptance boundary

An analysis run is complete only when required outputs are non-empty, schema-valid and bound to the exact input hash. `unsupported`, `partial`, `skipped`, `failed` and missing outputs remain distinct states; none is a pass.

Decompiler results may help locate functions, data, references, control-flow and type hypotheses. They cannot establish original object boundaries, relocation semantics, source provenance or byte identity.

## Reconstruction hand-off

Only deterministic tasks may enter reconstruction: exact version, input hash, symbol identity, address/range and source context must agree. Model-generated code is untrusted. It must compile in isolation, match the exact target under the canonical oracle, reproduce on a clean second build and pass full regression checks before promotion.

## Current priority

Use these tools to align complete compilation units: code, initialized/uninitialized data, constants, symbols, auxiliary records, relocations, section layout and cross-unit references. Function-only decompilation is supporting evidence, not the primary completion metric.

