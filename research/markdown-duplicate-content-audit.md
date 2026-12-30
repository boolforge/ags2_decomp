# Duplicate-content audit: bundled dependency documentation

Audit basis: recursive Git tree at `main` after commit `f0c7f23c019814322fe23d16e38125e6642c49ad`.

## Result

- Files inspected: **150**.
- Distinct Git blob contents: **10**.
- Exact duplicate groups: **10**, each present at the same relative path in 15 AGS version trees.
- Git already stores each exact content as one blob object by SHA; these repeated paths do not imply 150 distinct copies of the file contents in Git's object database.
- No vendor/dependency files were deleted or moved: their paths may be part of historical build inputs and must remain until consumers are audited.

## Exact-content groups

| Canonical source path | Copies | Git blob SHA |
| `ags200/deps/allegro/readme.txt` | 15 | `0a015b70f1ff735f242102987ab5eed45d722457` |
| `ags200/deps/jgmod/docs/effectx.txt` | 15 | `d94a8d2a8a7db0eb22d97c30792507bfbd1ed0fe` |
| `ags200/deps/jgmod/docs/history.txt` | 15 | `472227bf671349ea142f4586306cc240292864d6` |
| `ags200/deps/jgmod/docs/jgm.txt` | 15 | `002a262d33f35a7283d7e860e9aecce7ac540987` |
| `ags200/deps/jgmod/docs/jgmod.txt` | 15 | `1d952d702ff1e6b2572a8dca95c50175c8d6514c` |
| `ags200/deps/jgmod/docs/tips.txt` | 15 | `a1ec19a755a0f12abc38b2049151858633b3ea62` |
| `ags200/deps/jgmod/docs/unreal.txt` | 15 | `79d8a46dcc78e1db9796fe57c89885cc02e2a466` |
| `ags200/deps/jgmod/readme.txt` | 15 | `85cc00899ce170ffbd7163b5cc3b231ced72b30b` |
| `ags200/deps/libamp/readme.txt` | 15 | `3c005ca3bfaa341dc0e1dda5bc2d90a7b074a6dc` |
| `ags200/deps/seer/readme.txt` | 15 | `a437271ac747c6c874fe5e213c440ad1087f641a` |

## Deduplication policy

1. Treat the Git blob SHA as the authoritative exact-content identity; do not infer equivalence from filenames or similar text.
2. Keep version-local vendor paths intact while build, packaging, provenance, and historical reconstruction consumers remain unaudited.
3. For human-facing documentation, link to one canonical Markdown copy instead of creating another copy for every AGS version.
4. Before removing any legacy `.txt` path, search and update all code, scripts, manifests, workflow files, and documentation references, then run the relevant build and repository gates.
5. Preserve source provenance and record every path-to-canonical mapping.

## Current Markdown canonical candidates

- `ags200/deps/jgmod/docs/effectx.md`
- `ags200/deps/jgmod/docs/jgm.md`
- `ags200/deps/jgmod/docs/jgmod.md`
- `ags200/deps/jgmod/docs/tips.md`
- `ags200/deps/jgmod/docs/unreal.md`
- `ags200/deps/jgmod/readme.md`
- `ags200/deps/libamp/readme.md`
- `ags200/deps/allegro/readme.md`
- `ags200/deps/seer/readme.md`
- `ags203/deps/all3927/readme.md`

These are copies of original source contents. The corresponding `.txt` files remain present pending consumer migration.
