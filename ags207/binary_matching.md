# AGS 2.07 — measured strict bit-match baseline

Original input: `ags207/orig/ac.coff`, SHA-256
`166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66`.
Build identity: 2.07.073 SR-4.

Toolchain: checksum-pinned DJGPP Binutils 2.7 and official GCC/G++ 2.8.1.
Evidence: [Actions run 51895347647](https://github.com/boolforge/ags2_decomp/actions/runs/51895347647), job 160446128986; artifact `ags-bitmatch-2.07-51895347647`.

| Measure | Result |
|---|---:|
| Engine functions | 332 |
| Functions with matching normalized instruction streams | 313/332 |
| Instruction mismatches | 19 |
| Instructions matched | 18,234/24,462 (74.54%) |
| Strict relocation-applied byte identity | **127/332 (38.25%)** |
| Identity after recognized padding canonicalization | 164/332 (49.40%) |
| Raw object-byte identity before relocations | 28/332 (8.43%) |
| Symbols without compiled-object counterpart | 328 |
| Functions with unresolved relocation notes | 149 |
| Unresolved relocation notes | 309 |
| Padding-only functions in deterministic queue | 37 |

This is a measured function-level baseline, not whole-executable identity. Padding-canonicalized matches are diagnostic and are not counted as strict matches. The original executable hash remained unchanged.

## 2.07 reconstruction-agent result — no accepted source patch

The same run completed its bounded eight-task source loop, but promoted **zero** source changes:

- 8 source-backed instruction tasks; 4 candidate outputs; 0 repeatable exact matches accepted by the compiler/binary oracle.
- 149 deterministic relocation-only tasks and 37 padding-only tasks are not LLM source-reconstruction tasks.
- CPU-only Ollama Qwen 2.5 Coder 1.5B drafts were rejected by the isolated-function contract or strict instruction oracle. Qwen 3B fallback attempts timed out at 300 seconds per attempt.
- The run recorded 7 provider errors. `openai_preflight.json` states `OPENAI_API_KEY` was absent. No source patch was promoted.

Workflow success means the measurement/build and artifact steps passed; it does not mean the agent reconstructed any function. Repeated CPU-only model attempts are now disabled by default: a hosted provider must be configured, or repository variable `AGS_ENABLE_LOCAL_AGENT=true` must explicitly opt in.

## DJGPP library fingerprint

The pinned `libc.a` hash used for this run has SHA-256
`e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860`,
665 archive members and 1,869 defined symbols. No external symbol report
was present for 2.07, so no archive-member/symbol pairs were independently
verified. The audit reports 189 engine export names also present in the
library; these require ownership/collision resolution and must not be
automatically attributed to libc.

## Controlled Binutils 2.8.1 result — retry passed

The initial artifact from [run 51898726595](https://github.com/boolforge/ags2_decomp/actions/runs/51898726595) measured 165/332 strict exact but was marked failed by the erroneous version-blind `vga256` gate. After removing that unrelated requirement, read-only retry [run 51899807142](https://github.com/boolforge/ags2_decomp/actions/runs/51899807142), job 160460399822, completed successfully with the same result:

| Measure | Binutils 2.7 | Binutils 2.8.1 |
|---|---:|---:|
| Strict relocation-applied exact | 127/332 (38.25%) | **165/332 (49.70%)** |
| Padding-canonicalized exact | 164/332 (49.40%) | 165/332 (49.70%) |
| Raw object-byte exact | 28/332 (8.43%) | 33/332 (9.94%) |
| Normalized instruction streams | 313/332; 18,234/24,462 (74.54%) | 313/332; 18,234/24,462 (74.54%) |

Gain: **38 strict exact functions (+11.45 pp)**. Original input SHA-256 is unchanged: `166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66`. The retry proves the earlier red status was solely the gate-policy bug. No source patch or original binary bytes changed. The 2.07 assembler-only and linker-only component controls subsequently passed in run 51900146644; see the component-isolation section below.

## 2.07 assembler/linker component isolation — passed

Read-only component matrix [51900146644](https://github.com/boolforge/ags2_decomp/actions/runs/51900146644) completed both jobs successfully:

| Variant | Strict relocation-applied exact |
|---|---:|
| Full Binutils 2.7 | 127/332 |
| Full Binutils 2.8.1 | 165/332 |
| `as` 2.8.1 with `ld` 2.7 | **165/332** |
| `ld` 2.8.1 with `as` 2.7 | 127/332 |

Assembler-only exactly reproduces the full 2.8.1 result; linker-only exactly reproduces the 2.7 baseline. This independently confirms on 2.07 that the gain comes from the assembler, not the linker. Jobs: assembler-only 160461465374; linker-only 160461465093.


## Cross-version exact-body recovery candidates (2027-01-01)

Actions run [53119983274](https://github.com/boolforge/ags2_decomp/actions/runs/53119983274)
computed a byte-exact cross-version fingerprint before the later dependency
archive step failed. The original 2.07 image hash was
`166e84ed5307bac63430cfe8b8f806cd39825c9e75ccffe8f9b50eecf76e6d66`.
The analysis covered 625 unique target function bodies and found **20**
whose complete extracted bytes are identical to at least one historical
version. This is a source-recovery candidate set, not a 2.07 rebuild match
and not evidence that the current 2.07 source compiles to those bytes.

| Historical version | Shared names | Exact byte-identical bodies |
|---|---:|---:|
| 2.00 | 259 | 19 |
| 2.01 | 259 | 19 |
| 2.02 | 266 | 19 |
| 2.03 | 267 | 20 |
| 2.04 | 274 | 20 |
| 2.05 | 277 | 20 |

The 20 candidate names are `AnimationStruct`, `CD_DEVINFO`, `CD_IOCTL`,
`FadeOut`, `FullAnimation`, `GameSetup`, `MouseCursor`, `PolyPoints`,
`RoomStatus`, `add_to_eventblock`, `cd_getstatus`, `cd_ioctlinput`,
`cd_ioctloutput`, `checkpassword`, `isposinbox`, `readheader`,
`sprstruc`, `wcolrotate`, `wsetrgb` and `wtimer`. Each candidate is
identified by complete body length and SHA-256 in the CI artifact; source
transfer must still be verified against the exact target function range and
then rebuilt with the 2.07 toolchain oracle.

The same run did **not** produce a fresh 2.07 engine build/bit-match result.
The later step `Build version-exact dependency archives and resolve 2.07
externals` failed in `tools/build_external_archives.py` because DOSBox did
not create the `jdone.txt` completion marker. Preserve this as a separate
build-orchestration failure; do not treat the cross-version fingerprint as a
replacement for the missing build measurement.


### Earliest exact historical body for each candidate

The table deduplicates the CI cross-version results by target function name
and retains the earliest historical version with an exact body match. Byte
lengths and SHA-256 values are copied from the run artifact. These are source
recovery candidates, not verified 2.07 rebuild matches. Before transplanting
source, verify the target's complete address range, calling convention,
surrounding dependencies and exact 2.07 rebuild result.

| Function | Earliest exact version | Body bytes | Body SHA-256 |
|---|---:|---:|---|
| `AnimationStruct` | 2.00 | 34 | `6bd10c515c496d9dbbdfd46be362daccbbc5251519a2afefc3b261ddcbbd7a5c` |
| `CD_DEVINFO` | 2.00 | 22 | `5678304f8716cde113b801bf850b49fa26a048422e740c0caab68bc3a3c1cd58` |
| `CD_IOCTL` | 2.00 | 34 | `11057599bc0bbb082fde05046ef84434f9b510ce385d41b0ff46fe026dd26149` |
| `FadeOut` | 2.00 | 24 | `f6443dcffdadeb7a6acf9014f962ad8bde122107129b6e9b512ba0793687d8ae` |
| `FullAnimation` | 2.00 | 80 | `e3e033749dd2ac6bd5a53747e239a791d9709821b1234e51266e7e910caea24e` |
| `GameSetup` | 2.00 | 46 | `d74ea6f91b8f130f0ccb795d0318b4a8c7e4a0bae329af1aea046f104bd8461d` |
| `MouseCursor` | 2.00 | 46 | `74f20fd860c76949ce1fbf70661078f629204570b4c494726631ce58af6ea7f1` |
| `PolyPoints` | 2.00 | 22 | `24bc8aabb973f1fcef82c4f92570d4b1570c0628123deb534b0e1fb158dea26c` |
| `RoomStatus` | 2.03 | 46 | `533859a8aa7fc50a50322868bce89c5a483945817364b8cdcf8cde5ca436fce8` |
| `add_to_eventblock` | 2.00 | 168 | `e9c0f12a4615d2a15e26a7823ea794bd88bba40ea40001d704ee96e25b73449c` |
| `cd_getstatus` | 2.00 | 65 | `cacdb24e9382b0a0311aaf60839212d600661fb4bf8401bfa784e4b5d2d523df` |
| `cd_ioctlinput` | 2.00 | 23 | `4fd140316a5d224a39ed04fd5ab70a8410dfb5701cd5143ab18bc57dac4380e0` |
| `cd_ioctloutput` | 2.00 | 23 | `da32c85fa408f2412ea4181fe322fe4480ff72241e7d19f7a2acae79c5e0857f` |
| `checkpassword` | 2.00 | 10 | `458b539d1b6e460dcfb86bcfdcfd6d1af9f30b4736c9f61c167d4f3ee60d61a8` |
| `isposinbox` | 2.00 | 78 | `95e3ca0aa661f9e0758c465723d412f9b265a154ad5bf95b6826150c0bf64bcf` |
| `readheader` | 2.00 | 5 | `fd85c551de187d35a65ba4342fb000661f8751b4c767ebdd9786788b5ca080c7` |
| `sprstruc` | 2.00 | 18 | `012a50a69791d96dc74b961bda0ad962ae8e5a2fb41a84efcac874b684129c43` |
| `wcolrotate` | 2.00 | 129 | `c18211f1bde82e0e637956f857c230ac42c6308dc10a5d97f65665c59ed673e0` |
| `wsetrgb` | 2.00 | 64 | `1fb36a08643b86b87ea547da62d385029d7583d24e93b2d26da27d0acc92776e` |
| `wtimer` | 2.00 | 239 | `305b5c342583be439b754477b5264c620259d23e4c5ce497507443feae5249` |
