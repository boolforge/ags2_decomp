# AGS 2.06 strict bit-match measurement — 2026-12-25

The latest verified measurement includes COFF section-header parsing, corrected
COFF section indices, conservative consensus-base resolution, exact section-data
byte-window anchors, and the pinned DJGPP libc audit.

## Latest run

- Actions run: [51726092991](https://github.com/boolforge/ags2_decomp/actions/runs/51726092991)
- Commit tested: 1518fc83288aaecd84cf1dff9e3646992f100ae5
- Artifact: ags-bitmatch-2.06-51726092991
- Artifact SHA-256: 3397b644aca2ac9af95a31f10978610667a443ae57c7cd77dca5d79e9d5cd9f8
- Original build: AGS 2.06.054 SR-1 DOS/DJGPP, SHA-256
  dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07

## Latest measured results

| Measure | Result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **119/299 (39.80%)** |
| Exact after recognized padding canonicalization | 160/299 (53.51%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 139 |
| Functions with unresolved relocation notes | **110** |
| Unresolved relocation notes | **451** |
| Verified section-offset interpolations | **82 across 33 functions** |
| Exact consensus section-base applications | 6 |
| New exact data-offset map entries | 9 |
| Relocations applied | 2,928 |
| Section-offset mappings | 363 |

The two function-length mismatches remain:
- INIreaditem: 1,141 original vs 1,149 object bytes (+8).
- DisplayMessage: 362 original vs 366 object bytes (+4).

## Measurable improvement

Compared with the preceding strict run [51719736343](https://github.com/boolforge/ags2_decomp/actions/runs/51719736343):

- Strict exact functions: **118 → 119** (+1).
- Padding-canonicalized exact functions: **158 → 160** (+2).
- Relocations applied: **2,901 → 2,928** (+27).
- Functions with unresolved relocation notes: **112 → 110** (-2).
- Unresolved relocation notes: **478 → 451** (-27).

The newly strict-exact function is sc_invscreen. processallevents also became
exact after recognized padding canonicalization. Raw-object equality remained
30/299. The new data maps removed 27 unresolved notes, all from the
.data-0x1a7b8 bucket.

## COFF section and data alignment

The resolver now reads synthesized COFF section-symbol values from the actual
section headers rather than relying on ordinary storage-class-3 symbol rows.
It also converts objdump's zero-based section rows to COFF's one-based section
numbers. An independently inferred object-local section base is used only when
the resulting four-byte relocation field exactly reproduces the original.

For .data, the sweep builds unique exact-byte windows from the rebuilt object
and original executable, excluding windows that overlap object-section
relocations. The 2.06 pass found 65 unique windows across the relevant objects,
covering 620 byte offsets and contributing nine new relocation-target offset
entries. Thirty-six .data relocation target offsets had exact mapping evidence.
The AC.O .data section remains piecewise; no unsupported global base is assumed.

An attempted instruction-start mapping examined 144 .text relocation targets
but accepted zero instruction-start maps. The .text bucket therefore remains
100 unresolved notes and needs a better mapping for interior code labels or
non-instruction-start targets.

The exact-field check remains mandatory for every mapped relocation. A data
window or instruction correspondence is an address candidate, not an
automatic bit-match acceptance.

## Remaining relocation bottlenecks

| Relocation target / section evidence | Remaining notes |
|---|---:|
| .data-0x1a7b8 | 178 |
| .text | 100 |
| .data-0x13f8 | 35 |
| _mousey | 20 |
| _mousex | 17 |
| _fonts | 13 |
| .data-0x2ff8 | 9 |

The next priority is to resolve .text interior-label references and the
remaining .data-0x13f8 offsets, then continue piecewise mapping of
.data-0x1a7b8. INIreaditem and DisplayMessage remain length mismatches.

## Pinned DJGPP libc.a audit

- Archive: /opt/djgpp/lib/libc.a
- SHA-256: e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860
- Archive members: 665
- Defined symbols: 1,869
- External-report candidates: 348
- Candidate member/symbol pairs verified: 348
- Candidates with exact instruction evidence: 299
- Exact instruction candidates also verified in the archive: 299
- Engine export names checked: 265
- Engine-export collisions after exact symbol normalization: 0

The audit removes only one leading i386 COFF decoration underscore and
preserves case and additional underscores. This avoids conflating symbols such
as _main and ___main. Archive attribution is provenance evidence, not proof
that the final linked executable is byte-identical.

## Cache and agent execution

The measured strict run was cold: 328 lookups, 0 hits, 328 misses, 328 writes.
A repeated 2.06 build in run [51727037411](https://github.com/boolforge/ags2_decomp/actions/runs/51727037411)
then produced 111 hits, 217 misses and 217 writes (33.84% hit rate). AC.O and
ACDIALOG.O raw file hashes changed, but their section-header, symbol-table,
relocation-table and .data byte dumps were identical. This showed that hashing
the raw COFF file, even with its timestamp normalized, still included unused
metadata.

The cache fingerprint has therefore been upgraded to hash objdump's semantic
views of file format, section headers, symbols, relocations and all section
bytes, with timestamp-normalized raw hashing only as a fallback. The new
semantic cache namespace still needs a repeated-build validation.

The standalone ags-gate workflow did not run candidate generation or commit a
source patch. Its success certifies the build and measured gate only.

## Interpretation

The normalized instruction gate remains 299/299, but strict bit matching is
partial at 119/299. Padding canonicalization is diagnostic only; raw object
equality is measured before relocations. No whole-executable identity is
established.

Machine-readable metrics and full evidence: bitmatch_206_20261225_summary.json.
