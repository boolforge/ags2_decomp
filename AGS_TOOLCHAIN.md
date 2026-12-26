# Historical toolchain and controlled variants

This document separates **historical provenance** from **measured reconstruction performance**. A higher byte-match count does not establish that a toolchain was historically used.

## adm244 reference environment

The upstream \`adm244/ags2_decomp\` build instructions explicitly prescribe:

| Component | Reference |
|---|---|
| DOS development/runtime | DJGPP 2.01 |
| C compiler | GCC 2.8.1 |
| C++ compiler | G++ 2.8.1 |
| Assembler and linker | **GNU Binutils 2.7** (\`bnu27b.zip\`) |
| C++ runtime | libg++ 2.8.1.1 |
| Build utility | GNU Make 3.76.1 |
| Optional debugger | GDB 4.16 |
| Optional DPMI | CWSDPMI 3 |
| Optional file utility | GNU fileutils 3.16 |

The upstream instructions explicitly say **“do NOT use 2.8.1”** for their matching environment. This is the historical reconstruction baseline, not proof that every original AGS build used an identical package set.

For Windows ports, the upstream material identifies MSVC++ 6.0 Professional (compiler build 8168), DirectX 6 SDK and Allegro 3.9.27 WIP. PE Rich-header evidence in the inspected builds includes MASM 6.13 build 7299 and linker 5.12 build 8034. DOS/DJGPP and Windows/MSVC toolchains must remain separate.

Sources:
- [adm244 build instructions](https://github.com/adm244/ags2_decomp/blob/main/docs/BUILD.MD)
- [Pinned Binutils 2.7 source archive](https://www.apajalista.net/tiedostot/PC/Ohjelmointi/DOS-ohjelmointi_C_ja_Cplusplus/bnu27s.zip)

## Binutils 2.7 versus 2.8.1

The repository has a checksum-pinned source-level explanation for the main assembler difference.

| Source archive | Size | SHA-256 |
|---|---:|---|
| \`bnu27s.zip\` | 2,961,110 | \`27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241\` |
| \`bnu281s.zip\` | 2,397,262 | \`033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2\` |
| \`bnu281b.zip\` | 1,896,445 | \`e6906c081c5a57ef6286a0dffbe595ab100031cc3624c333730344119d7d5c24\` |

The DJGPP 2.8.1 source patch \`diffs.djg\` adds \`gas/config/coffgo32.mt\` with:

\`\`\`make
TDEFINES=-DUSE_ALIGN_PTWO
\`\`\`

It also changes the i386 GAS pseudo-op table so GO32 COFF uses \`s_align_ptwo\` when that macro is defined. Therefore \`.align N\` means:

- Binutils 2.7: align to an \`N\`-byte boundary (\`s_align_bytes\`).
- Patched DJGPP Binutils 2.8.1: align to a \`2^N\`-byte boundary (\`s_align_ptwo\`).
- Binutils 2.8.1 without \`USE_ALIGN_PTWO\`: expected to use the byte-alignment path; this is the source-built control being validated by \`.github/workflows/binutils-no-alignptwo-control.yml\`.

The upstream DJGPP announcement warns that omitting its patch set produces incorrectly aligned code. Removing the macro is an experimental control, **not** a candidate historical default.

## Controlled strict-byte measurements

The component-isolation matrix held the original image, source tree, compiler and flags fixed within each paired run. Counts are strict relocation-applied function-byte matches; they are not whole-object or whole-executable identity.

| AGS | Functions | Binutils 2.7 | Patched 2.8.1 | Gain |
|---|---:|---:|---:|---:|
| 2.00 | 315 | 122 | 166 | +44 |
| 2.01 | 316 | 120 | 168 | +48 |
| 2.02 | 320 | 121 | 173 | +52 |
| 2.03 | 323 | 123 | 171 | +48 |
| 2.04 | 327 | 125 | 177 | +52 |
| 2.05 | 331 | 124 | 176 | +52 |
| 2.06 | 299 | 125 | 169 | +44 |
| 2.07 | 332 | 127 | 165 | +38 |

For 2.05–2.07, \`as\` and \`ld\` were independently replaced. For 2.00–2.04, the assembler-only extension reproduced the full 2.8.1 result for each version.

**Finding:** \`as\` 2.8.1 + \`ld\` 2.7 reproduces the full patched 2.8.1 strict result across all eight versions. Replacing only \`ld\` with 2.8.1 reproduces the Binutils 2.7 baseline on the measured component controls. The measured gain is an assembler effect, not a linker gain.

Evidence:
- [23-job controlled matrix](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568)
- [2.07 component isolation](https://github.com/boolforge/ags2_decomp/actions/runs/51900146644)
- [2.00–2.04 assembler-only extension](https://github.com/boolforge/ags2_decomp/actions/runs/51900569943)
- \`research/binutils-variant-matrix-20261226.md\`
- \`research/djgpp-binutils-281-alignment-patch.md\`

## Why 2.8.1 can mask errors

A toolchain that emits more bytes equal to the original may still be historically wrong. The patched assembler changes alignment semantics and can change section padding and downstream offsets. That can accidentally make selected function windows compare exactly while leaving object layout, section alignment, symbols, relocations or the historical build recipe wrong.

The old 2.8.1 assembler also retains many local \`L*\`/\`LCFI*\` labels. The symbol-scoped \`objdump\` harness can stop at those labels and produce misleadingly empty or truncated function disassemblies. The comparator must use stable symbol/range boundaries and independently verify relocation fields; do not strip symbols indiscriminately because that can remove useful static function symbols too.

Keep three distinct configurations:
1. **Historical baseline:** GCC/G++ 2.8.1 + Binutils 2.7.
2. **Measured experimental assembler:** GCC/G++ 2.8.1 + \`as\` 2.8.1 + \`ld\` 2.7.
3. **Source control:** Binutils 2.8.1 rebuilt without \`USE_ALIGN_PTWO\`.

Never silently substitute one for another.

## Compiler and library candidates

The official GCC/G++ 2.8.1 package overlay was checksum-verified. On the measured AGS 2.05 control it produced the same exact function set as the base compiler image. GCC/G++ 2.8.0 was worse in that control. GCC/G++ 2.7.2.1 remains a genuine historical candidate, but its earlier comparison was contaminated by a stale C++ driver and a later corrected link attempt failed because \`libamp.a\` was not on that driver's search path. It is not a measured winning compiler variant.

A reference \`libc.a\` hash of \`e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860\` was observed consistently in the checked reference environment across 2.00–2.07. This is the hash of the supplied reference archive, **not proof** that each original executable linked those exact archive bytes. Resolve ownership by archive member, symbol, relocation and code/data evidence.

## Reproduction environment and known constraints

The current engine gate uses a checksum-pinned DJGPP toolchain archive and headless DOSBox-Staging 0.83.1. The DOS environment retains historical constraints:

- GNU Make 3.76.1 can strip backslashes in include paths; use forward slashes in generated recipes.
- DOSBox's DOS environment is 8.3-oriented with LFN disabled; long paths and names must be staged to short paths.
- DOS command lines are limited; use \`RUN2\` to pass arguments and capture both stdout and stderr.
- GCC 2.8.1 rejects several flags emitted by the repository's newer cross-compile Makefile branch. Do not treat \`make DJGPP_DIR=...\` as a valid historical build until the actual driver/flags are checked.
- The complete build record must include compiler, assembler, linker, runtime libraries, dependency archive hashes, include order, exact argv and link order.

See \`ags206/research/build-environment-notes.md\` for measured DOSBox details and \`toolchain/README.md\` for the pinned package overlay.

## Open experiment

\`binutils-no-alignptwo-control.yml\` builds three host-native cross-assemblers from the pinned source archives (\`i386-go32\` target): Binutils 2.7, patched DJGPP 2.8.1 and DJGPP 2.8.1 with only \`TDEFINES=-DUSE_ALIGN_PTWO\` removed. It assembles the same \`.align\` fixture and verifies the expected \`.text\` lengths and bytes.

This is a source-level semantic control. It does not yet replace the DOS \`as.exe\` in the full AGS engine gate. After its result is verified:
1. audit every source \`.align\`, \`.p2align\`, \`.balign\` and \`.even\` directive in the DOS translation-unit/dependency set;
2. compare preprocessed assembler input and COFF section alignment in representative full objects;
3. return to COFF relocation/symbol ownership and tasks P05.5/P05.6;
4. rerun strict function, complete-object and data/layout measurements separately.
