# Missing binary: AGS 2.06 base release

- **Inventory status:** missing / unresolved
- **Binary present:** no verified base-release executable
- **Decompilation status:** not run; no base-release binary input
- **Coverage status:** not covered; never count this slot as passed
- **Substitution policy:** do not substitute the 2.06 SR-1 executable or its bundled demo.

## Evidence

The measured release inventory records the 2.06 base release as unresolved. The recovered 2.06 SR-1 package contains build 2.06.054 and a separate `DEMO/ACWIN.EXE` identified as 2.06.053; the demo is not evidence that the base-release engine binary has been recovered. See [research/version_history.md](../../research/version_history.md), [research/version_inventory.md](../../research/version_inventory.md), and [research/missing5_manifest.md](../../research/missing5_manifest.md).

## Next acquisition and analysis work

Search independently attributable original 2.06 base packages and archived games. Preserve each candidate and its provenance separately; measure the embedded ACI build and SHA-256 rather than inferring the release from its filename.

When a candidate appears:
1. Preserve the unmodified archive and extracted executable with source URL, archive identifier, retrieval timestamp and SHA-256.
2. Measure the embedded AGS ACI version and compile timestamp.
3. Identify the actual executable format, machine architecture, bitness, packer and DOS/Win32 port independently.
4. Keep distinct DOS/DJGPP, Win32/PE and other port binaries as separate inputs.
5. Run the required format-appropriate Ghidra/Rizin/angr lane and preserve complete evidence.
6. Mark the slot recovered only after provenance and format validation; mark decompilation passed only after the applicable engine contracts pass.
