# Release-level gaps

This is the single canonical inventory for release and service-release packages
that are not present in the measured collection. Every slot has a machine
manifest and a human-readable evidence note in the same directory. It is
separate from \`agsNNN/orig/builds/<build>/missing-binaries.json\`, which tracks missing
platform/file variants for a build that is already known.

A slot marked "not found" is not confirmed absent. Never substitute a
neighboring service release, a demo executable, or a binary from another build.

## Pre-2.50 campaign

| Release slot | Manifest | Evidence note |
|---|---|---|
| 2.05 base | \`2.05/base/manifest.json\` | \`2.05/base/README.md\` |
| 2.05 SR-1 | \`2.05/SR-1/manifest.json\` | \`2.05/SR-1/README.md\` |
| 2.06 base | \`2.06/base/manifest.json\` | \`2.06/base/README.md\` |
| 2.07 SR-1 | \`2.07/SR-1/manifest.json\` | \`2.07/SR-1/README.md\` |
| 2.11 SR-1 | \`2.11/SR-1/manifest.json\` | \`2.11/SR-1/README.md\` |
| 2.13 base | \`2.13/base/manifest.json\` | \`2.13/base/README.md\` |
| 2.13 SR-1 | \`2.13/SR-1/manifest.json\` | \`2.13/SR-1/README.md\` |
| 2.13 SR-2 | \`2.13/SR-2/manifest.json\` | \`2.13/SR-2/README.md\` |
| 2.13 SR-3 | \`2.13/SR-3/manifest.json\` | \`2.13/SR-3/README.md\` |
| 2.14 SR-1 | \`2.14/SR-1/manifest.json\` | \`2.14/SR-1/README.md\` |
| 2.14 SR-2 | \`2.14/SR-2/manifest.json\` | \`2.14/SR-2/README.md\` |
| 2.15 SR-1 | \`2.15/SR-1/manifest.json\` | \`2.15/SR-1/README.md\` |
| 2.5a | \`2.5a/release/manifest.json\` | \`2.5a/release/README.md\` |

### Search policy

- 2.13 base and SR-1..SR-3 were not recovered in the documented 811-item
  archive.org executable-level sweep (340 items from 2000-2003 and 471 from
  2004-2006). They were also not found in the shared-Drive game-archive scan:
  5 packages from 2000, 24 ZIP-compatible packages from 2001, 44 selected ZIP
  packages from 2002, and 130 entries from 2003 (127 ZIP archives scanned
  successfully). Official release history confirms they existed; this is not
  proof of non-existence. Continue searching independent sources.
- The other gaps remain acquisition targets. Search the original
  \`ags-engines\` collection and AGS Archives distributions before declaring
  them permanently absent.
- Unknown build numbers and platform variants remain unknown until an
  executable is obtained and its own ACI version/build metadata is parsed.
- Never relabel a neighboring release or use a game executable from another
  build as a substitute.
- 2.06 base remains missing as a complete package. The recovered 2.06.053
  Win32 demo and 2.06.054 SR-1 build are separately identified and are not
  substitutes for the base package.

## Preserved post-2.50 gap (not active)

- AGS 2.60 SP1: \`post250/2.6-sp1/README.md\`. This remains outside the active
  pre-2.50 acquisition, decompilation and reconstruction campaign.
