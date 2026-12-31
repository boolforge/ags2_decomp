#!/usr/bin/env python3
"""Deterministic 0-token GCC 2.8.1 x86 C AST mutation hill-climber.

Mutates a single C/C++ function in place using five GCC 2.8.1 codegen-sensitive
transformations, scores each candidate with ``golf_diff.py`` via
``sweep.py --only <func>``, keeps strict improvements, and automatically rolls
back any regression or compile failure.

Supported mutation operators:
  1. Local variable declaration permutations (stack slot & register order)
  2. Signed / unsigned type & cast toggles (movsx vs movzx, jg vs ja)
  3. if / else condition & branch inversion (je vs jne)
  4. Bitwise & / | <-> short-circuit && / || toggles
  5. Postfix <-> prefix increment/decrement (i++ <-> ++i, i-- <-> --i)
"""

import argparse
import json
import os
import random
import re
import subprocess
import sys
import tempfile
from typing import Callable, Dict, List, Optional, Sequence, Tuple

_HERE = os.path.dirname(os.path.abspath(__file__))
if _HERE not in sys.path:
    sys.path.insert(0, _HERE)


def _strip_c_symbol_prefix(func_name: str) -> str:
    name = func_name.lstrip("_")
    if "__" in name:
        base = name.split("__", 1)[0]
        if base:
            return base
    return name


def find_function_span(source: str, func_name: str) -> Optional[Tuple[int, int]]:
    """Return ``(start_idx, end_idx)`` for ``func_name`` definition in ``source``."""
    c_name = _strip_c_symbol_prefix(func_name)
    if not c_name:
        return None
    pattern = re.compile(
        r"(?m)^[^\n;{}]*\b" + re.escape(c_name) + r"\s*\([^;{}]*\)\s*\{"
    )
    match = pattern.search(source)
    if not match:
        return None
    start = match.start()
    brace_pos = source.find("{", match.start())
    end = _find_matching_delim(source, brace_pos, "{", "}")
    if end is None:
        return None
    return start, end + 1


def _find_matching_delim(text: str, open_pos: int, open_ch: str, close_ch: str) -> Optional[int]:
    if open_pos < 0 or open_pos >= len(text) or text[open_pos] != open_ch:
        return None
    depth = 0
    in_str = None
    in_line_comment = False
    in_block_comment = False
    i = open_pos
    n = len(text)
    while i < n:
        ch = text[i]
        nxt = text[i + 1] if i + 1 < n else ""
        if in_line_comment:
            if ch == "\n":
                in_line_comment = False
            i += 1
            continue
        if in_block_comment:
            if ch == "*" and nxt == "/":
                in_block_comment = False
                i += 2
                continue
            i += 1
            continue
        if in_str:
            if ch == "\\" and i + 1 < n:
                i += 2
                continue
            if ch == in_str:
                in_str = None
            i += 1
            continue
        if ch == "/" and nxt == "/":
            in_line_comment = True
            i += 2
            continue
        if ch == "/" and nxt == "*":
            in_block_comment = True
            i += 2
            continue
        if ch in ('"', "'"):
            in_str = ch
            i += 1
            continue
        if ch == open_ch:
            depth += 1
        elif ch == close_ch:
            depth -= 1
            if depth == 0:
                return i
        i += 1
    return None


# ---------------------------------------------------------------------------
# Mutation Operator 1: Local variable declaration permutations
# ---------------------------------------------------------------------------
_DECL_LINE_RE = re.compile(
    r"^[ \t]*(?:register\s+|static\s+|const\s+)?"
    r"(?:unsigned\s+|signed\s+)?"
    r"(?:int|short|char|long|float|double|void|[A-Za-z_]\w*)\s+"
    r"\*?\s*[A-Za-z_]\w*(?:\s*\[[^\]]*\])?(?:\s*=\s*[^;]+)?;\s*$"
)
_NON_DECL_KW = frozenset({"return", "goto", "break", "continue", "case", "default", "else", "delete"})


def _is_local_decl_line(line: str) -> bool:
    stripped = line.strip()
    if not stripped or stripped.startswith(("//", "/*", "#", "{", "}")):
        return False
    first_word = re.match(r"^([A-Za-z_]\w*)", stripped)
    if not first_word or first_word.group(1) in _NON_DECL_KW:
        return False
    return bool(_DECL_LINE_RE.match(line))


