# Space Station Keeper (DOS), 1999 — historical donor sample

## Provenance

- Internet Archive item: https://archive.org/details/chris-jones-space-station-keeper-dos
- Original filename: `Chris Jones - Space Station Keeper (DOS).zip`
- Original archive size: 763,518 bytes
- SHA-1 (matches Internet Archive metadata): `e9b34f83005d532de5526789986d472d132c75ba`
- Creator: Chris Jones
- Archive year: 1999

The complete original ZIP is preserved unchanged as `original.zip`.

## Container inventory

| Member | Bytes | Classification |
|---|---:|---|
| `INSTALL.EXE` | 61,554 | DOS installer executable |
| `INSTALL.CFG` | — | Installer configuration |
| `INSTALL.1` | 792,045 | Chris Jones custom-compressed installation payload |
| `FILE_ID.DIZ` | — | Archive description |

`INSTALL.1` begins with the literal `CHRISCOMPRESSED` marker. Embedded filename strings include `VIEW.EXE`, `SSK.EXE`, `CWSDPMI.EXE`, and `SSK.DAT`. The installer identifies itself as version 1.07 and copyright 1996–98 Chris Jones.

## AGS attribution status

This is a contemporaneous Chris Jones DOS release, but it is **not yet proven to contain the Adventure Creator/AGS runtime**. The embedded `SSK.EXE` is a game executable candidate; `VIEW.EXE` and `CWSDPMI.EXE` are names found in the compressed payload, not yet extracted or identified by hash. Do not treat them as AGS engine binaries until the proprietary `CHRISCOMPRESSED` payload is decoded and the executable format/strings are checked against known AGS builds.

This package is kept outside the versioned AGS original-build corpus to avoid misattribution.

## Extracted installer

- `INSTALL.EXE`: 61,554 bytes
- SHA-256: `e8680e12ed41e844cf4c18e5a7c4162addc42f260242cd9696ab0fc82c7a5026`
- Extracted byte-for-byte from `original.zip`; not modified.


## CHRISCOMPRESSED decoded with the original installer

On 30 December 2026, the preserved `INSTALL.EXE` was run under DOSBox Staging 0.83.1 against the unchanged `INSTALL.1` payload. This executes Chris Jones's own version 1.07 installer; no third-party decompressor or reconstructed output was used. The resulting payload was extracted into `extracted/`. Five game payload files are preserved byte-for-byte; the original `SSK.DOC` was converted to Markdown as `SSK.md`, and `REMSETUP.INI` is preserved byte-for-byte:

| File | Bytes | SHA-256 | Classification |
|---|---:|---|---|
| `SSK.EXE` | 223,324 | `3aff8ae51d3411061e1a20a29644c8d2837850168e480e713e447f35ae609b95` | Main DOS game executable |
| `VIEW.EXE` | 33,220 | `9830afcdbba057c88af17f7cec419d446bfcb3c5df5b0644185259621f29e79f` | DOS text viewer |
| `SSK.DAT` | 815,862 | `4914294113c6d13bb0b3a6909334c8044197940576ad74cc5ece0a2b01dd8639` | Game data |
| `SSK.MID` | 20,721 | `9d64c5ffb9789cf91e6dd274d1566d9531bd1901cefb783b19f7f0179195dcc4` | MIDI music |
| `SSKFN.PCX` | 30,835 | `f3d0e8b9b78251a903a713f35ed5e3e115caffcf4263f85da63cfd97e35bfa93` | PCX graphics |\n| `REMSETUP.INI` | 105 | `29c73cd4ec751ae66b6406fbc828cb12524f50790800d9fcd56bf85412b2bd1a` | Installer configuration |\n| `SSK.md` | converted from 7,666-byte `SSK.DOC` | source SHA-256 `97d1d4f47079a6431f67467a240272ba7e86e532e573058013e0d9fdef79b850` | Markdown conversion of original game documentation |

Both EXEs have an MZ header. `SSK.EXE` contains the strings/fingerprints `WGT2Allegro`, `CLIB32`, `MouseLib32`, `DJGPP`, `LZO 1.04`, and `CWSDPMI.EXE`, plus Chris Jones copyright markers. This identifies it as a Chris Jones DOS game built with his WGT2Allegro/CLIB32 toolchain; it does **not** establish that it is an AGS editor or runtime. `VIEW.EXE` identifies itself as `TEXTVIEW v1.00 (c) 1997 Chris Jones` and uses the Borland C/C++ 16-bit runtime.

The original `SSK.DOC` was present in the installer output and is converted to `extracted/SSK.md`; its original size and SHA-256 are recorded above. `REMSETUP.INI` is also present and preserved. `CWSDPMI.EXE` and `NETSETUP.EXE` were not emitted by this installer run. The documentation refers separately to `REMSETUP.EXE` as an optional download for serial multiplayer; that executable was not present in this payload.

### Reproducibility

The exact DOSBox Staging 0.83.1 Linux x86_64 release was used (SHA-256 `3c7c925e28a5c88ae9f9f1a315ad07d91176b135fbe5f6f240eeee148ed176b0`). The recovery workflow is stored at [`.github/workflows/recover-pre200-ssk.yml`](../../../.github/workflows/recover-pre200-ssk.yml); it verifies the five binary payload hashes and the source-document hash before publishing the two additional outputs. Original ZIP and installer remain unchanged.


### Publication verification

GitHub Actions run [52772153847](https://github.com/boolforge/ags2_decomp/actions/runs/52772153847) completed successfully on 30 December 2026. Its publication commit is [`8b6aa88`](https://github.com/boolforge/ags2_decomp/commit/8b6aa88f8085d46c1b9429dbb2396c056c961ecf), which added `REMSETUP.INI` and `SSK.md` to `main`. The five binary payload files had already been published in commit `cbcdb4b`. The current `main` therefore contains all seven extracted outputs. The run's successful extraction step and the commit's changed-file list confirm publication; the workflow no longer leaves the earlier five-file-only description as the current state.
