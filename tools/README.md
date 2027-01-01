# Shared reconstruction tools

`tools/` contains reusable parsers, recovery/build drivers, decompiler adapters, matching oracles and CI entry points. Version-specific source and evidence belong in `agsNNN/`; shared code must not own a second copy of version data.

## Core pipeline

| Stage | Main entry points | Output/acceptance |
|---|---|---|
| Inventory and identity | `corpus_inventory.py`, `binary_formats.py` | Format, architecture, build family, size and SHA-256 |
| Original recovery | `djp_unpack.py`, `harvest_unpack.py`, `fix_coff.py`, `recover_drive_archives.py` | Immutable shipped binary plus separately hashed extracted COFF/PE |
| Archive provenance | `verify_archive_provenance.py` | Archive SHA, exact ZIP member path, member hash, transform and committed-output byte identity; writes adjacent provenance manifests |
| Static analysis | `agentic_decompile.py`, `angr_runner.py`, `run_decompiler_shard.py`, `run_zword_sweep.py` | Hash-bound tool outputs; never accepted source by themselves |
| COFF semantics | `coff_address_map.py`, `resolve_externals.py`, `coff_relocation_patch.py`, `disasm_coff.py` | Verified sections, symbols, addends and relocation targets |
| Build and matching | `sweep.py`, `judge.py`, `bitmatch_cache.py`, `candidate_oracle.py` | Separate normalized, strict-byte, object/data/layout and image verdicts |
| Promotion and reporting | `promote_decompiler_results.py`, `build_decompilation_catalog.py`, `render_decompilation_index.py` | Atomic, provenance-preserving version-local evidence |
| Inventory and quality reporting | `render_build_numbers.py`, `status_report.py`, `audit_asm_alignment.py` | Readable Markdown inventories and source-alignment audit artifact |

## Matching contract

The authoritative comparison unit is the original compilation unit/object file. Compare the full COFF/PE structure, every section and its bytes, data/BSS, symbols and auxiliary records, relocations and addends, alignment/padding, and cross-unit references. Function-only matching is a sub-gate. Whole-image identity is the final gate.

Never call normalized instruction matching bit matching. Never count padding-canonicalized results as strict. Every result must name the original hash, source commit, full toolchain identity, flags, object set and comparator.

## Toolchain

Historical DJGPP reference: DJGPP 2.01 + GCC/G++ 2.8.1 + Binutils 2.7. Patched Binutils 2.8.1 is an experimental assembler variant, not the historical baseline. Keep DOS/DJGPP and Windows/MSVC objects and comparison lanes separate.

## Engineering rules

- Stream large binaries and JSONL where possible; hash in bounded chunks.
- Bound concurrency per memory-heavy binary and make each task resumable.
- Never mutate an original input; derived COFF files have separate paths and hashes.
- Treat unknown or unsupported formats explicitly; do not silently skip them.
- Update tests and workflow path filters when changing the version-local artifact layout.
- Follow [STRUCTURE.md](../STRUCTURE.md) for storage and evidence rules and [EXECUTION_PLAN.md](../EXECUTION_PLAN.md) for task order.

## Canonical storage

Original binaries live under `agsNNN/orig/builds/<build>/`; 226 existing blobs and seven additional PR blobs retain their original Git SHA. All 4,658 decompiler evidence files now live under `agsNNN/decomp/`, with the hash-bound index at `DECOMPILATIONS.md` and `DECOMPILATIONS.json`. The build catalogue is rendered from `research/build_numbers.json`; measured status is generated from version-local evidence. Runtime scratch under `work/` is not committed.

## Native C++ analysis core

The shared hot paths for GO32 i386 COFF parsing, COFF semantic SHA-256,
Capstone-backed x86-32 disassembly, and weighted instruction alignment are
implemented in `tools/clang_matcher/ags_native_tools.cpp` (C++17). The legacy
Python modules `coff_parser.py`, `x86_disasm.py`, and `golf_diff.py` are thin
compatibility adapters loaded through the shared `native_tools.py` module; they retain the existing import names and return
shapes while delegating binary parsing, instruction decoding, and alignment
to the compiled extension, including GCC 2.8.1 cause attribution and aligned
diff rendering. Python retains filesystem source-body extraction and final
agent-packet assembly, which are orchestration rather than matching kernels.

Build prerequisites are CMake, a C++17 compiler, Python development headers,
pybind11, Capstone, OpenSSL, and the matching LLVM/Clang development packages
already required by the AST matcher. On Debian/Ubuntu, install
`pybind11-dev libcapstone-dev libssl-dev python3-dev` in addition to the
existing LLVM/Clang packages, then build with:

```sh
cmake -S tools/clang_matcher -B tools/clang_matcher/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build tools/clang_matcher/build --parallel 2
```

The extension is emitted under `tools/clang_matcher/build/` and is required
before importing the three compatibility modules. Both repository CI and the
engine gate build it; the engine gate performs an early standalone extension
build before its first sweep invocation.