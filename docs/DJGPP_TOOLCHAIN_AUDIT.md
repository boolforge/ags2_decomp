# DJGPP, GCC and Binutils provenance audit

> Generated from checksum-verified CI data by tools/render_djgpp_docs.py. Do not edit by hand.

- Version directories inventoried: **30**; report rows processed: **30**.
- Original COFF images available for **15/30** versions.
- Report failures: **0**; resolver failures: **0**.
- libc candidate targets: **2807**; exact-instruction signature candidates: **2127**.
- Archive member + symbol verified records: **2807**.
- Distinct libc.a hashes: **1** (e5de4efea11a03a66af3995a1281c6f9fa6931b20b38c5eca10395c80ff69860).

## Per-version coverage

| Version | Original image | Symbol map | Coverage | libc candidates | Exact-instruction signature candidates (not byte identity) | Archive+symbol verified | libc.a SHA-256 prefix |
|---|---:|---:|---|---:|---:|---:|---|
| 200 | yes | yes | generated_libc_call_target_sweep | 343 | 298 | 343 | e5de4efea11a |
| 201 | yes | yes | generated_libc_call_target_sweep | 342 | 298 | 342 | e5de4efea11a |
| 202 | yes | yes | generated_libc_call_target_sweep | 343 | 298 | 343 | e5de4efea11a |
| 203 | yes | yes | generated_libc_call_target_sweep | 349 | 299 | 349 | e5de4efea11a |
| 204 | yes | yes | generated_libc_call_target_sweep | 348 | 299 | 348 | e5de4efea11a |
| 205 | yes | yes | generated_libc_call_target_sweep | 349 | 299 | 349 | e5de4efea11a |
| 206 | yes | yes | existing_report | 348 | 299 | 348 | e5de4efea11a |
| 207 | yes | yes | generated_libc_call_target_sweep | 52 | 1 | 52 | e5de4efea11a |
| 210 | yes | yes | generated_libc_call_target_sweep | 52 | 1 | 52 | e5de4efea11a |
| 211 | yes | yes | generated_libc_call_target_sweep | 52 | 1 | 52 | e5de4efea11a |
| 212 | yes | yes | generated_libc_call_target_sweep | 53 | 2 | 53 | e5de4efea11a |
| 214 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 215 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 220 | yes | yes | generated_libc_call_target_sweep | 37 | 3 | 37 | e5de4efea11a |
| 221 | yes | yes | generated_libc_call_target_sweep | 37 | 3 | 37 | e5de4efea11a |
| 222 | yes | yes | generated_libc_call_target_sweep | 35 | 3 | 35 | e5de4efea11a |
| 230 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 231 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 240 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 250 | yes | yes | generated_libc_call_target_sweep | 67 | 23 | 67 | e5de4efea11a |
| 251 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 252 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 254 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 255 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 256 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 261 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 262 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 270 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 271 | no | yes | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |
| 272 | no | no | no_original_image_or_symbols | 0 | 0 | 0 | e5de4efea11a |

## Verified source archives

| Archive | Purpose | SHA-256 | Size |
|---|---|---|---:|
| djlsr201.zip | DJGPP 2.01 C library, core utilities and runtime sources | d9a9e165b01a38bc6a536d59fb6c7b02f57efd69703e33b6012768d9718f4e86 | 1472676 bytes |
| gcc281s.zip | DJGPP GCC 2.8.1 compiler source | a8d814c3b986fa8a500d3acf415d482130f84ecb25a019323972a491f8c9c9f8 | 5394322 bytes |
| bnu27s.zip | DJGPP GNU Binutils 2.7 source, including BFD/COFF | 27e79e3f2460d3df4e4433d9ca35a9b21a9bb46aa392b897e1216b867bcef241 | 2961110 bytes |

## Interpretation

- Candidate counts are archive-attribution evidence, not proof that linked executable bytes came from those exact archive members.
- exact_instruction_candidate_count is a resolver signature classification, not strict function-byte bit matching.
- Source identifier hits are search evidence, not proof of machine-code provenance.
- Missing images, symbol maps or external reports are coverage limitations, never evidence of zero libc use.
- A single libc.a hash means all versions were compared against the same pinned archive; it does not establish each version's original DJGPP release.
- Strict relocation-aware byte equality remains the authority for bit matching.
- Next: fingerprint each original binary/object against multiple DJGPP runtime, GCC and Binutils releases and pin provenance only when independently supported.
