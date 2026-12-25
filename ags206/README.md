# Adventure Game Studio 2.06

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
2.06.053 Win32 demo is tracked in the repository's recovered-build inventory; it
is not an original Windows image in this directory.

## Directory contents

- `orig/`: immutable reference COFF, symbol exports/resolution and external-symbol
  inventory. Do not edit the original binary to make a build pass.
- `src/`: version-specific reconstruction sources and headers.
- `deps/`: pinned/maintained dependency source trees used by the build.
- `Makefile`, `Makefile.dj`: build orchestration and the supported DOS/DJGPP path.
- `Makefile.vc`: experimental Win32 build recipe only. There is no matching
  original Win32 image or symbol map in `orig/`, so a Win32 binary comparison
  cannot be claimed for this directory.
- `parasite_manifest.json`: recorded parasite-function ranges; these are not
  counted as verified engine-source matches by themselves.
- `binary_matching.txt`: current authoritative summary of normalized and raw-byte
  DOS matching evidence.
- `binary_matching.2026-12-19.txt`: preserved historical report.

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

## Reconstruction and matching status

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

The raw-byte audit recorded in [`binary_matching.txt`](binary_matching.txt)
and Actions run `51648322449` identifies concrete blockers:

- **104/299 functions** have different padding encodings inside the extracted
  function spans. A recurring example is original `mov esi,esi` (`89 f6`)
  versus rebuilt `lea esi,[esi]` (`8d 36`). The normalized comparator strips
  these differences before its acceptance comparison.
- **2 functions** have different extracted code lengths:
  - `INIreaditem`: 1,141 original bytes vs 1,149 rebuilt bytes (+8).
  - `DisplayMessage`: 362 original bytes vs 366 rebuilt bytes (+4).
- **16 functions** still use fallback/inferred relocation-section classification
  instead of complete explicit symbol/section evidence:
  `vga256`, `wsetscreen`, `wcopyscreen`, `write_screen`,
  `prepare_text_script`, `post_script_cleanup`, `run_text_script`,
  `my_fade_out`, `my_fade_in`, `save_room_data_segment`,
  `process_event`, `run_event_block_inv`, `update_screen`,
  `fli_callback`, `play_flc_file`, and `main`.

**Exact function-byte matching is partial, not complete.** The latest 2026-12-25
strict run measured 118/299 exact functions (39.46%); see the dedicated result
below. Whole-executable bit identity is not demonstrated. The original COFF is
941,568 bytes; the earlier extracted aggregate comparison reported 100,860
original bytes vs 100,872 rebuilt bytes. Do not promote normalized 100% into
an exact-byte percentage.

### The 317 additional symbols — provenance audit

The 317 entries are **not 317 missing AGS engine functions**. The committed
external-symbol report was joined to the 317 target records by exact target
address. This produces the following evidence-backed provenance breakdown:

| Classification | Entries | Evidence |
|---|---:|---|
| DJGPP `libc.a` archive members | **299** | `externals_report.json`: candidate source names a concrete archive member; confidence 1.0; exact instruction evidence |
| Project `AC.O` candidate | **1** | Exact-address report match for `GameStruct` at 113356 |
| Unresolved type/data-like records | **17** | No matching external-report target; includes engine structure/type names and `CD_IOCTL` / `CD_DEVINFO` |

The 299 archive-member attributions span the pinned DJGPP runtime/library, including
startup, stdio, memory, conio, DPMI, filesystem, time, glob, fnmatch and qsort
members. They are **library provenance matches**, not missing AGS engine functions
and not proof that the final linked executable is byte-identical.

The remaining 17 entries are explicitly unresolved. Most names and ranges look
like structure/type metadata (for example `GameSetup`, `RoomStatus`,
`roomstruct`, `InterfaceElement`, `FullAnimation`, `MyTextBox`,
`PushButton`, `CD_IOCTL` and `CD_DEVINFO`), but they must be reconciled
against COFF symbol classes, debug/type records, data sections and relocation
references before being marked resolved.

Machine-readable evidence:
- [`research/ags206_uncompiled_symbol_audit.json`](../research/ags206_uncompiled_symbol_audit.json)
- [`ags206/orig/externals_report.json`](orig/externals_report.json)
- [`research/targets_gate_206.json`](../research/targets_gate_206.json)

