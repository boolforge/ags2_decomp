# Chris Jones Xoom archive — historical AGS download index

## Captured source pages

The author's historical Xoom site is `http://members.xoom.com/dosuser/`. The following pages are preserved in Wayback captures and were recovered through the Google Translate proxy because direct Wayback replay currently returns HTTP 429:

- [Adventure Creator main page, 24 February 1999](https://web-archive-org.translate.goog/web/19990224193345id_/http://members.xoom.com/dosuser/ac.htm?_x_tr_sl=auto&_x_tr_tl=en&_x_tr_hl=en)
- [Downloadable DOS utilities and games, 8 October 1999](https://web-archive-org.translate.goog/web/19991008022246id_/http://members.xoom.com/dosuser/download.htm?_x_tr_sl=auto&_x_tr_tl=en&_x_tr_hl=en)
- [Comprehensive downloadable-files index, 9 October 1999](https://web-archive-org.translate.goog/web/19991009013833id_/http://members.xoom.com/dosuser/webindex.htm?_x_tr_sl=auto&_x_tr_tl=en&_x_tr_hl=en)
- [Adventure Creator history, 14 October 1999](https://web-archive-org.translate.goog/web/19991014000800id_/http://members.xoom.com/dosuser/achist.htm?_x_tr_sl=auto&_x_tr_tl=en&_x_tr_hl=en)

The page metadata identifies Chris Jones as author. The history page says development began in 1995, the first public upload to Xoom was in October 1997, the first update was October 1998, and SR-1 was released 18 December 1998.

## Exact distribution names listed by the author's 1999 index

The comprehensive index lists the following AGS packages. These are historical filenames and sizes as transcribed from the captured index, not claims that the corresponding binary files were captured by Wayback.

| Filename | Listed size | Index date | Description |
|---|---:|---|---|
| `ac_100.zip` | 529,999 | Dec 1998 | Adventure Creator v1.00 SR-1 |
| `ac_11.zip` | 781,871 | 16 Jan | Adventure Creator v1.1 |
| `ac_112.zip` | 804,442 | 13 Feb | Adventure Creator v1.12a |
| `ac_113.zip` | 857,820 | 19 Mar | Adventure Creator v1.13 |
| `ac_114.zip` | 926,619 | 9 Apr | Adventure Creator v1.14 |
| `ags_200x.zip` | 1,337,705 | 17 Sep | Adventure Game Studio v2.00 |
| `ags_201.zip` | 1,358,217 | 26 Sep | Adventure Game Studio v2.01 |
| `ags_202.zip` | 1,366,544 | 2 Oct | Adventure Game Studio v2.02 |

The five pre-2.00 ZIPs match the distribution archives already preserved in the version workspaces by their exact sizes and filenames. The 1999 index does **not** list a distinct original February 1997 1.00 package, plain 1.12, or 1.14a package.

## Release chronology from the author's main page

The 24 February 1999 page explicitly records:
- 1.12a online 13 February 1999, with a patch link to upgrade from 1.12.
- 1.12 online 31 January 1999.
- 1.1 online 16 January 1999.
- SR-1 online 18 December 1998.
- 2 December 1998 minor update: a patch (listed as 102 kB) for users whose version pre-dated revision 10.07.97.A.

The linked `acpatch.zip` is not present in the Wayback CDX index and replaying that URL returns a 404. It has not been recovered. It is a patch from 1.12 to 1.12a, not a standalone original 1.12 distribution.

The history page says the Creator was uploaded to Xoom in October 1997. That is the most promising lead for the missing original 1.00: search older mirrors, old FTP snapshots, and captures of the author's first 1997 site rather than relabeling the December 1998 SR-1 package.

## Non-AGS files excluded from the engine corpus

The same index lists other Chris Jones utilities and games. A check of the archived 1997 Cars package found only a generic `INSTALL.EXE`, identical to the installer stub in a separate Future Conflict patch archive; it did not yield an AGS runtime or editor executable. It is therefore not included as an AGS donor binary.

## Search implications

1. Prioritize a 1997 Xoom/FTP mirror for the original 1.00 upload.
2. Recover the exact `acpatch.zip` if a mirror exists; it may reveal differences between 1.12 and 1.12a, but cannot by itself be treated as the original full 1.12 distribution.
3. Search the May 1999 1.14a release specifically for an update/patch package, since the author's October 1999 comprehensive index still lists only `ac_114.zip` (1.14).
4. Treat the 1999 index as strong provenance for filenames, dates, and sizes, not as evidence that missing ZIP bytes have been recovered.


## Runtime and game bundles listed on the resources page

The 14 October 1999 resources page explicitly advertises:
- `acrt114.zip` — “Version 1.14 run-time engine”, listed as 338 kB.
- `sq4.zip` — “Space Quest 4 Lite”, listed as 825 kB; the links page says the engine is included in this download.
- `acexlang.zip` — extra language pack.
- `acdocwrd.zip` — 1.14 documentation in Word format.

The two runtime-bearing packages were tested through the corresponding Wayback replay URLs but returned 404; the CDX listing has no capture for either archive. They are therefore **documented leads, not recovered binaries**. The runtime package is a valuable target for other mirrors because it may contain a standalone 1.14 engine binary suitable for comparison against the extracted `ADVEN.EXE`.

The same page's news archive dates the public 1.14 release to 10 April 1999 and the 2.00 release to 17 September 1999.


## 1.14a discrepancy: changelog versus author's public download history

The official engine changelog identifies a `VERSION 1.14a, May 1999` section. However, the author's archived Xoom news page (captured 26 February 2000) announces **1.14 on 10 April 1999**, then jumps to the 2.00 release on 17 September 1999; it contains no 1.14a announcement. The comprehensive file index (9 October 1999) likewise lists only `ac_114.zip` (1.14), not a separate `ac_114a.zip`.

Therefore, the evidence currently supports a May 1999 1.14a code/build revision, but does not establish that Chris Jones published a separate full editor ZIP under an `ac_114a.zip` name. Search for a patch, updated runtime, or repackaged 1.14 distribution instead of assuming that filename.


## Exact resource-page links recovered from the archived HTML (30 December 2026)

The archived resources page was successfully retrieved through the Google Translate proxy after direct Wayback replay failed. Its original HTML confirms the precise relative links (these are not filename guesses):

| Label on Chris Jones's page | Exact original URL path | Listed size |
|---|---|---:|
| Version 1.14 run-time engine | `/dosuser/acstuff/acrt114.zip` | 338 kB |
| Space Quest 4 Lite | `/dosuser/acstuff/sq4.zip` | 825 kB |
| Extra language pack | `/dosuser/acstuff/acexlang.zip` | not recorded here |
| 1.14 documentation | `/dosuser/acstuff/acdocwrd.zip` | not recorded here |
| Contributions pack | `/dosuser/acstuff/contrib1.zip` | not recorded here |

The resources page capture resolves to 14 October 1999; its translated mirror reports the underlying capture timestamp as 1999-10-14 02:10:44 UTC. The main page's 24 February 1999 capture was also fetched and confirms that `acpatch.zip` is a patch from 1.12 to 1.12a, linked relative to `/dosuser/` (not `/dosuser/acstuff/`).

Exact Internet Archive CDX queries for the corrected paths `/dosuser/acstuff/acrt114.zip`, `/dosuser/acstuff/sq4.zip`, and `/dosuser/acpatch.zip` returned empty arrays. Wayback replay for the two `acstuff` files returned 404/503, and the original Xoom host did not respond successfully. These results establish the exact historical URLs but do not provide file bytes. In particular, do not claim the files are archived merely because their parent HTML page is archived.

The original 1997 Xoom account prefix query returned no 1997 captures for `members.xoom.com/dosuser/*`. This is a limited result for that exact account/path, not proof that the original upload was never archived under another host or URL. Continue mirror searches using the exact paths above, the page's listed sizes, and the known release dates.


## Expanded mirror and preservation-index sweep (30 December 2026)

A second, broader search pass checked the exact filenames, historical Xoom paths, release descriptions, and listed byte sizes against general search indexes and independent preservation catalogs.

### New evidence

- The archived Xoom comprehensive index (`webindex.htm`, captured 9 October 1999) explicitly lists:
  - `ac_100.zip`, 529,999 bytes, December 1998, Adventure Creator v1.00 SR-1.
  - `ac_11.zip`, 781,871 bytes, 16 January (v1.1).
  - `ac_112.zip`, 804,442 bytes, 13 February (v1.12a).
  - `ac_113.zip`, 857,820 bytes, 19 March (v1.13).
  - `ac_114.zip`, 926,619 bytes, 9 April (v1.14).
  - `sskalpha.zip`, 763,518 bytes, Space Station Keeper alpha.
  This corroborates the exact historical Xoom archive filenames, dates, and original upload sizes. It does not expose a distinct 1997 original-release archive.
- The archived Xoom history page says Chris Jones first uploaded Adventure Creator to his site in October 1997, then issued the first update in October 1998, followed by SR-1 on 18 December 1998. This independently supports treating the 1997 upload and December 1998 SR-1 as different artifacts.
- The Xoom download index also links the 1999 AGS v2.02 package and Space Station Keeper alpha; these are not substitutes for the missing pre-1.00 or runtime packages.
- Internet Archive advanced search for `title:"Adventure Creator" AND creator:"Chris Jones"` still returns exactly six records: v1.00 SR-1, v1.1, v1.12a, v1.13, v1.14, and RoomMake source. It does not return the February 1997 original, plain 1.12, v1.14a, `acpatch.zip`, `acrt114.zip`, or `sq4.zip`.
- Internet Archive exact-identifier searches for `acrt114`, `acpatch`, and `sq4` returned no items. A broad quoted full-text search for the filenames is noisy and returns unrelated records; those results are not evidence of a matching file.
- Arquivo.pt exact version-history searches for the three historical ZIP URLs returned zero results. Its full-text search for the filenames also returned zero results.
- Wayback CDX exact-path checks for `/dosuser/acstuff/acrt114.zip`, `/dosuser/acstuff/sq4.zip`, and `/dosuser/acpatch.zip` again returned empty arrays. CDX broad prefix enumeration was intermittently unavailable, so no claim is made that every path under the Xoom account has been exhaustively enumerated.
- General search engines did not surface a verified independent mirror for these exact filenames. Results for `sq4.zip` were dominated by Sierra's unrelated 1991 Space Quest IV game; exclude those false positives.

### Current recovery state

| Target | Current evidence | Binary recovered? |
|---|---|---:|
| Original Adventure Creator 1.00 (February 1997) | Release documented by upstream changelog; original upload described in author history; no matching archive identified | No |
| Plain 1.12 | Xoom index documents 1.12a only; upstream changelog distinguishes 1.12 and 1.12a | No |
| 1.14a (May 1999) | Upstream changelog documents release; no matching archive found | No |
| `acpatch.zip` | Historical page identifies patch from 1.12 to 1.12a; exact path known; no captured bytes found | No |
| `acrt114.zip` | Historical resources page identifies 1.14 runtime, 338 kB; exact path known; no captured bytes found | No |
| `sq4.zip` | Historical links page identifies Space Quest 4 Lite, 825 kB, remade with AC 1.14 and engine included; exact path known; no captured bytes found | No |

Do not import unrelated Sierra SQ4 archives, generated reconstructions, or SR-1 as substitutes. A candidate only becomes recovered after obtaining its bytes, validating its archive structure and contents, computing hashes, establishing provenance, and committing it to `main`.


## False-positive catalog check: DOS Games Archive (30 December 2026)

A newly surfaced DOS Games Archive entry titled “Adventure Game Studio” was checked rather than assumed to be the missing original. Its download page identifies the offered file as `ags-2.31.zip`, version 2.31, 1,960 kB. It is not Adventure Creator 1.00, 1.12, 1.14a, or any of the three auxiliary packages. Do not import it as a pre-2.00 recovery. The page's broad 1997 catalog year is not a version identifier; its explicit downloadable version is 2.31.
