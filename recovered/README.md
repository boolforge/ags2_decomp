# Recovered AGS engine builds (from archived AGS games)

Measured 2026-12-20. Provenance: 16 public archive.org items (AGS games) that shipped an
AGS engine/editor binary inside their zip. Full hunt log and the list of still-missing builds:
`research/missing_builds.md`. Verification of the 16 zips against the SHA-256 recorded there:
16/16 match (the hashes are not adjusted).

Every number below was read out of the shipped binary itself, not from a filename:
`ACI version X.YY.ZZZ` gives the build, `Compiled on <date> at <time>` gives the compile stamp.
DOS-era exes (2.00-2.15) are DJGPP-COFF images wrapped by DJP 1.07 with an LZO1X stream; they are
unpacked with system `liblzo2` (DJP v1.05 layout: COFF header at `e_cp*512`, stream size in
`coff[26]`, decompressor block `coff[16]`, stream at `coff+0xa8+coff[16]`). The unpacked half is
the pure engine binary. 2.4x-2.5x game exes are Win32 PE files (engine + game data) and carry the
string plainly. The editor/game exe of the same build unpack to byte-identical images: 2.07.069
`larryvtd.exe` and `DEADGIRL.exe`, 2.07.070 `ac.exe` and `Defend.exe`.

## Builds held here

Correction, 2026-12-25: the current Git tree contains **86 build directories
and 125 executable files** under `recovered/`. The earlier 56-executable count
was a previous snapshot and is no longer the repository total. The authoritative
per-binary measurement — build number, compile date, SHA-256 and release — is
`research/build_numbers.md` (data: `research/build_numbers.json`). The table
below documents the first archive.org recovery batch, not the current aggregate.


