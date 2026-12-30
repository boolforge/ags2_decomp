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
