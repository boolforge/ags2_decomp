# Pre-2.00 Adventure Creator / AGS binary recovery

## Scope and evidence rules

Recover authentic distributable archives and executable binaries for the original Adventure Creator / AGS releases before 2.00. Do not synthesize binaries, infer version identity from filenames alone, or treat a source-code release as an original executable distribution.

For every recovered archive, record: upstream URL, retrieval timestamp (UTC), archive filename and byte length, SHA-256, internal version evidence, executable inventory, and whether the package is complete. Preserve the untouched archive; extract a separate inventory. A binary is accepted as a version match only when internal version strings/resources or contemporaneous release documentation support the attribution.

## Release chronology established from the upstream change history

The upstream `Changes.txt` records the following dated releases and historical milestones:

| Priority | Release / milestone | Date stated upstream | Recovery rationale | Status |
|---:|---|---|---|---|
| 1 | Adventure Creator 1.00 | February 1997 | Earliest explicitly named release; highest historical scarcity and value. | Original binary still missing; only later SR-1 recovered |
| 2 | Revision 10.07.97 | 10 July 1997 (revision label) | Intermediate 1997 build; preserve separately from 1.00. | Missing binary; date label documented |
| 3 | Service Release 1 | December 1998 | First named service release in the surviving history; RoomMake changes and DPMI port. | Missing binary; date documented |
| 4 | 1.1 | January 1999 | Early release with DJGPP runtime port. | Original ZIP recovered and verified |
| 5 | 1.12 | February 1999 | Early 1999 engine/editor milestone. | Exact 1.12 package not yet recovered; 1.12a recovered separately |
| 6 | 1.12a | February 1999 | Separate maintenance release; do not merge with 1.12. | Original ZIP recovered and verified |
| 7 | 1.13 | March 1999 | Separate release with save-game and scripting changes. | Original ZIP recovered and verified |
| 8 | 1.14 | April 1999 | Separate release; script-system overhaul. | Original ZIP recovered and verified; RoomMake source also recovered |
| 9 | 1.14a | May 1999 | Latest explicitly dated 1.x release in the cited history. | Original binary still missing |
| 10 | 2.00 | September 1999 | Boundary release; not pre-2.00, retain as comparison baseline. | Existing project scope |

