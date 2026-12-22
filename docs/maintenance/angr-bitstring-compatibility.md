# angr dependency compatibility

The multi-format decompiler matrix runs angr 9.2.147 in an isolated Python 3.12 environment.

angr 9.2.147 imports `ConstBitStream` from `bitstring`. Installing angr without constraining that transitive dependency can resolve to bitstring 5.x, which no longer provides the legacy import expected by this angr release.

The CI setup installs a resolver-constrained set in one pip transaction: `angr==9.2.147`, `bitstring==4.2.3`, and `pycparser==2.22`. The second pin is required because the current pycparser 3.x API makes angr 9.2.147 fail while setting `CLexer.filename`. It then runs an explicit import preflight:

- `import angr`
- `from bitstring import ConstBitStream`

The preflight is intentionally fail-closed and runs before any corpus analysis. It does not skip inputs, weaken decompiler checks, or treat an unavailable engine as success.
