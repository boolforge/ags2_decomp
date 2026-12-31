#!/usr/bin/env python3
"""Weighted golf-score instruction differ & GCC 2.8.1 cause attribution.

Scores x86 instruction streams with continuous Needleman-Wunsch / Levenshtein
weights designed for GCC 2.8.1 decompilation hill-climbing:
  - exact match:                   0
  - reloc / immediate-only diff:  +5
  - register-only swap:          +15
  - stack-displacement [ebp-X]:  +20
  - different opcode / ins / del:+100

Also provides deterministic GCC 2.8.1 x86 codegen cause hints and a compact
<600-token agent prompt packet builder for targeted function matching.
"""

import glob
import os
import re
from typing import Dict, List, Optional, Sequence, Tuple, Union

COST_EXACT = 0
COST_RELOC_IMM = 5
COST_REG_SWAP = 15
COST_STACK_DISP = 20
COST_OPCODE_OR_INDEL = 100

_X86_REGS = frozenset({
    "eax", "ebx", "ecx", "edx", "esi", "edi", "ebp", "esp",
    "ax", "bx", "cx", "dx", "si", "di", "bp", "sp",
    "al", "ah", "bl", "bh", "cl", "ch", "dl", "dh",
    "st", "st0", "st1", "st2", "st3", "st4", "st5", "st6", "st7",
    "cs", "ds", "es", "fs", "gs", "ss",
})

_REG_RE = re.compile(
    r"\b(" + "|".join(sorted(_X86_REGS, key=len, reverse=True)) + r")\b"
)
_HEX_OR_DEC_RE = re.compile(r"(?<![a-zA-Z0-9_])(-?0x[0-9a-fA-F]+|-?\d+)(?![a-zA-Z0-9_])")
_STACK_REF_RE = re.compile(r"\[\s*(ebp|esp)\s*([+-]\s*(?:0x[0-9a-fA-F]+|\d+))?\s*\]")
_SUB_ESP_RE = re.compile(r"^sub\s+esp\s*,\s*(0x[0-9a-fA-F]+|\d+)$")
_ADD_ESP_RE = re.compile(r"^add\s+esp\s*,\s*(0x[0-9a-fA-F]+|\d+)$")
_COMMENT_RE = re.compile(r"\s*[#;].*$")
_ANGLE_SYM_RE = re.compile(r"\s*<[^>]+>")

_SIGNED_OPS = frozenset({
    "movsx", "movsbl", "movswl", "cbw", "cwde", "cdq", "sar", "idiv",
    "jg", "jl", "jge", "jle", "jnle", "jnl", "jnge", "jng",
    "setg", "setl", "setge", "setle",
})
_UNSIGNED_OPS = frozenset({
    "movzx", "movzbl", "movzwl", "shr", "div",
    "ja", "jb", "jae", "jbe", "jnbe", "jnb", "jnae", "jna",
    "seta", "setb", "setae", "setbe",
})
_INVERTED_BRANCH_PAIRS = frozenset({
    ("je", "jne"), ("jne", "je"), ("jz", "jnz"), ("jnz", "jz"),
    ("jg", "jle"), ("jle", "jg"), ("jl", "jge"), ("jge", "jl"),
    ("ja", "jbe"), ("jbe", "ja"), ("jb", "jae"), ("jae", "jb"),
    ("js", "jns"), ("jns", "js"), ("jo", "jno"), ("jno", "jo"),
    ("jp", "jnp"), ("jnp", "jp"),
})
_COND_JUMPS = frozenset({
    "je", "jne", "jz", "jnz", "jg", "jle", "jl", "jge",
    "ja", "jbe", "jb", "jae", "js", "jns", "jo", "jno",
})
_BITWISE_OPS = frozenset({"and", "or", "xor"})


def _insn_text(item: Union[str, Dict]) -> str:
    if isinstance(item, dict):
        return str(item.get("text") or "")
    return str(item or "")


