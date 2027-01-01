# Original binaries

The original corpus is immutable evidence. Release navigation is in [VERSIONS.md](VERSIONS.md); this page defines how to identify, preserve and trace original inputs.

## Canonical records

- [Measured build catalogue](research/build_numbers.md) — embedded build IDs, compile timestamps, sizes, SHA-256 and paths.
- [Provenance gaps](research/provenance_gaps.md) — unresolved archive/member verification.
- [Binary corpus report](reports/ags-binary-corpus.md) — repository inventory and structural checks.
- Each version's `agsNNN/orig/BUILD.md` and `recovery-provenance.md` — local build and acquisition evidence.

## Preservation rules

- Read the embedded `ACI version X.YY.ZZZ` marker where available; never infer identity from a filename or archive folder.
- Keep DOS DJP/LZO, raw executables, extracted COFF/PE and normalized analysis inputs as distinct artifacts with separate hashes and transformation records.
- DOS and Win32 ports are separate inputs even when their numeric build IDs match.
- A game-bundled executable is an authentic engine sample, not automatically a standalone release package.
- Identical bytes from different archives remain separate provenance aliases unless the evidence explicitly links them.

## 2.00–2.07 original build and platform matrix

This matrix is deliberately build-centric. A release line, a service-release label, an embedded ACI build ID, and a platform image are separate identities. A blank platform cell means **no corresponding original is currently catalogued**, not proof that the historical release never had that port. Hashes identify the preserved artifact at the path shown; a DOS distribution executable, an unpacked COFF image, and a Win32 PE are never interchangeable.

| Release slot | Platform | Embedded build / attribution | Preserved artifact | SHA-256 | Evidence note |
|---|---|---|---|---|---|
| 2.00 | DOS / DJGPP | 2.00.028 · base | `ags200/orig/ac.coff` | `dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60` | Unpacked COFF analysis image; original shipped DJP executable is a distinct format/hash |
| 2.01 | DOS / DJGPP | 2.01.031 · base | `ags201/orig/ac.coff` | `c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f` | Unpacked COFF analysis image |
| 2.02 | DOS / DJGPP | 2.02.035 · base | `ags202/orig/ac.coff` | `728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5` | Unpacked COFF analysis image |
| 2.03 | DOS / DJGPP | 2.03.039 · base | `ags203/orig/ac.coff` | `75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c` | Compile timestamp 1999-11-22 11:23:35 |
| 2.03 | Windows / Win32 | 2.03.039 · base port | `ags203/orig/acwin.exe` | `fe908651154970cfec4bfaabe9e7e12b5e6bff743336cc4f0fbb022f005b39e8` | Separate PE; compile timestamp 1999-11-24 21:56:48 |
| 2.04 | DOS / DJGPP | 2.04.042 · base | `ags204/orig/ac.coff` | `01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9` | Compile timestamp 2000-01-08 20:35:16 |
| 2.04 | Windows / Win32 | 2.04.042 · base port | `ags204/orig/acwin.exe` | `6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1` | Separate PE; compile timestamp 2000-01-11 11:59:36 |
| 2.05 | DOS / DJGPP | 2.05.046 · SR-2 | `ags205/orig/ac.coff` | `16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead` | 2.05 base and SR-1 originals remain unrecovered |
| 2.05 | Windows / Win32 | 2.04.042 · reused legacy port | `ags204/orig/acwin.exe` | `6bf6d42d0ec6181bce9ad68959bd43e58ba2a9fc7780eb5c78b99b508c4386d1` | 2.05 package is documented as carrying the old 2.04 Windows binary; not a 2.05 Win32 build |
| 2.06 | Windows / Win32 | 2.06.053 · base-package demo | `ags206/orig/builds/2.06.053/ACWIN.EXE` | `4ffcb1356c49459926b5869be14cd963f96c407f408e6da411ac0ef070d29562` | Demo engine from the 2.06 base package; not the 2.06.054 DOS SR-1 image |
| 2.06 | DOS / DJGPP | 2.06.054 · SR-1 | `ags206/orig/ac.coff` | `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07` | Strict-match reference image; compile timestamp 2000-03-09 13:34:37 |
| 2.07 | DOS / DJGPP | 2.07.064 · base | `ags207/orig/builds/2.07.064/ac.exe` | `aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471` | Preserved DOS engine sample; compile timestamp 2000-04-24 22:17:34 |
| 2.07 SR-2 | DOS / DJGPP | 2.07.069 · SR-2 | `ags207/orig/builds/2.07.069/larryvtd.exe` | `41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94` | Engine embedded in a game sample; not proof of standalone package completeness |
| 2.07 SR-3 | DOS / DJGPP | 2.07.070 · SR-3 | `ags207/orig/builds/2.07.070/ac.exe` | `df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a` | Preserved DOS engine sample; compile timestamp 2000-05-13 23:01:05 |
| 2.07 SR-4 | DOS / DJGPP | 2.07.073 · SR-4 | `ags207/orig/ac.coff` | `166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66` | Strict-match reference image; compile timestamp 2000-05-19 21:56:55 |

