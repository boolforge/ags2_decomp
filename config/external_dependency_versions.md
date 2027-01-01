# External dependency version and provenance manifest

**Schema:** `ags-external-dependency-versions/v1`

This is the canonical, editable source-marker and reference-provenance record
for the AGS 2.00–2.07 version-local third-party dependencies and DJGPP system
library reference. The manifest is fingerprinted by
`tools/match_archive_externals.py`; it is not evidence that every release
used the same runtime archive.

## Lossless typed record

The table uses JSON-Pointer paths. Container rows preserve object/array
boundaries; array indices preserve order. Empty containers are explicit.
String values are exact text; booleans, integers and nulls retain their types.

| Path | Type | Value |
|---|---|---|
| `/` | object | - |
| `/schema_version` | integer | 1 |
| `/scope` | string | `Version-local AGS 2.00-2.07 third-party source markers and DJGPP system-library reference provenance` |
| `/common_dependencies` | object | - |
| `/common_dependencies/allegro` | object | - |
| `/common_dependencies/allegro/declared_version` | string | `3.1` |
| `/common_dependencies/allegro/evidence` | array | - |
| `/common_dependencies/allegro/evidence/0` | string | `deps/allegro/allegro.h: ALLEGRO_VERSION=3, ALLEGRO_SUB_VERSION=1, ALLEGRO_DATE=19990103` |
| `/common_dependencies/allegro/evidence/1` | string | `deps/allegro/readme.txt: Version 3.1` |
| `/common_dependencies/allegro/status` | string | `version-marker-confirmed` |
| `/common_dependencies/libamp` | object | - |
| `/common_dependencies/libamp/declared_version` | string | `0.2` |
| `/common_dependencies/libamp/evidence` | array | - |
| `/common_dependencies/libamp/evidence/0` | string | `deps/libamp/readme.txt: LibAmp 0.2` |
| `/common_dependencies/libamp/status` | string | `version-marker-confirmed` |
| `/common_dependencies/jgmod` | object | - |
| `/common_dependencies/jgmod/declared_version` | string | `0.99` |
| `/common_dependencies/jgmod/evidence` | array | - |
| `/common_dependencies/jgmod/evidence/0` | string | `deps/jgmod/src/jgmod.h: JGMOD_VERSION=0, JGMOD_SUB_VERSION=99, JGMOD_VERSION_STR=0.99` |
| `/common_dependencies/jgmod/status` | string | `version-marker-confirmed` |
| `/seer` | object | - |
| `/seer/ags200-ags202` | object | - |
| `/seer/ags200-ags202/header_version` | string | `0.92a` |
| `/seer/ags200-ags202/readme_version` | string | `0.94a` |
| `/seer/ags200-ags202/makefile_version` | string | `0.95a` |
| `/seer/ags200-ags202/evidence` | array | - |
| `/seer/ags200-ags202/evidence/0` | string | `deps/seer/seer.h: SeeR_VERSION_STR=0.92a` |
| `/seer/ags200-ags202/evidence/1` | string | `deps/seer/seer.h: explicit patch note says modified for 0.92 script compatibility and not a full behaviour recreation` |
| `/seer/ags200-ags202/evidence/2` | string | `deps/seer/readme.txt: 0.94a` |
| `/seer/ags200-ags202/evidence/3` | string | `deps/seer/Makefile.all: SeeR library v0.95a` |
| `/seer/ags200-ags202/status` | string | `conflicting-version-markers; identify by exact source-tree fingerprint, not release label` |
| `/seer/ags203-ags207` | object | - |
| `/seer/ags203-ags207/header_version` | string | `0.94a` |
| `/seer/ags203-ags207/readme_version` | string | `0.94a` |
| `/seer/ags203-ags207/makefile_wrapper_comment` | string | `0.95a` |
| `/seer/ags203-ags207/evidence` | array | - |
| `/seer/ags203-ags207/evidence/0` | string | `deps/seer/seer.h: SeeR_VERSION_STR=0.94a and date 1999-09-23` |
| `/seer/ags203-ags207/evidence/1` | string | `deps/seer/readme.txt: 0.94a` |
| `/seer/ags203-ags207/evidence/2` | string | `deps/seer/Makefile: wrapper comment says original SeeR 0.95a makefile` |
| `/seer/ags203-ags207/status` | string | `conflicting-build-metadata; identify by exact source-tree fingerprint, not release label` |
| `/djgpp_system_libraries` | object | - |
| `/djgpp_system_libraries/reference_libc_sha256` | string | `e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860` |
| `/djgpp_system_libraries/status` | string | `shared-reference-only` |
| `/djgpp_system_libraries/note` | string | `The all-version audit compares every AGS tree against this same reference libc.a. It does not establish that each original release used this exact archive.` |

## Interpretation

Version-marker conflicts are deliberate evidence, not data-cleaning errors.
Do not collapse SeeR header, README and Makefile claims into one inferred
release label. Use exact source-tree fingerprints and preserve the
source-version scope when resolving dependency provenance.
