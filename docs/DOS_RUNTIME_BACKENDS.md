# DOS runtime backends for AGS2 validation

Status: research and experiment design; no alternate backend is claimed as passing.

## Executive decision

Do not replace DOSBox-Staging with an 8086-only NTVDM implementation for the AGS2 DJGPP 2.x gate. The existing `boolforge/rebrew-toolchains` repository already contains the lightweight runtime the user had in mind: `dos_base/` builds `davidly/ntvdm` and uses it for the old, genuinely 16-bit DOS compiler corpus. That is an excellent additional backend for those compiler tests, but it does not establish support for DJGPP v2.

DJGPP v2 is a 32-bit protected-mode toolchain. It requires a DOS environment plus DPMI services; its startup stub enters protected mode and the runtime uses DPMI for memory, descriptors, and real-mode DOS/BIOS services. An 8086 emulator cannot be assumed to provide the required 386 protected-mode CPU and DPMI host. Treating it as a drop-in replacement would produce a false green gate.

The most promising Linux-native experiment for the DJGPP lane is **DOSEMU2 with a known DOS kernel and an explicitly verified DPMI host**. Keep DOSBox-Staging as the reference until DOSEMU2 demonstrates reproducible parity. DOSBox-X is a useful independent compatibility lane. QEMU + FreeDOS is a heavier fallback/reference when a more explicit virtual-machine boundary is required.

## Existing repository asset: rebrew NTVDM

- Repository: https://github.com/boolforge/rebrew-toolchains
- Runtime design: `dos/README.md` and `dos_base/Dockerfile`
- Upstream runtime: https://github.com/davidly/ntvdm
- Your repository describes this as an 8086 + MS-DOS 3.30 emulator. The upstream NTVDM README instead describes its emulated API surface as MS-DOS 3.00. This version-label discrepancy should be resolved against the pinned source and its tests rather than copied into new documentation as fact.
- Upstream describes the implementation as an 8086 emulator with enough DOS API behavior for command-line and text-mode applications. It explicitly does not provide graphics, sound, or mouse support.
- The separate `dos_base/` deliberately omits Wine and DOSBox, making it a substantially leaner runtime for the 16-bit DOS compiler family.

Recommended use: run selected 16-bit compiler/assembler/interpreter corpus tests under this runtime as a separate validation lane. It must not be used to claim that AGS2's DJGPP v2 compiler or 32-bit protected-mode executables have been exercised.

## Why the existing DJGPP gate is different

The current `.github/workflows/engine-gate.yml` downloads checksum-pinned DJGPP 2.8.1 and DOSBox-Staging 0.83.1, builds the selected AGS version, and executes the matching sweep. The current 2.06 normalized instruction gate covers 299/299 engine functions with zero instruction-sequence mismatches. This is not strict byte identity: the measured strict relocation-applied function-byte result is 169/299 with patched Binutils 2.8.1 and 125/299 with Binutils 2.7.

DJGPP documentation distinguishes its DOS-facing interface from its 32-bit protected-mode execution model. DJGPP v2 uses DPMI; a DPMI host services protected-mode memory and descriptor operations and transitions to real-mode DOS/BIOS services. The host therefore needs to provide more than a lightweight 16-bit instruction interpreter.

Primary references:

- DJGPP FAQ, what DJGPP is and compatible environments: https://delorie.delorie.com/djgpp/v2faq/faq2.html
- DJGPP architecture and DPMI: https://www.delorie.com/djgpp/doc/eli-m17n99.html
- DJGPP FAQ on missing DPMI: https://www.gedasymbols.org/djgpp/v2faq/faq6_2.html
- Existing AGS2 build requirements: https://github.com/boolforge/ags2_decomp/blob/main/docs/BUILD.MD

## Candidate backend roles

| Backend | Appropriate role | Important boundary |
|---|---|---|
| DOSBox-Staging | Existing reference gate | Retain until another backend is proven; not the only future test lane. |
| DOSEMU2 + FreeDOS/fdpp + DPMI | First Linux-native DJGPP experiment | Must verify DPMI provider/version, protected-mode CPU semantics, DOS/BIOS transitions, filesystem and exit-code behavior. |
| DOSBox-X | Independent DOS/DPMI compatibility lane | Different emulator and configuration; compare reports rather than assuming equivalence. |
| `rebrew/dos-base` / davidly/ntvdm | Lightweight tests for 16-bit DOS compilers | 8086 target; upstream DOS API version label conflicts with the repo's 3.30 label; not a DJGPP v2 DPMI replacement. |
| QEMU + FreeDOS | Heavier fallback/reference | Full guest boot and image lifecycle add cost; useful when host-integrated DOS emulation is unavailable. |

