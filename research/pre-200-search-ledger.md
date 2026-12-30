# Pre-2.00 recovery search ledger

## Verified chronology

| Release | Historical date | Current repository evidence | Recovery state |
|---|---|---|---|
| Adventure Creator 1.00 | February 1997 | SR-1 archive present, but not the original | Original missing |
| Revision 10.07.97 | 10 July 1997 revision label | Mentioned in SR-1 change history | No separate package located |
| Service Release 1 | December 1998 | canonical ZIP preserved; duplicate RAR removed | Recovered |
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


## Xoom primary-host lead (new)

The original 1.00 search now has a specific author-hosted target, rather than a generic Xoom hypothesis:

- Chris Jones said he uploaded Adventure Creator to his Xoom website in mid-1997; the contemporary interview in *The Inventory*, issue 14, records this account: [issue text](https://doczz.net/doc/3253151/issue-%2314-of-the-inventory).
- The surviving Xoom account is identified as Chris Jones's by contemporaneous software documentation: [LFNDOS Filesystems HOWTO entry](https://www.faqs.org/docs/Linux-HOWTO/Filesystems-HOWTO.html), which names Chris Jones and gives `http://members.xoom.com/dosuser/`.
- A May 2000 GameDev.net post directly links `http://members.xoom.com/dosuser/ac.htm` and describes it as Chris Jones's DOS-first adventure engine: [thread](https://gamedev.net/forums/topic/13229-list-of-quotallquot-the-opensource-engines/).
- Wayback CDX confirms captures of the exact `/dosuser/ac.htm` page on 1999-02-24, 1999-04-28, 1999-04-29, 1999-10-13, 1999-11-11, 2000-03-13, 2000-05-20, 2000-06-08, and 2000-08-22. The account root has captures on 1999-10-13 and 2000-08-17. These are capture-index records, not recovered page contents.
- At retrieval time the Wayback replay endpoint returned HTTP 429 and broad CDX prefix enumeration intermittently returned HTTP 503. Therefore the exact download links and original 1997 package bytes remain unverified.

**Next acquisition step:** recover the captured `ac.htm` HTML through a working replay or independent mirror, extract its exact download URLs, then query those URLs and their file hashes. Do not infer a filename or mark 1.00 recovered until the bytes and internal version evidence are verified.


## Extracted executable corpus (new)

The five preserved distributions were downloaded from their named Internet Archive items. For each, the downloaded ZIP's Git blob SHA-1 was recomputed using Git's `blob <length>\0<bytes>` framing and matched the existing canonical archive blob exactly. Executables were extracted without rebuilding, patching, or normalization.

| Workspace / release | Date | Unique executable files stored | Canonical build inventory |
|---|---|---:|---|
| `ags100` — Service Release 1 (not original 1.00) | December 1998 | 7 | [SR-1 build](../ags100/orig/builds/sr1-1998/README.md) |
| `ags110` — 1.1 | January 1999 | 4 | [1.1 build](../ags110/orig/builds/1.1-1999/README.md) |
| `ags112` — 1.12a (not plain 1.12) | February 1999 | 4 | [1.12a build](../ags112/orig/builds/1.12a-1999/README.md) |
| `ags113` — 1.13 | March 1999 | 3 | [1.13 build](../ags113/orig/builds/1.13-1999/README.md) |
| `ags114` — 1.14 (not 1.14a) | April 1999 | 4 | [1.14 build](../ags114/orig/builds/1.14-1999/README.md) |
| **Total** | | **22 unique files** | **2,891,230 bytes** |

Deduplication is by SHA-256 across all five distributions. Shared members are stored only at their earliest canonical occurrence and referenced by relative links in later build manifests. This avoids duplicate binary blobs while preserving per-release provenance.

### Still missing as separate original distributions

- Adventure Creator 1.00, February 1997: the recovered `ac_100.zip` is SR-1 from December 1998; the extracted SR-1 tools do not substitute for the original.
- AGS 1.12, February 1999: `ac_112.zip` is 1.12a.
- AGS 1.14a, May 1999: `ac_114.zip` is 1.14.

The newly extracted executables materially expand the pre-2.00 analysis corpus, but they do not close these three missing-release gaps.


## Contemporary game donor sample recovered

A 1998 Chris Jones game archive, [Final Conflict (Windows)](https://archive.org/details/chris-jones-final-conflict-windows), yielded `FC.EXE` (585,728 bytes). The source ZIP was downloaded and hashed; its Git blob SHA-1 is `9da3c6fd0e3f9602529b76cb1c44c5de750d9e50`. The extracted executable SHA-256 is `7a32b196ef292cdcd62cab1e0d24df3c73f5bbb38be9d3167e3fc6386e47e155`.

The MZ/PE file contains `WGT2Allegro (c) 1997,1998 Chris Jones`, `CLIB32 v1.2`, and `MouseLib32` fingerprints. It is preserved as a **game executable donor sample** at [`research/pre-200-donor-samples/final-conflict-1998/`](pre-200-donor-samples/final-conflict-1998/README.md), not misrepresented as a standalone editor or clean engine release.

A second contemporary archive, [Space Station Keeper (DOS)](https://archive.org/details/chris-jones-space-station-keeper-dos), was inspected. Its ZIP contains only `INSTALL.EXE` as an executable member; running that original installer later decoded the custom payload and yielded `SSK.EXE` plus a text viewer and game data. These are game/toolchain donor outputs, not proven AGS engine samples, and remain excluded from the versioned engine corpus.


## Full binary-member audit: support artifacts recovered

A second pass enumerated every member in the five original ZIPs, not just `.EXE` and `.COM`. It found five additional unique machine-code/runtime/data artifacts, now extracted into the version workspaces:

| Artifact | Version | Bytes | SHA-256 |
|---|---|---:|---|
| `DPMI16BI.OVL` | SR-1 | 50,576 | `0fe794b348b3bf8b2f7283df0dda8b48ffbcd0e5030d59c4f0d9443ebbf264e9` |
| `ACDRV.DLL` | SR-1 | 20,008 | `611e31c035a0f61d0f581844fbf0cc86f75ffb836cc48324c019a0cc9ef822e0` |
| `AC.DAT` | SR-1 | 56,979 | `f62fca4d1981ad2bfac49d2a2bbf2a191c6d81eec88ca23d5a89a13c15af5bfc` |
| `ACVIEWS.DAT` | 1.12a / 1.13 (same bytes) | 364 | `e37e243453bcbc192092f20c240a3038b000edd56efbcd3ac26a1d5eed38f920` |
| `ACVIEWS.DAT` | 1.14 | 724 | `6e37d43b7911dc69e1100b046e8dfc4192fe4bba00d296bbee28a2e31f76d1fe` |

The five previously extracted archives contain 22 unique `.EXE` members and these five additional unique support artifacts: **27 unique binary artifacts, 3,019,881 bytes**. This count excludes batch launchers and ordinary text/documentation files, and counts the shared 1.13 `ACVIEWS.DAT` only once.


## Original Xoom account recovered as a search lead

A historical URL from a 1998 Chris Jones game record identifies the Xoom account `members.xoom.com/dosuser/`. The Wayback CDX index confirms archived AGS pages on that account:

- `/dosuser/ac.htm` — captured 1999-02-24 (`B45CPMKJTSLNPS57ZN3GFLDXPTDECYRF`, 3,313 bytes).
- `/dosuser/achist.htm` — captured 1999-10-14 (`H4JQW7CRJX2ZP4STYULRA5HQI6AIMCXX`, 1,842 bytes).
- `/dosuser/acres.htm` — captured 1999-10-14 (`QGBIEOLB5E5LKPG5BRX5KUABCCHVPOGQ`, 1,653 bytes).
- `/dosuser/aclinks.htm` — captured 1999-10-14 (`WVFKUFL54QQPSD3OEUY2TH7PFHSES65C`, 1,849 bytes).
- `/dosuser/acfaq.htm` — captured 2000-02-25 (`6LI7KLXSVS6UZBAC4RFYWLICKFSK2MG6`, 2,585 bytes).

The CDX listing for `/dosuser/*` shows no directly captured original `ac*.zip` or `ags*.zip` distribution under that directory; the only `ac*.zip` hit is `acstuff/acexlang.zip`, an extension package rather than the engine. Direct Wayback replay of the HTML captures currently returns HTTP 429, so their outgoing download URLs could not yet be recovered. The account is nevertheless a stronger historical lead than blind filename guessing. Keep pursuing its links and mirrors; do not claim a binary recovered from these page captures.

## Current binary corpus totals

- Versioned pre-2.00 distribution artifacts: **27 unique files / 3,019,881 bytes** (22 EXE + 5 additional OVL/DLL/DAT support artifacts).
- Separately classified contemporary game donor sample: [Final Conflict 1998 `FC.EXE`](pre-200-donor-samples/final-conflict-1998/README.md), 585,728 bytes.
- Separately classified Space Station Keeper 1999 donor: original ZIP (763,518 bytes), installer (61,554 bytes), and five game payload files (1,123,962 bytes), plus `REMSETUP.INI` (105 bytes). The original `SSK.DOC` is represented by `SSK.md`. Details and SHA-256 values: [Space Station Keeper donor dossier](pre-200-donor-samples/space-station-keeper-1999/README.md).
- Combined stored artifacts after the seven-output extraction: **37 files**, comprising 35 binary/data artifacts totalling **4,791,230 bytes** plus the 763,518-byte original SSK ZIP container; this count excludes Markdown documentation files. This count retains the 27 versioned AGS distribution artifacts separately from both Chris Jones game donor samples.

The SSK payload is a game/toolchain donor, not an AGS editor distribution or proven AGS runtime. `SSK.EXE` fingerprints WGT2Allegro/CLIB32/DJGPP and Chris Jones's game-development libraries; do not merge it into the AGS versioned build corpus. The installer emitted `SSK.DOC` (converted to `SSK.md`) and `REMSETUP.INI`. It did not emit `CWSDPMI.EXE`, `NETSETUP.EXE`, or the separately mentioned optional `REMSETUP.EXE`.


## Xoom author archive and exact 1999 release index

Recovered the author's Xoom site pages through the translation proxy, including the 1999 comprehensive file index. The index confirms the exact five preserved pre-2.00 archive names and sizes, dates the 1.12 and 1.12a uploads, and explicitly links a patch from 1.12 to 1.12a. It does not list a separate original 1.00, plain 1.12, or 1.14a distribution. Full evidence and source links: [Xoom historical download index](pre-200-xoom-index.md).

The author's history page says the first public upload to Xoom was in October 1997. This creates a more precise next search target for the missing original 1.00: old captures and mirrors of that initial upload, not the December 1998 SR-1 archive.


## New Xoom runtime-package lead

The Xoom resources page identifies a separate `acrt114.zip` (338 kB) as the **Adventure Creator 1.14 run-time engine** and a `sq4.zip` (825 kB) Space Quest 4 Lite bundle whose engine is included. These are not the editor archives and may provide a standalone 1.14 runtime sample. Both Wayback replay attempts returned 404 and neither file is in the capture index, so no binary has been added from them. The exact page links, descriptions, and retrieval status are recorded in [the Xoom index dossier](pre-200-xoom-index.md).


## Refined 1.14a recovery target

The official changelog has a May 1999 1.14a section, but the author's archived Xoom news page and October 1999 comprehensive file index do not announce or list a separate 1.14a package. The recovery target is therefore an **unlocated 1.14a patch/build or repackaged distribution**, not a presumed `ac_114a.zip`. Evidence is in [the Xoom dossier](pre-200-xoom-index.md).


## Additional 1999 Chris Jones DOS donor package

Preserved [Space Station Keeper (DOS)](pre-200-donor-samples/space-station-keeper-1999/README.md) as an unchanged original ZIP (763,518 bytes; Internet Archive SHA-1 verified) and extracted its 61,554-byte installer. Its custom-compressed payload was decoded by running the original installer. Seven outputs are now published, including the game executable `SSK.EXE`, viewer `VIEW.EXE`, data/music/graphics files, `REMSETUP.INI`, and Markdown-converted documentation. Fingerprints identify a WGT2Allegro/CLIB32/DJGPP game toolchain, not a proven AGS runtime. It is intentionally excluded from AGS-version binary counts.


## First-release chronology cross-check (30 December 2026)

A newly located Chris Jones interview gives a second first-person account of the original 1.00 and narrows the historical search, but it also exposes conflicting dates that must not be silently collapsed:

- The official changelog labels VERSION 1.00, FEBRUARY 1997 as the original release.
- The Russian-language interview reproduces Jones's account that he wrote Adventure Creator v1.00 around the end of 1996, then uploaded it to his Xoom site around mid-1997: [PSCD interview](https://pscd.ru/interview/5096-intervyu-s-krisom-dzhonsom.html).
- A separate 2008 English interview says he finished AC 1.00 in 1995 and left it on his computer for a couple of years before release: [Adventure Classic Gaming interview](https://www.adventureclassicgaming.com/index.php/site/interviews/324/); [English mirror](https://www.hebrewquest.osherbligvulot.com/WWW/ChrisJonesEnglish.htm).
- The author's archived Xoom history page, already documented above, says the first public upload to Xoom was October 1997.
- A contemporary interview in The Inventory independently places the Xoom upload in mid-1997: [issue 14](https://doczz.net/doc/3253151/issue-%2314-of-the-inventory).

These accounts disagree on when the code was first completed (1995 versus late 1996), and public-upload dating varies between mid-1997 and October 1997. Treat February 1997 as the changelog's release label, not proof of a surviving archive timestamp. The original 1.00 may have existed privately before its first public upload; search for the first Xoom publication and for any pre-upload prototype separately. No new original binary was recovered in this pass.

**Search consequence:** the 1997 Xoom capture window is the primary acquisition target; also search mirrors of the dosuser account and the exact ac.htm / download.htm link targets. Keep the 1995/late-1996 completion discrepancy visible in provenance notes rather than selecting one date without primary artifact evidence.


## Exact Xoom archive-index checks (30 December 2026)

The Internet Archive CDX endpoint was queried directly for the historical account `members.xoom.com/dosuser/`. It returns archived page captures for `ac.htm` (1999-02-24), `achist.htm` (1999-10-14), `aclinks.htm` and other site pages. The replay service returned its temporary-offline page during this investigation, so those HTML bodies and outgoing links could not be inspected live.

Exact CDX lookups for `/dosuser/acpatch.zip` and `/dosuser/sq4.zip` returned empty result arrays. This is only a negative result for those exact historical URL paths; it does not rule out renamed files, other directories, mirrors, or unindexed copies. Other exact-path lookups were affected by the archive's temporary-offline response and are not classified as negative evidence.

A contemporary first-person history by Chris Jones says Adventure Creator v1.00 was created in late 1996 and uploaded to his Xoom site in mid-1997. This narrows the initial-release hunt to the original Xoom site and contemporaneous mirrors from 1997 onward; it does not establish a downloadable URL or filename. Source: *The Inventory*, issue 14, reproduced at https://doczz.net/doc/3253151/issue-%2314-of-the-inventory.

Do not mark `acpatch.zip`, `acrt114.zip`, `sq4.zip`, or the original 1.00 distribution recovered on the basis of these index records. No bytes for those packages were obtained in this pass.


## Internet Archive metadata audit of the preserved 1.x packages (30 December 2026)

An exact metadata search for `title:"Adventure Creator" AND creator:"Chris Jones"` returned six Chris Jones items: `ags-v1` (1.00 SR-1, December 1998), `ags-v1_1` (1.1, January 1999), `ags-v1_1_2` (1.12a, February 1999), `ags-v1_1_3` (1.13, March 1999), `ags-v1_1_4` (1.14, April 1999), and `rmakesrc` (RoomMake source). No original February 1997 1.00, plain 1.12, or May 1999 1.14a item appeared in that exact search.

The five preserved ZIPs were independently downloaded from the repository and SHA-1/SHA-256 hashed. Their SHA-1 values match the Internet Archive file metadata exactly:

| Preserved release | Archive.org item/file | SHA-1 (verified) | SHA-256 (verified) |
|---|---|---|---|
| 1.00 SR-1 | [ags-v1/ac_100.zip](https://archive.org/download/ags-v1/ac_100.zip) | `92f7143643a2d0097b469411ee1302a997f44233` | `8bbdd538fe69e6bc7bfa28bc25b4284af9813e0d2df01fdc9368867a6aa53a3d` |
| 1.1 | [ags-v1_1/ac_11.zip](https://archive.org/download/ags-v1_1/ac_11.zip) | `728382f5a386a1554fcc4af53d871947e5e6a34b` | `49cd2d96f1800d53080e05e587d244f8f51d482dde3b3f35af0f50610cb1d71d` |
| 1.12a | [ags-v1_1_2/ac_112.zip](https://archive.org/download/ags-v1_1_2/ac_112.zip) | `5e0abd78727f9bbdb90e4cb6d04d2ff09ea2bc67` | `96d66ca8307433d092f311eb1030ee81094af9ca4dfa15479021f5cf4d6f724b` |
| 1.13 | [ags-v1_1_3/ac_113.zip](https://archive.org/download/ags-v1_1_3/ac_113.zip) | `10bfef5b2ab6d9cf6bb4fb33166d7f24f1165f0c` | `0e4afb13543a5f42d4becbfe4153a1a4d2cc97e9ed17b366afa1b209adfeb196` |
| 1.14 | [ags-v1_1_4/ac_114.zip](https://archive.org/download/ags-v1_1_4/ac_114.zip) | `610d3b5e02fa127a5e83a9078cde35d907b71602` | `621ada638937930a4b400fefe78428d042edab68958bf2ecd2f3d4c423482589` |

This confirms the existing repository copies are byte-identical to the files listed by Archive.org. It does not supply the missing releases. The archive's separate `Adventure Creator 1.0.rar` candidate was also extracted: all 31 member sizes and SHA-256 hashes exactly matched the canonical SR-1 ZIP. Its internal `CHANGES.TXT` explicitly says “SERVICE RELEASE 1, December 1998”, and `AC.DOC` identifies “Adventure Creator v1.00 SR-1”. The redundant RAR container was removed after this exact member-level deduplication.

Current unresolved pre-2.00 distribution targets remain: original 1.00 (February 1997), plain 1.12, and 1.14a (May 1999), plus the historical patch/runtime packages `acpatch.zip`, `acrt114.zip`, and `sq4.zip`. These remain un-recovered; no synthetic replacements were created.


## SSK extraction publication and corpus-count correction (30 December 2026)

The original installer was rerun under DOSBox Staging 0.83.1 and the complete seven-output result is now published on `main`:

- Five byte-preserved game payload files: `SSK.EXE`, `VIEW.EXE`, `SSK.DAT`, `SSK.MID`, and `SSKFN.PCX` (1,123,962 bytes total).
- `REMSETUP.INI`: 105 bytes, preserved byte-for-byte; SHA-256 `29c73cd4ec751ae66b6406fbc828cb12524f50790800d9fcd56bf85412b2bd1a`.
- `SSK.DOC`: 7,666-byte source converted to `SSK.md`; source SHA-256 `97d1d4f47079a6431f67467a240272ba7e86e532e573058013e0d9fdef79b850`.

The five binary payloads were published in commit `cbcdb4b`; the two additional outputs were published in commit [`8b6aa88`](https://github.com/boolforge/ags2_decomp/commit/8b6aa88f8085d46c1b9429dbb2396c056c961ecf), following successful Actions run [52772153847](https://github.com/boolforge/ags2_decomp/actions/runs/52772153847). The donor dossier now records the seven-output inventory and the successful publication. SSK remains outside the versioned AGS build corpus: its executable is a game binary, not a verified editor/runtime.

The corpus total is corrected accordingly: 27 versioned AGS artifacts (3,019,881 bytes), one Final Conflict game donor (585,728 bytes), one SSK original ZIP (763,518 bytes), one SSK installer (61,554 bytes), five SSK game payloads (1,123,962 bytes), and one INI (105 bytes). That is 36 non-Markdown stored artifacts, or 37 files if the original `SSK.md` conversion is counted; total non-Markdown bytes: 5,554,748. Do not mix the Markdown file size into the binary/data byte total.

## Search pass: exact-name collisions and historical package status (30 December 2026)

Fresh exact-name web searches for `acpatch.zip`, `acrt114.zip`, and `sq4.zip` did not surface a verified mirror or downloadable copy. They did surface unrelated Sierra Space Quest IV archives and patches. In particular, results for `sq4.zip` include the 1991 Sierra game itself; that is **not** the Chris Jones Xoom resource described in the Xoom dossier. Keep the two identities separate and reject filename-only matches.

The upstream changelog continues to identify the relevant release chronology: original 1.00 (February 1997), 1.12a (February 1999), 1.14 (April 1999), and 1.14a (May 1999). The changelog's May 1999 1.14a section is not evidence that the April 1.14 archive contains that build. Source: [upstream Changes.txt](https://github.com/adventuregamestudio/ags/blob/master/Changes.txt).

No bytes for the missing original 1.00, plain 1.12, 1.14a, `acpatch.zip`, `acrt114.zip`, or the Xoom `sq4.zip` bundle were acquired in this search pass. The three release archives and three auxiliary packages remain open acquisition targets. Next search priority: obtain the historical Xoom resources page body and exact outgoing URLs through alternate web archives/mirrors, then search the link targets and their hashes; do not broaden `sq4.zip` into unrelated Sierra game downloads.
