# Reconstruction toolchain readiness

This manifest is the allow-list for automated source-candidate reconstruction.
A release label or a shared DJGPP reference archive is not proof of a matching
compiler/linker. Only rows marked `agent-ready` may enter the mutating
reconstruction workflow. Other versions remain in the mass decompilation and
evidence campaign until their exact toolchain and source inputs are verified.

## Agentic reconstruction gates

| version | binutils_variant | status | evidence |
|---|---|---|---|
| 2.05 | 2.8.1 | baseline-only | Existing strict donor baseline; no model candidate promotion |
| 2.06 | 2.8.1 | agent-ready | Existing engine-gate configuration and independently scheduled source-candidate loop |
| 2.07 | 2.7 | agent-ready | Existing engine-gate configuration and independently scheduled source-candidate loop |

## Scope rules

- PRE200 means AGS version directories with numeric suffix below 200.
- PRE250 means AGS version directories with numeric suffix from 200 through 249.
- All discovered PRE200 and PRE250 native inputs belong to the decompiler evidence campaign.
- Source reconstruction additionally requires a source tree, original COFF image,
  anchored symbol map, build files and an explicitly allow-listed toolchain.
- Missing source or unknown toolchain is a blocked state, not a skipped success.
- Adding a version to the agentic matrix requires measured toolchain evidence and
  an explicit review of its version-local dependencies.
