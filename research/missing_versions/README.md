# Pre-2.50 release-level gaps

This directory tracks release artifacts that are absent from the current
measured collection. It is intentionally separate from
`recovered/<build>/missing-binaries.json`, which tracks missing file variants
for build IDs that are already known.

| Release | Manifest | Current status |
|---|---|---|
| 2.05 base | `2.05/base/manifest.json` | Not found in current collection |
| 2.05 SR-1 | `2.05/SR-1/manifest.json` | Not found in current collection |
| 2.07 SR-1 | `2.07/SR-1/manifest.json` | Not found in current collection |
| 2.11 SR-1 | `2.11/SR-1/manifest.json` | Not found in current collection |
| 2.13 base | `2.13/base/manifest.json` | Not recovered in current collection; official release, keep searching |
| 2.13 SR-1 | `2.13/SR-1/manifest.json` | Not recovered in current collection; official release, keep searching |
| 2.13 SR-2 | `2.13/SR-2/manifest.json` | Not recovered in current collection; official release, keep searching |
| 2.13 SR-3 | `2.13/SR-3/manifest.json` | Not recovered in current collection; official release, keep searching |
| 2.14 SR-1 | `2.14/SR-1/manifest.json` | Not found in current collection |
| 2.14 SR-2 | `2.14/SR-2/manifest.json` | Not found in current collection |
| 2.15 SR-1 | `2.15/SR-1/manifest.json` | Not found in current collection |
| 2.5a | `2.5a/release/manifest.json` | Not found in current collection |

## Search policy

- 2.13 base and SR-1..SR-3 were not recovered in the documented 811-item
  archive.org executable-level sweep (340 items from 2000-2003 and 471 from
  2004-2006). They were also not found in the shared-Drive game-archive scan:
  5 packages from 2000, 24 ZIP-compatible packages from 2001, 44 selected ZIP
  packages from 2002, and 130 entries from 2003 (127 ZIP archives scanned
  successfully). Official release history confirms they existed; this is not
  proof of non-existence. Continue searching genuinely independent sources.
- The other eight gaps remain acquisition targets. Search the original
  `ags-engines` collection and the AGS Archives torrent before declaring
  them permanently absent.
- Unknown build numbers and platform variants remain null/unknown until an
  executable is obtained and its own ACI version/build metadata is parsed.
- Never relabel a neighboring release or use a game executable from another
  build as a substitute.