def _normalize_text(text: str) -> str:
    s = _COMMENT_RE.sub("", text.strip().lower())
    s = _ANGLE_SYM_RE.sub("", s)
    s = re.sub(r"\s+", " ", s)
    s = re.sub(r"\s*,\s*", ", ", s)
    s = re.sub(r"\[\s+", "[", s)
    s = re.sub(r"\s+\]", "]", s)
    return s.strip()


def parse_instruction(item: Union[str, Dict]) -> Tuple[str, str, str]:
    """Return ``(normalized_full, mnemonic, operands_str)``."""
    norm = _normalize_text(_insn_text(item))
    if not norm:
        return "", "", ""
    parts = norm.split(" ", 1)
    mnemonic = parts[0]
    operands = parts[1].strip() if len(parts) > 1 else ""
    return norm, mnemonic, operands


def _mask_immediates(operands: str) -> str:
    return _HEX_OR_DEC_RE.sub("IMM", operands)


def _mask_registers(operands: str) -> str:
    # Keep ebp/esp distinct when masking general-purpose regs so stack refs don't masquerade as reg swaps
    def _repl(match):
        reg = match.group(1)
        if reg in ("ebp", "esp"):
            return reg
        return "REG"
    return _REG_RE.sub(_repl, operands)


def _mask_stack_disps(operands: str) -> str:
    return _STACK_REF_RE.sub(lambda m: f"[{m.group(1)}+STACK]", operands)


def _has_stack_ref(operands: str) -> bool:
    return bool(_STACK_REF_RE.search(operands))


def instruction_pair_cost(
    target_item: Union[str, Dict],
    object_item: Union[str, Dict],
) -> Tuple[int, str]:
    """Classify substitution cost between two instructions.

    Returns ``(cost, kind)`` where ``kind`` is one of:
    ``'exact'``, ``'reloc_imm'``, ``'reg_swap'``, ``'stack_disp'``, ``'opcode_diff'``.
    """
    t_norm, t_op, t_args = parse_instruction(target_item)
    o_norm, o_op, o_args = parse_instruction(object_item)

    if t_norm == o_norm:
        return COST_EXACT, "exact"

    if t_op != o_op:
        return COST_OPCODE_OR_INDEL, "opcode_diff"

    # Check stack displacement differences ([ebp-X] / [esp+X]) before generic imm masking
    t_has_stack = _has_stack_ref(t_args)
    o_has_stack = _has_stack_ref(o_args)
    if t_has_stack and o_has_stack:
        t_st = _mask_stack_disps(t_args)
        o_st = _mask_stack_disps(o_args)
        if t_st == o_st:
            return COST_STACK_DISP, "stack_disp"
        # Stack disp + minor reg/imm diff on same addressing shape
        if _mask_immediates(_mask_registers(t_st)) == _mask_immediates(_mask_registers(o_st)):
            return COST_STACK_DISP, "stack_disp"

    # Reloc / immediate-only difference (non-stack immediates, call/jmp/global addresses)
    if _mask_immediates(t_args) == _mask_immediates(o_args):
        return COST_RELOC_IMM, "reloc_imm"

    # Register-only swap (general-purpose registers swapped, exact same immediates/shape)
    if _mask_registers(t_args) == _mask_registers(o_args):
        return COST_REG_SWAP, "reg_swap"

    return COST_OPCODE_OR_INDEL, "opcode_diff"



def _pair_tie_rank(target_item: Union[str, Dict], object_item: Union[str, Dict], kind: str) -> int:
    """Tie-breaker for DP alignment when costs are equal (lower is preferred)."""
    if kind != "opcode_diff":
        return 0
    _, t_op, _ = parse_instruction(target_item)
    _, o_op, _ = parse_instruction(object_item)
    if (t_op in _SIGNED_OPS and o_op in _UNSIGNED_OPS) or (
        t_op in _UNSIGNED_OPS and o_op in _SIGNED_OPS
    ):
        return 0
    if (t_op, o_op) in _INVERTED_BRANCH_PAIRS:
        return 0
    if (t_op == "lea" and o_op in ("imul", "shl", "mul")) or (
        o_op == "lea" and t_op in ("imul", "shl", "mul")
    ):
        return 0
    return 1


