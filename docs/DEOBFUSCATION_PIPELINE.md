# AGS binary recovery, deobfuscation, and C reconstruction pipeline

## Objective

Recover reproducible, version-specific C/C++ source from historical AGS DOS
executables without confusing unpacking, symbol recovery, deobfuscation, and
decompilation. Preserve original evidence and make every transformation
reversible. An LLM proposal is never ground truth.

## Pipeline

1. **Acquire and inventory**
   - Crawl the upstream release tree.
   - Record release folder, source URL, original filename, byte count, and SHA-256.
   - Preserve the downloaded executable unchanged.
   - Bound downloads and retry transient network failures.

2. **Detect and unpack executable containers**
   - Detect MZ executables.
   - Recognize UPX and DJP/LZO only from binary evidence.
   - Decompress into a separate output; never overwrite the original.
   - Quarantine unknown, malformed, or unsupported formats with an explicit
     reason rather than guessing a packer.

3. **Normalize and validate COFF**
   - Locate a structurally plausible i386 COFF image.
   - Normalize the header and prune invalid sections.
   - Validate machine type, section-table bounds, raw section bounds, and a
     non-empty .text section.
   - Record original and normalized hashes plus packer and section metadata.

4. **Map releases to repository versions**
   - Resolve the upstream release label to an exact AGS version only when the
     folder metadata and binary evidence agree.
   - Preserve the repository layout (agsNNN/orig, agsNNN/src, version
     dependencies) once the mapping is proven.
   - Never silently overwrite existing original evidence.

5. **Recover symbols and cross-version identity**
   - Start from the closest verified symbol baseline.
   - Use symtransfer.py, resolve_externals.py, and the existing extended
     transfer experiments to propose address/name correspondences.
   - Validate symbol identity against disassembly, section membership,
     function boundaries, and neighboring references.
   - Keep confidence, provenance, and unresolved/ambiguous symbols explicit.
   - Do not promote transferred symbols into an anchored table without
     independent validation.

6. **Analyze and deobfuscate**
   - Build per-version disassembly, relocation, string, symbol, call-graph, and
     control-flow evidence.
   - Detect likely jump tables, indirect branches/calls, dispatcher loops,
     opaque predicates, dead blocks, and flattened control flow.
   - Treat each proposed simplification as a reversible transformation with
     before/after hashes and an explanation tied to instruction addresses.
   - Do not treat packer removal as semantic deobfuscation. The current harvest
     lane handles UPX and DJP/LZO container unpacking; general control-flow
     deobfuscation is not yet implemented.

7. **Reconstruct C/C++ with constrained agents**
   - Give each task the exact version, original COFF, anchored symbols,
     referenced COFF symbols, existing source signature, and target
     disassembly.
   - Never reuse AGS 2.06 global addresses or structure offsets in another
     release.
   - Use bounded free/keyed model providers; after rejection, feed concrete
     compiler and first-difference evidence to the next provider.
   - Models have no shell, git, secret, or source-write access.

8. **Prove and promote**
   - Stage one function in a disposable version tree.
   - Compile with the pinned historical toolchain and DOSBox.
   - Require exact target instruction matching in two independent clean runs.
   - Run a full-tree sweep: previously matching functions must remain stable,
     the symbol inventory and anchored ranges must not change, and no other
     mismatch may regress.
   - Bind acceptance to source, candidate, COFF, symbol, compiler, DOSBox,
     oracle, and parent-commit hashes.
   - Only then create a PR. The normal CI matrix and exact-head auto-merge
     workflow remain the final promotion authority.

## Current implementation versus remaining work

Implemented in CI:
- Scheduled upstream release inventory and bounded executable download, with a 90-minute harvest ceiling.
- Agentic reconstruction dispatch across 15 eligible versions with three concurrent version workers.
- Separate UPX/DJP-LZO extraction and structural i386 COFF validation.
- Version-isolated agent prompts, source-signature and referenced-symbol
  retrieval, multi-provider verifier feedback, two-run target validation,
  full-tree non-regression, and content-addressed acceptance records.
- Fifteen currently eligible version gates and exact-head autonomous PR merge.

Not yet implemented end-to-end:
- Automatic mapping of every harvested release to agsNNN source trees.
- Automated chained symbol transfer and immutable per-version baselines for
  newly recovered releases.
- General CFG/call-graph deobfuscation and reversible semantic transformations.
- Regression minimization integrated into the live agent feedback loop.
- A persistent retry/idempotency ledger and autonomous runner recovery.

A release is not considered recovered merely because its executable was
downloaded or its COFF header parsed. Each stage must publish its own evidence
and status.
