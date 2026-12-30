# Pre-2.00 recovery search ledger

## Verified chronology

| Release | Historical date | Current repository evidence | Recovery state |
|---|---|---|---|
| Adventure Creator 1.00 | February 1997 | SR-1 archive present, but not the original | Original missing |
| Revision 10.07.97 | 10 July 1997 revision label | Mentioned in SR-1 change history | No separate package located |
| Service Release 1 | December 1998 | ZIP and RAR archives preserved | Recovered |
| Adventure Creator 1.1 | January 1999 | `ac_11.zip` | Recovered |
| AGS 1.12 | February 1999 | `ac_112.zip` is 1.12a | Plain 1.12 missing |
| AGS 1.12a | February 1999 | `ac_112.zip` | Recovered |
| AGS 1.13 | March 1999 | `ac_113.zip` | Recovered |
| AGS 1.14 | April 1999 | `ac_114.zip` | Recovered |
| AGS 1.14a | May 1999 | No exact archive in current corpus | Missing |
| AGS 2.00 | September 1999 | Existing 2.00 workspace | Boundary reference |

Dates and exact labels come from the upstream [AGS Changes.txt](https://github.com/adventuregamestudio/ags/blob/master/Changes.txt). Keep every maintenance release distinct.

## Source repositories checked

- [ags-archives/engines](https://github.com/ags-archives/engines): recursive tree inspected; archived engine trees begin at 2.00. No 1.x editor/runtime package is present.
- [agscommunity/ags-legacy-archives](https://github.com/agscommunity/ags-legacy-archives): published collection describes selected later archives (2.31, 2.62, 2.72); it does not supply the missing pre-2.00 packages.
- [AGS Archives documentation mirror](https://ags-archives.github.io/): visible mirror provides 2.x documentation, not the missing 1.x executables.
- The previously inspected AGS Archives torrent manifest has seven pre-2.00 package entries, but these correspond to the recovered SR-1/1.1/1.12a/1.13/1.14 packages and aliases; it does not list separate original 1.00, plain 1.12, or 1.14a distributions.

## Next acquisition priorities

1. Original Adventure Creator 1.00 from the author's first 1997 Xoom-hosted release.
2. Plain 1.12 (not 1.12a).
3. 1.14a (not 1.14).
4. A separate 10.07.97 revision package, only if primary evidence shows it was independently distributed.

## Search discipline

A search result, release-history line, game binary, or version string is a lead, not a recovered original distribution. Accept a binary only after the actual bytes are downloaded, integrity-tested, hashed, and attributed from internal evidence. A game-bundled runtime may be retained as a donor sample, but must be labelled as such, never as the editor distribution.
