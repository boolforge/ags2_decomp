# Reconstruction quality contract

Every source change must improve or preserve readability without weakening historical fidelity. The original binary and the deterministic comparison gates decide acceptance.

## Acceptance order

1. **Provenance:** identify the exact original build, platform, source archive/member and SHA-256.
2. **Compilation unit:** build the complete original translation unit with pinned compiler, assembler, flags, headers and dependency versions.
3. **Object structure:** compare COFF/PE headers, sections, flags, alignment, raw bytes, symbol and auxiliary tables, and relocations.
4. **Data:** compare initialized data, BSS/zero-fill, constants, strings, jump tables, vtables and compiler-generated metadata.
5. **Cross-unit layout:** resolve every external reference against the correct object/library member and reproduce section placement, padding and linker order.
6. **Function bytes:** report strict relocation-applied byte identity separately from normalized instructions and padding diagnostics.
7. **Image:** link deterministically and compare the complete executable, including headers, resources and overlays.

## Source rules

- Keep code idiomatic for the historical language/compiler dialect; do not introduce newer language features unsupported by the pinned toolchain.
- Use meaningful names and explicit types where supported by the original source and compiler.
- Comments explain intent, invariants and historical quirks; do not narrate obvious syntax or assert unverified provenance.
- Keep one logical responsibility per function and translation unit where that matches the original compilation boundaries.
- Do not add padding hacks, inline assembly, fake symbols, guessed relocation targets, fabricated data or compiler-specific tricks without binary evidence.
- Decompiler output and LLM drafts are hypotheses. They never enter accepted source without independent corroboration and compile/compare evidence.
- Preserve original inputs byte-for-byte. Derived/fixed COFF files must have a distinct path, hash and manifest.
- Avoid unrelated refactors in a reconstruction patch; every change must have a narrow, reproducible reason.

## Required report fields

| Field | Required meaning |
|---|---|
| `build_id` | Full numeric build and platform/distribution variant |
| `original_sha256` | Exact immutable comparison input |
| `source_revision` | Commit containing reconstructed source |
| `toolchain` | Compiler, assembler, linker, libraries and archive hashes |
| `flags` | Complete compile/assemble/link command-line options |
| `object_set` | Every translation unit and object included or intentionally excluded |
| `sections_symbols_relocations` | Counts and unresolved/unsupported records by class |
| `data_layout` | Initialized/BSS bytes and section alignment/padding status |
| `function_bytes` | Strict exact count and denominator |
| `normalized_instructions` | Separate normalized count and denominator |
| `image_identity` | Exact whole-image result or explicit `not measured` |
| `evidence` | Reproducible report/artifact paths and CI run |

## Non-negotiable

Unknown is not equal. Missing evidence is not a match. Normalized instruction equality, padding-tolerant equality, strict function-byte equality, object identity and whole-image identity are different claims. Never combine their counts.
