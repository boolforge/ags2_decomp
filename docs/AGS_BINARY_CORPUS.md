# AGS binary corpus inventory

> Automatically generated from the repository. This inventory does not assert that checked-in files are historical originals.

- Version directories inspected: **30**.
- ac.coff files present: **21/30**.
- Structurally valid i386 COFF headers and section bounds: **3**.
- Checked-in libc.a archive copies found inside AGS version trees: **0**; distinct SHA-256 values: **0**.
- Historical source, release provenance and whether a file was generated are **unverified** unless independently documented.
- Missing files are not synthesized. Reconstructed outputs must be stored separately and labelled as reconstructed.

| AGS | ac.coff status | Bytes | SHA-256 prefix | libc.a copies | Provenance |
|---:|---|---:|---|---:|---|
| 200 | present; format validation failed | 860672 | dee02ef12a7e0ad9 | 0 | unverified_repository_artifact |
| 201 | present; format validation failed | 862208 | c2cd7e7060b514bf | 0 | unverified_repository_artifact |
| 202 | present; format validation failed | 868352 | 728d440248a7202e | 0 | unverified_repository_artifact |
| 203 | present; format validation failed | 929792 | 75c4c7a4f15721d6 | 0 | unverified_repository_artifact |
| 204 | present; format validation failed | 933376 | 01c5844c03386c33 | 0 | unverified_repository_artifact |
| 205 | present; format validation failed | 935424 | 16739f9191757a3c | 0 | unverified_repository_artifact |
| 206 | present; format validation failed | 941568 | dc3bfde4efcb05ca | 0 | unverified_repository_artifact |
| 207 | present; format validation failed | 972288 | 166e84ed5307bac6 | 0 | unverified_repository_artifact |
| 210 | present; format validation failed | 1001472 | 6a51a8a245db8226 | 0 | unverified_repository_artifact |
| 211 | present; format validation failed | 1001472 | 33da0b6847b6699c | 0 | unverified_repository_artifact |
| 212 | present; format validation failed | 1004032 | 256d024fd0f6f876 | 0 | unverified_repository_artifact |
| 214 | present; format validation failed | 1139200 | dd25981109f92c11 | 0 | unverified_repository_artifact |
| 215 | missing | — | — | 0 | not_present_in_repository |
| 220 | present; format validation failed | 1099264 | 665138c294352b1a | 0 | unverified_repository_artifact |
| 221 | present; format validation failed | 1112064 | 9ad905b77bf13f9a | 0 | unverified_repository_artifact |
| 222 | present; format validation failed | 1158144 | 652a1ffc9b8d11c2 | 0 | unverified_repository_artifact |
| 230 | present; format validation failed | 1533952 | c00edef5e387db45 | 0 | unverified_repository_artifact |
| 231 | missing | — | — | 0 | not_present_in_repository |
| 240 | missing | — | — | 0 | not_present_in_repository |
| 250 | valid i386 COFF | 2044928 | 2c75c099b86eae4d | 0 | unverified_repository_artifact |
| 251 | present; format validation failed | 2058240 | ba35668dba05a628 | 0 | unverified_repository_artifact |
| 252 | missing | — | — | 0 | not_present_in_repository |
| 254 | present; format validation failed | 2179584 | 8763df6d135edfcd | 0 | unverified_repository_artifact |
| 255 | missing | — | — | 0 | not_present_in_repository |
| 256 | valid i386 COFF | 1732608 | 5b579e4e480bbe9b | 0 | unverified_repository_artifact |
| 261 | missing | — | — | 0 | not_present_in_repository |
| 262 | valid i386 COFF | 1715200 | e9a323099cd6190f | 0 | unverified_repository_artifact |
| 270 | missing | — | — | 0 | not_present_in_repository |
| 271 | missing | — | — | 0 | not_present_in_repository |
| 272 | missing | — | — | 0 | not_present_in_repository |

## Provenance rules

1. valid_i386_coff means only that the COFF header and section bounds pass structural checks.
2. A SHA-256 hash identifies the checked-in bytes; it does not identify their source.
3. A file is not called original until a release archive, upstream source, trusted historical copy, or reproducible independent evidence establishes its origin.
4. Generated/reconstructed binaries must never overwrite files in orig/.
