# Reproducible 100.00% Strict Bit-Match Verification

This document specifies the exact toolchain, build flags, external-symbol provenance, and single-command clean-slate verification procedure used to reproduce **100.00% real, unmasked, relocation-applied strict function-byte equality** (zero masking, zero padding repair) across AGS 2.00–2.06.

## Verified Clean-Slate Results (`tools/verify_strict.py --require-100`)

Every row below is verified from a wiped staging directory (`work/repro-check/<version>/`), compiling all 10 engine `.cpp` translation units from scratch in headless DOSBox-X and sweeping with `tools/sweep.py` (`exit 0` iff strict relocation-applied exact equals 100.00% of engine functions with zero padding repair).

| Version | Original COFF | Engine Functions | Strict Unmasked Exact | Padding Repairs | Exact Externals (`confidence=1.0`) | Verified Commit |
|---|---:|---:|---:|---:|---:|---|
| `ags200` | `ags200/orig/ac.coff` | 315 | **315 / 315 (100.00%)** | 0 | 1,389 | `9cd55bf5` |
| `ags201` | `ags201/orig/ac.coff` | 316 | **316 / 316 (100.00%)** | 0 | 1,389 | `743e889c` |
| `ags202` | `ags202/orig/ac.coff` | 320 | **320 / 320 (100.00%)** | 0 | 1,389 | `23f8c50f` |
| `ags203` | `ags203/orig/ac.coff` | 323 | **323 / 323 (100.00%)** | 0 | 1,551 | `a88d28d5` |
| `ags204` | `ags204/orig/ac.coff` | 327 | **327 / 327 (100.00%)** | 0 | 1,558 | `65d9b2cd` |
| `ags205` | `ags205/orig/ac.coff` | 331 | **331 / 331 (100.00%)** | 0 | 1,558 | `444351a0` |
| `ags206` | `ags206/orig/ac.coff` | 303 | **303 / 303 (100.00%)** | 0 | 1,558 | `e836c449` |
| **Total (2.00–2.06)** | 7 releases | **2,235** | **2,235 / 2,235 (100.00%)** | **0** | 1,389–1,558 | `e836c449` |

## Exact Historical Toolchain

- **Target:** DJGPP 2.01 (i386 GO32 COFF), **GCC 2.8.1** (`gxx`), **GNU Binutils 2.8.1** (`as`/`ld`).
- **Compiler Flags (per engine `.cpp`):** `-g -O0 -c -I. -I../deps/allegro/include -I../deps/jgmod -I../deps/seer -I../deps/libamp -DSEER_NO_CPP` (invoked via `@FLAGS.RSP` inside DOSBox-X to stay within the 127-char DOS command-line limit).
- **Engine Translation Units (10 `.O` files):** `AC.O`, `ACDIALOG.O`, `ACLANG.O`, `ACSETUP.O`, `CDROM32.O`, `CLIB32.O`, `LZW.O`, `MOUSE32.O`, `ROUTEFND.O`, `SCRIPTRT.O`.
- **Proven 1999 Static Libraries (matched verbatim in `orig/ac.coff`):**
  - **DJGPP 2.01** `libc.a`, `libm.a`, `libgpp.a`, `libstdcx.a`, `libgcc.a`
  - **Allegro 3.1** (`-m486 -O3 -ffast-math -fomit-frame-pointer` + Binutils 2.8.1)
  - **SeeR 0.92a** (2.00–2.02, with Chris Jones RHIDE `-O0` `vcpudeco.c` `abort_executor`/`aborted_ip` patch) and **SeeR 0.94a/0.95a** (2.03–2.06, 12/17 members matched verbatim)
  - **JGMOD 0.95/0.96** (11/12 members matched verbatim)
  - **libamp** (`-O0` RHIDE build: `AUDIOALG.O` + `AUDIOLIB.O` matched verbatim)

## One-Command Clean-Slate Reproduction

```bash
# Reproduce and strictly verify any version from a clean slate (exits 0 iff 100.00% strict):
python3 tools/verify_strict.py --version ags200 --require-100
python3 tools/verify_strict.py --version ags201 --require-100
python3 tools/verify_strict.py --version ags202 --require-100
python3 tools/verify_strict.py --version ags203 --require-100
python3 tools/verify_strict.py --version ags204 --require-100
python3 tools/verify_strict.py --version ags205 --require-100
python3 tools/verify_strict.py --version ags206 --require-100
```

To regenerate `<version>/orig/externals_report.json` from the pinned DJGPP 2.01 + library archives:

```bash
python3 tools/match_archive_externals.py   --coff <version>/orig/ac.coff   --archive work/bnu281-root/djgpp/lib/libc.a   --archive work/bnu281-root/djgpp/lib/libm.a   --archive work/bnu281-root/djgpp/lib/libgpp.a   --archive work/bnu281-root/djgpp/lib/libstdcx.a   --archive work/bnu281-root/djgpp/lib/gcc-lib/djgpp/2.81/libgcc.a   --archive work/libs-cache/ags200-bnu281/liballeg.a   --archive work/libs-cache/ags200-bnu281/libjgmod.a   --archive work/libs-cache/ags200-bnu281/libseer.a   --archive work/libs-cache/ags200-bnu281/libamp.a   --obj-dir work/libs-cache/ags200-alleg31   --obj-dir work/libs-cache/ags200-alleg-bnu281   --obj-dir work/libs-cache/ags200-exact-probe   --obj-dir work/libs-cache/ags200-amp-O0   --obj-dir work/libs-cache/ags200-seer-O2   --out <version>/orig/externals_report.json
```

## Honest Scope Boundary (Engine Objects vs Whole Linked `AC.EXE`)

- **Engine object files (`10/10` `.O` TUs, `2,235/2,235` functions across 2.00–2.06):** **100.00% strict relocation-applied exact**, clean-slate reproducible, zero masking, zero padding repair.
- **Whole linked `AC.EXE` image identity:** still in progress — minor upstream library diffs remain in SeeR 0.92a vs 0.95a, JGMOD 0.95 vs 0.96 `MOD.O`, and Allegro 3.1 `flooder` (+20 B).
