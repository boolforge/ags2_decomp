# Decompiler evidence

Decompiler output is evidence for one immutable input hash. It is not reconstructed source and never overrides original bytes, symbol/relocation records or deterministic build results.

## Engines

| Engine | Useful evidence | Independence / limitation |
|---|---|---|
| Ghidra | Functions, pseudocode, instructions, xrefs and data references | Required baseline decompiler |
| Rizin | Sections, symbols, relocations, strings, recursive analysis and disassembly | Independent analysis; not a C decompiler |
| angr | Loader, CFG, function recovery and decompilation | Independent stack; GO32 COFF compatibility must be measured |
| Zword | Additional disassembly/decompilation candidates | Keep inputs and unsupported COFF cases; validate every result independently |
| RetDec | C output, x86/COFF analysis and type hypotheses | Optional experiment; output quality and compatibility are not accepted as source evidence |

## Storage and identity

- Inputs are immutable and remain under `agsNNN/orig/`.
- Durable results belong under `agsNNN/decomp/<build>/<input-sha>/<tool-id>/`.
- Every run records original and analysis-input SHA-256, exact normalization, tool version, argv, exit status, timeout and output hashes.
- Raw outputs and disagreements are preserved. Never majority-vote pseudocode.
- `work/` is temporary staging; it is not a second corpus.
- A byte-identical move does not trigger re-analysis. A changed input hash does.

## Acceptance boundary

An analysis run is complete only when required outputs are non-empty, schema-valid and bound to the exact input hash. `unsupported`, `partial`, `skipped`, `failed` and missing outputs remain distinct states; none is a pass.

Decompiler results may help locate functions, data, references, control-flow and type hypotheses. They cannot establish original object boundaries, relocation semantics, source provenance or byte identity.

## Reconstruction hand-off

Only deterministic tasks may enter reconstruction: exact version, input hash, symbol identity, address/range and source context must agree. Model-generated code is untrusted. It must compile in isolation, match the exact target under the canonical oracle, reproduce on a clean second build and pass full regression checks before promotion.

## Current priority

Use these tools to help align the complete compilation unit: code, initialized/uninitialized data, constants, symbols, auxiliary records, relocations, section layout and cross-unit references. Function-only decompilation is supporting evidence, not the primary completion metric.

