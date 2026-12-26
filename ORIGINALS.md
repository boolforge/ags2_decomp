# Original engine corpus

Authentic executables and extracted COFF/PE inputs are immutable evidence. Every build and platform variant lives in its owning version directory at `agsNNN/orig/builds/<full-build-id>/`.

## Current catalogue

- Per-binary build number, compile stamp, release attribution, byte size and SHA-256: [measured build catalogue](research/build_numbers.md).
- Recovery archive/member/hash provenance: adjacent `recovery-provenance.md` records in build directories, or the version's documented provenance record.
- Deterministic Archive.org verification: [verifier](tools/verify_archive_provenance.py), driven by the fixed-schema source table in [provenance gaps](research/provenance_gaps.md) and [its workflow](.github/workflows/verify-archive-provenance.yml).
- Current provenance gaps: [research/provenance_gaps.md](research/provenance_gaps.md). The counts there are per-file and must be refreshed from the underlying evidence before reporting completion.
- Version-local original COFF anchors remain directly in `agsNNN/orig/`; shipped executable variants are in `agsNNN/orig/builds/`; original distribution/source archives are in `agsNNN/orig/archives/`.
- Complete repository inventory, including hashes and structural COFF checks: [reports/ags-binary-corpus.md](reports/ags-binary-corpus.md).

## Provenance rules

- The build ID is read from the binary's embedded `ACI version X.YY.ZZZ` marker where available, not inferred from a filename or archive folder.
- Record the exact source archive identity and SHA-256, member path, original executable SHA-256 and size.
- Keep DOS DJP/LZO payloads, raw game executables, extracted COFF and normalized analysis inputs as distinct files with distinct hashes and transformation records.
- A game-bundled PE is an authentic engine-bearing sample, not automatically a standalone engine distribution.
- Identical bytes from different games or archives remain separate provenance aliases unless the evidence model explicitly links them.

## Recovery state

The current measured recovery state is maintained in [research/provenance_gaps.md](research/provenance_gaps.md). Do not copy stale counts into this document; update the source report from verified archive-member and output hashes.

| State | Meaning | Counts as reconstruction? |
|---|---|---:|
| `original-located-and-hash-verified` | Authentic bytes and provenance verified | No |
| `candidate-recovered-pending-identification` | Preserved candidate; exact build not established | No |
| `analyzed-functions-extracted` | Static-analysis outputs exist for the input hash | No |
| `reconstructed-compiled-exact-bitmatch` | Rebuilt complete image is byte-identical to the original | Yes |

## Known gaps and caveats

- AGS 2.13 base and service releases remain not recovered in the documented archive sweeps; this is not proof of absence.
- The 2.14.118 sample is a 2.14 SR-4 candidate based on its compile date, not an embedded release label.
- DOS and Win32 variants of one numeric build are separate inputs and must never overwrite one another.
- Later versions remain donor/provenance material; they do not expand the active reconstruction target beyond pre-2.00 and 2.00–2.50.

## Directory contract

| Artifact | Path |
|---|---|
| Original shipped executable | `agsNNN/orig/builds/<build>/<original-name>` |
| Original source/distribution archive | `agsNNN/orig/archives/<build>/<archive-name>` |
| Extracted original COFF/PE | `agsNNN/orig/builds/<build>/<extracted-name>` |
| Provenance | `agsNNN/orig/builds/<build>/recovery-provenance.md` |
| Version's canonical engine COFF anchor | `agsNNN/orig/ac.coff` |

See [STRUCTURE.md](STRUCTURE.md) for the full evidence and reconstruction model.