| file | build | compiled | bytes | sha256 | source |
|---|---|---|---|---|---|
| `recovered/2.07.064/ac.exe` | 2.07.064 | Apr 24 2000 at 22:17:34 | 969728 | `aee7b3837a4fa778eafc12a8f896123f52bf77ec86beb9bc6189825342995471` | adventure-game.zip → AC.EXE (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.07.069/larryvtd.exe` | 2.07.069 | May  3 2000 at 14:20:05 | 972288 | `41a2701415937659fe513961ee9f7d676b6fd0bf8bb35a651ba32224bd911e94` | larry-vales-traffic-division.zip → larryvtd.exe (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.07.070/ac.exe` | 2.07.070 | May 13 2000 at 23:01:05 | 972288 | `df4e5697dfef99abc87ed9322ea9b7a8d9661ef97c29621d5b9c269740763c5a` | rob-blanc-i-better-days-of-a-defender-of-the-universe.zip → ac.exe (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.14.110/dirk1.exe` | 2.14.110 | Jan  1 2001 at 21:50:21 | 1129984 | `20fd8b1e793baa9f391415bb06370f67f7335ec03bf2a07b0f61b85d7974c5b5` | dirk-chafberg.zip → Dirk1.exe (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.14.118/ac-dos.exe` | 2.14.118 | Feb  8 2001 at 15:26:30 | 1139200 | `7d87bac8d64c710f94fc940ce0e6b0dbd72d194aa874515f348e49fa73bd34e7` | the-crown-of-gold.zip → The Crown of Gold.exe (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.14.118/acwin.exe` | 2.14.118 | Feb  8 2001 at 15:23:53 | 955614 | `063920c6bd10715b242710b506d093fef5add7c10a2265769ca680a76049722f` | snail-quest-2.zip → SQ2.exe (raw PE, no wrapper) |
| `recovered/2.15.124/pizzaq.exe` | 2.15.124 | Feb 22 2001 at 16:49:27 | 1142784 | `1efdd12e4926f3572219e7be87b7da4eabcfb0d6b17c1a3937005450b36037e0` | pizza-quest.zip → PIZZAQ.EXE (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.15.130/daylight.exe` | 2.15.130 | Mar 10 2001 at 12:58:45 | 1144832 | `ce6df91ac79b1d5e9f0642c329feb0a130674e2a2007c96e3b731ac4048dd09e` | permanent-daylight.zip → DAYLIGHT.exe (DJP 1.07 → LZO1X unpacked) |
| `recovered/2.40.311/peninsula.exe` | 2.40.311 | Jul  5 2002 at 00:36:43 | 2068383 | `4cabbf8cdf6e7a8f6c0cda68e5fab2465aea373c8f701404a57d4a1c99b825a1` | pirat.zip → PENINSULA.exe (raw PE, no wrapper) |
| `recovered/2.40.321/mags.exe` | 2.40.321 | Jul 16 2002 at 17:21:45 | 2112993 | `22031966762ce4df58fae49d091178aa85869f80caf50dbb9c0f62b6d66400cd` | mags-gregs-mountainous-adventure.zip → mags.exe (raw PE, no wrapper) |
| `recovered/2.50.395/isn.exe` | 2.50.395 | Sep 22 2002 at 13:17:51 | 7932669 | `8ad7e209f36c622122a2c033d9a076d67d5e7746c4b2ca45f37c789db551b270` | isn-kill.zip → ISN.exe (raw PE, no wrapper) |
| `recovered/2.53.466/MAGS.exe` | 2.53.466 | Dec 17 2002 at 21:03:18 | 6489870 | `3feef96b6a204d35bd29630aa95d8a53ec11cdae2731de9d8b859c32cd7b9735` | a-xmas-eve-tale.zip → MAGS.exe (raw PE, no wrapper) |

The table above records the first archive.org batch only. Do not use its 12-file
subtotal as the current repository total; see the measured 86-directory / 125-executable
inventory above and `research/build_numbers.md` for the live per-binary catalog.

## Additional game-embedded original builds recovered (2026-12-25)

A scan of the shared `games/2003` archive folder enumerated 130 entries and
found nine previously unrepresented builds with embedded ACI version markers:
2.51.409, 2.53.491, 2.55.547, 2.55.555, 2.55.561, 2.56.598, 2.57.645,
2.57.650 and 2.60.684. A separate 2002 game archive scan found 2.51.450.
All ten are now committed as actual executable files under `recovered/<build>/`,
with per-build `meta.json` and `recovery-provenance.json`. Their source
archives are pinned by Drive ID and SHA-256 in
`tools/recover_game_embedded_builds.py`. Each executable's MZ signature,
embedded ACI build marker, size and SHA-256 are checked before commit.
After commit, the nine 2003 binaries were downloaded again from GitHub
`main` and independently verified: **9/9 exact SHA-256 matches**.

These are game-bundled Win32 PE executables containing the AGS engine, not clean
standalone distributions. They are preserved as authentic build samples and
must not be treated as standalone release packages or exact-bitmatch results.
The largest sample, 2.57.645, is 60,246,329 bytes; GitHub accepted it but warned
that it exceeds its recommended 50 MB file-size threshold.

## Recovery state model

Keep these four states distinct in manifests, reports and CI:

1. `original-located-and-hash-verified`: original bytes found in a sourced
   distribution and matched against the catalog SHA-256.
2. `candidate-recovered-pending-identification`: bytes preserved with
   provenance, but their exact build identity is not yet established.
3. `analyzed-functions-extracted`: executable analysis and function extraction
   completed; this is not source reconstruction or bit matching.
4. `reconstructed-compiled-exact-bitmatch`: reconstructed code compiled and
   the resulting executable matches the original byte-for-byte. Padding-
   normalized or instruction-only comparisons do not qualify.

Only state 4 counts toward exact bit matching. State 1 is corpus recovery, not
decompilation progress. State 2 is a quarantined candidate, not an original
recovery. State 3 is analysis progress, not a reconstruction result.

Notes:
- 2.14.118 is a candidate for **2.14 SR-4**: the compile date (2001-02-08) sits one day after the
  wiki's SR-4 date (2001-02-07), so the label is a date match, not a string in the binary.
- 2.14.118 is held in both forms: `ac-dos.exe` (DOS engine unpacked from *The Crown of Gold*,
  compiled 15:26:30) and `acwin.exe` (Win32 engine from *Snail Quest 2*, compiled 15:23:53).
- Duplicate binaries of the same build that were not committed (identical unpacked image):
  `larryvtd.exe`/`DEADGIRL.exe` (2.07.069, `41a2701415937659`), `ac.exe`/`Defend.exe`
  (2.07.070, `df4e5697dfef99ab`), `SQ3.exe` (2.14.118 Win32, 1,501,892 B, `6c145eb036617b84`,
  superseded by `acwin.exe`), `MOOSE.exe` (2.40.311, 1,448,684 B, `97acd241726f5b7b`),
  `RON(n)/RONcm.exe` (2.15.124, 1,853,822 B, `6305a8f2f9eda12e`), `sma21.exe` (2.53.466,
  7,093,110 B, `d10fded96b67fb43`), `winsetup.exe`/`CWSDPMI.EXE` (installers, not engine).
- `adventure-game.zip` also carries `Adventure.exe` = 2.22.181, a build already held in
  `ags222`; it is not a recovered gap.
- AGS 2.13 (base and SR-1..SR-3) remains **not recovered**. The 811-item
  archive.org executable-level sweep and the additional shared-Drive 2000–2003
  game-archive scan found no 2.13.x marker. This is not proof of absence:
  keep searching independent collections and do not close these release gaps.

These binaries are original AGS engine builds recovered from publicly archived games; they are
committed here because the owner's decision is that this fork stays public with them.


## Exact-hash binary recovery from the AGS Archives torrent

The 26 exact-hash binary variants previously missing across 19 build IDs have
now been restored from the user-shared public Google Drive folder
`AGS Archives/engines`. **All 26/26 are present in `main` and independently
re-hashed from the committed GitHub raw files; all match the catalog SHA-256.**
Each of the 19 build directories has a `recovery-provenance.json` recording
the source archive, Drive file ID, archive SHA-256, archive member, file size
and executable SHA-256. The corresponding `missing-binaries.json` files are
retained as audit manifests, but their state is now
`original-located-and-hash-verified`; they do not represent outstanding
missing binaries.

The repeatable, fail-closed intake is `tools/recover_drive_archives.py`,
triggered by `.github/workflows/recover-drive-archives.yml`. It pins every
source archive by SHA-256, then accepts an executable only when its own
catalogued SHA-256 matches exactly. No filename-only or neighbouring-build
substitution is allowed. The 26 recovered variants are separate from the
release-level discovery gaps tracked under `research/missing_versions/`;
those release manifests must be reconciled independently.


## Additional exact-hash recovery from AGS Archives (2026-12-25)

A second intake recovered **18 additional original engine executables across 11 build IDs** from the shared `AGS Archives/engines` folder. All archive packages were pinned by SHA-256; each extracted executable matched its existing `research/build_numbers.json` SHA-256 exactly. After commit, all 18 files were downloaded again from GitHub `main` and independently re-hashed: **18/18 PASS**.

New build IDs: 2.50.390, 2.51.440, 2.52.455, 2.54.522, 2.55.560, 2.56.627, 2.61.747, 2.62.772, 2.70.864, 2.71.894 and 2.72.920. This includes the ten later release families requested for acquisition (2.51, 2.52, 2.54, 2.55, 2.56, 2.61, 2.62, 2.70, 2.71 and 2.72); 2.50.390 was added as an extra original build from the same collection.

The resulting files are committed under their exact build directories, with `missing-binaries.json` and `recovery-provenance.json` per build. Source archives and committed files are both SHA-256 pinned. The full requested 15-family list is reconciled in `research/release_family_recovery_20261225.md`.

Platform coverage is source-limited, not inferred: the supplied archives contain only `acwin.exe` for 2.55.560, 2.70.864, 2.71.894 and 2.72.920; no DOS executable was present in those four packages. The 2.14 and 2.15 source packages are SR-5 and SR-3 respectively, not their earlier service releases.

The current tree contains **86 build directories and 125 executable files** under `recovered/`. Recovery state means original bytes are present and hash-verified; it does not imply source reconstruction or exact bit matching.
