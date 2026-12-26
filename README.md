# AGS engine reconstruction

Reconstruct historical Adventure Game Studio engines and ports, then reproduce their original build artifacts. The target is whole-object and whole-image identity: code, data, symbols, relocations, section layout, alignment, padding and linker output all matter.

## Work from here

- **Resume work:** [EXECUTION_PLAN.md](EXECUTION_PLAN.md). It is the single task queue and checkpoint; take the first open item and update it only with verified results.
- **Acceptance rules:** [QUALITY.md](QUALITY.md). Exact-byte results are separate from normalized instructions and padding-tolerant comparisons.
- **Toolchain evidence:** [AGS_TOOLCHAIN.md](AGS_TOOLCHAIN.md). Historical provenance and controlled compiler/assembler/linker comparisons.
- **COFF rules:** [COFF_RELOCATION_MODEL.md](COFF_RELOCATION_MODEL.md). GO32 COFF, BFD symbols, relocations and alignment.
- **Originals:** [ORIGINALS.md](ORIGINALS.md) and [docs/ORIGINAL_COFF_CORPUS.md](docs/ORIGINAL_COFF_CORPUS.md). Original bytes and their provenance; a missing item is not replaced with a reconstruction.
- **Decompilation evidence:** [DECOMPILATIONS.md](DECOMPILATIONS.md). Hash-bound analysis runs; decompiler output is evidence, not source authority.
- **Measured state:** [STATUS_MEASURED.md](STATUS_MEASURED.md), [research/build_numbers.md](research/build_numbers.md), and [research/build_evidence.md](research/build_evidence.md).
- **Binary inventory:** [reports/ags-binary-corpus.md](reports/ags-binary-corpus.md). Complete file/hash inventory with lossless typed Markdown metadata.

## Repository map

| Path | Role | Rule |
|---|---|---|
| agsNNN/ | Version-owned source, originals, builds and analysis | Keep each release/port distinct |
| agsNNN/orig/ | Original binaries and provenance | Immutable; never overwrite with reconstructed output |
| agsNNN/src/ | Candidate reconstructed source | Accept only through measured gates |
| agsNNN/decomp/ | Ghidra, Rizin, angr, Zword and other outputs | Bind every run to input hashes |
| agsNNN/match/ | Object, data, relocation, layout and image comparisons | Report exact and normalized results separately |
| tools/, tests/ | Shared pipeline code and regression contracts | Every format migration updates all readers/writers |
| .github/workflows/ | CI and bounded recovery/build jobs | A pending or stale run is not a pass |

## Run the checks

```sh
python3 -m pip install 'markdown-it-py>=4,<5'
python3 -m unittest discover -s tests -v
python3 tools/render_build_numbers.py --check
python3 tools/render_decompilation_index.py --check
python3 tools/status_report.py --check
```

Run a version's exact build/match gate through its documented workflow; do not infer a bit-match improvement from a unit test or a report-rendering check.

## Evidence terminology

- **Exact:** every compared byte matches under the stated input set and comparator.
- **Normalized:** a documented transformation was applied; never call this exact.
- **Padding-tolerant:** padding differences were ignored; report separately.
- **Unresolved:** missing inputs, ambiguous relocations or incomplete coverage remain visible.
- **Provenance verified:** independently tied to an authentic release/source. A valid COFF header or repository hash alone is insufficient.

Every result must identify the original/input hash, version/build, toolchain and flags, object set, comparator, denominator and unresolved exclusions. Never fabricate missing originals, toolchain facts or successful CI results.

## Durable data format

Persistent non-code records are being migrated to editable Markdown, not Markdown wrappers around embedded JSON. Structured tables use the fixed schema Path | Type | Value. Paths use JSON-Pointer escaping (~0 for ~, ~1 for /); explicit type tags preserve strings, integers, numbers, booleans, nulls, arrays and objects, including empty containers. Readers and writers must round-trip data and reject malformed paths, duplicate nodes and inconsistent child counts. Human-readable summaries may accompany the canonical table, but must not become a second source of truth.

Raw binaries remain binary evidence. Source code, workflow definitions and executable configuration remain code; this Markdown rule applies to durable data, manifests, inventories, provenance, measurements, indexes and reports.

## Scope

Primary targets are pre-2.00 releases/ports and AGS 2.00–2.50, including distinct service releases and platform variants. Later releases may be donors, but are not silently promoted to completed targets. Keep authentic originals, reconstructed artifacts and analytical derivatives explicitly distinct.