### DOS distribution wrappers versus extracted COFF

The following `bin/` measurements are DJP/LZO1X distribution containers. They are not byte-identical to the plain COFF analysis images in the main matrix, and the `/workspace/bin` acquisition paths are not version-owned Git paths. Keep their hashes as separate container evidence:

| Release/build | Distribution file | Bytes | SHA-256 | Extracted COFF SHA-256 |
|---|---|---:|---|---|
| 2.00.028 | `/workspace/bin/ags-200x/ac.exe` | 359508 | `7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf` | `dee02ef12a7e0ad9bc866f55daee98b1b5e566eee2742dc15b790eae22fb6f60` |
| 2.01.031 | `/workspace/bin/ags-201/ac.exe` | 360128 | `0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57` | `c2cd7e7060b514bf3789e3fa86a545090f85267e61875524020ed09cb1dc322f` |
| 2.02.035 | `/workspace/bin/ags-202/ac.exe` | 362512 | `8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19` | `728d440248a7202ecbaca92a84c1108d8652cdd267f2984cd63d3cd8f5f04ee5` |
| 2.03.039 | `/workspace/bin/ags-203/ac.exe` | 389128 | `2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab` | `75c4c7a4f15721d68c964a5f57d3179a306f4534e0a28224638cbce1f504823c` |
| 2.04.042 | `/workspace/bin/ags-204/ac.exe` | 390432 | `724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3` | `01c5844c03386c33e60bef55900bc8c3def5bb0496f3c1dd4301a9765d7ea0e9` |
| 2.05.046 (SR-2) | `/workspace/bin/ags-205/ac.exe` | 391328 | `f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d` | `16739f9191757a3cd1a5275cacc381eb6b98eaea3adb083d0421d8a7389faead` |
| 2.06.054 (SR-1) | `/workspace/bin/ags-206/ac.exe` | 393032 | `55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc` | `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07` |
| 2.07.073 (SR-4) | `/workspace/bin/ags-207/ac.exe` | 397124 | `73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3` | `166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66` |

**Not currently represented as original Win32 images:** 2.00, 2.01, 2.02, 2.05 as a distinct Win32 build, 2.07. The 2.05 row explicitly reuses 2.04.042; the 2.06.053 row is a Win32 demo and must not be used as the DOS 2.06 SR-1 reference. The 2.07 SR-2 `larryvtd.exe` is a real embedded engine sample, but package provenance and standalone-release completeness are separate questions.

The catalogue deliberately retains separate acquisition/path records for identical bytes. Deduplicate physical copies only after proving identical content and preserving every archive/member provenance alias; never collapse DOS/Win32 variants or service-release identities based only on a shared version prefix.

## Paths

| Artifact | Canonical location |
|---|---|
| Shipped executable | `agsNNN/orig/builds/<build-id>/<original-name>` |
| Distribution/source archive | `agsNNN/orig/archives/<build-id>/<archive-name>` |
| Extracted COFF/PE | `agsNNN/orig/builds/<build-id>/<extracted-name>` |
| Version COFF anchor | `agsNNN/orig/ac.coff` |
| Acquisition provenance | Adjacent `recovery-provenance.md` or version-local provenance record |

A recovered original is not a reconstruction match. Reconstruction acceptance is defined by [QUALITY.md](QUALITY.md).
