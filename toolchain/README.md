# DJGPP 2.8.1 toolchain for the AGS 2.x build gate

The build gate compiles the reconstructed engine in headless DOSBox-Staging
0.83.1. The base toolchain archive is delivered as a GitHub release asset;
the workflow overlays checksum-pinned compiler packages before each build.

## Base release assets (tag `toolchain-djgpp281`)

| Asset | Bytes | SHA-256 |
|-------|-------|---------|
| `djgpp281-toolchain.tar.gz` | 14585475 | `3f4e3fca62fa8c1bbb76f6df475e0e44a0a67a7c67143ce410be8c5a8549edf5` |
| `dosbox-staging-0.83.1-linux-x86_64.tar.xz` | 29267356 | `3c7c925e28a5c88ae9f9f1a315ad07d91176b135fbe5f6f240eeee148ed176b0` |

The same base-asset hashes are in `toolchain/SHA256SUMS`.

## Compiler packages used by CI

The upstream AGS 2.x reconstruction instructions specify GCC 2.8.1,
G++ 2.8.1, libg++ 2.8.1.1 and Binutils 2.7. The standalone G++ packages,
previously reported unavailable, now download successfully from the historical
DJGPP mirror. Their hashes are pinned in
[`compiler-archives.lock`](compiler-archives.lock) and directly in
`.github/workflows/engine-gate.yml`.

| Package | Version | SHA-256 |
|---------|---------|---------|
| `gcc281b.zip` | GCC 2.8.1 | `5ce6411a83e6810fcfc84b9b98c28bd1d3875650a1bce66cff66224c9c00fb5d` |
| `gpp281b.zip` | G++ 2.8.1 | `9c739983afb6d014c1b39ec1c0b1273ceb18c65661fc6e9bf2322b45e3132b7f` |
| `lgp2811b.zip` | libg++ 2.8.1.1 | `22bd1b896722bdbac22b0bc93331ce4007654209d94f22747a031c5d818ea3d2` |

The engine gate now defaults to `compiler_variant=gcc-2.8.1-official`, which
overlays all three packages. The prior base image remains available as
`compiler_variant=current` for controlled comparison.

### What the compiler identity audit established

- The base archive's `gcc.exe`, `cc1.exe` and `cc1plus.exe` identify as
  GCC 2.8.1; the C++ frontend is **not** a GCC 2.7.2.1 binary.
- The base archive's `g++.exe` was a copy of `gxx.exe`, because the official
  `gpp281b.zip` package was thought to be unavailable.
- The official G++ package contains a distinct `g++.exe`. Its SHA-256 is
  `df18b8cfdd290451ce866e9b461113fb4648ddd3a3e2ff50ad01eaec5c93d790`;
  the copied base driver had SHA-256
  `aa8f165d510ee76cd00ee2a84841434577e9ba814d88755f421bf9fc98145242`.
- The compiler code binaries `gcc.exe`, `cc1.exe` and `cc1plus.exe` were
  byte-identical between the base image and the official 2.8.1 overlay. The
  driver difference is therefore a real, isolated toolchain distinction.

### Measured compiler comparison (AGS 2.05, Binutils 2.8.1 assembler)

| Compiler variant | Normalized instructions | Strict exact functions |
|------------------|------------------------|------------------------|
| Base `current` | 328/331 (99.09%) | **174/331 (52.57%)** |
| Official GCC/G++ 2.8.1 packages | 328/331 (99.09%) | **174/331 (52.57%)** |
| GCC/G++ 2.8.0 packages | 327/331 (98.79%) | 169/331 (51.06%) |