def gen_local_decl_permutations(body: str) -> List[Tuple[str, str]]:
    """Swap adjacent local variable declarations inside the function body."""
    lines = body.splitlines(keepends=True)
    out: List[Tuple[str, str]] = []
    for i in range(len(lines) - 1):
        if _is_local_decl_line(lines[i]) and _is_local_decl_line(lines[i + 1]):
            if lines[i] == lines[i + 1]:
                continue
            new_lines = list(lines)
            new_lines[i], new_lines[i + 1] = new_lines[i + 1], new_lines[i]
            out.append((f"permute_local_decls:L{i + 1}<->L{i + 2}", "".join(new_lines)))
    return out


# ---------------------------------------------------------------------------
# Mutation Operator 2: Signed / unsigned type & cast toggles
# ---------------------------------------------------------------------------
_UNSIGNED_TYPE_RE = re.compile(r"\bunsigned\s+(char|short|int|long)\b")
_PLAIN_TYPE_RE = re.compile(r"(?<!unsigned\s)(?<!signed\s)\b(char|short|int|long)\b")
_SIGNED_TYPE_RE = re.compile(r"\bsigned\s+(char|short|int|long)\b")


def gen_signed_unsigned_toggles(body: str) -> List[Tuple[str, str]]:
    """Toggle signed/unsigned on local types and casts inside the function body."""
    brace_pos = body.find("{")
    if brace_pos == -1:
        return []
    prefix = body[:brace_pos + 1]
    inner = body[brace_pos + 1:]
    out: List[Tuple[str, str]] = []

    for m in _UNSIGNED_TYPE_RE.finditer(inner):
        t = m.group(1)
        mutated = inner[:m.start()] + t + inner[m.end():]
        out.append((f"toggle_signed_unsigned:unsigned_{t}->{t}@{m.start()}", prefix + mutated))

    for m in _SIGNED_TYPE_RE.finditer(inner):
        t = m.group(1)
        mutated = inner[:m.start()] + f"unsigned {t}" + inner[m.end():]
        out.append((f"toggle_signed_unsigned:signed_{t}->unsigned_{t}@{m.start()}", prefix + mutated))

    for m in _PLAIN_TYPE_RE.finditer(inner):
        t = m.group(1)
        mutated = inner[:m.start()] + f"unsigned {t}" + inner[m.end():]
        out.append((f"toggle_signed_unsigned:{t}->unsigned_{t}@{m.start()}", prefix + mutated))

    return out


# ---------------------------------------------------------------------------
# Mutation Operator 3: if / else condition & branch inversion
# ---------------------------------------------------------------------------
_IF_RE = re.compile(r"\bif\s*\(")
_TOP_RELOP_INV = [
    ("==", "!="), ("!=", "=="),
    ("<=", ">"), (">=", "<"),
    ("<", ">="), (">", "<="),
]


def _invert_condition(cond: str) -> str:
    s = cond.strip()
    if s.startswith("!(") and s.endswith(")"):
        end = _find_matching_delim(s, 1, "(", ")")
        if end == len(s) - 1:
            return s[2:-1].strip()
    # Invert simple top-level relational operator if there are no top-level && or ||
    depth = 0
    for i, ch in enumerate(s):
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif depth == 0 and s[i:i + 2] in ("&&", "||"):
            return f"!({s})"
    depth = 0
    for i in range(len(s)):
        ch = s[i]
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif depth == 0:
            for op, inv in _TOP_RELOP_INV:
                if s[i:i + len(op)] == op:
                    # Avoid matching '=' inside '==' or '!=' or '<=' or '>='
                    if op in ("<", ">") and i + 1 < len(s) and s[i + 1] == "=":
                        continue
                    if op in ("<", ">") and i > 0 and s[i - 1] in ("<", ">", "-"):
                        continue
                    if op in ("<", ">") and i + 1 < len(s) and s[i + 1] == op:
                        continue
                    return s[:i] + inv + s[i + len(op):]
    return f"!({s})"


