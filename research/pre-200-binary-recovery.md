# Pre-2.00 Adventure Creator / AGS binary recovery

## Scope and evidence rules

Recover authentic distributable archives and executable binaries for the original Adventure Creator / AGS releases before 2.00. Do not synthesize binaries, infer version identity from filenames alone, or treat a source-code release as an original executable distribution.

For every recovered archive, record: upstream URL, retrieval timestamp (UTC), archive filename and byte length, SHA-256, internal version evidence, executable inventory, and whether the package is complete. Preserve the untouched archive; extract a separate inventory. A binary is accepted as a version match only when internal version strings/resources or contemporaneous release documentation support the attribution.

## Release chronology established from the upstream change history

The upstream `Changes.txt` records the following dated releases and historical milestones:

| Priority | Release / milestone | Date stated upstream | Recovery rationale | Status |
|---:|---|---|---|---|
| 1 | Adventure Creator 1.00 | February 1997 | Earliest explicitly named release; highest historical scarcity and value. | Missing binary; date documented |
| 2 | Revision 10.07.97 | 10 July 1997 (revision label) | Intermediate 1997 build; preserve separately from 1.00. | Missing binary; date label documented |
| 3 | Service Release 1 | December 1998 | First named service release in the surviving history; RoomMake changes and DPMI port. | Missing binary; date documented |
| 4 | 1.1 | January 1999 | Early release with DJGPP runtime port. | Missing binary; date documented |
| 5 | 1.12 | February 1999 | Early 1999 engine/editor milestone. | Missing binary; date documented |
| 6 | 1.12a | February 1999 | Separate maintenance release; do not merge with 1.12. | Missing binary; date documented |
| 7 | 1.13 | March 1999 | Separate release with save-game and scripting changes. | Missing binary; date documented |
| 8 | 1.14 | April 1999 | Separate release; script-system overhaul. | Missing binary; date documented |
| 9 | 1.14a | May 1999 | Latest explicitly dated 1.x release in the cited history. | Missing binary; date documented |
| 10 | 2.00 | September 1999 | Boundary release; not pre-2.00, retain as comparison baseline. | Existing project scope |

**Important:** the change history is a release chronology, not proof that any matching installer/archive has been recovered. The exact date for Revision 10.07.97 is encoded in the revision label; it is not represented as a separately dated numbered release.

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

- Release chronology documented from the upstream change history.
- No pre-2.00 original binary has been downloaded or committed by this recovery task yet.
- The AGS Legacy Archives GitHub repository is a lead for later releases only; its README explicitly directs users to a separate torrent for the rest.
- Next blocking acquisition lead: obtain and inspect the AGS Archives torrent instructions and identify whether its payload includes the 1997–1999 Adventure Creator distributions.

## Recovered original binaries

<badge not part of this Markdown>

### Adventure Creator 1.00

- Original archive name: `ac_100.zip`
- Repository path: `originals/pre-200/1.00/ac_100.zip`
- Source: Internet Archive replay of the AGS Archives legacy download endpoint.
- Source URL: `https://web.archive.org/web/20110502090656id_/http://www.agsarchives.com/download-file/EngineID/1/AGS%201.html`
- Capture timestamp: 2011-05-02 09:06:56 UTC.
- Downloaded bytes: 529,999 (matches the AGS Archives torrent manifest).
- SHA-256: `8bbdd538fe69e6bc7bfa28bc25b4284af9813e0d2df01fdc9368867a6aa53a3d`
- Validation: ZIP integrity test passed; internal `LICENSE.TXT` explicitly names `ac_100.zip`; package contains `ADVEN.EXE`, `ROOMMAKE.EXE`, `MAKEDATA.EXE`, `ROOMMAKE.CLB`, and the DOS runtime support files.

### Adventure Creator 1.1

- Original archive name: `ac_11.zip`
- Repository path: `originals/pre-200/1.1/ac_11.zip`
- Source: Internet Archive replay of the AGS Archives legacy download endpoint.
- Source URL: `https://web.archive.org/web/20120621032918id_/http://agsarchives.com/download-file/EngineID/2/AGS%201.1.html`
- Capture timestamp: 2012-06-21 03:29:18 UTC.
- Downloaded bytes: 781,871 (matches the AGS Archives torrent manifest).
- SHA-256: `49cd2d96f1800d53080e05e587d244f8f51d482dde3b3f35af0f50610cb1d71d`
- Validation: ZIP integrity test passed; internal `LICENSE.TXT` explicitly names `ac_11.zip`; package contains `ADVEN.EXE`, `ROOMMAKE.EXE`, `MAKEDATA.EXE`, `ROOMMAKE.CLB`, and the DOS runtime support files.

These are original archives, not reconstructed executables. The version attribution is corroborated by the archive's internal license text and by exact byte-length agreement with the official AGS Archives torrent manifest. The original ZIP files are preserved unchanged.