DOSEMU2's configuration exposes DPMI memory sizing and DJGPP-specific compatibility behavior, including a NULL-dereference compatibility switch. That is a strong reason to test it, not evidence that the default configuration is already equivalent to the current gate.

- DOSEMU2 configuration reference: https://github.com/dosemu2/dosemu2/blob/devel/etc/dosemu.conf
- DJGPP compatibility FAQ: https://delorie.delorie.com/djgpp/v2faq/faq3_1.html
- DOSEMU2 describes itself as a Linux DOS emulator that can run DOS programs or boot DOS guests: https://dosemu2.github.io/dosemu2/

Wine and wibo are Windows compatibility runtimes, not general DOS/DPMI hosts. An NTVDM-like 16-bit DOS subsystem, a 16-bit Windows thunking layer, and a DPMI-capable DOS execution environment are different compatibility targets and must be kept separate in the matrix.

## Experimental harness: staged, fail-closed

### Stage A — Runtime capability probe

Before running the AGS build, each backend must emit a machine-readable capability record:

- CPU model and supported modes (8086/286/386+, real/protected mode).
- DOS kernel/version and command interpreter.
- DPMI presence, version, provider, and tested services.
- EMS/XMS availability and configured limits.
- DOS INT 21h and BIOS interrupt behavior required by the compiler and target.
- Filesystem semantics: 8.3 names, case folding, LFNs, path separators, timestamps, file locking, and mounted-directory behavior.
- Process launch, exit status, signal/interrupt handling, and child-process cleanup.
- Runtime/toolchain artifact SHA-256 fingerprints.

A backend that cannot report or satisfy a required capability is marked `unsupported` or `not_configured`, never silently passed.

### Stage B — Minimal DJGPP probe corpus

Compile and run small known programs with the exact pinned DJGPP 2.8.1 environment:

1. Startup stub and DPMI detection.
2. Protected-mode allocation, descriptor setup, and memory beyond conventional DOS memory.
3. DOS file open/read/write/close through the runtime's real-mode bridge.
4. Required INT 21h and BIOS calls.
5. Interrupt reflection, Ctrl-C/termination behavior, and clean exit.
6. Low-memory and allocation-failure behavior.
7. Path, 8.3, case, and mounted-host-filesystem behavior.

Store expected outputs, exit codes, and artifact hashes. Include deliberate missing-DPMI, unsupported-CPU, corrupt-toolchain, timeout, emulator-crash, and incomplete-output tests.

### Stage C — AGS build and instruction oracle

Only a backend that passes Stage B may run the real AGS build and sweep. Inputs must be identical and immutable across backends: source tree, DJGPP archives, compiler binary fingerprints, original COFF, anchored symbol map, scripts, and environment manifest.

The instruction oracle remains authoritative. Runtime startup success is not a reconstruction pass. The 2.06 gate remains 299/299 exact matches with zero mismatches. Other versions retain their own measured mismatch states; do not convert known mismatches into success by weakening the checker.

### Stage D — Differential and repeatability checks

- Run each candidate backend twice in clean independent workspaces.
- Compare toolchain fingerprints, object inventory, symbol coverage, instruction reports, exit codes, and artifact hashes.
- Record backend-specific differences explicitly; never normalize away mismatches without a reviewed technical explanation.
- Keep alternate backends non-blocking until parity, failure injection, and reproducibility have passed.
- Promote a backend only through a PR with evidence artifacts and the full independent security review.

## Immediate implementation sequence

1. Preserve the current DOSBox-Staging gate unchanged as the reference.
2. Add a separate experimental DOSEMU2 lane, initially running only the Stage A/B probes.
3. Add a separate NTVDM lane sourced from the existing `rebrew-toolchains/dos_base` build for selected 16-bit compiler tests; do not duplicate or fork its runtime implementation.
4. Compare DOSEMU2 and DOSBox-X against the same DJGPP probe corpus.
5. Only after repeatable capability and output parity, run selected AGS versions through the alternate backend.
6. Keep all experimental results visibly separate from the mandatory 2.06 exact-match baseline.

This design deliberately avoids the false choice between a monolithic DOSBox job and an 8086-only emulator. Use the smallest runtime that actually implements the execution contract under test.