def gen_if_else_inversions(body: str) -> List[Tuple[str, str]]:
    """Invert ``if (cond) { A } else { B }`` -> ``if (!cond) { B } else { A }``."""
    out: List[Tuple[str, str]] = []
    for m in _IF_RE.finditer(body):
        lparen = body.find("(", m.start())
        rparen = _find_matching_delim(body, lparen, "(", ")")
        if rparen is None:
            continue
        cond = body[lparen + 1:rparen]
        pos = rparen + 1
        while pos < len(body) and body[pos].isspace():
            pos += 1
        if pos >= len(body) or body[pos] != "{":
            continue
        then_end = _find_matching_delim(body, pos, "{", "}")
        if then_end is None:
            continue
        then_block = body[pos:then_end + 1]

        epos = then_end + 1
        while epos < len(body) and body[epos].isspace():
            epos += 1
        if not body[epos:].startswith("else"):
            continue
        after_else = epos + 4
        if after_else < len(body) and (body[after_else].isalnum() or body[after_else] == "_"):
            continue
        while after_else < len(body) and body[after_else].isspace():
            after_else += 1
        if after_else >= len(body) or body[after_else] != "{":
            continue
        else_end = _find_matching_delim(body, after_else, "{", "}")
        if else_end is None:
            continue
        else_block = body[after_else:else_end + 1]

        inv_cond = _invert_condition(cond)
        replacement = f"if ({inv_cond}) {else_block} else {then_block}"
        mutated = body[:m.start()] + replacement + body[else_end + 1:]
        out.append((f"invert_if_else@{m.start()}", mutated))
    return out


# ---------------------------------------------------------------------------
# Mutation Operator 4: & / | <-> && / || toggles inside conditions
# ---------------------------------------------------------------------------
_COND_HEAD_RE = re.compile(r"\b(?:if|while)\s*\(")


def gen_bitwise_logical_toggles(body: str) -> List[Tuple[str, str]]:
    """Toggle ``&&`` <-> ``&`` and ``||`` <-> ``|`` inside ``if``/``while`` conditions."""
    out: List[Tuple[str, str]] = []
    for m in _COND_HEAD_RE.finditer(body):
        lparen = body.find("(", m.start())
        rparen = _find_matching_delim(body, lparen, "(", ")")
        if rparen is None:
            continue
        cond = body[lparen + 1:rparen]
        i = 0
        while i < len(cond):
            if cond[i:i + 2] == "&&":
                new_cond = cond[:i] + "&" + cond[i + 2:]
                out.append((f"toggle_bitwise_logical:&&->&@{lparen + 1 + i}",
                            body[:lparen + 1] + new_cond + body[rparen:]))
                i += 2
            elif cond[i:i + 2] == "||":
                new_cond = cond[:i] + "|" + cond[i + 2:]
                out.append((f"toggle_bitwise_logical:||->|@{lparen + 1 + i}",
                            body[:lparen + 1] + new_cond + body[rparen:]))
                i += 2
            elif cond[i] == "&" and (i == 0 or cond[i - 1] != "&") and (i + 1 >= len(cond) or cond[i + 1] not in ("&", "=")):
                new_cond = cond[:i] + "&&" + cond[i + 1:]
                out.append((f"toggle_bitwise_logical:&->&&@{lparen + 1 + i}",
                            body[:lparen + 1] + new_cond + body[rparen:]))
                i += 1
            elif cond[i] == "|" and (i == 0 or cond[i - 1] != "|") and (i + 1 >= len(cond) or cond[i + 1] not in ("|", "=")):
                new_cond = cond[:i] + "||" + cond[i + 1:]
                out.append((f"toggle_bitwise_logical:|->||@{lparen + 1 + i}",
                            body[:lparen + 1] + new_cond + body[rparen:]))
                i += 1
            else:
                i += 1
    return out


# ---------------------------------------------------------------------------
# Mutation Operator 5: i++ <-> ++i and i-- <-> --i toggles
# ---------------------------------------------------------------------------
_POST_INCDEC_RE = re.compile(r"\b([A-Za-z_]\w*)\s*(\+\+|--)")
_PRE_INCDEC_RE = re.compile(r"(\+\+|--)\s*([A-Za-z_]\w*)\b")


def gen_inc_dec_toggles(body: str) -> List[Tuple[str, str]]:
    """Toggle ``i++`` <-> ``++i`` and ``i--`` <-> ``--i``."""
    brace_pos = body.find("{")
    if brace_pos == -1:
        return []
    prefix = body[:brace_pos + 1]
    inner = body[brace_pos + 1:]
    out: List[Tuple[str, str]] = []

    for m in _POST_INCDEC_RE.finditer(inner):
        var, op = m.group(1), m.group(2)
        mutated = inner[:m.start()] + f"{op}{var}" + inner[m.end():]
        out.append((f"toggle_inc_dec:{var}{op}->{op}{var}@{m.start()}", prefix + mutated))

    for m in _PRE_INCDEC_RE.finditer(inner):
        op, var = m.group(1), m.group(2)
        mutated = inner[:m.start()] + f"{var}{op}" + inner[m.end():]
        out.append((f"toggle_inc_dec:{op}{var}->{var}{op}@{m.start()}", prefix + mutated))

    return out


