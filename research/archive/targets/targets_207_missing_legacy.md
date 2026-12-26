# targets 207 missing legacy

> Lossless archived structured snapshot. Paths use JSON-Pointer escaping; type tags preserve arrays, objects and scalar distinctions.

| Path | Type | Value |
|---|---|---|
| . | object | 2 |
| ./version | string | 2.07 |
| ./targets | array | 1 |
| ./targets/0 | object | 7 |
| ./targets/0/name | string | __sc_displayspeech |
| ./targets/0/start | string | 63140 |
| ./targets/0/end | string | 63196 |
| ./targets/0/target_insns | integer | 20 |
| ./targets/0/object_insns | integer | 427 |
| ./targets/0/first_diff | object | 2 |
| ./targets/0/first_diff/target | object | 3 |
| ./targets/0/first_diff/target/addr | integer | 63143 |
| ./targets/0/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/0/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/0/first_diff/object | object | 3 |
| ./targets/0/first_diff/object/addr | integer | 55175 |
| ./targets/0/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/0/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/0/note | string | __sc_displayspeech wrapper (0xf6a4): 20 insns, push ebp/mov ebp,esp, arg guard (cmp [ebp+0x8],0 / jl), then call 0xeeec = 61164 (the real 494-insn DisplaySpeech body) + add esp,4, leave, ret; normalized stream differs from the 61164 body (20 vs 494 insns, not a duplicate); anchored table line 118 already has __sc_displayspeech;63140;63196; 2.07 anchored sweep matched the built ___sc_displayspeech__FiPc 20/20 insns (work/sweep_207_anchored.json). Renamed from DisplaySpeech so the two entries no longer share a name; the 61164-62942 entry stays DisplaySpeech. |
