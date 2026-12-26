# DJGPP Binutils 2.8.1: verified GO32 COFF assembler alignment patch

## Source provenance

This is a historical source package, **not an AGS game binary** and not a reconstructed original.

- Archive: `bnu281s.zip`
- Public mirror: https://ftp.zx.net.nz/pub/archive/ftp.icm.edu.pl/pub/coast/vendors/djgpp/v2gnu/bnu281s.zip
- Size: 2,397,262 bytes
- SHA-256: `033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2`
- ZIP members: 530; integrity test: passed
- Patch member: `gnu/binutl-2.81/diffs.djg`
- Patch size: 52,922 bytes
- Patch SHA-256: `8e118d4fbceb3c7b37dc771f0de99fe93332a30d1785c48d18b424183583e57b`
- Base assembler source: `gnu/binutl-2.81/gas/config/tc-i386.c`
- Base source SHA-256: `58c154e68731aa2c7b0b496567f0700a638782ff6b1ae4c05773dac722a08904`
- Base Binutils 2.7 assembler source: `gnu/binutl-2.7/gas/config/tc-i386.c`, 88,838 bytes, SHA-256 `11fed30bc9a8f2e5233ab0c5a23d31568383eb1544a44cbb0106e33dcc5470ba` (from pinned `bnu27s.zip`, SHA-256 `27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241`).

The archive is now pinned in `tools/fetch_djgpp_sources.py`; the fetcher verifies exact size and SHA-256 before extraction. It is kept separate from the DJGPP 2.7 baseline source package.

## Exact semantic change

The DJGPP patch changes the i386 assembler's `.align` pseudo-op selection for the GO32 COFF target:

```diff
-#ifndef OBJ_AOUT
+#if !defined(OBJ_AOUT) && !defined(USE_ALIGN_PTWO)
   { "align", s_align_bytes, 0 },
 #else
   { "align", s_align_ptwo, 0 },
 #endif
```

It also adds `gas/config/coffgo32.mt` with:

```make
# Define the symbols USE_ALIGN_PTWO, because the coff-go32 target
# uses power of two alignment
TDEFINES=-DUSE_ALIGN_PTWO
```

Thus GO32 COFF uses `s_align_ptwo`: the `.align N` operand is interpreted as a power-of-two exponent, rather than a byte count. This is an assembler semantic difference, not a linker relocation tweak.

The DJGPP announcement for `bnu281s.zip` explicitly warns that without the patch set, GAS produces incorrectly aligned code. GNU Binutils change history independently records defining `USE_ALIGN_PTWO` for `i386-*-msdosdjgpp*` and selecting `s_align_ptwo` in the i386 pseudo-op table:
- https://groups.google.com/g/comp.os.msdos.djgpp
- https://chromium.googlesource.com/chromiumos/third_party/binutils/+/refs/heads/factory-2064.B/ChangeLog-9697

## Upstream reference: adm244's historical toolchain is Binutils 2.7

The current `adm244/ags2_decomp` main commit inspected was
`3a360923649181d119b9c160cb8899711a46a73f`. Its tree contains only
`ags200` through `ags205`; it has no `ags206` directory and only one
branch (`main`). Its current `STATUS.md` marks 2.00–2.05 complete and 2.06
as 0/0 (not reconstructed in that repository).

The upstream `docs/BUILD.MD` explicitly instructs the DOS matching setup to
install:

- DJGPP `djdev201.zip` (DJGPP 2.01 runtime/development environment);
- `bnu27b.zip` — GNU Binutils **2.7**, with the explicit warning
  **“do NOT use 2.8.1”**;
- `gcc281b.zip` and `gpp281b.zip` — GCC/G++ 2.8.1;
- `lgp2811b.zip` — libg++ 2.8.1.1;
- `mak3761b.zip` — GNU make 3.76.1;
- `fil316b.zip` — GNU fileutils 3.16;
- `+LFN=n` in `djgpp.env`.

The per-version READMEs for 2.00–2.05 independently describe DJGPP 2.0.1
(October 1996, GCC 2.7.2.1 base CD) and GCC 2.8.x, with 2.8.1 selected for
matching. DOS dependencies are Allegro 3.1 (19990103), SeeR 0.92a for
2.00–2.02 (the project patched 0.94a to work with 0.92a scripts), SeeR 0.94a
from 2.03, JGMOD 0.99 (the README calls this a chosen version), and libamp
0.2. The runtime also includes CJ's CLIB32 1.1, Script Editor runtime 1.2,
PathFinder 2.0 and other legacy components. The project is runtime-only,
not the editor.

