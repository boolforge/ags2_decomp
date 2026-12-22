# angr dependency compatibility

The multi-format decompiler matrix runs angr 9.2.147 in an isolated Python 3.12 environment.

angr 9.2.147 imports `ConstBitStream` from `bitstring`. Installing angr without constraining that transitive dependency can resolve to bitstring 5.x, which no longer provides the legacy import expected by this angr release.

The CI setup therefore installs `bitstring==4.2.3` before angr and runs an explicit import preflight:

- `import angr`
- `from bitstring import ConstBitStream`

The preflight is intentionally fail-closed and runs before any corpus analysis. It does not skip inputs, weaken decompiler checks, or treat an unavailable engine as success.
