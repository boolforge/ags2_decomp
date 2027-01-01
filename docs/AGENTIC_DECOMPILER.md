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

The Python source permuter uses Clang AST facts to constrain source-preserving
mutations. The LibTooling index supplies the complete translation-unit
definition range and target-specific compilation arguments; AST-dependent
operators parse the surrounding translation unit so external typedefs,
macros, declarations and headers remain available. AST fingerprints are
candidate deduplication hints, never proof of binary equivalence.

The active mutation set also includes prefix/postfix ++/-- swaps, but only
when Clang identifies a built-in scalar increment/decrement of a direct
variable as a complete expression statement (the expression value is
discarded). Overloaded C++ operators, pointer expressions, and increments
whose value is consumed (for example in return value++) are excluded.
Source ranges come from Clang's AST and are mapped from UTF-8 byte offsets to
Python character offsets before applying source-preserving replacements.
Every candidate still has to improve the per-function score and pass the
complete exact full-sweep regression oracle before it can be retained.
The queue derives a stable SHA-256-based randomization seed from the version and
symbol, and records it for every processed target so candidate ordering can be
reproduced without forcing every function through the same permutation order.
Snippet-only parsing uses a bounded cache keyed by source text, language mode,
standard and selected Clang executable. Full-translation-unit parsing has a
separate bounded cache and is performed once per mutation batch, not once per
candidate. Both paths keep C/C++ and target dialects isolated.
The LibTooling index also records each function's full source range from its
own translation unit. `run_permuter_queue.py --ast-index` uses that range to
select the exact definition instead of rediscovering it with a source regex;
partial indexes and ambiguous/missing definitions are rejected. The queue
passes the same target-specific Clang arguments recorded by the index into
`clang_ast.parse_function`. AST-dependent mutation operators now parse the
complete translation unit and select the target declaration by its indexed
source range, so surrounding typedefs, declarations, macros and headers remain
visible. The full translation unit is parsed once per mutation batch rather
than once per candidate; candidate source is then compiled by the historical
toolchain and scored by the sweep oracle. Source-preserving edits remain
restricted to the selected function slice. If a full-TU parse fails,
AST-dependent mutations are skipped rather than silently falling back to an
isolated snippet.
The relocation resolver may now retain a unique external address marked
`candidate` by `externals_report.json`, but that address is not trusted as
standalone evidence. The normal i386 relocation formula must independently
reproduce the original linked four-byte field exactly; ambiguous candidate
addresses are discarded, and a one-byte mismatch remains unresolved. This
recovers usable evidence from heuristic archive-member matches without
promoting heuristic matches directly to exact or weakening the byte oracle.

The queue also excludes rows whose strict relocation-applied byte verdict is
already `exact`, even if pre-relocation instruction normalization still labels
them `mismatch`. Those rows are diagnostic normalization false positives, not
source-reconstruction work; only non-exact candidates enter the mutation queue.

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

The engine gate now builds the LibTooling matcher and inventories the exact
`SRCS` translation units from each target's `Makefile.dj`. Its target-specific
configuration records the i586 DJGPP triple, legacy C++ parsing dialect,
target macros and include roots. The Makefiles select
`i586-pc-msdosdjgpp-g++`, include `inc` and `src`, and add
`-fpermissive` for cross builds; they do not explicitly record a language
standard. Therefore `gnu++98` is a conservative Clang parsing mode, not a
claim that the original GCC invocation passed that flag. Clang AST inventory
is allowed to be partial and its artifact is retained without turning parser
limitations into a false engine-gate pass or failure.

The inventory is deliberately not treated as an ABI oracle: its layout is
only as trustworthy as the compilation arguments, target triple, headers and
ABI options supplied for that translation unit. The selected i586 DJGPP
triple already supplies the 32-bit target data model, so a separate `-m32`
is not added. No `-fpack-struct=1` is assumed because it is not present in the
reviewed Makefiles. DJGPP macros are supplied because Clang does not define
them for this target triple; MSVC compatibility flags remain separate. The
index tool can compare AST function fingerprints and record layouts across
versions, but those are candidate matches only. Compare every ABI hypothesis
against COFF symbols, section data, relocations and the exact binary sweep.

The engine gate invokes `tools/run_permuter_queue.py` on a bounded mismatch
subset after the agent loop (and even when no model provider is configured).
The queue uses the per-function sweep to explore candidates, then runs the
complete sweep and `compare_full_sweep` regression oracle before retaining an
exact result. Non-exact mutations are rolled back; accepted mutation evidence
is retained as a CI artifact. The exact build/sweep oracle, repeatability checks
and rollback remain authoritative; an AST mutation or improved heuristic score
is never accepted as a reconstruction by itself.

## Native C++ acceleration of the exact sweep

The highest-value CPU-heavy candidate identified by inspection is the byte-window search used to
map object .text and .data offsets into the linked image. Its Python
reference performs repeated per-window hashing, uniqueness indexing,
relocation-overlap exclusion and byte-offset candidate expansion. The
hot loop now has a dependency-free C++17 implementation in
tools/clang_matcher/native_accel.cpp, exposed through the small
tools/native_accel.py ctypes bridge.

The Python implementation remains the reference and automatic fallback.
The native result preserves unique-window and unique-C-string anchors,
relocation-field exclusion, conflict accounting, minimum-anchor thresholds
and deterministic diagnostics. It does not infer a relocation target or
accept a bitmatch: the existing relocation formula must still reproduce the
original four-byte field exactly. CI compiles the library for engine sweeps,
and focused parity tests compare native results with the Python reference on
deterministic, ambiguous, relocation-overlap and randomized inputs.

This is a targeted migration of a CPU-heavy kernel, not a blanket conversion
of orchestration, filesystem, JSON or subprocess code. Runtime speedup is
reported only after benchmark measurements; no performance multiplier is
assumed from the language change alone.

## Acceptance boundary

An analysis run is complete only when required outputs are non-empty, schema-valid and bound to the exact input hash. `unsupported`, `partial`, `skipped`, `failed` and missing outputs remain distinct states; none is a pass.

Decompiler results may help locate functions, data, references, control-flow and type hypotheses. They cannot establish original object boundaries, relocation semantics, source provenance or byte identity.

## Reconstruction hand-off

Only deterministic tasks may enter reconstruction: exact version, input hash, symbol identity, address/range and source context must agree. Model-generated code is untrusted. It must compile in isolation, match the exact target under the canonical oracle, reproduce on a clean second build and pass full regression checks before promotion.

## Current priority

Use these tools to align complete compilation units: code, initialized/uninitialized data, constants, symbols, auxiliary records, relocations, section layout and cross-unit references. Function-only decompilation is supporting evidence, not the primary completion metric.

## Durable provider reservation boundary

The agent loop persists task checkpoints and run-wide provider reservations in
SQLite. Provider reservations are committed before the external call, so a
restart cannot repeat a provider already represented in a checkpoint. The
reservation database also enforces the per-task provider cap and total
per-task attempt cap transactionally. This closes the crash window between
reserving a provider and writing the `provider_started` checkpoint: a worker
restart cannot reset the in-memory counters and call the same provider again.
Reservations are intentionally not refunded after an interrupted request,
because the remote provider may already have processed or billed it. The
compiler and exact binary oracle remain independent acceptance authorities;
provider reservation state is only a resource-safety mechanism.
