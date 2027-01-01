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

try:
    from .native_tools import native as _native
except ImportError:
    from native_tools import native as _native


COST_EXACT = 0
COST_RELOC_IMM = 5
COST_REG_SWAP = 15
COST_STACK_DISP = 20
COST_OPCODE_OR_INDEL = 100


def _insn_text(item: Union[str, Dict]) -> str:
    if isinstance(item, dict):
        return str(item.get("text") or "")
    return str(item or "")


def _normalize_text(text: str) -> str:
    """Use the same native tokenizer for scoring and rendered diff rows."""
    return _native.parse_instruction(text)[0]


def parse_instruction(item: Union[str, Dict]) -> Tuple[str, str, str]:
    """Return normalized instruction fields using the native C++ tokenizer."""
    return tuple(_native.parse_instruction(item))


def instruction_pair_cost(
    target_item: Union[str, Dict],
    object_item: Union[str, Dict],
) -> Tuple[int, str]:
    """Classify an instruction pair in the native C++17 matcher."""
    return tuple(_native.instruction_pair_cost(target_item, object_item))


def align_instructions(
    target_insns: Sequence[Union[str, Dict]],
    object_insns: Sequence[Union[str, Dict]],
    *,
    max_full_cells: int = 250_000,
) -> Tuple[int, List[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]]]:
    """Run weighted Needleman-Wunsch alignment in the native C++17 core."""
    score, aligned = _native.align_instructions(list(target_insns), list(object_insns), max_full_cells)
    return int(score), [tuple(row) for row in aligned]


def detect_gcc281_causes(
    aligned: Sequence[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]],
    target_insns: Optional[Sequence[Union[str, Dict]]] = None,
    object_insns: Optional[Sequence[Union[str, Dict]]] = None,
) -> List[Dict[str, str]]:
    """Return deterministic GCC 2.8.1 cause hints from the native C++ core."""
    return list(_native.detect_gcc281_causes(list(aligned)))


def score_diff(
    target_insns: Sequence[Union[str, Dict]],
    object_insns: Sequence[Union[str, Dict]],
) -> Dict:
    """Compute weighted score, mismatch counts and cause hints in C++."""
    return dict(_native.score_diff(list(target_insns), list(object_insns)))


def format_aligned_diff_window(
    aligned: Sequence[Tuple[Optional[Union[str, Dict]], Optional[Union[str, Dict]], str, int]],
    *,
    context: int = 2,
    max_rows: int = 24,
) -> str:
    """Render the aligned instruction window in the native C++ core."""
    return _native.format_aligned_diff_window(list(aligned), context, max_rows)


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