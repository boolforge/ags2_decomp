# Original binaries

The original corpus is immutable evidence. Release navigation is in [VERSIONS.md](VERSIONS.md); this page defines how to identify, preserve and trace original inputs.

## Canonical records

- [Measured build catalogue](research/build_numbers.md) — embedded build IDs, compile timestamps, sizes, SHA-256 and paths.
- [Provenance gaps](research/provenance_gaps.md) — unresolved archive/member verification.
- [Binary corpus report](reports/ags-binary-corpus.md) — repository inventory and structural checks.
- Each version's `agsNNN/orig/BUILD.md` and `recovery-provenance.md` — local build and acquisition evidence.

## Preservation rules

- Read the embedded `ACI version X.YY.ZZZ` marker where available; never infer identity from a filename or archive folder.
- Keep DOS DJP/LZO, raw executables, extracted COFF/PE and normalized analysis inputs as distinct artifacts with separate hashes and transformation records.
- DOS and Win32 ports are separate inputs even when their numeric build IDs match.
- A game-bundled executable is an authentic engine sample, not automatically a standalone release package.
- Identical bytes from different archives remain separate provenance aliases unless the evidence explicitly links them.

## Paths

| Artifact | Canonical location |
|---|---|
| Shipped executable | `agsNNN/orig/builds/<build-id>/<original-name>` |
| Distribution/source archive | `agsNNN/orig/archives/<build-id>/<archive-name>` |
| Extracted COFF/PE | `agsNNN/orig/builds/<build-id>/<extracted-name>` |
| Version COFF anchor | `agsNNN/orig/ac.coff` |
| Acquisition provenance | Adjacent `recovery-provenance.md` or version-local provenance record |

A recovered original is not a reconstruction match. Reconstruction acceptance is defined by [QUALITY.md](QUALITY.md).
