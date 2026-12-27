<!-- migrated-json-sha256: bcd320d79d78195a6f25f9acfa8e705edc43bbbff4a02127e3baccb993429c7d -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./schema | integer | 1 |
| ./release_label | string | 2.5a |
| ./version_family | string | 2.5a |
| ./subrelease | string | release |
| ./status | string | not-found-in-current-collection |
| ./confirmed_absent | boolean | false |
| ./expected_build_number | null |  |
| ./expected_platform_variants | string | unknown; do not infer from adjacent releases |
| ./evidence | array | 2 |
| ./evidence/0 | string | research/version_inventory.md §4 and §6 |
| ./evidence/1 | string | research/missing_builds.md (historical hunt log) |
| ./search_note | string | The current version inventory lists 2.5a as missing. Adjacent held releases are not substitutes. |
| ./additional_search_coverage | array | 0 |
| ./surviving_documentation | array | 0 |
| ./next_action | string | Acquire the exact release binary from the original collection or an independently verifiable archive. |
| ./substitution_policy | string | Never substitute another service release, source tree, or binary with a different build number. |
