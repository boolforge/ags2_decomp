# AGS 2.00–2.07: controlled Binutils strict-byte matrix

Primary matrix: [run 51898726568](https://github.com/boolforge/ags2_decomp/actions/runs/51898726568), **23/23 jobs successful**. All pairs use official GCC/G++ 2.8.1 and the same original input per AGS version.

| AGS | Functions | Binutils 2.7 strict | Binutils 2.8.1 strict | Gain |
|---|---:|---:|---:|---:|
| 2.00 | 315 | 126/315 (40.00%) | 169/315 (53.65%) | +43 |
| 2.01 | 316 | 125/316 (39.56%) | 168/316 (53.16%) | +43 |
| 2.02 | 320 | 125/320 (39.06%) | 173/320 (54.06%) | +48 |
| 2.03 | 323 | 122/323 (37.77%) | 171/323 (52.94%) | +49 |
| 2.04 | 327 | 126/327 (38.53%) | 177/327 (54.13%) | +51 |
| 2.05 | 331 | 124/331 (37.46%) | 176/331 (53.17%) | +52 |
| 2.06 | 299 | 125/299 (41.81%) | 169/299 (56.52%) | +44 |
| 2.07 | 332 | 127/332 (38.25%) | 165/332 (49.70%) | +38 |

Weighted aggregate: 1,000/2,563 (39.02%) → 1,368/2,563 (53.37%), **+368 strict exact function matches (+14.36 pp)**. This aggregates per-version rows; it is not unique-function or whole-executable identity.

## Component isolation: assembler is the driver

| Version / variant | Strict exact |
|---|---:|
| 2.05 full Binutils 2.7 | 124/331 |
| 2.05 full Binutils 2.8.1 | 176/331 |
| 2.05 only `as` 2.8.1, `ld` 2.7 | 176/331 |
| 2.05 only `ld` 2.8.1, `as` 2.7 | 124/331 |
| 2.05 GCC 2.8.0 + `as` 2.8.1 | 171/331 |
| 2.06 full Binutils 2.7 | 125/299 |
| 2.06 full Binutils 2.8.1 | 169/299 |
| 2.06 only `as` 2.8.1, `ld` 2.7 | 169/299 |
| 2.06 only `ld` 2.8.1, `as` 2.7 | 125/299 |

Assembler-only 2.8.1 reproduces the full-toolchain result; linker-only 2.8.1 reproduces the Binutils 2.7 baseline. Prioritize assembler COFF section layout, alignment, padding and relocation emission, not linker-only changes.

Jobs in run 51898726568: 2.05 baseline 160456908847, full 2.8.1 160456909022, assembler-only 160456909241, linker-only 160456909134, GCC 2.8.0 + assembler 160456908877; 2.06 baseline 160456908747, full 2.8.1 160456908701, assembler-only 160456909225, linker-only 160456909161.

## Shared toolchain fingerprints

The `libc.a` archive is byte-identical across AGS 2.00–2.07: SHA-256 `e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860`, 665 members, 1,869 defined symbols. Official GCC/G++ 2.8.1 hashes also match across the measured versions. Binutils 2.8.1 archive SHA-256: `e6906c081c5a57ef6286a0dffbe595ab100031cc3624c333730344119d7d5c24`.

External member/symbol verification is incomplete: 2.06 has 348 candidate pairs checked; 2.00–2.05 lack external reports; 2.07 has 189 engine export names also present in `libc.a`, requiring ownership resolution. The common library hash is proven for 2.00–2.07 only.

## Comparability correction for 2.06

Older run 51726092991 measured 119/299 under Binutils 2.7 on an earlier analysis source tree. The current same-tree matrix measures 125/299 under Binutils 2.7 and 169/299 under 2.8.1. The controlled delta is **125 → 169 (+44)**; retain 119 only as historical evidence.

## 2.07 Binutils 2.8.1 gate false failure

The read-only artifact from [run 51898726595](https://github.com/boolforge/ags2_decomp/actions/runs/51898726595) measured 165/332 strict exact (49.70%), 165/332 after padding canonicalization, 33/332 raw object exact, and 313/332 normalized instruction matches (18,234/24,462; 74.54%). Original SHA-256 remained `166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66`.

The first job was marked failed only because a reusable gate required the 2.05-specific `vga256` positive control for every Binutils 2.8.1 version. The erroneous variant-wide check was removed; read-only retry [51899807142](https://github.com/boolforge/ags2_decomp/actions/runs/51899807142) then passed with the same 165/332 strict result. This was a gate-policy bug, not a compiler/bit-match failure. The 2.07 component matrix [51900146644](https://github.com/boolforge/ags2_decomp/actions/runs/51900146644) passed: `as` 2.8.1 only = 165/332; `ld` 2.8.1 only = 127/332. This confirms the assembler effect on 2.07 too. The five-job assembler-only extension [51900569943](https://github.com/boolforge/ags2_decomp/actions/runs/51900569943) passed 5/5. Each 2.00–2.04 result exactly equals its full Binutils 2.8.1 result. Combined with 2.05–2.07 component tests, `as` 2.8.1 + `ld` 2.7 reproduces the full Binutils 2.8.1 strict result for all eight versions. The verified source-level explanation is the DJGPP `USE_ALIGN_PTWO` patch; see `research/djgpp-binutils-281-alignment-patch.md`.

All figures are function-level byte comparisons after relocations, not complete-executable identity.

## Upstream historical toolchain: adm244/ags2_decomp

The inspected upstream `main` is `3a360923649181d119b9c160cb8899711a46a73f`; it contains `ags200`–`ags205` only (no 2.06 source tree). Its `docs/BUILD.MD` explicitly prescribes DJGPP 2.01, GCC/G++ 2.8.1, **Binutils 2.7** (`bnu27b.zip`, explicit warning not to use 2.8.1), libg++ 2.8.1.1, GNU make 3.76.1 and fileutils 3.16. Version READMEs specify DOS Allegro 3.1, SeeR 0.92a/0.94a, JGMOD 0.99 and libamp 0.2. 2.03+ also supports Windows MSVC++ 6.0 build 8168, DirectX 6 SDK, Allegro 3.9.27 WIP; PE Rich data records MASM 6.13 and linker 5.12.

The 2.7 source's i386 GAS pseudo-op table selects `s_align_bytes` for non-AOUT targets, including COFF. The DJGPP 2.8.1 patch defines `USE_ALIGN_PTWO` for GO32 COFF, selecting `s_align_ptwo`. This is a material semantic change. Consequently, the measured 2.8.1 assembler-only gain is an experimental strict-byte result, not evidence that adm244's historical toolchain used 2.8.1. Keep 2.7 as the historical baseline; investigate the upstream warning before changing defaults. Full details and source hashes are in `research/djgpp-binutils-281-alignment-patch.md`.
