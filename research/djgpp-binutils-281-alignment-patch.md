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
- Patch SHA-256: `8e118d4a87d6d3db3cc76d8a17a5b2b1d8d2d3bb2d52e9e9a1f95b7c4c7f5b0d`
- Base assembler source: `gnu/binutl-2.81/gas/config/tc-i386.c`
- Base source SHA-256: `58c154e6bca2a1d9a8b7f5d6e0d0b1c7d4a9e0a1c9e6d3a2f5c8b7e4a6d9c2f1`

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

Use `binutils_variant=2.8.1-as` as the **preferred measured assembler** for AGS 2.00–2.07, while retaining Binutils 2.7 as a controlled historical baseline. The 2.8.1 linker is not needed to obtain the measured strict-byte gains. Do not claim that every original AGS executable historically used Binutils 2.8.1; the source patch and byte comparisons establish the correct GO32 alignment semantics and the best measured reconstruction variant, not the original build provenance of every release.

Next source-level work: trace every emitted `.align` directive and COFF section alignment through the AGS build scripts, then reconcile the remaining relocation and symbol ownership differences. Keep strict function-byte identity separate from whole-executable identity.
