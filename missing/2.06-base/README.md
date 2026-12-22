# Missing archive: AGS 2.06 base release package

- **Base package status:** missing / unresolved
- **Binary status:** partial; the Win32 demo executable `DEMO/ACWIN.EXE`, build 2.06.053, is recovered from the 2.06 SR-1 archive.
- **Decompilation status:** 2.06.053 is a valid executable input and is catalogued separately; it does not establish recovery of the complete base package.
- **Substitution policy:** do not treat the SR-1 engine build 2.06.054 or the bundled demo 2.06.053 as the complete original base-release package.

## Evidence

The measured binary inventory records `recovered/2.06.053/ACWIN.EXE` as a Win32 demo engine shipped inside the 2.06 base package, while the archive currently available as `ags_206.zip` contains SR-1 build 2.06.054. The full base package itself has not been recovered. See [research/version_history.md](../../research/version_history.md), [research/version_inventory.md](../../research/version_inventory.md), and [research/build_numbers.md](../../research/build_numbers.md).

## Next acquisition and analysis work

Search independently attributable original 2.06 base packages and archived games. Preserve each candidate and its provenance separately; measure the embedded ACI build and SHA-256 rather than inferring the release from its filename.

When a candidate appears:
1. Preserve the unmodified archive and extracted executable with source URL, archive identifier, retrieval timestamp and SHA-256.
2. Measure the embedded AGS ACI version and compile timestamp.
3. Identify the actual executable format, machine architecture, bitness, packer and DOS/Win32 port independently.
4. Keep distinct DOS/DJGPP, Win32/PE and other port binaries as separate inputs.
5. Run the required format-appropriate Ghidra/Rizin/angr lane and preserve complete evidence.
6. Mark the base package recovered only after package provenance is verified; keep the already recovered 2.06.053 demo binary as a distinct measured build.