Run: [51825153738](https://github.com/boolforge/ags2_decomp/actions/runs/51825153738).
The official 2.8.1 package set and the base toolchain produced the **same exact
function set** (174 functions) and the same normalized instruction count in this
2.05 test. The distinct official `g++.exe` driver is therefore a provenance
correction, not a measured bit-match gain. GCC/G++ 2.8.0 was worse by five exact
functions. The corrected GCC/G++ 2.7.2.1 overlay was also measured in run
[51826663275](https://github.com/boolforge/ags2_decomp/actions/runs/51826663275):
it produced only 146/331 normalized function matches and 50/331 strict exact
functions, and its executable link failed because `libamp.a` was not on that
driver's library search path. This is decisively worse than 2.8.1 and is
removed from the recurring matrix. The archive hashes remain recorded for
provenance; 2.7.2.1 is not treated as the original AGS compiler.

## Binutils findings

The gate supports:
- `2.7`: pinned baseline.
- `2.8.1`: full assembler+linker overlay.
- `2.8.1-as`: only the 2.8.1 assembler.
- `2.8.1-ld`: only the 2.8.1 linker.

The isolated test on AGS 2.05 and 2.06 found that the assembler is responsible
for the strict-byte difference. Binutils 2.8.1 emits the original two-byte
alignment NOP `89 f6` (`mov esi,esi`), while Binutils 2.7 emits `8d 36`
(`lea esi,[esi]`). Replacing only the linker produced no measurable strict
bit-match gain. The 2.7 results become equal to 2.8.1 after diagnostic-only
padding canonicalization, so this is a byte-encoding improvement, not a
large increase in reconstructed function bodies.

## Other historical compiler candidates

CI has checksum-verified these packages from the same historical mirror:

| Package set | SHA-256 by archive |
|-------------|-------------------|
| GCC/G++ 2.7.2.1: `gcc2721b.zip`, `gpp2721b.zip`, `lgp271b.zip` | `ae2cd8bbfe5ef773aff7584f134d50590a901c51d3d64e262b8cc423b061d653`, `63353be098b1e03373ab0469928302e0d41cc4e6f497a8d794c69231c7310221`, `5eb320bcb0f9f7028baa24ce9ee44ff922e06482c0992f4fde407816a5818741` |
| GCC/G++ 2.8.0: `gcc280b.zip`, `gpp280b.zip`, `lgp280b.zip` | `9040cb5e918405ff8a0e787f0cc2736313342e26e9a4a7145a973e1085298da2`, `a39782cb9e4a0767950aee50af72459028c7efa3f313fc635db2fd807df8ee63`, `bb489d3a32fef7a113d2d2f01f20ceb1bb21ac5a6aa7aa92b6e4e7d74fb00aa6` |

These are controlled candidates, not assumed original versions. The official
DJGPP 2.01 guide identifies GCC/G++ 2.7.2.1 with Binutils 2.7; the AGS
reconstruction instructions instead specify GCC/G++ 2.8.1 and Binutils 2.7.
Both are being tested rather than treating either document as proof of the
compiler that produced every original executable.

## Runtime and DOSBox layout

- `djgpp281-toolchain.tar.gz` extracts to `djgpp/`. Pass its parent as
  `--toolchain` / `AGS_TOOLCHAIN`; the workflow extracts it to `/opt`.
- `dosbox-staging-0.83.1-linux-x86_64.tar.xz` extracts to
  `dosbox-staging-linux-x86_64-0.83.1-8888e/`. Use the bundled
  `dosbox` binary with `LD_LIBRARY_PATH` set to its `lib/` directory and
  dummy SDL video/audio drivers.
- The base image's DJGPP 2.01 runtime and headers still come from the SciTech
  installer. The `djdev201.zip` package is not currently used as a runtime
  overlay.
- `bnu281b.zip` is downloaded only for the controlled Binutils 2.8.1
  experiment; the official AGS reconstruction instructions specify Binutils
  2.7.
- `Makefile.dj`'s `make DJGPP_DIR=` path does not work with GCC 2.8.1
  because it contains six GCC 4.x-only flags. `tools/judge.py` invokes the
  generated `build.mk` directly inside DOSBox.