**Important:** the change history is a release chronology, not proof that any matching installer/archive has been recovered. The exact date for Revision 10.07.97 is encoded in the revision label; it is not represented as a separately dated numbered release. Chris Jones later stated that he had finished Adventure Creator 1.00 in 1995, left it unused for a couple of years, and first uploaded it to his Xoom-hosted site in mid-1997 ([2008 interview](https://www.adventureclassicgaming.com/index.php/site/interviews/324/)). Thus 1995 is the development-completion date, while February 1997 is the release-history date; neither proves that a surviving original archive is in hand.

## Primary sources and archive leads

1. Upstream AGS change history: https://github.com/adventuregamestudio/ags/blob/master/Changes.txt
   - Contains the explicit entries for 1.00 (February 1997), Revision 10.07.97, Service Release 1 (December 1998), 1.1 (January 1999), 1.12/1.12a (February 1999), 1.13 (March 1999), 1.14 (April 1999), 1.14a (May 1999), and 2.00 (September 1999).
2. AGS Legacy Archives project: https://github.com/agscommunity/ags-legacy-archives
   - Its README says that its checked-in ZIPs cover selected later versions (2.31, 2.62, 2.72), and points to the community AGS Archives torrent for the rest. It is not evidence that pre-2.00 binaries are present in that Git repository.
3. AGS Archives documentation mirror: https://ags-archives.github.io/
   - The visible mirror describes extracted documentation/engine history beginning at 2.0.0; it is not evidence of pre-2.00 executable archives.
4. Historical 2.52 manual: https://ags-archives.github.io/ags252/ags2.htm
   - Confirms that AGS v2 replaced the earlier Adventure Creator and recommends AGS 2.00 for upgrading Adventure Creator games. Context only; not a pre-2.00 binary source.

## Acquisition order and scoring

Use a weighted search queue, scoring each candidate source out of 100:

- 35 points: direct primary-source archive (author's site, contemporaneous official mirror, or community archive with explicit provenance).
- 25 points: exact release/version evidence inside the archive or executable resources.
- 20 points: archive contains the complete editor/runtime distribution rather than an isolated executable.
- 10 points: independently corroborated by a second historical catalogue or checksum.
- 10 points: retrievable without relying on an unavailable torrent peer.

Search in this order because the earliest builds are likely scarcer and more valuable: 1.00 (1997), Revision 10.07.97 (1997), Service Release 1 (1998), 1.1, 1.12, 1.12a, 1.13, 1.14, 1.14a (1999). Keep every maintenance release as a distinct candidate. Do not let a plentiful 1.14a archive displace attempts to find 1.00.

## Download and acceptance checklist

- [ ] Obtain torrent instructions and identify the actual archive/torrent payload and its seed availability.
- [ ] Search independent mirrors for each exact release label and historical executable names (including `AC.EXE`, `RoomMake`, and the DOS runtime).
- [ ] Download to a staging directory; never commit a partial HTTP response or HTML error page as a binary.
- [ ] Validate ZIP/7z/RAR structure and list archive members before extraction.
- [ ] Calculate SHA-256 for the untouched archive and each executable.
- [ ] Inspect DOS MZ headers, PE resources where applicable, embedded version strings, timestamps, and compiler/runtime signatures.
- [ ] Cross-check internal version identity against the upstream change history.
- [ ] Commit authentic archives under a dedicated `originals/pre-200/` hierarchy, with a Markdown provenance manifest alongside them. If GitHub size limits or repository policy preclude a raw archive, store the archive in an approved archival object store and commit a verified pointer plus hash; never replace the binary with generated content.
- [ ] Add automated tests that reject truncated archives, mismatched hashes, duplicate version identities, and unverified provenance.

## Current verified state

### Recovered and committed

- Adventure Creator 1.00 Service Release 1 (December 1998), ZIP: `originals/pre-200/1.00-SR1/ac_100.zip`.
- Same SR-1 release, alternate RAR distribution: `originals/pre-200/1.00-SR1/Adventure Creator 1.0.rar`.
- Adventure Creator 1.1 (1999): `originals/pre-200/1.1/ac_11.zip`.
- Adventure Creator 1.12a (February 1999): `originals/pre-200/1.12a/ac_112.zip`.
- Adventure Creator 1.13 (March 1999): `originals/pre-200/1.13/ac_113.zip`.
- Adventure Creator 1.14 (April 1999): `originals/pre-200/1.14/ac_114.zip`.
- RoomMake 1.14 source: `sources/pre-200/1.14/rmakesrc.zip`.
- All seven repository blobs have been independently checked against the exact local Git object SHA-1 and byte length. Each ZIP passed integrity testing. Archive SHA-1 values for the Internet Archive releases match the catalog metadata.

### Official AGS Archives torrent inspected

- Forum announcement: https://www.adventuregamestudio.co.uk/forums/ags-archives/ags-archives-archive-torrent/
- Torrent URL: `https://www.agsarchives.com/agsarchives.torrent`.
- Torrent infohash: `2a02ef771085752c54f1a15e942ddbbd476f3657`.
- Torrent metainfo size: 850,425 bytes.
- Torrent metainfo SHA-256: `6c18d7d4681b159674c0791f8ddb580ff319550e522f0a169e9a0800af348b7f`.
- The full 57.8 GB torrent was **not** downloaded; only the metainfo and selected candidate archives were inspected.
- Manifest: 3,938 files, 57,845,421,853 total payload bytes.
- Dedicated `engines/` directory: 54 archives. Seven pre-2.00 candidate package entries are present: `ac_100.zip`, `ac_11.zip`, `ac_112.zip`, `ac_113.zip`, `ac_114.zip`, `Adventure Creator 1.0.rar`, and `Adventure Creator 1.1.rar`.
- The RAR named `Adventure Creator 1.0.rar` was fully downloaded, extracted, and committed at `originals/pre-200/1.00-SR1/Adventure Creator 1.0.rar`. It contains 31 files; its internal `CHANGES.TXT` identifies Service Release 1, December 1998, and Revision 10.07.97. It is not evidence of the original February 1997 binary.
- RAR size: 482,252 bytes; SHA-1: `893812e38ae674e8386f956d37f30e2ffff39ad0`; SHA-256: `0017e52573d44d9fd5a8da531e362cf5749549ec158acb85b8b886f4f9c9d05a`. Extraction enumerated all 31 entries without an archive error.
- The RAR is an alternate package for the already recovered SR-1 release, not a distinct original 1.00 build.

### Still missing; search priority

1. Original Adventure Creator 1.00 (February 1997). This is the highest-priority gap.
2. Exact 1.12 (non-a) package; do not substitute 1.12a.
3. 1.14a (May 1999); do not substitute 1.14.
4. A separate binary snapshot for Revision 10.07.97, if one was distributed. At present it is evidenced as a historical revision entry inside the SR-1 change log, not as a distinct package.

The old AGS Archives editor page listed only AGS 1.0, 1.1, 1.1.2, 1.1.3, and 1.1.4 in its 1.x selector; the Internet Archive contains corresponding catalog items for the recovered subset, but no catalog item was found for original 1.00, 1.12 (non-a), or 1.14a. The torrent's engine inventory also contains no separate 1.14a package. These absences are current search findings, not proof that no surviving copy exists.

## Recovered original binaries

<badge not part of this Markdown>

### Adventure Creator 1.00 Service Release 1 (December 1998)

- Original archive name: `ac_100.zip`
- Repository path: `originals/pre-200/1.00-SR1/ac_100.zip`
- Source: AGS Archives legacy download endpoint, preserved by the Internet Archive.
- Source URL: `https://archive.org/download/ags-v1/ac_100.zip` (catalog item `ags-v1`, titled *Adventure Creator (AGS prototype) v1.00 SR-1*).
- Original download capture: `https://web.archive.org/web/20110502090656id_/http://www.agsarchives.com/download-file/EngineID/1/AGS%201.html` (2011-05-02 09:06:56 UTC).
- Internal `CHANGES.TXT` identifies `SERVICE RELEASE 1, December 1998` and includes `REVISION 10.07.97`; therefore this is **not** the original February 1997 v1.00 release.
- Downloaded bytes: 529,999 (matches the AGS Archives torrent manifest).
- SHA-256: `8bbdd538fe69e6bc7bfa28bc25b4284af9813e0d2df01fdc9368867a6aa53a3d`
- Validation: ZIP integrity test passed; internal `LICENSE.TXT` explicitly names `ac_100.zip`; package contains `ADVEN.EXE`, `ROOMMAKE.EXE`, `MAKEDATA.EXE`, `ROOMMAKE.CLB`, and the DOS runtime support files.

### Adventure Creator 1.1

- Original archive name: `ac_11.zip`
- Repository path: `originals/pre-200/1.1/ac_11.zip`
- Source: AGS Archives legacy download endpoint, preserved by the Internet Archive.
- Source URL: `https://archive.org/download/ags-v1_1/ac_11.zip` (catalog item `ags-v1_1`, titled *Adventure Creator (AGS prototype) v1.1*).
- Original download capture: `https://web.archive.org/web/20120621032918id_/http://agsarchives.com/download-file/EngineID/2/AGS%201.1.html` (2012-06-21 03:29:18 UTC).
- Downloaded bytes: 781,871 (matches the AGS Archives torrent manifest).
- SHA-256: `49cd2d96f1800d53080e05e587d244f8f51d482dde3b3f35af0f50610cb1d71d`
- Validation: ZIP integrity test passed; internal `LICENSE.TXT` explicitly names `ac_11.zip`; package contains `ADVEN.EXE`, `ROOMMAKE.EXE`, `MAKEDATA.EXE`, `ROOMMAKE.CLB`, and the DOS runtime support files.

These are original archives, not reconstructed executables. The version attribution is corroborated by the archive's internal license text and by exact byte-length agreement with the official AGS Archives torrent manifest. The original ZIP files are preserved unchanged.

### AGS 1.12a

- Original archive: `ac_112.zip`
- Repository path: `originals/pre-200/1.12a/ac_112.zip`
- Source: [Internet Archive item ags-v1_1_2](https://archive.org/details/ags-v1_1_2).
- Direct file: `https://archive.org/download/ags-v1_1_2/ac_112.zip`
- Size: 804,442 bytes.
- SHA-1 (matches IA metadata): `5e0abd78727f9bbdb90e4cb6d04d2ff09ea2bc67`
- SHA-256: `96d66ca8307433d092f311eb1030ee81094af9ca4dfa15479021f5cf4d6f724b`
- Internal `CHANGES.TXT`: `VERSION 1.12a, February 1999`.
- ZIP integrity: passed.

### AGS 1.13

- Original archive: `ac_113.zip`
- Repository path: `originals/pre-200/1.13/ac_113.zip`
- Source: [Internet Archive item ags-v1_1_3](https://archive.org/details/ags-v1_1_3).
- Direct file: `https://archive.org/download/ags-v1_1_3/ac_113.zip`
- Size: 857,820 bytes.
- SHA-1 (matches IA metadata): `10bfef5b2ab6d9cf6bb4fb33166d7f24f1165f0c`
- SHA-256: `0e4afb13543a5f42d4becbfe4153a1a4d2cc97e9ed17b366afa1b209adfeb196`
- Internal `CHANGES.TXT`: `VERSION 1.13, March 1999`.
- ZIP integrity: passed.

### AGS 1.14

- Original archive: `ac_114.zip`
- Repository path: `originals/pre-200/1.14/ac_114.zip`
- Source: [Internet Archive item ags-v1_1_4](https://archive.org/details/ags-v1_1_4).
- Direct file: `https://archive.org/download/ags-v1_1_4/ac_114.zip`
- Size: 926,619 bytes.
- SHA-1 (matches IA metadata): `610d3b5e02fa127a5e83a9078cde35d907b71602`
- SHA-256: `621ada638937930a4b400fefe78428d042edab68958bf2ecd2f3d4c423482589`
- Internal `CHANGES.TXT`: `VERSION 1.14, April 1999`.
- ZIP integrity: passed.

### RoomMake 1.14 source code

- Archive: `rmakesrc.zip`
- Repository path: `sources/pre-200/1.14/rmakesrc.zip`
- Source: [Internet Archive item rmakesrc](https://archive.org/details/rmakesrc).
- Direct file: `https://archive.org/download/rmakesrc/rmakesrc.zip`
- Size: 108,464 bytes.
- SHA-1 (matches IA metadata): `c616ed8b47ac1e5b534c09a6b176cf570f87245a`
- SHA-256: `8efc60a5474c219ef76d20d7069e319c18453c84a4fdece04253e49fe4711049`
- Description in IA catalog identifies this as RoomMake source code from Adventure Creator v1.14.
- ZIP integrity: passed.

## Updated recovery status

- Recovered and committed: 1.00 SR-1 (1998, ZIP and RAR packaging), 1.1 (1999), 1.12a (1999), 1.13 (1999), and 1.14 (1999).
- Also recovered and committed: RoomMake 1.14 source code.
- Still missing: original Adventure Creator 1.00 (February 1997), Revision 10.07.97 as a distinct package, 1.12 (non-a), 1.14a (May 1999), and Service Release 1's pre-December 1998 base if distinct from the 1.00 archive.

### AGS 1.12a

- Original archive: `ac_112.zip`
- Repository path: `originals/pre-200/1.12a/ac_112.zip`
- Source: [Internet Archive item ags-v1_1_2](https://archive.org/details/ags-v1_1_2).
- Direct file: `https://archive.org/download/ags-v1_1_2/ac_112.zip`
- Size: 804,442 bytes.
- SHA-1 (matches IA metadata): `5e0abd78727f9bbdb90e4cb6d04d2ff09ea2bc67`
- SHA-256: `96d66ca8307433d092f311eb1030ee81094af9ca4dfa15479021f5cf4d6f724b`
- Internal `CHANGES.TXT`: `VERSION 1.12a, February 1999`.
- ZIP integrity: passed.

### AGS 1.13

- Original archive: `ac_113.zip`
- Repository path: `originals/pre-200/1.13/ac_113.zip`
- Source: [Internet Archive item ags-v1_1_3](https://archive.org/details/ags-v1_1_3).
- Direct file: `https://archive.org/download/ags-v1_1_3/ac_113.zip`
- Size: 857,820 bytes.
- SHA-1 (matches IA metadata): `10bfef5b2ab6d9cf6bb4fb33166d7f24f1165f0c`
- SHA-256: `0e4afb13543a5f42d4becbfe4153a1a4d2cc97e9ed17b366afa1b209adfeb196`
- Internal `CHANGES.TXT`: `VERSION 1.13, March 1999`.
- ZIP integrity: passed.

### AGS 1.14

- Original archive: `ac_114.zip`
- Repository path: `originals/pre-200/1.14/ac_114.zip`
- Source: [Internet Archive item ags-v1_1_4](https://archive.org/details/ags-v1_1_4).
- Direct file: `https://archive.org/download/ags-v1_1_4/ac_114.zip`
- Size: 926,619 bytes.
- SHA-1 (matches IA metadata): `610d3b5e02fa127a5e83a9078cde35d907b71602`
- SHA-256: `621ada638937930a4b400fefe78428d042edab68958bf2ecd2f3d4c423482589`
- Internal `CHANGES.TXT`: `VERSION 1.14, April 1999`.
- ZIP integrity: passed.

### RoomMake 1.14 source code

- Archive: `rmakesrc.zip`
- Repository path: `sources/pre-200/1.14/rmakesrc.zip`
- Source: [Internet Archive item rmakesrc](https://archive.org/details/rmakesrc).
- Direct file: `https://archive.org/download/rmakesrc/rmakesrc.zip`
- Size: 108,464 bytes.
- SHA-1 (matches IA metadata): `c616ed8b47ac1e5b534c09a6b176cf570f87245a`
- SHA-256: `8efc60a5474c219ef76d20d7069e319c18453c84a4fdece04253e49fe4711049`
- Description in IA catalog identifies this as RoomMake source code from Adventure Creator v1.14.
- ZIP integrity: passed.

## Updated recovery status

- Recovered and committed: 1.00 SR-1 (1998), 1.1 (1999), 1.12a (1999), 1.13 (1999), and 1.14 (1999).
- Also recovered and committed: RoomMake 1.14 source code.
- Still missing: original Adventure Creator 1.00 (February 1997), Revision 10.07.97 as a distinct package, 1.12 (non-a), 1.14a (May 1999), and Service Release 1's pre-December 1998 base if distinct from the 1.00 archive.
