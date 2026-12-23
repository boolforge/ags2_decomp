# Native C++ decompilation engine assessment

## Decision

Do not claim that any current open-source native decompiler can recover the
original C++ source faithfully. Native decompilers generally emit C-like
pseudocode. Class recovery, RTTI, vtables and demangled names are valuable
evidence, but they do not reconstruct templates, original headers, overload
sets, STL abstractions or source-level class semantics reliably.

## Candidate: RetDec

RetDec is the strongest open-source *additional native analysis candidate*
for this corpus because its upstream project documents PE/COFF support,
32-bit x86, C output, C++ demangling, RTTI/vtable-based class-hierarchy
recovery and high-level type reconstruction:
https://github.com/avast/retdec

It is not a C++ source emitter. Its native output is C (plus a Python-like
representation), so it must be labelled as an independent C-oriented
decompiler and C++ metadata source, not a C++ decompiler. Upstream currently
describes the project as being in limited maintenance. The documented
installation footprint is approximately 5–6 GB.

## Pipeline admission gate

RetDec should be trialled as an optional, non-blocking engine only after:
1. Pinning a release/commit and verifying checksums and licence.
2. Running it against representative recovered AGS PE files and normalized
   COFF inputs, recording loader/architecture success separately.
3. Comparing function discovery, pseudocode yield, RTTI/vtable recovery,
   symbol demangling, elapsed time and peak memory against Ghidra.
4. Preserving output under a separate `retdec/` namespace with exact input
   SHA-256, tool fingerprint, argv, exit code, logs and per-function status.
5. Rejecting empty output as success and never using RetDec output as a
   correctness oracle or replacing Ghidra evidence.

Do not install its multi-gigabyte toolchain on every runner. Use a pinned,
content-addressed tool cache and a small representative benchmark first.

## Actual C++ reconstruction

For a useful C++ result, add a separate reconstruction layer that combines
demangled symbols, RTTI, vtables, class layouts, calling conventions,
constructor/destructor patterns, exception metadata, imports and cross-version
evidence. It should emit *hypothesis* headers/classes and function bodies with
confidence/provenance, then compile and test candidates. It must preserve the
C-like decompiler output alongside the C++ hypothesis.

Commercial products such as Hex-Rays/IDA or Binary Ninja may offer additional
C++-aware analysis, but licensing and headless automation must be verified
before they become CI dependencies.

## References

- RetDec upstream capabilities and maintenance status:
  https://github.com/avast/retdec
- Decompiler Explorer's list of independent engines (useful for candidate
  discovery, not an automation API):
  https://dogbolt.org/faq
