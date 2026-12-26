# Historical toolchain and controlled variants

This document separates **historical provenance** from **measured reconstruction performance**. A higher byte-match count does not establish that a toolchain was historically used.

## adm244 reference environment

The upstream `adm244/ags2_decomp` build instructions explicitly prescribe:

| Component | Reference |
|---|---|
| DOS development/runtime | DJGPP 2.01 |
| C compiler | GCC 2.8.1 |
| C++ compiler | G++ 2.8.1 |
| Assembler and linker | **GNU Binutils 2.7** (`bnu27b.zip`) |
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
- [Archived DJGPP v2gnu package index](https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/)
- [DJGPP FAQ: alignment problems and later fixes](https://delorie.delorie.com/djgpp/v2faq/faq14_3.html)
- [Linux-hosted DJGPP cross-toolchain notes (Binutils 2.9.1 GO32 patch)](https://www.gedasymbols.org/howto/djgpp/linux-x-djgpp.html)

## Binutils 2.7 versus 2.8.1

The repository has a checksum-pinned source-level explanation for the main assembler difference.

| Source archive | Size | SHA-256 |
|---|---:|---|
| `bnu27s.zip` | 2,961,110 | `27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241` |
| `bnu27s.zip` (ftp.zx mirror copy used by CI) | 2,961,105 | `9abc2639e2e465c76dc82df91f7894e47bcd327a2e9e789c9b3bdf2db5c005eb` |
| `bnu281s.zip` | 2,397,262 | `033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2` |
| `bnu281b.zip` | 1,896,445 | `e6906c081c5a57ef6286a0dffbe595ab100031cc3624c333730344119d7d5c24` |

The DJGPP 2.8.1 source patch `gnu/binutl-2.81/diffs.djg` (SHA-256 `8e118d4fbceb3c7b37dc771f0de99fe93332a30d1785c48d18b424183583e57b`) adds `gas/config/coffgo32.mt` with:

```make
TDEFINES=-DUSE_ALIGN_PTWO
```

It also changes the i386 GAS pseudo-op table so GO32 COFF uses `s_align_ptwo` when that macro is defined. Therefore `.align N` means:

- Binutils 2.7: align to an `N`-byte boundary (`s_align_bytes`).
- Patched DJGPP Binutils 2.8.1: align to a `2^N`-byte boundary (`s_align_ptwo`).
- Binutils 2.8.1 without `USE_ALIGN_PTWO`: verified by source-built control run #51998630615. It restores byte-boundary .align behavior while retaining the 2.8.1 NOP-fill table.

The upstream DJGPP announcement warns that omitting its patch set produces incorrectly aligned code. Removing the macro is an experimental control, **not** a candidate historical default.

## Verified source-built GAS control (2026-12-26)

CI run #51998630615 built all three host-native GO32 COFF assemblers and passed both independent fixtures. The artifact is pinned by SHA-256 1878497e2d0920317dd558903b7c2f0ef2f0500757517f138a001e9f598dd11b (artifact ID 17931039645).

### Reproducible build details

- **Binutils 2.7:** bnu27s.zip from the ftp.zx mirror, 2,961,105 bytes, SHA-256 9abc2639e2e465c76dc82df91f7894e47bcd327a2e9e789c9b3bdf2db5c005eb. The 2.7 source is a DJGPP preconfigured tree, not an Autoconf tree. tools/build_binutils27_gas.py regenerates Makefiles from the bundled DJGPP sed recipes, recreates DOS 8.3 aliases, then builds libiberty, BFD, opcodes and GAS. It deliberately does not apply the optional djgpp/tc-i386.dif.
- **2.7 host build:** GCC 15.2.0, GNU Make 4.4.1, CFLAGS -O -std=gnu89 -Wno-error=implicit-function-declaration -DO_BINARY=0 -DO_TEXT=0; declaration-only compatibility patch SHA-256 8eba16afb145c5a0a155fca0c696619fccc0f2ae48d392fbe310a2d4b8a2696e; assembler SHA-256 c79daa13259001c9331c179f7862fa628984a710ff4f91a43a7742ffde9b0a06.
- **2.8.1 patched/no-macro:** configured for the source-supported triplet i386-pc-msdosdjgpp. Both variants use GCC 15.2.0 and -O2 -std=gnu89 -Wno-error=implicit-int -Wno-error=implicit-function-declaration. The same declaration-only host compatibility patch is applied to both (gas/config/tc-i386.h and gas/tc.h, SHA-256 f95a74f5dd90601b1b71211e57b29feb702984d35cb34b640ce714365e582319). DOS CRLF is normalized only in legacy configure/config fragments, sed/awk scripts and VERSION files; original and normalized hashes are recorded in the artifact.
- The no-macro source edit removes exactly one line, TDEFINES=-DUSE_ALIGN_PTWO, from gas/config/coffgo32.mt; the workflow verifies the remaining source bytes are unchanged and verifies the generated Makefile has no -DUSE_ALIGN_PTWO define.
- Assembler SHA-256: patched 2.8.1 5a59ca757037aaa1b4295015b6f2528c6fa52ca152078642b56974f2dc855116; no-macro 2.8.1 b9adb142df0edb197dae7b2fa030839edc9dfb7da396a1e866087af10f3380ad.

### Measured fixture results

The COFF parser resolves explicit end symbols and slices meaningful .text bytes before comparing, excluding section-tail padding. It does not confuse raw section size with emitted instruction/data bytes.

| Assembler | Alignment fixture | Meaningful-byte SHA-256 | NOP2 fill bytes |
|---|---:|---|---|
| Binutils 2.7 | 5 bytes | b7f0df795c4b72ad3feac5fa1977a56236489caa1d8f319bada24dca8b343bd7 | 11 22 8d 36 33 |
| 2.8.1 without USE_ALIGN_PTWO | 5 bytes | same as 2.7 | 11 22 89 f6 33 |
| Patched 2.8.1 | 17 bytes | 1b471e4d385ea849fb53de4c5bc88f3c0526be9126ed7cbf11750f9a8573c7f7 | 11 22 8d b4 26 00 00 00 00 8d bc 27 00 00 00 00 33 |

This establishes two separate effects:

1. **Alignment boundary:** 2.7 and 2.8.1 without the macro are byte-for-byte identical on the boundary fixture; patched 2.8.1 aligns by powers of two.
2. **NOP fill encoding:** the 2.7 and 2.8.1 no-macro variants still differ in their 2-byte fill sequence (8d 36 versus 89 f6). Do not attribute this second difference to USE_ALIGN_PTWO.

These are host-native assembler builds targeting GO32 COFF. They prove the source-level GAS semantics and the validity of the no-macro control; they are not historical DOS as.exe binaries and do not yet constitute an AGS engine or whole-image bit-match.

## Controlled strict-byte measurements

The current controlled, same-input comparison is maintained once in [the Binutils variant matrix](research/binutils-variant-matrix-20261226.md). It separates Binutils 2.7, patched 2.8.1, assembler-only and linker-only results for AGS 2.00–2.07. Those figures are strict relocation-applied **function-byte** matches, not object or whole-image identity.

Do not copy the per-version counts into another document: the matrix is the single numerical source of truth. The object-only build report records the distinct object-only pipeline measurement and its limitations in [the object-only report](research/bitmatch_object_only_20261226.md).

## Why 2.8.1 can mask errors

A toolchain that emits more bytes equal to the original may still be historically wrong. The patched assembler changes alignment semantics and can change section padding and downstream offsets. That can accidentally make selected function windows compare exactly while leaving object layout, section alignment, symbols, relocations or the historical build recipe wrong.

The old 2.8.1 assembler also retains many local `L*`/`LCFI*` labels. The symbol-scoped `objdump` harness can stop at those labels and produce misleadingly empty or truncated function disassemblies. The comparator must use stable symbol/range boundaries and independently verify relocation fields; do not strip symbols indiscriminately because that can remove useful static function symbols too.

Keep three distinct configurations:
1. **Historical baseline:** GCC/G++ 2.8.1 + Binutils 2.7.
2. **Measured experimental assembler:** GCC/G++ 2.8.1 + `as` 2.8.1 + `ld` 2.7.
3. **Source control:** Binutils 2.8.1 rebuilt without `USE_ALIGN_PTWO`.

Never silently substitute one for another.

## Additional assembler/compiler candidates

The eight-version matrix establishes that assembler selection, not linker selection, drives the measured strict-byte gain: `as` 2.8.1 + `ld` 2.7 reproduces full Binutils 2.8.1 for AGS 2.00–2.07. Do not spend the primary experiment budget on linker variants.

| Candidate | Why test it | Current evidence | Next experiment |
|---|---|---|---|
| Binutils 2.8.1 without `USE_ALIGN_PTWO` | Isolates the release's GAS changes from DJGPP's GO32 power-of-two patch | Source-built control passed in run #51998630615; 5-byte alignment fixture matches 2.7 exactly, while NOP fill remains 89 f6 | Build a DOS `as.exe` from this no-macro source and run the assembler-only gate across AGS 2.00–2.07 |
| Binutils 2.9.1 GAS | Later DJGPP documentation says alignment problems were resolved in the DJGPP Binutils 2.9.1 port | Not yet measured on AGS; not the adm244 historical baseline | Build a pinned source candidate with explicit GO32 target configuration; compare fixture, then a single fixed AGS unit |
| GCC 2.7.2.1 + controlled GAS | Genuine earlier compiler candidate | Earlier comparison was contaminated by a stale C++ driver and a later link failed on `libamp.a` search path | Repair compiler/driver/library provenance; compare only the same object inputs and same three GAS variants |
| GCC 2.8.0 + GAS 2.8.1 | Compiler-generation sensitivity control | Existing 2.05 control yielded 171/331, below GCC 2.8.1's 176/331 | Keep as a bounded comparator, not a leading candidate |
| GCC 2.8.1 alignment flags | Distinguish compiler-emitted alignment from assembler interpretation | adm244's engine Makefiles have no explicit `-O` option; flags not yet tested | Probe default plus supported `-falign-*` / `-fno-align-*` options on a minimal unit; never substitute flags into the historical baseline |

The archived DJGPP v2gnu index lists Binutils 2.7 and 2.8.1 source/binary packages, but no 2.9.1 DJGPP package in that index. Treat 2.9.1 as a separately sourced experimental GAS candidate, not an archived DJGPP package or historical AGS toolchain. The DJGPP FAQ says alignment problems were resolved in the 2.9.1 port and GCC 2.95; that statement does not isolate which component fixed which behavior.

## Separate GAS NOP-fill effect

The old 2.05 single-translation-unit probe found a second assembler difference independent of the `.align` boundary rule. GCC 2.8.1 emits `.align 2,0x90`; for a two-byte code-padding gap, the Binutils 2.7 assembler emitted `8d 36` (`lea esi,[esi]`), while the 2.8.1 assembler emitted `89 f6` (`mov esi,esi`). The 2.8.1 source-control tree without `USE_ALIGN_PTWO` retains the 2.8.1 NOP-fill table, so it is expected to keep `89 f6` while reverting `.align` to byte-boundary semantics.

Do not collapse these into one result:

- **Boundary semantics:** where the next label/section starts (`.align` byte count versus power-of-two exponent).
- **Fill encoding:** which bytes GAS emits into the gap (including the 2-byte NOP choice).

The controlled source workflow now includes two fixtures: a boundary fixture expecting `.text` lengths 5/5/17, and a NOP-fill fixture expecting the same 2-byte gap to encode as `8d 36` under 2.7 and `89 f6` under 2.8.1 without the macro. This avoids attributing every 2.8.1 byte difference to `USE_ALIGN_PTWO`.

The earlier 2.05 single-unit probe measured 321 two-byte gaps in the reconstructed `ac.cpp` object: Binutils 2.7 emitted `8d 36` for all 321, while 2.8.1 emitted `89 f6` for all 321. The original linked image contained both encodings across all units, so its aggregate byte counts are not a same-unit denominator. Treat the single-unit result as a targeted GAS fill-table observation, not an eight-version count.

## Alignment test matrix

Do not stop at one `.align` fixture. Keep one small, readable assembly corpus covering `.align`, `.p2align`, `.balign`, `.even`, code/data section switches, labels before/after padding, zero-fill and explicit fill values. Record emitted section bytes, section alignment, symbol values and relocations for each assembler. Then compare compiler-generated assembly from the actual DOS Makefile translation units; source-text grep alone is not an active-build proof.

## Compiler and library candidates

The official GCC/G++ 2.8.1 package overlay was checksum-verified. On the measured AGS 2.05 control it produced the same exact function set as the base compiler image. GCC/G++ 2.8.0 was worse in that control. GCC/G++ 2.7.2.1 remains a genuine historical candidate, but its earlier comparison was contaminated by a stale C++ driver and a later corrected link attempt failed because `libamp.a` was not on that driver's search path. It is not a measured winning compiler variant.

A reference `libc.a` hash of `e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860` was observed consistently in the checked reference environment across 2.00–2.07. This is the hash of the supplied reference archive, **not proof** that each original executable linked those exact archive bytes. Resolve ownership by archive member, symbol, relocation and code/data evidence.

## Reproduction environment and known constraints

The current engine gate uses a checksum-pinned DJGPP toolchain archive and headless DOSBox-Staging 0.83.1. The DOS environment retains historical constraints:

- GNU Make 3.76.1 can strip backslashes in include paths; use forward slashes in generated recipes.
- DOSBox's DOS environment is 8.3-oriented with LFN disabled; long paths and names must be staged to short paths.
- DOS command lines are limited; use `RUN2` to pass arguments and capture both stdout and stderr.
- GCC 2.8.1 rejects several flags emitted by the repository's newer cross-compile Makefile branch. Do not treat `make DJGPP_DIR=...` as a valid historical build until the actual driver/flags are checked.
- The complete build record must include compiler, assembler, linker, runtime libraries, dependency archive hashes, include order, exact argv and link order.

See `ags206/research/build-environment-notes.md` for measured DOSBox details and `toolchain/README.md` for the pinned package overlay.

## Next experiment: DOS assembler and AGS units

binutils-no-alignptwo-control.yml now builds all three host-native GO32 COFF assemblers from pinned source archives. The source-level control passed in run #51998630615, including exact meaningful-byte and NOP-fill comparisons documented above. The target for both 2.8.1 variants is i386-pc-msdosdjgpp; the 2.7 DJGPP Makefile build is separately recorded.

This is not yet a DOS as.exe and does not replace the assembler used by the full AGS engine gate. Next:

1. Build a DOS as.exe from the controlled 2.8.1 patched and no-macro source trees, using the verified DJGPP toolchain.
2. Run the same-input assembler-only gate across AGS 2.00–2.07; keep the linker at 2.7 as requested by the eight-version evidence.
3. Capture compiler-generated assembly from active DOS Makefile units and compare real alignment/data sections.
4. Return to COFF relocation/symbol ownership and P05.5/P05.6.
5. Re-run strict function bytes, complete-object identity and data/layout measurements separately.