def align_instructions(
    target_insns: Sequence[Union[str, Dict]],
    object_insns: Sequence[Union[str, Dict]],
    *,
    max_full_cells: int = 250_000,
) -> Tuple[int, List[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]]]:
    """Align two instruction sequences using weighted Needleman-Wunsch DP.

    Returns ``(total_golf_score, aligned_rows)``, where each row is
    ``(target_item_or_None, object_item_or_None, kind, cost)``.
    """
    n = len(target_insns)
    m = len(object_insns)
    if n == 0 and m == 0:
        return 0, []
    if n == 0:
        return m * COST_OPCODE_OR_INDEL, [(None, o, "insert", COST_OPCODE_OR_INDEL) for o in object_insns]
    if m == 0:
        return n * COST_OPCODE_OR_INDEL, [(t, None, "delete", COST_OPCODE_OR_INDEL) for t in target_insns]

    # Use banded DP if the full DP matrix would exceed max_full_cells
    banded = (n * m) > max_full_cells
    band = max(64, abs(n - m) + 32) if banded else max(n, m) + 1

    INF = 10 ** 9
    # dp[i][j] stored as dict per row when banded, or dense list when small
    if not banded:
        dp = [[INF] * (m + 1) for _ in range(n + 1)]
        tie = [[INF] * (m + 1) for _ in range(n + 1)]
        bt = [[0] * (m + 1) for _ in range(n + 1)]  # 1=diag, 2=up(del), 3=left(ins)
        kind_grid: List[List[str]] = [[""] * (m + 1) for _ in range(n + 1)]

        dp[0][0] = 0
        tie[0][0] = 0
        for i in range(1, n + 1):
            dp[i][0] = i * COST_OPCODE_OR_INDEL
            tie[i][0] = i * 2
            bt[i][0] = 2
        for j in range(1, m + 1):
            dp[0][j] = j * COST_OPCODE_OR_INDEL
            tie[0][j] = j * 2
            bt[0][j] = 3

        for i in range(1, n + 1):
            ti = target_insns[i - 1]
            dp_i = dp[i]
            dp_prev = dp[i - 1]
            tie_i = tie[i]
            tie_prev = tie[i - 1]
            bt_i = bt[i]
            kg_i = kind_grid[i]
            for j in range(1, m + 1):
                oj = object_insns[j - 1]
                sub_cost, sub_kind = instruction_pair_cost(ti, oj)
                k_diag = (dp_prev[j - 1] + sub_cost, tie_prev[j - 1] + _pair_tie_rank(ti, oj, sub_kind))
                k_del = (dp_prev[j] + COST_OPCODE_OR_INDEL, tie_prev[j] + 2)
                k_ins = (dp_i[j - 1] + COST_OPCODE_OR_INDEL, tie_i[j - 1] + 2)
                if k_diag <= k_del and k_diag <= k_ins:
                    dp_i[j], tie_i[j] = k_diag
                    bt_i[j] = 1
                    kg_i[j] = sub_kind
                elif k_del <= k_ins:
                    dp_i[j], tie_i[j] = k_del
                    bt_i[j] = 2
                else:
                    dp_i[j], tie_i[j] = k_ins
                    bt_i[j] = 3

        total_score = dp[n][m]
        aligned = []
        i, j = n, m
        while i > 0 or j > 0:
            move = bt[i][j]
            if move == 1:
                k = kind_grid[i][j]
                c = dp[i][j] - dp[i - 1][j - 1]
                aligned.append((target_insns[i - 1], object_insns[j - 1], k, c))
                i -= 1
                j -= 1
            elif move == 2:
                aligned.append((target_insns[i - 1], None, "delete", COST_OPCODE_OR_INDEL))
                i -= 1
            else:
                aligned.append((None, object_insns[j - 1], "insert", COST_OPCODE_OR_INDEL))
                j -= 1
        aligned.reverse()
        return total_score, aligned

    # Banded DP fallback for very large functions
    dp_b: List[Dict[int, int]] = [dict() for _ in range(n + 1)]
    bt_b: List[Dict[int, Tuple[int, str]]] = [dict() for _ in range(n + 1)]
    dp_b[0][0] = 0
    for j in range(1, min(m, band) + 1):
        dp_b[0][j] = j * COST_OPCODE_OR_INDEL
        bt_b[0][j] = (3, "insert")
    for i in range(1, n + 1):
        lo = max(0, i - band)
        hi = min(m, i + band)
        ti = target_insns[i - 1]
        for j in range(lo, hi + 1):
            best = INF
            best_move = (0, "")
            if j == 0:
                prev = dp_b[i - 1].get(0, INF)
                if prev + COST_OPCODE_OR_INDEL < best:
                    best = prev + COST_OPCODE_OR_INDEL
                    best_move = (2, "delete")
            else:
                prev_diag = dp_b[i - 1].get(j - 1, INF)
                if prev_diag < INF:
                    sc, sk = instruction_pair_cost(ti, object_insns[j - 1])
                    if prev_diag + sc < best:
                        best = prev_diag + sc
                        best_move = (1, sk)
                prev_del = dp_b[i - 1].get(j, INF)
                if prev_del + COST_OPCODE_OR_INDEL < best:
                    best = prev_del + COST_OPCODE_OR_INDEL
                    best_move = (2, "delete")
                prev_ins = dp_b[i].get(j - 1, INF)
                if prev_ins + COST_OPCODE_OR_INDEL < best:
                    best = prev_ins + COST_OPCODE_OR_INDEL
                    best_move = (3, "insert")
            dp_b[i][j] = best
            bt_b[i][j] = best_move

    total_score = dp_b[n].get(m, INF)
    aligned = []
    i, j = n, m
    while i > 0 or j > 0:
        move, kind = bt_b[i][j]
        if move == 1:
            c = dp_b[i][j] - dp_b[i - 1][j - 1]
            aligned.append((target_insns[i - 1], object_insns[j - 1], kind, c))
            i -= 1
            j -= 1
        elif move == 2:
            aligned.append((target_insns[i - 1], None, "delete", COST_OPCODE_OR_INDEL))
            i -= 1
        else:
            aligned.append((None, object_insns[j - 1], "insert", COST_OPCODE_OR_INDEL))
            j -= 1
    aligned.reverse()
    return total_score, aligned


