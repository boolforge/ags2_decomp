# Pre-2.50 decompiler coverage contract

## Scope

This lane targets the AGS 2.00–2.50 engine/game executable line, not just the small set of versions with reconstructable source trees. It stages every repository-tracked executable in:

- `recovered/<measured-build>/**/*.exe`, when the build directory identifies an AGS 2.x build no later than 2.50;
- `agsNNN/orig/*.exe`, for NNN in 200..250;
- `agsNNN/orig/ac.coff`, for NNN in 200..250.

It deliberately excludes AGS 2.51+ and AGS 3.x from this pre-2.50 campaign. Their files remain in the repository and may be analyzed in a separate campaign.

## Port and format policy

DOS/DJGPP executables and Win32/PE executables are first-class inputs. The workflow must not filter to DOS-only inputs or collapse distinct port binaries merely because their release label matches. Each input is preserved byte-for-byte, hashed, and associated with its original repository path. The normalizer produces validated i386 COFF analysis images where possible. If a valid executable is not a COFF-bearing DJP/PE image, it is retained as a native input instead of being quarantined. The format detector distinguishes PE, NE, LE, LX, plain MZ, ELF, Mach-O and COFF. This matters for early Windows ACWIN binaries such as the 2.06.053 NE executable: lack of an embedded COFF object is not a reason to discard a valid NE binary.

## Required analysis evidence

Every unique validated COFF input enters a separate matrix job and must produce:

- Ghidra: function inventory, non-empty pseudocode for every discovered function, instruction listing and cross-references;
- Rizin: parsed binary metadata, sections, symbols, strings, relocations, function inventory and non-empty JSON disassembly for every discovered function;
- angr: loader/architecture, CFG edges, function inventory and non-empty pseudocode for every discovered function when the format is supported.
- Legacy NE/LE/LX/plain-MZ inputs use the Ghidra lane as the required analyzer; Rizin and angr are explicitly marked not applicable rather than silently skipped. PE/COFF/ELF/Mach-O inputs require all three engines.

Each engine result is tied to the input SHA-256. A successful process exit without complete parseable evidence is a failure. A timeout, unsupported format, quarantined executable, empty matrix, duplicate key, missing source record, or hash mismatch must fail the required decompiler gate.

## Game archive corpus

The shared public Drive folder contains 3,867 unique game archive/installer candidates (57,590,157,399 declared bytes, approximately 57.59 GB) in addition to the engine archive subtree. The new `.github/workflows/game-archive-inventory.yml` and `tools/game_archive_inventory.py` catalog archive IDs, paths, formats and crawl errors without downloading the large payloads. The catalog excludes the already inventoried `engines/` subtree and preserves duplicate Drive IDs as aliases. The committed TSV contains each archive path, declared byte size, Drive file ID and format.

A daily batch worker is also being added: it processes up to 50 archives per run (78 non-overlapping batches for the current snapshot), extracts executable/object members safely, detects embedded AGS 2.00–2.50 build strings, normalizes DJP/COFF where possible, and retains PE/NE/ELF/Mach-O inputs natively when normalization is not applicable. Each recovered binary is then sent through the format-appropriate Ghidra/Rizin/angr lane.

This is a pipeline implementation, not proof that all 3,867 archives have already been downloaded, extracted or decompiled. The batch workflow must complete its runs and publish per-batch evidence before corpus coverage can be claimed. A partial crawl or failed folder is not a complete catalog.

## Missing release slots

The `missing/` tree has one directory per currently documented missing pre-2.50 release slot. These are explicit unresolved records, not fake binary placeholders. No decompilation is claimed until an actual binary is acquired and validated. In particular, 2.13 base and SR-1..SR-3 are officially documented releases but remain unrecovered by the existing archive sweep.

## Source and execution

- Measured binary identity: [build_numbers.md](./build_numbers.md) and [build_numbers.json](./build_numbers.json).
- Release and acquisition history: [version_inventory.md](./version_inventory.md) and [missing_builds.md](./missing_builds.md).
- Current source/COFF/symbol exact-match gate eligibility: [version_coverage.md](./version_coverage.md). This is a separate, narrower metric and must not be confused with executable decompiler coverage.
- Workflow: `.github/workflows/agentic-decompiler.yml`.
- Input preparation and fail-closed inventory audit: `tools/prepare_decompiler_inputs.py`.
- Deterministic matrix selection: `tools/decompiler_matrix.py`.

The workflow currently publishes per-input artifacts with 30-day retention. That is evidence retention, not durable archival storage. Do not describe the analysis as permanently stored until a content-addressed persistent evidence store is implemented.
