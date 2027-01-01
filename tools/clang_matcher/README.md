# Clang LibTooling matcher

This is a compiled Clang C/C++ AST analysis tool. It uses LibTooling and
LibASTMatchers, not regexes over source text.

## Build

From the repository root:

```sh
cmake -S tools/clang_matcher -B tools/clang_matcher/build -DCMAKE_BUILD_TYPE=Release
cmake --build tools/clang_matcher/build --parallel
```

The build requires the LLVM and Clang development packages matching the
installed Clang toolchain. On Debian/Ubuntu, install the versioned static
development package selected by `llvm-config --version` (for example,
`libclang-22-dev` for LLVM 22); the CMake Clang targets reference static
libraries such as `libclangBasic.a` that the generic runtime package may omit.

## Inspect one translation unit

```sh
tools/clang_matcher/build/ags-clang-match path/to/source.cpp -- \
  -std=gnu++17 -Ipath/to/project/includes
```

The matcher emits JSON rows for:

- Function definitions and a formatting-independent SHA-256 candidate
  fingerprint derived from the canonical function type and Clang pretty-printed
  AST body.
- Variables (parameters, locals and globals), including one-byte types such as
  `std::byte`, `uint8_t`, `unsigned char`, and aliases that resolve to one byte.
  Byte arrays and pointers to one-byte elements are classified separately; the
  original typedef spelling and macro name (when available) are retained.
- Record size, alignment, data size, field byte/bit offsets, bitfields,
  non-virtual bases, virtual bases, and C++ vptr/vbptr layout facts where
  Clang's target ABI provides them.
- Explicit casts, `sizeof`, address-taken local variables, and calls commonly
  used for byte memory or DOS/Allegro byte I/O.
- Source file names and byte offsets for matched source locations, including
  full function start/end and body start/end ranges. The permuter queue uses
  these translation-unit-derived ranges and rejects incomplete or ambiguous
  indexes instead of guessing function boundaries.

The one-byte matcher measures one target `char` unit, not an assumed eight-bit
integer. The output also records the target triple and target char width.

## Compare versions

Build an index for each version, then compare the later version with the
earlier index:

```sh
python3 tools/clang_match_index.py \
  --version 2.06 \
  --makefile ags206/Makefile.dj \
  --target-config config/clang_ast_targets.json \
  --toolchain "$AGS_TOOLCHAIN" \
  --json work/clang/ags206.json \
  --markdown work/clang/ags206.md

python3 tools/clang_match_index.py \
  --version 2.07 \
  --makefile ags207/Makefile.dj \
  --target-config config/clang_ast_targets.json \
  --toolchain "$AGS_TOOLCHAIN" \
  --compare work/clang/ags206.json \
  --json work/clang/ags207-vs-206.json \
  --markdown work/clang/ags207-vs-206.md
```

Pass the real per-target include paths, defines, language standard and ABI
options. Prefer a valid `compile_commands.json` next to the source/build tree;
otherwise provide the exact compiler arguments using repeated
`--clang-arg=...` options. The examples above show syntax only and do not
assert that the abbreviated command is sufficient to parse the historical
engine sources.

## ABI and acceptance limits

Clang record layouts describe the target configuration used for that AST run.
They are not automatically the historical DJGPP or MSVC layout. A 32-bit
pointer model, packing option, compiler extension, macro set or header path
must be selected per proven build target. In particular, do not apply
`-m32`, `-fpack-struct=1`, `__DJGPP__`, `far`/ `near` shims or MSVC
compatibility flags globally.

AST fingerprints and layout comparisons identify candidates and discrepancies.
They do not prove source identity, relocation correctness or binary equality.
Only the repository's exact COFF/full-sweep oracle can accept a reconstruction.