def _parse_int(token: str) -> int:
    return int(token, 16) if token.startswith(("0x", "-0x")) else int(token, 10)


def detect_gcc281_causes(
    aligned: Sequence[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]],
    target_insns: Optional[Sequence[Union[str, Dict]]] = None,
    object_insns: Optional[Sequence[Union[str, Dict]]] = None,
) -> List[Dict[str, str]]:
    """Detect deterministic GCC 2.8.1 x86 codegen causes from aligned diff rows."""
    hints: List[Dict[str, str]] = []
    seen_codes = set()

    def _add(code: str, detail: str, suggestion: str) -> None:
        if code in seen_codes:
            return
        seen_codes.add(code)
        hints.append({"code": code, "detail": detail, "suggestion": suggestion})

    reg_swaps = 0
    stack_diffs = 0
    t_cond_branches = 0
    o_cond_branches = 0
    t_bitwise = 0
    o_bitwise = 0
    defer_pop_diffs = []

    for t_item, o_item, kind, _cost in aligned:
        if kind == "exact":
            continue
        t_norm, t_op, _t_args = parse_instruction(t_item) if t_item is not None else ("", "", "")
        o_norm, o_op, _o_args = parse_instruction(o_item) if o_item is not None else ("", "", "")

        if t_op in _COND_JUMPS:
            t_cond_branches += 1
        if o_op in _COND_JUMPS:
            o_cond_branches += 1
        if t_op in _BITWISE_OPS:
            t_bitwise += 1
        if o_op in _BITWISE_OPS:
            o_bitwise += 1

        # 1. Signedness mismatch (movsx vs movzx, sar vs shr, jg/jl vs ja/jb, idiv vs div)
        if (t_op in _SIGNED_OPS and o_op in _UNSIGNED_OPS) or (
            t_op in _UNSIGNED_OPS and o_op in _SIGNED_OPS
        ):
            _add(
                "signedness_mismatch",
                f"Target uses `{t_op}` while object uses `{o_op}`",
                "Toggle signed/unsigned type or cast (`char`/`short`/`int` vs `unsigned`).",
            )

        # 2. Prologue stack frame size delta (sub esp, X vs sub esp, Y)
        mt = _SUB_ESP_RE.match(t_norm)
        mo = _SUB_ESP_RE.match(o_norm)
        if mt and mo:
            tv = _parse_int(mt.group(1))
            ov = _parse_int(mo.group(1))
            if tv != ov:
                _add(
                    "stack_frame_size_delta",
                    f"Stack frame `sub esp`: target={hex(tv)} vs object={hex(ov)} (delta={ov - tv:+d}B)",
                    "Check local variable count/types/array sizes or temporaries spilling to stack.",
                )

        # 3. Strength reduction: lea vs imul / shl
        if (t_op == "lea" and o_op in ("imul", "shl", "mul")) or (
            o_op == "lea" and t_op in ("imul", "shl", "mul")
        ):
            _add(
                "strength_reduction_lea_vs_imul",
                f"Multiply/addressing mismatch: target `{t_norm}` vs object `{o_norm}`",
                "Check constant multiplier, struct stride, or signed vs unsigned index in GCC 2.8.1.",
            )

        # 4. Defer-pop (add esp, imm present on one side or different cleanup size)
        at = _ADD_ESP_RE.match(t_norm)
        ao = _ADD_ESP_RE.match(o_norm)
        if (at and not ao) or (ao and not at) or (at and ao and _parse_int(at.group(1)) != _parse_int(ao.group(1))):
            defer_pop_diffs.append((t_norm or "-", o_norm or "-"))

        # 5. Branch inversion (je <-> jne, jg <-> jle, etc.)
        if (t_op, o_op) in _INVERTED_BRANCH_PAIRS:
            _add(
                "branch_inversion",
                f"Inverted branch polarity: target `{t_op}` vs object `{o_op}`",
                "Invert `if`/`else` condition polarity (e.g. `==` <-> `!=`, swap branches).",
            )

        if kind == "reg_swap":
            reg_swaps += 1
        elif kind == "stack_disp":
            stack_diffs += 1

    if defer_pop_diffs:
        sample_t, sample_o = defer_pop_diffs[0]
        _add(
            "defer_pop_add_esp",
            f"Call stack cleanup (`add esp`) differs: target `{sample_t}` vs object `{sample_o}`",
            "GCC 2.8.1 `-fdefer-pop` merges `add esp` across sequential calls; check call/branch boundaries.",
        )

    # 6. Short-circuit (&& / ||) vs bitwise (& / |)
    if (t_cond_branches > o_cond_branches and o_bitwise > t_bitwise) or (
        o_cond_branches > t_cond_branches and t_bitwise > o_bitwise
    ):
        _add(
            "short_circuit_vs_bitwise",
            f"Branch/bitwise trade-off: target(jcc={t_cond_branches}, bit={t_bitwise}) vs object(jcc={o_cond_branches}, bit={o_bitwise})",
            "Check `&`/`|` vs `&&`/`||` short-circuit evaluation in condition.",
        )

    if stack_diffs > 0 and "stack_frame_size_delta" not in seen_codes:
        _add(
            "stack_slot_order",
            f"{stack_diffs} instruction(s) differ only in `[ebp-X]`/`[esp+X]` stack displacement",
            "Permute local variable declaration order to match GCC 2.8.1 stack slot assignment.",
        )

    if reg_swaps > 0:
        _add(
            "register_allocation_order",
            f"{reg_swaps} instruction(s) differ only in register allocation",
            "Permute local variable declarations or sub-expression evaluation order.",
        )

    return hints