def generate_mutations(body: str) -> List[Tuple[str, str]]:
    """Generate all deduplicated single-step deterministic C mutations for ``body``."""
    raw = (
        gen_local_decl_permutations(body)
        + gen_signed_unsigned_toggles(body)
        + gen_if_else_inversions(body)
        + gen_bitwise_logical_toggles(body)
        + gen_inc_dec_toggles(body)
    )
    seen = {body}
    unique: List[Tuple[str, str]] = []
    for label, mutated in raw:
        if mutated not in seen:
            seen.add(mutated)
            unique.append((label, mutated))
    return unique


class SweepEvaluator:
    """Evaluate a mutated source file by compiling & running ``sweep.py --only``."""

    def __init__(
        self,
        version: str,
        func_name: str,
        *,
        repo_root: Optional[str] = None,
        tu: Optional[str] = None,
        build: bool = True,
    ) -> None:
        self.version = version
        self.func_name = func_name
        self.repo_root = repo_root or os.path.dirname(_HERE)
        self.tu = tu
        self.build = build
        self.sweep_script = os.path.join(_HERE, "sweep.py")

    def __call__(self, _src_path: str) -> Tuple[Optional[int], bool, str]:
        with tempfile.NamedTemporaryFile(suffix=".json", delete=False) as tf:
            json_path = tf.name
        try:
            cmd = [
                sys.executable, self.sweep_script,
                "--repo-root", self.repo_root,
                "--version", self.version,
                "--only", self.func_name,
                "--json", json_path,
                "--quiet",
            ]
            if self.build:
                cmd.append("--build")
            proc = subprocess.run(
                cmd,
                capture_output=True,
                text=True,
                cwd=self.repo_root,
            )
            if proc.returncode != 0 or not os.path.isfile(json_path):
                return None, False, (proc.stderr or proc.stdout or f"exit {proc.returncode}").strip()
            with open(json_path, "r", encoding="utf-8") as fh:
                data = json.load(fh)
            results = data.get("results") or []
            if not results:
                return None, False, f"no sweep result for {self.func_name}"
            res = results[0]
            if res.get("status") in ("error", "not_in_objects"):
                return None, False, str(res.get("error") or res.get("status"))
            exact = res.get("bitmatch_status") == "exact"
            score = int(res.get("golf_score", 0 if exact else 10 ** 6))
            return score, exact, ""
        finally:
            try:
                os.unlink(json_path)
            except OSError:
                pass


