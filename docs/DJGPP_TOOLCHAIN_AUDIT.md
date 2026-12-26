# DJGPP, GCC and Binutils provenance audit

> Generated from checksum-verified CI data by tools/render_djgpp_docs.py. Do not edit by hand.

- Version directories inventoried: **30**; report rows processed: **30**.
- Original COFF images available for **21/30** versions.
- Report failures: **0**; resolver failures: **0**.
- libc candidate targets: **2780**; exact-instruction signature candidates: **1452**.
- Archive member + symbol verified records: **2780**.
- Distinct pinned reference libc.a hashes (not per-version original libraries): **1** (e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860).

## Per-version coverage

| Version | Original image | Symbol map | Coverage | libc candidates | Exact-instruction signature candidates (not byte identity) | Archive+symbol verified | reference libc.a SHA-256 prefix |
|---|---:|---:|---|---:|---:|---:|---|
| 200 | yes | yes | generated_libc_call_target_sweep | 338 | 188 | 338 | e5de4efea11a |
| 201 | yes | yes | generated_libc_call_target_sweep | 338 | 188 | 338 | e5de4efea11a |
| 202 | yes | yes | generated_libc_call_target_sweep | 338 | 188 | 338 | e5de4efea11a |
| 203 | yes | yes | generated_libc_call_target_sweep | 344 | 189 | 344 | e5de4efea11a |
| 204 | yes | yes | generated_libc_call_target_sweep | 344 | 189 | 344 | e5de4efea11a |
| 205 | yes | yes | generated_libc_call_target_sweep | 344 | 189 | 344 | e5de4efea11a |
| 206 | yes | yes | existing_report | 348 | 299 | 348 | e5de4efea11a |
| 207 | yes | yes | generated_libc_call_target_sweep | 53 | 0 | 53 | e5de4efea11a |
| 210 | yes | yes | generated_libc_call_target_sweep | 53 | 0 | 53 | e5de4efea11a |
| 211 | yes | yes | generated_libc_call_target_sweep | 52 | 0 | 52 | e5de4efea11a |
| 212 | yes | yes | generated_libc_call_target_sweep | 53 | 1 | 53 | e5de4efea11a |
| 214 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 215 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 220 | yes | yes | generated_libc_call_target_sweep | 37 | 2 | 37 | e5de4efea11a |
| 221 | yes | yes | generated_libc_call_target_sweep | 37 | 2 | 37 | e5de4efea11a |
| 222 | yes | yes | generated_libc_call_target_sweep | 36 | 2 | 36 | e5de4efea11a |
| 230 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 231 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 240 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 250 | yes | yes | generated_libc_call_target_sweep | 65 | 15 | 65 | e5de4efea11a |
| 251 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 252 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 254 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 255 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 256 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 261 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 262 | yes | yes | symbol_map_donor_only_no_engine_image | 0 | 0 | 0 | e5de4efea11a |
| 270 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 271 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 272 | no | no | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |

## Verified source archives

| Archive | Purpose | SHA-256 | Size |
|---|---|---|---:|
| djlsr201.zip | DJGPP 2.01 C library, core utilities and runtime sources | d9a9e165b01a38bc6a536d59fb6c7b02f57efd69703e33b6012768d9718f4e86 | 1472676 bytes |
| gcc281s.zip | DJGPP GCC 2.8.1 compiler source | a8d814c3b986fa8a500d3acf415d482130f84ecb25a019323972a491f8c9c9f8 | 5394322 bytes |
| bnu281s.zip | DJGPP GNU Binutils 2.8.1 source, including diffs.djg GO32 COFF power-of-two alignment patch | 033d1aa8f243bc5fe5d5c63af6cad8af5458ff2405c5ab5a576243d6ce90def2 | 2397262 bytes |
| bnu27s.zip | DJGPP GNU Binutils 2.7 source, including BFD/COFF | 27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241 | 2961110 bytes |

## Interpretation

- Candidate counts are archive-attribution evidence, not proof that linked executable bytes came from those exact archive members.
- exact_instruction_candidate_count is a resolver signature classification, not strict function-byte bit matching.
- Source identifier hits are search evidence, not proof of machine-code provenance.
- Missing images, symbol maps or external reports are coverage limitations, never evidence of zero libc use.
- The libc.a hash recorded per version is the same externally supplied reference archive. It does not identify or prove the original libc.a linked into that version.
- Strict relocation-aware byte equality remains the authority for bit matching.
- Next: fingerprint each original binary/object against multiple DJGPP runtime, GCC and Binutils releases and pin provenance only when independently supported.