def score_diff(
    target_insns: Sequence[Union[str, Dict]],
    object_insns: Sequence[Union[str, Dict]],
) -> Dict:
    """Compute weighted golf score, mismatch breakdown, and GCC 2.8.1 cause hints."""
    golf_score, aligned = align_instructions(target_insns, object_insns)
    counts = {
        "exact": 0,
        "reloc_imm": 0,
        "reg_swap": 0,
        "stack_disp": 0,
        "opcode_diff": 0,
        "insert": 0,
        "delete": 0,
    }
    for _t, _o, kind, _cost in aligned:
        if kind in counts:
            counts[kind] += 1
    cause_hints = detect_gcc281_causes(aligned, target_insns, object_insns)
    return {
        "golf_score": golf_score,
        "exact_count": counts["exact"],
        "reloc_imm_count": counts["reloc_imm"],
        "reg_swap_count": counts["reg_swap"],
        "stack_disp_count": counts["stack_disp"],
        "opcode_diff_count": counts["opcode_diff"],
        "ins_del_count": counts["insert"] + counts["delete"],
        "cause_hints": cause_hints,
        "aligned": aligned,
    }


def format_aligned_diff_window(
    aligned: Sequence[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]],
    *,
    context: int = 2,
    max_rows: int = 24,
) -> str:
    """Render a compact 3-column diff window centered on mismatched basic blocks."""
    mismatch_indices = [idx for idx, row in enumerate(aligned) if row[2] != "exact"]
    if not mismatch_indices:
        return "(no instruction differences)"

    keep = set()
    for idx in mismatch_indices:
        for k in range(max(0, idx - context), min(len(aligned), idx + context + 1)):
            keep.add(k)

    ordered = sorted(keep)
    lines = ["TAG/COST   | TARGET                       | OBJECT"]
    lines.append("-----------+------------------------------+------------------------------")
    prev = None
    shown = 0
    for idx in ordered:
        if shown >= max_rows:
            lines.append(f"... ({len(ordered) - shown} more diff rows omitted)")
            break
        if prev is not None and idx > prev + 1:
            lines.append("   ...     | ...                          | ...")
        t_item, o_item, kind, cost = aligned[idx]
        t_txt = _normalize_text(_insn_text(t_item)) if t_item is not None else "-"
        o_txt = _normalize_text(_insn_text(o_item)) if o_item is not None else "-"
        tag = f"{kind[:6]:6s}+{cost:<3d}" if cost else "exact +0  "
        lines.append(f"{tag:10s} | {t_txt[:28]:28s} | {o_txt[:28]:28s}")
        prev = idx
        shown += 1
    return "\n".join(lines)