def hill_climb(
    src_path: str,
    func_name: str,
    evaluator: Callable[[str], Tuple[Optional[int], bool, str]],
    *,
    max_iters: int = 50,
    seed: int = 0,
) -> Dict:
    """Run deterministic mutation hill-climbing on ``func_name`` in ``src_path``.

    Automatically rolls back ``src_path`` on every regression or compile error,
    and guarantees via ``try ... finally`` that ``src_path`` is always left at
    the best accepted state.
    """
    with open(src_path, "r", encoding="latin-1") as fh:
        orig_source = fh.read()

    span = find_function_span(orig_source, func_name)
    if span is None:
        raise ValueError(f"Function {func_name!r} not found in {src_path}")

    prefix = orig_source[:span[0]]
    best_body = orig_source[span[0]:span[1]]
    suffix = orig_source[span[1]:]
    best_source = orig_source

    base_score, base_exact, base_err = evaluator(src_path)
    if base_score is None:
        raise RuntimeError(f"Baseline evaluation failed: {base_err}")

    best_score = base_score
    best_exact = base_exact
    history: List[Dict] = []
    accepted: List[str] = []
    rollbacks = 0
    iters_run = 0
    rng = random.Random(seed)
    tried_bodies = {best_body}

    try:
        if best_exact or best_score == 0:
            return {
                "func": func_name,
                "src": src_path,
                "baseline_score": base_score,
                "best_score": best_score,
                "exact": best_exact,
                "iterations": 0,
                "accepted_mutations": accepted,
                "rollbacks": 0,
                "history": history,
            }

        while iters_run < max_iters and not best_exact and best_score > 0:
            candidates = [
                (lbl, body) for lbl, body in generate_mutations(best_body)
                if body not in tried_bodies
            ]
            if not candidates:
                break
            if seed != 0:
                rng.shuffle(candidates)

            improved = False
            for label, cand_body in candidates:
                if iters_run >= max_iters:
                    break
                tried_bodies.add(cand_body)
                iters_run += 1
                cand_source = prefix + cand_body + suffix
                with open(src_path, "w", encoding="latin-1") as fh:
                    fh.write(cand_source)

                cand_score, cand_exact, err = evaluator(src_path)
                if cand_score is not None and (cand_exact or cand_score < best_score):
                    best_score = cand_score
                    best_exact = cand_exact
                    best_body = cand_body
                    best_source = cand_source
                    accepted.append(label)
                    history.append({
                        "iter": iters_run,
                        "mutation": label,
                        "score": cand_score,
                        "exact": cand_exact,
                        "accepted": True,
                    })
                    improved = True
                    break
                else:
                    # Automatic rollback on regression, tie, or build failure
                    with open(src_path, "w", encoding="latin-1") as fh:
                        fh.write(best_source)
                    rollbacks += 1
                    history.append({
                        "iter": iters_run,
                        "mutation": label,
                        "score": cand_score,
                        "exact": False,
                        "accepted": False,
                        "error": err,
                    })

            if not improved:
                break
    finally:
        # Always guarantee src_path holds the last accepted best source
        with open(src_path, "w", encoding="latin-1") as fh:
            fh.write(best_source)

    return {
        "func": func_name,
        "src": src_path,
        "baseline_score": base_score,
        "best_score": best_score,
        "exact": best_exact,
        "iterations": iters_run,
        "accepted_mutations": accepted,
        "rollbacks": rollbacks,
        "history": history,
    }


def main(argv: Optional[Sequence[str]] = None) -> int:
    ap = argparse.ArgumentParser(
        description="Deterministic 0-token GCC 2.8.1 x86 C AST permuter & hill-climber"
    )
    ap.add_argument("--version", required=False, default=None, help="AGS version (e.g. ags207 or 2.07)")
    ap.add_argument("--func", required=True, help="Target function symbol name")
    ap.add_argument("--src", required=True, help="Path to C/C++ source file containing the function")
    ap.add_argument("--max-iters", type=int, default=50, help="Maximum mutation iterations (default 50)")
    ap.add_argument("--tu", default=None, help="Optional translation unit name")
    ap.add_argument("--repo-root", default=None, help="ags2_decomp repository root")
    ap.add_argument("--seed", type=int, default=0, help="Deterministic shuffle seed (0 = canonical order)")
    ap.add_argument("--dry-run", action="store_true", help="List generated mutations without modifying or building")
    ap.add_argument("--json", default=None, help="Write hill-climbing report JSON")
    args = ap.parse_args(argv)

    with open(args.src, "r", encoding="latin-1") as fh:
        source = fh.read()
    span = find_function_span(source, args.func)
    if span is None:
        print(f"[permuter] function not found: {args.func} in {args.src}", file=sys.stderr)
        return 1

    if args.dry_run:
        body = source[span[0]:span[1]]
        muts = generate_mutations(body)
        print(f"[permuter] dry-run: {len(muts)} deterministic mutation(s) for {args.func}")
        for idx, (label, _body) in enumerate(muts[: args.max_iters], 1):
            print(f"  {idx:3d}. {label}")
        return 0

    if not args.version:
        print("[permuter] --version is required unless --dry-run is set", file=sys.stderr)
        return 2

    evaluator = SweepEvaluator(
        args.version, args.func,
        repo_root=args.repo_root,
        tu=args.tu,
        build=True,
    )
    report = hill_climb(
        args.src, args.func, evaluator,
        max_iters=args.max_iters,
        seed=args.seed,
    )
    print(
        f"=== PERMUTER RESULT: {args.func} ===\n"
        f"  baseline_score: {report['baseline_score']}\n"
        f"  best_score:     {report['best_score']} (exact={report['exact']})\n"
        f"  iterations:     {report['iterations']} (accepted={len(report['accepted_mutations'])}, rollbacks={report['rollbacks']})"
    )
    if report["accepted_mutations"]:
        print("  accepted: " + ", ".join(report["accepted_mutations"]))
    if args.json:
        with open(args.json, "w", encoding="utf-8") as fh:
            json.dump(report, fh, indent=1)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
