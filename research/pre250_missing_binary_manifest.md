# Pre-2.50 missing binary inputs

**Measured gap:** 26 binary records across 19 build directories are present in
`research/build_numbers.json` but their exact bytes are not present in the
current repository. The files are known by SHA-256 and historical path; the
catalog does not contain their contents.

| Variant | Missing records |
|---|---:|
| DOS DJP `ac.exe` | 11 |
| DOS DJP `acdos.exe` | 8 |
| Windows PE `acwin.exe` | 7 |
| **Total** | **26** |

The 19 build-specific directories under `recovered/` each contain a
`missing-binaries.json` manifest. These are missing *binary variants* for
known build IDs, not 19 missing release versions; several of those builds
already exist in source trees or in another executable form. The manifests
are intentionally not binary placeholders. A file is not marked recovered
until its real bytes match the expected SHA-256.

Separate release-level gaps are tracked under `research/missing_versions/`.
That set currently contains 12 manifests. All 12 are unrecovered in the
available collection; the four AGS 2.13 releases (base plus SR-1..SR-3) are
officially documented and must not be labelled nonexistent merely because the
811-item archive.org sweep did not recover their executables. AGS 2.6 SP1 is
post-2.50 and is excluded from this pre-2.50 set. Do not conflate these release gaps with the 26
missing binary variants.

## Exact records

| Build | Release label | File | Detected container | Expected SHA-256 | Historical workspace path |
|---|---|---|---|---|---|
| 2.00.028 | 2.00 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf` | `/workspace/bin/ags-200x/ac.exe` |
| 2.01.031 | 2.01 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `0583e021475882f87bb687799faf2785322ba15c90b78d6bdeede77bfbf46a57` | `/workspace/bin/ags-201/ac.exe` |
| 2.02.035 | 2.02 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19` | `/workspace/bin/ags-202/ac.exe` |
| 2.03.039 | 2.03 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `2727891fc5961e8334fe29ccf362bca090dabed8e5be55c5ef8e3314b7e263ab` | `/workspace/bin/ags-203/ac.exe` |
| 2.04.042 | 2.04 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `724177fccfcee247b6457a5db54b3643ef888e6fc0f0dfbabf1b224a91d36aa3` | `/workspace/bin/ags-204/ac.exe` |
| 2.05.046 | 2.05 SR-2 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `f8ef30a2ef9fd1575d04b87761139df8db9210a8c403b638be1573f8abbd8d1d` | `/workspace/bin/ags-205/ac.exe` |
| 2.06.054 | 2.06 SR-1 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `55ef320bd402e593393b8a57147a2441f50ccf13b89d08c049097e8fa7dab1cc` | `/workspace/bin/ags-206/ac.exe` |
| 2.07.073 | 2.07 SR-4 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `73d23009a2a584873652d2b0236c85f85883d7cfbfdf30c181dbc21edf731af3` | `/workspace/bin/ags-207/ac.exe` |
| 2.10.088 | 2.10 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `41fe9890c4a21eccbf19e471ac31e8e6ac1bda1b250447deff9c89559275bf0d` | `/workspace/bin/ags-210/ac.exe` |
| 2.11.089 | 2.11 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `52f92f92b60d58c454b815376448b90f939df6b072e6d9a565c5749c0c612ef7` | `/workspace/bin/ags-211/ac.exe` |
| 2.12.097 | 2.12 | `ac.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `7045a1d083659e62a8043a38eab3e335abd6816ea1bfdf7eee1b3da41e3c2c52` | `/workspace/bin/ags-212/ac.exe` |
| 2.14.119 | 2.14 SR-5 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `0efde332f779505fce9f788658f4de018b9e8ad00e032b718ca7a9b67a7e7268` | `/workspace/bin/ags-214-sr5/acdos.exe` |
| 2.14.119 | 2.14 SR-5 | `acwin.exe` | pe (win32) | `9a34bdb46273140c24de7fd497cbf6f9d76a8750a601647f11c8793990d38c73` | `/workspace/bin/ags-214-sr5/acwin.exe` |
| 2.15.132 | 2.15 SR-3 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `cdd8fc04f46ebd09117c0d0c7406bc99e86be34ad7bb39d13741c6bdde1de0e8` | `/workspace/bin/ags-215-sr3/acdos.exe` |
| 2.15.132 | 2.15 SR-3 | `acwin.exe` | pe (win32) | `e4329ff2be04072b0e39b1bc6ff60d53986a1f182ed627e5f6d58a9dcbbd0992` | `/workspace/bin/ags-215-sr3/acwin.exe` |
| 2.20.154 | 2.20 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `f9266a7555a22ffc8f24ab32acbd8dda5079c942ba5bcd19655777aed4d72c3d` | `/workspace/bin/ags-22/acdos.exe` |
| 2.21.168 | 2.21 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `c5e4115feef2220767e11f8c3997729c0574160a3a78acfcce3da4336d9a4766` | `/workspace/bin/ags-221/acdos.exe` |
| 2.21.168 | 2.21 | `acwin.exe` | pe (win32) | `d2f295d9e7122186b9373b5acef075cd0eb1f1ef3da09e60b404c802b3b682a5` | `/workspace/bin/ags-221/acwin.exe` |
| 2.22.181 | 2.22 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `5d65c72e5b08f68f843c983ac04e87772e8a2335e83262c3b38c5c32bad0bf61` | `/workspace/bin/ags-222/acdos.exe` |
| 2.22.181 | 2.22 | `acwin.exe` | pe (win32) | `d42f872fa77b05508ff676127defa3e71f6e67c66a668a2ffff232308fa0a63a` | `/workspace/bin/ags-222/acwin.exe` |
| 2.30.221 | 2.30 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `6dca0da51ff8e919583e01af829bf0519c86089d21ee6ce932cb06a0d307dc75` | `/workspace/bin/ags-23/acdos.exe` |
| 2.30.221 | 2.30 | `acwin.exe` | pe (win32) | `46005b9d745aeb4ad17a3484d1cfc6a1f60ae0b9ecf7a1961b7d06269b83c1af` | `/workspace/bin/ags-23/acwin.exe` |
| 2.31.246 | 2.31 | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00` | `/workspace/bin/ags-231/acdos.exe` |
| 2.31.246 | 2.31 | `acwin.exe` | pe (win32) | `b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7` | `/workspace/bin/ags-231/acwin.exe` |
| 2.40.325 | 2.4b | `acdos.exe` | djp (LZO1X-unpacked DJGPP-COFF) | `242941e53db172866abacadd90a7408cbe22f7fe186d0e692571d30f0a84ed71` | `/workspace/bin/ags-24b/acdos.exe` |
| 2.40.325 | 2.4b | `acwin.exe` | pe (win32) | `1fb452d2fe4b44abd26422060a503a43b86589a8fd13a6d3ab8b962cd07bb618` | `/workspace/bin/ags-24b/acwin.exe` |