def _strip_c_symbol_prefix(func_name: str) -> str:
    # Handle DJGPP leading underscore and C++ mangled prefix (e.g. _foo__Fi -> foo)
    name = func_name.lstrip("_")
    if "__" in name:
        base = name.split("__", 1)[0]
        if base:
            return base
    return name


def extract_c_function_body(
    src_dir: str,
    func_name: str,
    *,
    max_chars: int = 1100,
) -> Tuple[Optional[str], Optional[str]]:
    """Locate and extract the C/C++ function body for ``func_name`` under ``src_dir``.

    Returns ``(rel_or_basename_path, source_text)`` or ``(None, None)``.
    """
    if not src_dir or not os.path.isdir(src_dir):
        return None, None
    c_name = _strip_c_symbol_prefix(func_name)
    if not c_name:
        return None, None

    pattern = re.compile(
        r"(?m)^[^\n;{}]*\b" + re.escape(c_name) + r"\s*\([^;{}]*\)\s*\{"
    )
    candidates = sorted(
        glob.glob(os.path.join(src_dir, "*.cpp"))
        + glob.glob(os.path.join(src_dir, "*.CPP"))
        + glob.glob(os.path.join(src_dir, "*.c"))
        + glob.glob(os.path.join(src_dir, "*.C"))
    )
    for path in candidates:
        try:
            with open(path, "r", encoding="latin-1", errors="replace") as _fh:
                text = _fh.read()
        except OSError:
            continue
        match = pattern.search(text)
        if not match:
            continue
        start = match.start()
        brace_pos = text.find("{", match.start())
        depth = 0
        end = len(text)
        in_str = None
        i = brace_pos
        while i < len(text):
            ch = text[i]
            if in_str:
                if ch == "\\" and i + 1 < len(text):
                    i += 2
                    continue
                if ch == in_str:
                    in_str = None
            else:
                if ch in ('"', "'"):
                    in_str = ch
                elif ch == "{":
                    depth += 1
                elif ch == "}":
                    depth -= 1
                    if depth == 0:
                        end = i + 1
                        break
            i += 1
        body = text[start:end].strip()
        if len(body) > max_chars:
            body = body[:max_chars].rstrip() + "\n/* ... truncated ... */"
        return os.path.basename(path), body
    return None, None


