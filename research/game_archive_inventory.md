# AGS game archive corpus inventory (Drive snapshot)

Source: the committed full public Drive listing in [drive_inventory_full.txt](./drive_inventory_full.txt). This snapshot is deterministic and can be consumed without a live Google Drive crawl.

- Drive files outside the engine subtree: 3884
- Unique archive / installer candidates: **3867**
- Aggregate declared size: **57.59 GB** (57,590,157,399 bytes)
- Duplicate Drive IDs collapsed while retaining aliases: 0
- Manifest: [game_archive_inventory.tsv](./game_archive_inventory.tsv)

| Top-level corpus | Candidate files |
|---|---:|
| games | 1370 |
| bicycle | 1255 |
| arj0n | 733 |
| mags | 427 |
| orow | 82 |

These are archive/installers to inspect, not confirmed AGS engine binaries. Their contents have not yet all been extracted. Each executable must be identified by its embedded AGS build/format, not inferred from the game title or archive filename. DOS/DJGPP and Win32/PE payloads must remain separate evidence inputs.