Build flags matter: the engine translation units in the 2.00–2.02 Makefile
and 2.03–2.05 DOS makefiles have warning/include flags but no explicit
`-O` option (GCC default optimization level); dependency builds differ:
Allegro uses `-O3 -ffast-math -fomit-frame-pointer` (and `-m486` for the
native DOS environment), JGMOD uses `-O3 -ffast-math -fomit-frame-pointer
-funroll-loops`, and libamp uses `-O3 -ffast-math`. SeeR is built with its
`Optimize=1` path. Do not incorrectly apply dependency flags to the engine.

From 2.03, the project also supports a Windows target using MSVC++ 6.0
Professional (compiler build 8168), DirectX 6 SDK, Allegro 3.9.27 WIP and
SeeR 0.94a. Its recorded PE Rich header shows MASM 6.13 build 7299 and
linker 5.12 build 8034. The MSVC makefile uses `/O2 /Ob1 /ML`,
Windows subsystem 4.0, `/incremental:no`, and `/opt:ref,icf`.
The 2.05 README says its Windows binary is the old 2.04 binary.

### Why the 2.8.1 result must not replace the historical baseline

A direct source comparison explains the semantic difference. In the pinned
Binutils 2.7 `tc-i386.c`, the pseudo-op table uses `s_align_bytes` whenever
`OBJ_AOUT` is not defined; that includes the i386 COFF build. In the pinned
Binutils 2.8.1 source, the DJGPP patch adds `USE_ALIGN_PTWO` to the GO32
COFF target and changes the condition so that this target uses
`s_align_ptwo`. Thus the GO32 COFF `.align N` directive changes from
byte-count alignment in 2.7 to power-of-two alignment in patched 2.8.1.

This is a real assembler semantic change and explains why an assembler-only
2.8.1 variant can change emitted code. It does **not** prove 2.8.1 is the
historical compiler used for the adm244 reconstruction; upstream explicitly
requires 2.7 for matching. Preserve Binutils 2.7 as the historical baseline.
Keep 2.8.1-as as a measured experimental variant only, and do not make it the
default historical toolchain until a controlled 2.8.1-without-`USE_ALIGN_PTWO`
test and the original source's `.align` usage explain the upstream warning.

The upstream README also states that its matching process compares assembly
instructions per function and does not guarantee byte-for-byte executable
identity. Its 100% IM status for 2.00–2.05 is therefore not a whole-image
identity claim and must not be equated to our strict relocation-applied
function-byte metric.

## Binary evidence: assembler is the cause

The controlled matrix holds the original input and GCC 2.8.1 fixed. The 2.8.1 assembler alone (with the 2.7 linker) reproduces the full Binutils 2.8.1 strict exact result for **all eight** versions:

| AGS | Full Binutils 2.8.1 | `as` 2.8.1 + `ld` 2.7 |
|---|---:|---:|
| 2.00 | 169/315 | 169/315 |
| 2.01 | 168/316 | 168/316 |
| 2.02 | 173/320 | 173/320 |
| 2.03 | 171/323 | 171/323 |
| 2.04 | 177/327 | 177/327 |
| 2.05 | 176/331 | 176/331 |
| 2.06 | 169/299 | 169/299 |
| 2.07 | 165/332 | 165/332 |

The linker-only 2.8.1 variant reproduces the Binutils 2.7 baseline on 2.05 (124/331), 2.06 (125/299) and 2.07 (127/332). This is a direct component-level isolation across the three newest versions; the five earlier versions' assembler-only results also equal the full 2.8.1 outputs.

Sources of measurements:
- Full 23-job matrix: https://github.com/boolforge/ags2_decomp/actions/runs/51898726568
- 2.07 full/as-only/ld-only: https://github.com/boolforge/ags2_decomp/actions/runs/51900146644
- 2.00–2.04 assembler-only: https://github.com/boolforge/ags2_decomp/actions/runs/51900569943

## Consequence for reconstruction

For the highest measured strict-byte counts, `binutils_variant=2.8.1-as` remains the best experimental variant. However, the adm244 upstream reconstruction explicitly requires Binutils 2.7 and warns against 2.8.1; the source diff confirms that patched 2.8.1 changes GO32 COFF `.align` semantics. Therefore keep 2.7 as the historical baseline and keep 2.8.1-as as an experimental comparison. Do not promote 2.8.1 as the historical default until a 2.8.1 build without `USE_ALIGN_PTWO` and a source-level alignment audit resolve the upstream warning. The linker-only control adds no strict matches.

Next source-level work: build a 2.8.1 assembler control without `USE_ALIGN_PTWO`, trace every emitted `.align` directive and COFF section alignment through the AGS build scripts, then reconcile the remaining relocation and symbol ownership differences. Keep strict function-byte identity separate from whole-executable identity.
