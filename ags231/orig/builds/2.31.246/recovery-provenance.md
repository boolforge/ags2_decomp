# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 5 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.31.246 |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by repository owner |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_231.zip |
| ./source/drive_file_id | string | 1kc8qs7XRy9sgKrOFO6iP9WwHK3I9yY2S |
| ./source/archive_bytes | integer | 1917853 |
| ./source/archive_sha256 | string | f243bbc329ffa4039562c6ffe1c5e4bebff58c992478a5e97fbe7dbbe309e9a2 |
| ./files | array | 2 |
| ./files/0 | object | 4 |
| ./files/0/filename | string | acdos.exe |
| ./files/0/member | string | ACDOS.EXE |
| ./files/0/bytes | integer | 460852 |
| ./files/0/sha256 | string | 07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00 |
| ./files/1 | object | 4 |
| ./files/1/filename | string | acwin.exe |
| ./files/1/member | string | ACWIN.EXE |
| ./files/1/bytes | integer | 655360 |
| ./files/1/sha256 | string | b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7 |
| ./verification | string | Every recovered file is byte-identical to the expected catalog hash. |


## Independent mirror verification

A second public mirror was downloaded from [DOS Games Archive — Adventure Game Studio 2.31](https://www.dosgamesarchive.com/file/adventure-game-studio/ags-231). Its download endpoint redirects to `https://image.dosgamesarchive.com/games/ags-2.31.zip`.

| Artifact | Bytes | SHA-256 | Result |
|---|---:|---|---|
| DOS Games Archive wrapper ZIP (`ags-2.31.zip`) | 2,006,644 | `87dcbc252609d9feed962c6b130a1574ba6d6601bef86de58cf1f34050e5dda0` | ZIP CRC test passed |
| Nested release archive (`ags_231.zip`) | 1,917,853 | `f243bbc329ffa4039562c6ffe1c5e4bebff58c992478a5e97fbe7dbbe309e9a2` | Exact match to the previously recovered Drive archive; ZIP CRC test passed |
| `ACDOS.EXE` | 460,852 | `07d697e75c703d71c042cdea4753058e595850e853930db070cfc3fc31b6ff00` | Exact match to the repository's recovered DOS binary |
| `ACWIN.EXE` | 655,360 | `b8ddc91face7148d5fc56e793df6e1fc084c2ddd465a27f8fc30c3576f37ebd7` | Exact match to the repository's recovered Windows binary |

The outer wrapper also contains `ags_231.txt`, `AGS.BAT`, `CWSDPMI.EXE`, and `COPYING`. Its note identifies the nested file as a 2.31 full-version/sample-game digital download and points to a Wayback capture pattern for the historic `ags_231.zip` URL.

**Disposition:** this is independent mirror corroboration, not a new AGS build or a new engine binary. The nested release archive and both engine executables are byte-identical to the already recovered artifacts, so no duplicate binary was added to the repository. The outer wrapper is a later repackaging and is not represented as an original 2002 distribution.