def estimate_tokens(text: str) -> int:
    """Conservative token count estimator (~3.8 chars/token or word/punct split)."""
    if not text:
        return 0
    return max(len(re.findall(r"\w+|[^\w\s]", text)) // 1, (len(text) + 3) // 4)


def build_agent_packet(
    func_name: str,
    target_insns: Sequence[Union[str, Dict]],
    object_insns: Sequence[Union[str, Dict]],
    *,
    src_dir: Optional[str] = None,
    version: Optional[str] = None,
    max_tokens: int = 600,
) -> str:
    """Build a compact <600-token prompt packet for an LLM matching agent."""
    diff = score_diff(target_insns, object_insns)
    header = (
        f"=== AGENT PACKET: {func_name}"
        + (f" ({version})" if version else "")
        + f" ===\n"
        f"golf_score={diff['golf_score']} "
        f"insns={len(target_insns)}/{len(object_insns)} "
        f"(exact={diff['exact_count']} imm={diff['reloc_imm_count']} "
        f"reg={diff['reg_swap_count']} stk={diff['stack_disp_count']} "
        f"op={diff['opcode_diff_count']} indel={diff['ins_del_count']})"
    )

    hint_lines = []
    for h in diff["cause_hints"][:4]:
        hint_lines.append(f"- [{h['code']}] {h['detail']} -> {h['suggestion']}")
    hints_block = "Hints:\n" + ("\n".join(hint_lines) if hint_lines else "- none")

    diff_block = "Diff:\n" + format_aligned_diff_window(diff["aligned"], context=1, max_rows=16)

    src_file, src_body = extract_c_function_body(src_dir, func_name, max_chars=900) if src_dir else (None, None)
    src_block = ""
    if src_body:
        src_block = f"Source ({src_file}):\n```c\n{src_body}\n```"

    sections = [header, hints_block, diff_block]
    if src_block:
        sections.append(src_block)
    packet = "\n\n".join(sections)

    # Hard budget enforcement to guarantee < max_tokens
    if estimate_tokens(packet) > max_tokens:
        # First trim source body, then diff rows
        if src_body:
            budget_chars = max(120, (max_tokens * 3) - len("\n\n".join(sections[:-1])) - 40)
            trimmed_src = src_body[:budget_chars].rstrip() + "\n/* ... */"
            sections[-1] = f"Source ({src_file}):\n```c\n{trimmed_src}\n```"
            packet = "\n\n".join(sections)
        if estimate_tokens(packet) > max_tokens:
            diff_block = "Diff:\n" + format_aligned_diff_window(diff["aligned"], context=1, max_rows=8)
            sections[2] = diff_block
            packet = "\n\n".join(sections)
        while estimate_tokens(packet) > max_tokens and len(packet) > 80:
            packet = packet[: int(len(packet) * 0.85)].rstrip() + "\n..."

    return packet
