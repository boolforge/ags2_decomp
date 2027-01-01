# `tools/sweep.py` — Strict COFF Bit-Match Verification Driver & Optimization Pipeline

`tools/sweep.py` is the full-tree binary comparison and strict bit-matching verification engine for `ags2_decomp`. For any AGS 2.x version, it takes the original linked GO32 COFF executable (`<ver>/orig/ac.coff`), the anchored symbol table (`ac_symbols_resolved.txt` or `ac_symbols.txt`), the proven archive external symbols (`<ver>/orig/externals_report.json`), and the compiled engine `.O` objects, simulates i386 GO32 COFF relocation resolution, and verifies whether every engine function matches the original machine code **byte-for-byte**.

## Pipeline Stages

1. **Optional Build (`--build` / `--rebuild`):** invokes `tools/judge.py` to compile the 10 engine `.cpp` translation units with DJGPP 2.01 + GCC 2.8.1 + Binutils 2.8.1. (For clean-slate 100.00% proof from scratch, use `tools/verify_strict.py --version <v> --require-100`.)
2. **Pure-Python GO32 i386 COFF Fingerprinting (`tools/coff_parser.py`):** parses 20-byte COFF headers (`<HHIIIHH`), 40-byte section headers, raw section bytes, 10-byte relocations (`<IIH`), and 18-byte symbol + string tables directly in memory using `struct`, replacing 5× `objdump` subprocess spawns per `.O` file with deterministic semantic COFF hashing. Non-COFF/PE inputs retain full-file SHA-256 and malformed objects fall back to timestamp-normalized raw hashing.
3. **Entry-Anchored Disassembly (`orig_from`, `extract_object`):** disassembles both the original binary and each compiled `.O` starting directly at each function entry with `objdump -d -z` (`--disassemble-zeroes` so zero bytes in inline `switch` jump tables are never collapsed).
4. **Fixed-Point Consensus Linker Inference & Persistence (`infer_object_section_bases`):** infers where the original 1999 linker placed each object's `.text`, `.data`, and `.bss` sections plus external/global symbol addresses using independent-function consensus and exact `confidence=1.0` symbols from `tools/match_archive_externals.py`. Runs in a bounded fixed-point loop (up to 3 passes, stopping early when no new section or global symbol anchors are accepted) so newly resolved `.data`/global anchors propagate across TUs. Full sweeps serialize the inferred context to `work/linker_context_<ver>.json` (or `--linker-context <path>`), which `--only <func>` auto-loads for sub-second single-function strict relocation-applied verification.
5. **Exact i386 COFF Relocation, Byte Comparison & Golf Scoring (`apply_linked_instruction_bytes`, `compare_one`, `tools/golf_diff.py`):** applies every `dir32` / `DISP32` / `REL32` COFF relocation to the compiled bytes and classifies each function:
   - **Strict exact (`bitmatch_status == "exact"`):** 100% byte-identical after exact relocation application, with **zero** masking and **zero** padding repair (`golf_score == 0`).
   - **Canonical exact (`bitmatch_status_with_padding`):** diagnostic-only tier after same-length alignment-pad canonicalization (`nop`, `lea esi, [esi+0]`). Never counted as strict exact.
   - **Normalized match (`status == "match"`):** structural instruction agreement even when raw bytes or relocations differ.
   - **Mismatch / Not in objects:** reports exact `first_diff`, `first_linked_diff`, unresolved relocation notes, continuous weighted `golf_score` (exact=0, reloc/imm=+5, reg-swap=+15, stack-disp=+20, opcode/ins/del=+100), and deterministic GCC 2.8.1 `cause_hints`.
6. **Reporting & Diagnostics:** prints the strict summary table and optionally writes full JSON (`--json`), TSV (`--tsv`), compact diagnostic brief (`--brief`), target worklist (`--targets`), or a `<600`-token LLM matching packet (`--agent-packet <func>`).

## Key CLI Flags (`tools/sweep.py`)

