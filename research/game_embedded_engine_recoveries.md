# Game-embedded AGS engine executable recoveries

These are authentic original game executables containing an AGS engine, found
inside the owner's shared Google Drive game archives. They are preserved as
actual executable bytes under `agsNNN/orig/builds/<build>/`; they are not merely links.
They are **not** mislabeled as clean standalone engine distributions.

## Committed builds

| Build | Committed file | Original game archive | Archive SHA-256 (prefix) | Executable SHA-256 (prefix) |
|---|---|---|---|---|
| 2.51.409 | `ags251/orig/builds/2.51.409/platformerius.exe` | platform.zip | `7f6d57581a09` | `456ee3009e0c` |
| 2.51.450 | `ags251/orig/builds/2.51.450/sfs.exe` | Search for Sanity Demo.zip | `73e4a40e8ae9` | `b8165539f307` |
| 2.53.491 | `ags253/orig/builds/2.53.491/jukebox2.exe` | AGS JukeBox.zip | `ea2809b3e6d6` | `2975157012e0` |
| 2.55.547 | `ags255/orig/builds/2.55.547/a.r.e.exe` | Alien Rape Escape.zip | `a3d434dda30d` | `de296d389858` |
| 2.55.555 | `ags255/orig/builds/2.55.555/songo.exe` | Conspiracy of Songo.zip | `a99d15ebc514` | `b16532cdf717` |
| 2.55.561 | `ags255/orig/builds/2.55.561/efl.exe` | Escape From Lurrilous.zip | `0c9b488fcbac` | `a98beed1bbd3` |
| 2.56.598 | `ags256/orig/builds/2.56.598/app.exe` | apprentice.zip | `205a8a4bdfa1` | `a51407462bf2` |
| 2.57.645 | `ags257/orig/builds/2.57.645/bts.exe` | setup-btsdemo-0.1.zip | `2fea24923862` | `e4c1eb76bfa4` |
| 2.57.650 | `ags257/orig/builds/2.57.650/issein.exe` | Saddson Issein.zip | `046287a5f9e3` | `9436296ab502` |
| 2.60.684 | `ags260/orig/builds/2.60.684/spellbound.exe` | Spellbound.zip | `7ff7dae170f4` | `e7b56cadfc50` |

Every build directory contains `meta.json` and `recovery-provenance.json`
with the full hashes, file sizes, source archive identity and Drive file ID.
The full SHA-256 values are also pinned in
`tools/recover_game_embedded_builds.py`.

## Verification

- The source ZIP hash is checked before extraction.
- The exact ZIP member is required; ambiguous/missing members fail closed.
- The extracted executable's exact size and SHA-256 are checked.
- The MZ signature and embedded `ACI version X.YY.ZZZ` marker must match.
- The nine 2003-game executables were downloaded again from GitHub `main`
  after commit and independently re-hashed: **9/9 PASS**.
- CI test `tests/test_game_embedded_engine_recoveries.py` repeats the committed
  executable hash, PE signature, embedded version and provenance checks.

## Scope caveat

These are game-bundled Win32 PE executables containing the AGS engine and game
data. They are authentic engine samples and useful for reverse engineering,
but they do not prove that the corresponding standalone release package or
all platform variants have been recovered. They do not count as reconstructed
source, function-level exact matches or whole-executable bit matching.

The largest sample, 2.57.645 `bts.exe`, is 60,246,329 bytes. GitHub accepted
the file but warned that it exceeds its recommended 50 MB file-size threshold.
