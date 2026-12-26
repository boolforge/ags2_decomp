# Archive recovery provenance

> Lossless Markdown serialization. `Path` uses JSON-Pointer escaping; `Type` preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 6 |
| ./schema | integer | 1 |
| ./build_directory | string | 2.02.035 |
| ./filename | string | ac.exe |
| ./source | object | 6 |
| ./source/provider | string | Google Drive public folder shared by user |
| ./source/folder | string | AGS Archives / engines |
| ./source/archive | string | ags_202.zip |
| ./source/drive_file_id | string | 1kqTbi-gtsCQnGA4xqpLPJQ8i-7FmN5r- |
| ./source/archive_sha256 | string | 5163ca0316f91e2fff49b81a92bb153d24df0e888d456e64beeb7b6e0648a936 |
| ./source/archive_bytes | integer | 1366544 |
| ./extraction | object | 3 |
| ./extraction/member | string | ac.exe |
| ./extraction/bytes | integer | 362512 |
| ./extraction/sha256 | string | 8147c8a6d9136416710a771adc3429b913fb03efc99da6e35780a6e09774cd19 |
| ./verification | string | exact SHA-256 match against research/build_numbers.json; original bytes, not reconstructed |