| Flag | Purpose |
|---|---|
| `--version <v>` | Target version directory (`ags200`–`ags272`, `2.06`, etc.) |
| `--repo-root <dir>` | Repository root path |
| `--objects <dir>` | Directory containing compiled `.O` files |
| `--only <symbol>` | Sweep only matching function name; auto-loads persisted linker context when present |
| `--linker-context <file>` | Override persisted linker context JSON path (default `work/linker_context_<ver>.json`) |
| `--agent-packet <func>` | Emit a compact `<600`-token prompt packet (C body, 3-column aligned diff window, golf score, GCC 2.8.1 cause hints) |
| `--brief` | Print compact root-cause triage (mismatches, `.text`/`.data` jumps, unresolved relocs) |
| `--json <file>` | Write full machine-readable comparison & inference report |
| `--tsv <file>` | Write tab-separated per-function summary |
| `--bitmatch-cache <dir>` | SHA-256 keyed cache for previously verified exact functions |
| `--build` / `--rebuild` | Compile engine objects before sweeping |

## AST backend decision

The replacement for the token mutator is **Clang LibTooling + LibASTMatchers**, not a new parser, pycparser, or Tree-sitter. Clang explicitly supports standalone source-query and source-transformation tools through this API ([LibTooling](https://clang.llvm.org/docs/LibTooling.html), [LibASTMatchers](https://clang.llvm.org/docs/LibASTMatchers.html)).

Implementation contract:

- Consume the actual per-version compile arguments. Prefer a transient compilation database generated from the version's Makefile/build rules; never guess macros or include paths and then treat the resulting AST as authoritative.
- Use AST node identity, canonical types, lexical scope, DeclRefExpr references, and SourceManager expansion/spelling locations. Reject macro-expansion edit ranges and unsupported compiler extensions.
- Start with semantics-preserving transformations whose preconditions can be proved: swapping adjacent uninitialized scalar declarations in the same compound scope, and inverting a built-in scalar if/else while swapping its braced branches. Reject volatile/atomic objects, initializers, VLAs, labels/gotos, overloaded operators and ambiguous source ranges.
- Apply edits to scratch copies only. Reparse after each edit, compile with the historical DJGPP toolchain, and accept only strict relocation-applied byte improvements. Golf score only ranks candidates.
- Test AST matching and source edits against fixtures with macros, comments, literals, nested scopes, overloaded operators, side effects, labels and non-ASCII source bytes.

Until that backend and its tests exist, tools/permuter.py remains explicitly experimental and regex/token-based. This design decision is not a claim that the AST implementation is complete.

## Incremental engine-object build contract

`tools/judge.py` now keeps a content-addressed build receipt in the ignored DOS work tree at `<doswork>/<version>/.judge-build-state`:

- Source files are synchronized by comparing their bytes, so same-size edits with preserved mtimes are not missed.
- Each engine translation unit is fingerprinted independently. A changed `.cpp` invalidates only its corresponding object.
- Headers, version dependencies, `build.mk`, `Makefile.dj`, the DJGPP compiler/assembler binaries and environment, DOSBox configuration, and the `run2.exe` wrapper contribute to the global fingerprint. A change to any of these invalidates all engine objects conservatively.
- The receipt also stores each resulting object hash. Missing or externally modified objects are rebuilt rather than trusted.
- The receipt is plain text runtime state, not a committed report or source of historical evidence. A missing/invalid receipt causes a clean object rebuild.

This removes the old mtime-only early-exit hazard and makes the per-TU cache safe against changed headers and toolchains. It does **not** yet keep DOSBox running between candidate evaluations: each build invocation still starts the configured emulator. Persistent DOSBox batching remains a separate optimization and must not weaken these invalidation rules.

## Companion Pipeline Tools

### 1. Weighted Golf-Score Differ & Agent Packets (`tools/golf_diff.py`)

Provides continuous Needleman-Wunsch instruction alignment and deterministic GCC 2.8.1 cause attribution (`movsx`/`movzx` signedness, `sub esp` frame delta, `lea` vs `imul` strength reduction, `add esp` defer-pop, `je`/`jne` branch inversion, `&`/`|` vs `&&`/`||` short-circuit).

```bash
# Emit a <600-token matching packet for a single function (uses cached linker context):
python3 tools/sweep.py --version ags207 --agent-packet _save_room
```

### 2. Cross-Version Relocation-Masked Hash Propagator (`tools/propagate.py`)

Scans `ags200`–`ags272` (`orig/ac.coff` + `orig/ac_symbols*.txt`) using `tools/coff_parser.py`. Its v2 index masks only four-byte fields named by actual `DIR32`, `DIR32NB` or `DISP32` COFF relocation records inside each function. It never masks an immediate or displacement merely because an x86 decoder thinks it resembles an address.

`exact_raw` means byte-for-byte function equality. `exact_masked` means equality after masking those recorded relocation fields; it is a cross-version candidate, **not** proof that source or object content can be copied without rebuilding and running the strict verifier. `near_exact` is a similarity heuristic only. The tool reports candidates; it does not apply source changes or claim verified 0-token propagation.

```bash
# Build and save the cross-version clone index + summary report:
python3 tools/propagate.py --index work/clone_index.json --report

# Find exact and near-exact clones of a matched function across sibling versions:
python3 tools/propagate.py --find-clones ags206 save_room
```

### 3. GCC 2.8.1 x86 C AST Permuter (`tools/permuter.py`)

The current implementation is a conservative token-aware source mutator, **not an AST parser**. Its default hill-climb only reorders adjacent, uninitialized primitive local declarations when their addresses are not taken, and inverts braced `if/else` branches only when the condition identifiers are known primitive locals or parameters. It masks comments and ordinary string/character literals before finding functions and mutation sites, uses logical negation (not relational rewrites), and skips unknown expression shapes and preprocessor-controlled branches.

Signedness changes, bitwise/logical substitutions, and prefix/postfix changes remain callable experimental helpers, but are excluded from `generate_mutations()` and therefore from the default hill-climb because they can change program semantics. The evaluator's golf score is an optimization signal, **not** a proof of behavioral equivalence. A real C/C++ AST parser and type-aware transformations remain future work; the current tool must not be described as AST-backed.

```bash
# Dry-run to inspect generated mutations without modifying source:
python3 tools/permuter.py --func _my_func --src ags207/src/AC.CPP --dry-run

# Run deterministic hill-climbing up to 40 iterations:
python3 tools/permuter.py --version ags207 --func _my_func --src ags207/src/AC.CPP --max-iters 40
```

## Related Docs

- [Reproducible 100.00% Strict Bit-Match Guide](reproducible-strict-bitmatch.md)
- [COFF Relocation Model](../COFF_RELOCATION_MODEL.md)
- [Quality Contract](../QUALITY.md)


## Declarative engine-gate policy

`config/strict_gate_baselines.json` is the single source of CI acceptance thresholds. It distinguishes normalized engine-function coverage from strict byte-exact coverage: a version with no measured full exact baseline must not claim one. For AGS 2.00–2.06, CI requires the known strict `vga256` positive control, but does not infer that every engine function is byte-identical. The 2.06 policy checks the measured report totals (616 symbols, 299 engine functions and 299 normalized instruction matches); these are **not** strict byte matches. The controlled matrix separately measured 125/299 strict exact with historical Binutils 2.7 and 169/299 with experimental Binutils 2.8.1. AGS 2.07 does not inherit the 2.00–2.06 positive-control requirement. New policy entries must be based on measured evidence and documented denominators.

## Repository deduplication and validation policy

A recursive Git tree audit at commit `87be611d367417cb5dc3ca266773f6f403d6a448` covered 17,977 tracked blobs (19,938 tree entries). It found 1,484 duplicate-blob groups covering 9,699 paths; 5,423,603,874 bytes are repeated across paths at checkout level. Breakdown: 869 groups / 2,483 paths / 4,821,637,385 repeated bytes in decompiler evidence; 529 / 6,859 / 78,438,388 in version-owned dependencies; 80 / 334 / 518,272,304 mixed groups (including `.data` mirrors of decompiler evidence); and 6 / 23 / 5,255,797 in original-binary paths. These are identical Git blob objects, so Git already stores each unique blob once in its object database; the byte total is not recoverable Git-pack space. Do not delete version-owned copies merely to reduce Git object storage: first classify ownership, build inputs, provenance and consumer paths. Decompiler outputs are hash/session evidence, dependencies may be deliberate per-version reproducibility inputs, and original paths may be referenced by manifests. Keep exact duplicates as an audit inventory until a safe shared-source/reference model is proven.

The main `repo-ci` workflow must run for documentation-only pushes as well as code changes. Documentation can change build contracts, evidence interpretation, CI policy and generated-data schemas; a separate Markdown migration workflow is supplemental and does not replace the complete repository validation. Path filters must not suppress the main validation run for documentation or test changes. `tests/test_repo_ci_trigger.py` locks this policy by rejecting a `paths-ignore` filter in the main workflow.
