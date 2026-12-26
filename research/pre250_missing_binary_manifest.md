# Pre-2.50 exact-hash recovery ledger

**Recovery result (2026-12-25): all 26 previously missing binary records across
19 build directories have been restored.** Each original executable is present
under its exact `agsNNN/orig/builds/<build>/` path and its SHA-256 was independently
recomputed from the committed `main` bytes and matched against
`research/build_numbers.json`: **26/26 exact matches**.

| Variant | Recovered records |
|---|---:|
| DOS DJP `ac.exe` | 11 |
| DOS DJP `acdos.exe` | 8 |
| Windows PE `acwin.exe` | 7 |
| **Total** | **26** |

The 19 build-specific directories retain `missing-binaries.json` as audit
manifests. Their state is now `original-located-and-hash-verified`; they are
not outstanding missing-file placeholders. Every build also has a
`recovery-provenance.json` with the exact source archive, Drive file ID,
archive SHA-256, archive member, executable size and executable SHA-256.

Separate release-level discovery gaps remain tracked under
`research/missing_versions/`. Those records describe release/version
coverage, not these 26 binary variants. A recovered executable for one
specific build or service release does not prove that every release in that
version family has been recovered.

## Exact records now recovered

| Build | Release label | File | Detected container | Expected SHA-256 | Historical workspace path |
|---|---|---|---|---|---|
| 2.00.028 | 2.00 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf` | `ags200/orig/builds/2.00.028/ac.exe` |
| 2.01.031 | 2.01 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57` | `ags201/orig/builds/2.01.031/ac.exe` |
| 2.02.035 | 2.02 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19` | `ags202/orig/builds/2.02.035/ac.exe` |
| 2.03.039 | 2.03 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab` | `ags203/orig/builds/2.03.039/ac.exe` |
| 2.04.042 | 2.04 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3` | `ags204/orig/builds/2.04.042/ac.exe` |
| 2.05.046 | 2.05 SR-2 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d` | `ags205/orig/builds/2.05.046/ac.exe` |
| 2.06.054 | 2.06 SR-1 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc` | `ags206/orig/builds/2.06.054/ac.exe` |
| 2.07.073 | 2.07 SR-4 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3` | `ags207/orig/builds/2.07.073/ac.exe` |
| 2.10.088 | 2.10 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d` | `ags210/orig/builds/2.10.088/ac.exe` |
| 2.11.089 | 2.11 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7` | `ags211/orig/builds/2.11.089/ac.exe` |
| 2.12.097 | 2.12 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52` | `ags212/orig/builds/2.12.097/ac.exe` |
| 2.14.119 | 2.14 SR-5 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268` | `ags214/orig/builds/2.14.119/acdos.exe` |
| 2.14.119 | 2.14 SR-5 | `acwin.exe` | pe (win32) | `9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73` | `ags214/orig/builds/2.14.119/acwin.exe` |
| 2.15.132 | 2.15 SR-3 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8` | `ags215/orig/builds/2.15.132/acdos.exe` |
| 2.15.132 | 2.15 SR-3 | `acwin.exe` | pe (win32) | `e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992` | `ags215/orig/builds/2.15.132/acwin.exe` |
| 2.20.154 | 2.20 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d` | `ags220/orig/builds/2.20.154/acdos.exe` |
| 2.21.168 | 2.21 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766` | `ags221/orig/builds/2.21.168/acdos.exe` |
| 2.21.168 | 2.21 | `acwin.exe` | pe (win32) | `d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5` | `ags221/orig/builds/2.21.168/acwin.exe` |
| 2.22.181 | 2.22 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61` | `ags222/orig/builds/2.22.181/acdos.exe` |
| 2.22.181 | 2.22 | `acwin.exe` | pe (win32) | `d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a` | `ags222/orig/builds/2.22.181/acwin.exe` |
| 2.30.221 | 2.30 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75` | `ags230/orig/builds/2.30.221/acdos.exe` |
| 2.30.221 | 2.30 | `acwin.exe` | pe (win32) | `46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af` | `ags230/orig/builds/2.30.221/acwin.exe` |
| 2.31.246 | 2.31 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00` | `ags231/orig/builds/2.31.246/acdos.exe` |
| 2.31.246 | 2.31 | `acwin.exe` | pe (win32) | `b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7` | `ags231/orig/builds/2.31.246/acwin.exe` |
| 2.40.325 | 2.4b | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71` | `ags240/orig/builds/2.40.325/acdos.exe` |
| 2.40.325 | 2.4b | `acwin.exe` | pe (win32) | `1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618` | `ags240/orig/builds/2.40.325/acwin.exe` |

## Recovery sources and audit

- User-shared public Google Drive folder: `AGS Archives/engines`,
  folder ID `1er1tBqO1fCV1A5UVi0NnuP2TexqipX8V`.
- Exact source archive IDs, SHA-256 values and extraction member names are
  recorded in each build's `recovery-provenance.json` and pinned in
  `tools/recover_drive_archives.py`.
- The final audit downloaded all 26 committed files from the public
  `main` branch and recomputed SHA-256: **26/26 PASS**.
- The AGS community legacy archive repository also pins a 2.31 archive as an
  alternate source, but it was not needed for this recovery.

## Intake contract

1. Preserve the downloaded archive and its URL/Drive file ID provenance.
2. Verify the complete source archive SHA-256 before opening it.
3. Match executable members by case-insensitive basename, then accept only
   exact SHA-256 matches from the catalog.
4. Write original bytes only to their corresponding `agsNNN/orig/builds/<build>/`
   path; update the manifest and provenance.
5. Fail closed if an archive hash or expected executable match is missing or
   ambiguous. Never substitute a neighbouring build or trust a filename.

The repeatable implementation is `tools/recover_drive_archives.py`, run by
`.github/workflows/recover-drive-archives.yml`.
