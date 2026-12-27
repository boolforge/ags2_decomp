<!-- migrated-json-sha256: d2a30d89e613a0b3797e0b8fb96a3887ef9717de0f049e0be98521652a321aaa -->
# manifest

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 14 |
| ./schema | integer | 1 |
| ./release_label | string | 2.06 base |
| ./version_family | string | 2.06 |
| ./subrelease | string | base |
| ./status | string | not-found-in-current-collection |
| ./confirmed_absent | boolean | false |
| ./expected_build_number | null |  |
| ./expected_platform_variants | string | unknown; do not infer from adjacent releases |
| ./evidence | array | 3 |
| ./evidence/0 | string | research/version_inventory.md §4 and §6 |
| ./evidence/1 | string | research/version_history.md |
| ./evidence/2 | string | research/missing_builds.md (historical hunt log) |
| ./search_note | string | The complete base package remains missing. A Win32 demo engine build 2.06.053 is recovered from the 2.06 SR-1 archive, while the available ags_206.zip contains SR-1 build 2.06.054. Neither is a substitute for the complete base package. |
| ./additional_search_coverage | array | 0 |
| ./surviving_documentation | array | 1 |
| ./surviving_documentation/0 | string | research/missing_versions/2.06/base/README.md |
| ./next_action | string | Acquire the exact 2.06 base distribution and independently verify package provenance; measure embedded ACI metadata for every executable. |
| ./substitution_policy | string | Do not substitute the 2.06.053 demo, the 2.06.054 SR-1 build, or any other build for the base package. |
