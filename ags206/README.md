# Adventure Game Studio 2.06

[Project home](../README.md) · [Release table and sibling versions](../VERSIONS.md#releases-200-to-207)

## Release identity

- Published version line: **2.06**
- Exact DOS engine in this directory: **2.06.054 (2.06 SR-1)**
- Compile date embedded in the image: **9 March 2000, 13:34:37**
- Platform of this original: **DOS / DJGPP**
- Original image: [`orig/ac.coff`](orig/ac.coff)
- SHA-256: `dc3bfde4efcb05cae3c46e229037de306b21688e1276f1153a851cdac3e0bb07`
- Size: 941,568 bytes

The measured identity and provenance are recorded in [`orig/BUILD.md`](orig/BUILD.md).
This directory represents the recovered **2.06 SR-1 DOS build**, not an assertion
that every 2.06 release package or service release has been recovered. The separate
2.06.053 Win32 demo is stored at orig/builds/2.06.053/ACWIN.EXE; it is not the
2.06.054 DOS reference image.

## Literal source version strings

The reconstructed engine source currently defines the historical strings literally:

```c
#define AC_VERSION_TEXT "2.06 "
#define ACI_VERSION_TEXT "2.06.054"
```

The trailing space in `AC_VERSION_TEXT` is intentional. The complete ACI identifier is `2.06.054`; `2.06.05` is only a truncated prefix. Keep the release line (2.06), service-release label (2.06 SR-1), measured build/ACI identifier (2.06.054), and workspace name (`ags206`) distinct. The original-image build measurement is documented in [orig/BUILD.md](orig/BUILD.md), and the cross-version literal table is in [VERSIONS.md](../VERSIONS.md#literal-engine-version-identifiers-200207).

## Directory contents

- `orig/`: immutable reference COFF, symbol exports/resolution and external-symbol
  inventory. Do not edit the original binary to make a build pass.
- `src/`: version-specific reconstruction sources and headers.
- `deps/`: pinned/maintained dependency source trees used by the build.
- `Makefile`, `Makefile.dj`: build orchestration and the supported DOS/DJGPP path.
- `Makefile.vc`: experimental Win32 build recipe only. There is no matching
  original Win32 image or symbol map in `orig/`, so a Win32 binary comparison
  cannot be claimed for this directory.
- `parasite_manifest.md`: canonical ordered parasite-function ranges, read
  directly by the bulk drafter; these ranges are candidate targets, not verified
  engine-source matches by themselves.
- `binary_matching.md`: current authoritative summary of normalized and raw-byte
  DOS matching evidence.
- `binary_matching.2026-12-19.md`: preserved historical report.

## Build

The reproducible target for this directory is the DOS/DJGPP build:

```sh
make prepare
make DJGPP_DIR=/path/to/djgpp
```

The CI equivalent prepares the version tree with `tools/ci_tree.py`, builds
with the checksum-pinned DJGPP toolchain and runs `tools/sweep.py --version 2.06
--build`. Use the repository's CI workflow for the authoritative environment
and gate. A local build is not a match result until it is compared against the
original COFF with the same gate.

The MSVC recipe is retained as an experimental port/build path. It must not be
used to imply that this DOS-only reference has a corresponding original Win32
binary. In particular, `make diff TOOLCHAIN=msvc` is expected to stop with a
clear missing-reference error.

## Current measured result (2027-01-01)

- Strict relocation-applied function-byte equality: **263/303 (86.80%)**.
- Normalized instruction-sequence matches: **85/303**; normalized mismatches: **218/303**.
- Raw object-byte equality before relocations: **38/303**.
- The current catalogue has 303 engine functions; four were added after the historical 299-function snapshot: `lzwcompress`, `save_graphical_scripts`, `load_graphical_scripts` and `init_pathfinder`.
- Evidence: [Actions run 53118463301](https://github.com/boolforge/ags2_decomp/actions/runs/53118463301), artifact [ags-bitmatch-2.06](https://github.com/boolforge/ags2_decomp/actions/runs/53118463301/artifacts/18392633273).
- Symbols without a compiled-object counterpart: **317**.
- Exact complete-object and whole-executable identity: **not established**.
- Canonical cross-version measurement: [Binutils variant matrix](../research/binutils-variant-matrix-20261226.md).

The dated measurements below are historical diagnostics. Their 299-function denominator predates the four-symbol catalogue extension and must not be used as the current denominator.

## Historical reconstruction and matching notes

<aside>
**Status correction (2026-12-25): 100% normalized instruction matching is NOT 100% bit matching.**
</aside>

The prior deterministic report generated **2026-12-20 02:02:20** records:

| Measure | Result |
|---|---:|
| Engine functions in normalized comparison set | **299** |
| Functions accepted by normalized instruction comparison | **299 / 299 (100%)** |
| Instructions in normalized comparison | **27,784** |
| Instructions accepted by normalized comparison | **27,784 / 27,784 (100%)** |
| Additional symbols without a compiled object counterpart | **317** |

These figures describe the normalized instruction gate only. They do **not**
establish exact function-byte identity, relocation-complete identity, complete
source reconstruction, or whole-executable identity.

### Raw-byte audit (2026-12-24)

The raw-byte audit recorded in [`binary_matching.md`](binary_matching.md)
and Actions run `51648322449` identifies concrete blockers:

- **104/299 functions** have different padding encodings inside the extracted
  function spans. A recurring example is original `mov esi,esi` (`89 f6`)
  versus rebuilt `lea esi,[esi]` (`8d 36`). The normalized comparator strips
  these differences before its acceptance comparison.
- **2 functions** have different extracted code lengths:
  - `INIreaditem`: 1,141 original bytes vs 1,149 rebuilt bytes (+8).
  - `DisplayMessage`: 362 original bytes vs 366 rebuilt bytes (+4).
- The earlier coarse audit flagged **16 functions** for fallback/inferred
  relocation-section classification. The newer strict matcher measures a
  different, more detailed condition: **110/299 functions** still have
  unresolved relocation notes (451 notes total); see the fresh report below.
  The old 16-function list is historical and is not the current denominator.

**Exact function-byte matching is partial, not complete.** The previous 2026-12-25
strict run measured 119/299 exact functions (39.80%); it is superseded by the
2027-01-01 263/303 result at the top of this document. Whole-executable bit identity is not demonstrated. The original COFF is
941,568 bytes; the earlier extracted aggregate comparison reported 100,860
original bytes vs 100,872 rebuilt bytes. Do not promote normalized 100% into
an exact-byte percentage.

### The 317 additional symbols — provenance audit

The 317 entries are **not 317 missing AGS engine functions**. The committed
external-symbol report was joined to the 317 target records by exact target
address. This produces the following evidence-backed provenance breakdown:

| Classification | Entries | Evidence |
|---|---:|---|
| DJGPP `libc.a` archive members | **299** | `externals_report.json`: concrete archive-member candidate, confidence 1.0, exact instruction evidence; independently checked against the pinned archive |
| Project `AC.O` candidate | **1** | Exact-address report match for `GameStruct` at 113356 |
| Unresolved type/data-like records | **17** | No matching external-report target; includes engine structure/type names and `CD_IOCTL` / `CD_DEVINFO` |

The 299 archive-member attributions span the pinned DJGPP runtime/library, including
startup, stdio, memory, conio, DPMI, filesystem, time, glob, fnmatch and qsort
members. The independent archive audit found 665 members and 1,869 defined symbols
in the pinned archive (SHA-256 e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860);
all 348 external-report candidates matched a real archive member and symbol, and
299 also had exact instruction evidence. The audit found zero engine-export
collisions after preserving significant leading underscores and case. These are
**library provenance matches**, not missing AGS engine functions and not proof
that the final linked executable is byte-identical.

The remaining 17 entries are explicitly unresolved. Most names and ranges look
like structure/type metadata (for example `GameSetup`, `RoomStatus`,
`roomstruct`, `InterfaceElement`, `FullAnimation`, `MyTextBox`,
`PushButton`, `CD_IOCTL` and `CD_DEVINFO`), but they must be reconciled
against COFF symbol classes, debug/type records, data sections and relocation
references before being marked resolved.

Machine-readable evidence:
- [`research/ags206_uncompiled_symbol_audit.json`](../research/ags206_uncompiled_symbol_audit.json)
- [`ags206/orig/externals_report.json`](orig/externals_report.json)
- [`research/targets_gate_206.md`](../research/targets_gate_206.md) — historical 299-function normalized snapshot, superseded by the current measurements in [`binary_matching.md`](binary_matching.md).

**Current disposition: 300/317 have candidate provenance; 17/317 remain
unresolved.** This does not change the normalized instruction gate, exact-byte
blockers, or whole-image status.

### Evidence and provenance

- The historical style-only before/after JSON snapshots were removed with the scratch workbench. Current strict and normalized results are in this file and the hash-bound report referenced below.
- `research/targets_gate_206.md` — historical 299-function normalized snapshot and 317-entry no-object symbol inventory; it is not the current gate result.
- `binary_matching.md` — raw-byte audit and exactness blockers.
- `orig/BUILD.md` — original binary identity and hash.

### Cross-version comparison with 2.05

A name-level comparison finds **258 common unique names** (258 of 259 unique
2.06 names). Three names occur multiple times in both exports and remain
ambiguous at occurrence level. Among the 255 one-to-one common names, 16 have
identical ranges and 239 have changed ranges; 81 names occur only in 2.05 and
one only in 2.06. This is a prioritization map, not proof of implementation
identity. See [the measured differential](../research/ags205_206_symbol_delta.md)
and [machine-readable crosswalk](../research/ags205_206_symbol_delta.json).

### Previous detailed strict bit-match result (2026-12-25; Binutils 2.7)

**Build and normalized gate: passed. Strict bit-match: partial.**

The previous detailed run [51726092991](https://github.com/boolforge/ags2_decomp/actions/runs/51726092991)
completed successfully with COFF section-header values, one-based COFF section
indices and exact data-byte anchors. An instruction-start mapping experiment
was also measured but accepted zero additional mappings. Artifact
**ags-bitmatch-2.06-51726092991**, SHA-256
3397b644aca2ac9af95a31f10978610667a443ae57c7cd77dca5d79e9d5cd9f8.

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
| Exact section-base relocation applications | 6 |
| New exact data-offset map entries | 9 |
| Function-length mismatches | 2 |

Compared with the preceding 2.06 run (118/299 strict, 158/299 canonical,
478 unresolved notes), the new data-byte mapping pass and corrected section-symbol handling raised
strict exactness by one function and canonical exactness by two, applied
27 additional relocations, and removed 27 unresolved notes across two functions.
The newly exact function is sc_invscreen; processallevents also became exact
after recognized padding canonicalization. The raw-object equality count did
not change.

The data pass uses unique, byte-identical windows from the rebuilt object and
original executable, excluding windows that overlap object-section relocations.
It added nine new relocation-target offset entries across the object maps.
Every resulting relocation candidate is still accepted only when its final
four-byte field exactly matches the original executable. The 2.06 AC.O section
does not have one safe global .data base; the mapping remains piecewise and
evidence-driven.

The two length mismatches remain INIreaditem (+8 bytes) and DisplayMessage
(+4 bytes). Padding canonicalization is not byte identity. Raw object-byte
equality is measured before relocations and is not final linked-image identity.

Remaining relocation buckets: .data-0x1a7b8 (178 notes), .text (100),
.data-0x13f8 (35), _mousey (20), _mousex (17), _fonts (13), and
.data-0x2ff8 (9). The next task is the remaining .text and
.data-0x13f8 relocations, then the still-unmapped .data-0x1a7b8
offsets. No whole-executable identity is claimed.

### Previous controlled toolchain A/B (2026-12-25; superseded)

The latest reproducible A/B comparison built the same 2.06 source tree twice,
changing only DJGPP Binutils from 2.7 to 2.8.1. Both runs retained 299/299
normalized function matches and 27,784/27,784 normalized instruction matches.

| Measure | Binutils 2.7 | Binutils 2.8.1 |
|---|---:|---:|
| Strict relocation-applied exact functions | 124/299 (41.47%) | **167/299 (55.85%)** |
| Exact after recognized padding canonicalization | 167/299 | 167/299 |
| Strict exact gain | — | **+43 functions / +14.38 percentage points** |

This is a strict byte-match increase; it does not count padding repair or
instruction normalization. The 317 symbols without compiled object
counterparts remain outside the 299-function denominator. No whole-executable
identity is claimed.

The same Binutils 2.8.1 improvement reproduced across original builds 2.00
through 2.05, adding 43–51 strict exact functions per version. The six
historical versions also passed a mandatory strict `vga256` positive control
under both toolchain variants. See the [complete seven-version A/B report](../research/bitmatch_toolchain_ab_20261225.md) and
[GitHub Actions evidence](https://github.com/boolforge/ags2_decomp/actions/runs/51820306102).
The 2.06 Binutils 2.8.1 artifact is
[available here](https://github.com/boolforge/ags2_decomp/actions/runs/51820306102/artifacts/17860884793).

Binutils 2.8.1 is currently the best measured code-generation match, but
the A/B result alone does not establish historical toolchain provenance.
Keep the 2.7 baseline available until the original assembler/linker version
is established independently.

## Historical measurement

The 2026-12-19 report recorded 281/297 functions and 16 mismatches. It is kept
unchanged in `binary_matching.2026-12-19.md` for auditability. Historical
reports are not current status.

## Reproduction and change policy

1. Preserve `orig/ac.coff` and verify its SHA-256 before every comparison.
2. Build from this version's `src/` and dependency tree using the pinned DOS toolchain.
3. Run the deterministic sweep and retain its JSON/TSV output.
4. Keep normalized instruction equivalence, exact function bytes, relocation
   completeness and whole-image equality as separate measurements.
5. Any source change must pass the same function/instruction gate before it is
   accepted as a reconstruction improvement.
6. Keep only the current measured report and a concise historical baseline where it explains a regression; do not retain scratch JSON snapshots.
7. Never promote a result from a different binary hash/build number into this
   version's evidence.

