# Missing binary: AGS 2.13 base release

- **Inventory status:** missing / unresolved
- **Binary present:** no
- **Decompilation status:** not run; no binary input
- **Coverage status:** not covered; never count this slot as passed
- **Substitution policy:** do not substitute a neighboring release or a similarly named archive.

## Evidence

No binary found in the documented 811-item archive.org executable sweep; current inventory records this release as confirmed absent.

The current measured inventory is [research/version_inventory.md](../../research/version_inventory.md), section 6. See also [research/missing5_manifest.md](../../research/missing5_manifest.md) for historical acquisition attempts.

## Next acquisition and analysis work

Do not claim decompilation coverage. Reopen only if a new independent source appears; preserve search evidence and verify embedded version strings.

When a candidate appears:
1. Preserve the unmodified archive and extracted executable with source URL, archive identifier, retrieval timestamp and SHA-256.
2. Measure the embedded AGS ACI version and compile timestamp; do not infer the release from a folder name.
3. Identify the actual executable format, machine architecture, bitness, packer and DOS/Win32 port independently.
4. Keep every distinct DOS/DJGPP, Win32/PE or other port as a separate input; do not overwrite or collapse builds with different hashes.
5. Run the pinned Ghidra, Rizin and angr pipeline; preserve complete logs, function inventories, pseudocode, disassembly, relocations and errors.
6. Mark the slot recovered only after provenance and format validation. Mark decompilation passed only after all required engines pass their per-function output checks.
