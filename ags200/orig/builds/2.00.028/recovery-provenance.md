# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.00.028 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_200x.zip |
| ./source/drive_file_id | string | 1RRUaguafNKaqq96ZMlDWNraKrOsJHnON |
| ./source/archive_sha256 | string | 7a1e3030ed05df4d0dce2dc6362441e288bc0503a7731db008c4ce8c215fe063 |
| ./source/archive_bytes | integer | 1337705 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 359508 |
| ./extraction/sha256 | string | 7349e4b0855fbbbe18789c6ef2df605369e77aae575b6d4965735a51dc58acbf |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