## Recovery sources

- The AGS community legacy archive repository pins a public AGS 2.31 archive:
  `agscommunity/ags-legacy-archives`, commit
  `163105b6d2bce021f1876773503727403866b84d`, file
  `files/ags_231.zip`, Git blob
  `370c319982279ebfe16b789f39f1913feab9bc3e`. It is the last AGS release
  with a DOS editor. It is a candidate source for exact hash-verified 2.31
  binaries, not yet counted as recovered.
- The AGS Archives torrent instructions are the comprehensive legacy source:
  https://www.adventuregamestudio.co.uk/forums/ags-archives/ags-archives-archive-torrent/
- Archive.org game archives already yielded several recovered builds, as
  documented in `research/missing_builds.md`. These 26 records are distinct
  expected binary variants; do not infer that a different game executable or
  source tree satisfies them.

## Intake contract

1. Preserve the downloaded archive and its URL/commit provenance.
2. Extract into a temporary directory with path-traversal protection.
3. Match candidate files by SHA-256 against this manifest.
4. Only exact matches may be copied into the corresponding
   `recovered/<build>/` directory and included in the decompiler matrix.
5. Keep non-matching candidates quarantined with their own hashes and
   detection results. Never rename a different build to satisfy a gap.

## Exact-hash archive intake

`research/external_binary_sources.json` pins the AGS 2.31 community archive
by repository commit, Git blob SHA-1 and byte size. The archive is a candidate
source; it is **not** counted as recovered until its contents are checked.

`tools/recover_catalog_binaries.py`:
- verifies the archive's Git blob SHA-1 and exact size before reading it;
- rejects path traversal and symlink members;
- scans executable/object suffixes only;
- stages a file only when both its filename and SHA-256 match a missing
  `bin` catalog record for the pinned build;
- records unmatched candidates and still-missing hashes in a provenance
  manifest.

Example invocation after downloading the pinned archive:

```sh
python3 tools/recover_catalog_binaries.py \
  --archive /tmp/ags_231.zip \
  --source-manifest research/external_binary_sources.json \
  --source-id ags-legacy-archives-2.31 \
  --catalog research/build_numbers.json \
  --output work/external-recovered
```

The intake tool does not trust filenames, neighboring builds or archive
labels. Exact byte identity is the acceptance criterion.
