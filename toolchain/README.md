# Pinned toolchain inputs

This directory contains immutable toolchain assets, checksums and package locks used by CI. It is not a second toolchain guide.

- Historical provenance, Binutils variants, A/B measurements and candidate policy: [`AGS_TOOLCHAIN.md`](../AGS_TOOLCHAIN.md).
- COFF/BFD relocation semantics: [`COFF_RELOCATION_MODEL.md`](../COFF_RELOCATION_MODEL.md).
- Base archive hashes: [`SHA256SUMS`](SHA256SUMS).
- Compiler package hashes: [`compiler-archives.lock`](compiler-archives.lock).

## CI inputs

| Input | Purpose |
|---|---|
| `djgpp281-toolchain.tar.gz` | Base DJGPP runtime/toolchain image |
| `dosbox-staging-0.83.1-linux-x86_64.tar.xz` | Pinned headless DOS execution environment |
| `gcc281b.zip`, `gpp281b.zip`, `lgp2811b.zip` | Official GCC/G++ 2.8.1 and libg++ 2.8.1.1 overlays |

The engine gate selects Binutils independently from compiler packages. The documented historical reference is Binutils 2.7; patched Binutils 2.8.1 and the no-`USE_ALIGN_PTWO` build are experimental controls, not interchangeable defaults.

Do not duplicate measured match counts here. Update the canonical toolchain document and execution plan from completed workflow artifacts.