**Current disposition: 300/317 have candidate provenance; 17/317 remain
unresolved.** This does not change the normalized instruction gate, exact-byte
blockers, or whole-image status.

### Evidence and provenance

- `work/quality/after_206.json` — detailed normalized per-function/per-instruction result.
- `research/targets_gate_206.json` — version-scoped gate and current uncompiled-symbol inventory.
- `binary_matching.txt` — raw-byte audit and exactness blockers.
- `orig/BUILD.md` — original binary identity and hash.

### Cross-version comparison with 2.05

A name-level comparison finds **258 common unique names** (258 of 259 unique
2.06 names). Three names occur multiple times in both exports and remain
ambiguous at occurrence level. Among the 255 one-to-one common names, 16 have
identical ranges and 239 have changed ranges; 81 names occur only in 2.05 and
one only in 2.06. This is a prioritization map, not proof of implementation
identity. See [the measured differential](../research/ags205_206_symbol_delta.md)
and [machine-readable crosswalk](../research/ags205_206_symbol_delta.json).

### Fresh strict bit-match result (2026-12-25)

**Build and normalized gate: passed. Strict bit-match: partial.**

The latest run [51719736343](https://github.com/boolforge/ags2_decomp/actions/runs/51719736343)
used the conservative section-offset interpolation resolver and completed
successfully. Its artifact is `ags-bitmatch-2.06-51719736343` (SHA-256
`a561b493b37aa6f3e2cf77b12da3e2b65db1194ab0899d15df6c835c4a19c39c`).

| Measure | Result |
|---|---:|
| Normalized function matching | 299/299 (100%) |
| Normalized instructions | 27,784/27,784 (100%) |
| Strict relocation-applied byte identity | **118/299 (39.46%)** |
| Exact after recognized padding canonicalization | 158/299 (52.84%) |
| Raw object bytes equal before relocations | 30/299 (10.03%) |
| Functions with padding differences | 104 |
| Functions where relocation-applied bytes differ | 141 |
| Functions with unresolved relocation notes | **112** |
| Unresolved relocation notes | **478** |
| Verified section-offset interpolations | **67 across 31 functions** |
| Function-length mismatches | 2 |

Compared with the first fresh strict run, exact functions increased from 111 to
118 (+7), padding-canonicalized exact functions from 148 to 158 (+10), and
unresolved relocation notes fell from 542 to 478 (-64). Each accepted
interpolation was checked against the original four-byte relocation field.

The two length mismatches remain `INIreaditem` (+8 bytes) and `DisplayMessage`
(+4 bytes). Padding canonicalization is not byte identity. Raw object-byte
equality is measured before relocations and is not final linked-image identity.

Remaining relocation buckets: `.data-0x1a7b8` (205 notes), `.text` (100),
`.data-0x13f8` (35), `_mousey` (20), `_mousex` (17), `_fonts` (13), and
`.data-0x2ff8` (9). The next task is to resolve remaining section-symbol
relocations without guessing or extrapolating.

The cache was cold: 328 lookups, 0 hits, 328 misses, 328 writes. The workflow's
`success` means the DOS build and normalized instruction gate passed; it does
**not** mean strict bit matching passed. The mismatch-only queue was built,
but local model setup and closed-loop candidate generation were skipped; no
source reconstruction patch was generated by this run.

Full measured summary:
[`research/bitmatch_206_20261225_summary.md`](../research/bitmatch_206_20261225_summary.md)
and [machine-readable JSON](../research/bitmatch_206_20261225_summary.json).

## Historical measurement

The 2026-12-19 report recorded 281/297 functions and 16 mismatches. It is kept
unchanged in `binary_matching.2026-12-19.txt` for auditability. Historical
reports are not current status.

## Reproduction and change policy

1. Preserve `orig/ac.coff` and verify its SHA-256 before every comparison.
2. Build from this version's `src/` and dependency tree using the pinned DOS toolchain.
3. Run the deterministic sweep and retain its JSON/TSV output.
4. Keep normalized instruction equivalence, exact function bytes, relocation
   completeness and whole-image equality as separate measurements.
5. Any source change must pass the same function/instruction gate before it is
   accepted as a reconstruction improvement.
6. Keep historical reports; supersede them with dated, hash-bound evidence.
7. Never promote a result from a different binary hash/build number into this
   version's evidence.
