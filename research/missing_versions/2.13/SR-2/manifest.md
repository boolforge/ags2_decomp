<!-- migrated-json-sha256: 6c405daa920165631ddebfdd9fc1b8dbcbfa7c4979466f3cdf9123af24554532 -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./schema | integer | 1 |
| ./release_label | string | 2.13 SR-2 |
| ./version_family | string | 2.13 |
| ./subrelease | string | SR-2 |
| ./status | string | not-found-in-current-collection |
| ./confirmed_absent | boolean | false |
| ./expected_build_number | null |  |
| ./expected_platform_variants | string | unknown; do not infer from adjacent releases |
| ./evidence | array | 2 |
| ./evidence/0 | string | research/version_inventory.md §4 and §6 |
| ./evidence/1 | string | research/missing_builds.md (historical hunt log) |
| ./search_note | string | No 2.13.x executable was recovered in the documented 811-item archive.org sweep. Official release history confirms the 2.13 release family existed; non-recovery is not proof of non-existence. |
| ./additional_search_coverage | array | 1 |
| ./additional_search_coverage/0 | string | 811 archive.org items examined: 340 from 2000-2003 and 471 from 2004-2006; no 2.13.x executable found. |
| ./surviving_documentation | array | 1 |
| ./surviving_documentation/0 | string | ags214/DOCS/CHANGES.TXT |
| ./next_action | string | Continue searching independent collections and game archives not covered by the documented sweep. Never infer absence from the current collection. |
| ./substitution_policy | string | Never substitute another service release, source tree, or binary with a different build number. |
