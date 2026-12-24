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
- `binary_matching.txt`: current authoritative summary of the measured DOS
  instruction gate.
- `binary_matching.2026-12-19.txt`: preserved historical report, superseded by
  the later gate below.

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

## Verified reconstruction status

<badge></badge>

The later deterministic report, generated **2026-12-20 02:02:20**, records:

| Measure | Result |
|---|---:|
| Engine functions in the comparison set | **299** |
| Engine functions instruction-matched | **299 / 299 (100%)** |
| Engine functions mismatched | **0** |
| Instructions in the compared engine functions | **27,784** |
| Instructions matched | **27,784 / 27,784 (100%)** |
| Additional symbols without a compiled object counterpart | **317** |

Evidence:
- `work/quality/after_206.json` — detailed per-function/per-instruction result.
- `research/targets_gate_206.json` — version-scoped gate evidence.
- `orig/BUILD.md` — original binary identity and hash.

The 317 `not_in_objects` entries are not 317 failed engine functions. They are
symbols without a compiled object counterpart (including type/data symbols and
statically linked runtime/library symbols); they are outside the 299-function
engine comparison denominator. They remain inventory/reconstruction scope and
must not be silently relabelled as matched.

**Scope of the claim:** this is 100% instruction matching for the 299 measured
engine functions under the repository's deterministic gate. It is **not** proof
of whole-file byte identity, complete recovery of every data structure/global,
all runtime/library code, or every 2.06 release variant. Do not describe 2.06 as
whole-executable bit-identical until a separate full-image comparison proves it.

## Historical measurement

The 2026-12-19 report recorded 281/297 functions and 16 mismatches. It is kept
unchanged in `binary_matching.2026-12-19.txt` for auditability. It was superseded
by the later 2026-12-20 report; it is not the current status.

## Reproduction and change policy

1. Preserve `orig/ac.coff` and verify its SHA-256 before every comparison.
2. Build from this version's `src/` and dependency tree using the pinned DOS toolchain.
3. Run the deterministic sweep and retain its JSON/TSV output.
4. Any source change must pass the same function/instruction gate before it is
   accepted as a reconstruction improvement.
5. Keep historical reports; supersede them with dated, hash-bound evidence rather
   than rewriting the past.
6. Never promote a result from a different binary hash/build number into this
   version's evidence.
