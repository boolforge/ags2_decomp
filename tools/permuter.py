"""Conservative source-level C/C++ mutation hill-climber.

The default candidate set uses Clang AST facts for local declaration ordering,
built-in branch forms and discarded-value scalar ++/-- expressions. Unsupported
syntax and unavailable frontends are skipped rather than guessed. Experimental
signedness and bitwise/logical helpers are not enabled in the default search.

Candidates are scored with sweep.py --only <func>; a better score is not proof
of semantic equivalence. Only exact per-function and full-sweep checks can
promote a candidate.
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


def _mask_c_noncode(source: str) -> str:
    """Replace comments and literals with spaces while preserving source offsets."""
    out = list(source)
    i = 0
    n = len(source)
    quote = None
    line_comment = False
    block_comment = False
    while i < n:
        ch = source[i]
        nxt = source[i + 1] if i + 1 < n else ""
        if line_comment:
            if ch == "\n":
                line_comment = False
            else:
                out[i] = " "
            i += 1
            continue
        if block_comment:
            if ch == "*" and nxt == "/":
                out[i] = out[i + 1] = " "
                block_comment = False
                i += 2
                continue
            if ch != "\n":
                out[i] = " "
            i += 1
            continue
        if quote:
            if ch == "\\" and i + 1 < n:
                out[i] = " "
                if source[i + 1] != "\n":
                    out[i + 1] = " "
                i += 2
                continue
            if ch == quote:
                out[i] = " "
                quote = None
            elif ch != "\n":
                out[i] = " "
            i += 1
            continue
        if ch == "/" and nxt == "/":
            out[i] = out[i + 1] = " "
            line_comment = True
            i += 2
            continue
        if ch == "/" and nxt == "*":
            out[i] = out[i + 1] = " "
            block_comment = True
            i += 2
            continue
        if ch in ('"', "'"):
            out[i] = " "
            quote = ch
        i += 1
    return "".join(out)


def find_function_span(source: str, func_name: str) -> Optional[Tuple[int, int]]:
    """Return ``(start_idx, end_idx)`` for ``func_name`` definition in ``source``."""
    c_name = _strip_c_symbol_prefix(func_name)
    if not c_name:
        return None
    masked = _mask_c_noncode(source)
    pattern = re.compile(
        r"(?m)^[^\n;{}]*\b" + re.escape(c_name) + r"\s*\([^;{}]*\)\s*\{"
    )
    match = pattern.search(masked)
    if not match:
        return None
    start = match.start()
    brace_pos = masked.find("{", match.start())
    end = _find_matching_delim(masked, brace_pos, "{", "}")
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
    r"^[ \t]*(?:(?:unsigned|signed)\s+)?"
    r"(?:char|short|int|long|float|double)(?:\s+(?:short|long|int))*\s+"
    r"\*?\s*(?P<name>[A-Za-z_]\w*)\s*;\s*$"
)
_PRIMITIVE_DECL_RE = re.compile(
    r"\b(?:(?:unsigned|signed)\s+)?"
    r"(?:char|short|int|long|float|double)(?:\s+(?:short|long|int))*\s+"
    r"\*?\s*(?P<name>[A-Za-z_]\w*)\b"
)
_ALL_DECL_NAME_RE = re.compile(
    r"\b[A-Za-z_]\w*\s+[*&]?\s*(?P<name>[A-Za-z_]\w*)\s*(?=[=;,\)])"
)
def _parse_function_ast(body: str, ast_context=None):
    """Parse with the complete translation unit when the queue supplies one."""
    try:
        from clang_ast import parse_function
    except ImportError:
        return None, None
    if ast_context is not None:
        prefix = ast_context["prefix"]
        suffix = ast_context["suffix"]
        translation_unit = prefix + body + suffix
        span = (len(prefix), len(prefix) + len(body))
        return parse_function(
            body, translation_unit_source=translation_unit,
            function_span=span, clang_args=ast_context.get("clang_args", ()),
        )
    return parse_function(body)


def gen_local_decl_permutations(
    body: str, ast_context=None,
) -> List[Tuple[str, str]]:
    """Use full-TU Clang AST sibling scopes to swap adjacent primitive locals."""
    c_ast, function = _parse_function_ast(body, ast_context)
    if function is None:
        return []
    lines = body.splitlines(keepends=True)
    masked_lines = _mask_c_noncode(body).splitlines(keepends=True)
    masked_body = _mask_c_noncode(body)
    if re.search(r"\b(?:asm|__asm__)\b", masked_body):
        return []
    block_items = getattr(function.body, "block_items", None) or []
    out: List[Tuple[str, str]] = []
    primitive = {"char", "short", "int", "long", "float", "double"}
    for left_node, right_node in zip(block_items, block_items[1:]):
        if not isinstance(left_node, c_ast.Decl) or not isinstance(right_node, c_ast.Decl):
            continue
        if left_node.init is not None or right_node.init is not None:
            continue
        if left_node.bitsize is not None or right_node.bitsize is not None:
            continue
        if left_node.storage or right_node.storage:
            continue
        if not isinstance(left_node.type, c_ast.TypeDecl) or not isinstance(right_node.type, c_ast.TypeDecl):
            continue
        left_type, right_type = left_node.type.type, right_node.type.type
        if not isinstance(left_type, c_ast.IdentifierType) or not isinstance(right_type, c_ast.IdentifierType):
            continue
        if not set(left_type.names).issubset(primitive | {"signed", "unsigned"}):
            continue
        if not set(right_type.names).issubset(primitive | {"signed", "unsigned"}):
            continue
        left_line = int(left_node.coord.line) - 1
        right_line = int(right_node.coord.line) - 1
        if right_line != left_line + 1 or right_line >= len(lines):
            continue
        left = _DECL_LINE_RE.match(masked_lines[left_line])
        right = _DECL_LINE_RE.match(masked_lines[right_line])
        if not left or not right or lines[left_line] == lines[right_line]:
            continue
        if len(lines[left_line]) - len(lines[left_line].lstrip()) != len(lines[right_line]) - len(lines[right_line].lstrip()):
            continue
        names = (left.group("name"), right.group("name"))
        if names != (left_node.name, right_node.name):
            continue
        if any(
            re.search(r"(?<!&)\&\s*" + re.escape(name) + r"\b", masked_body)
            or re.search(
                r"\b(?!if\b|while\b|for\b|switch\b|sizeof\b)[A-Za-z_]\w*\s*\([^;{}]*\b"
                + re.escape(name) + r"\b[^;{}]*\)",
                masked_body,
            )
            for name in names
        ):
            continue
        new_lines = list(lines)
        new_lines[left_line], new_lines[right_line] = new_lines[right_line], new_lines[left_line]
        out.append((
            f"permute_local_decls:L{left_line + 1}<->L{right_line + 1}",
            "".join(new_lines),
        ))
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
def _primitive_identifiers(body: str):
    masked = _mask_c_noncode(body)
    all_names = [match.group("name") for match in _ALL_DECL_NAME_RE.finditer(masked)]
    primitive_names = [match.group("name") for match in _PRIMITIVE_DECL_RE.finditer(masked)]
    return {
        name for name in primitive_names
        if all_names.count(name) == 1 and primitive_names.count(name) == 1
    }


def _invert_condition(cond: str) -> str:
    """Use logical negation, not relational rewrites (which fail for NaN)."""
    return f"!({cond.strip()})"


_IF_RE = re.compile(r"\bif\s*\(")


def gen_if_else_inversions(
    body: str, ast_context=None,
) -> List[Tuple[str, str]]:
    """Invert AST-parseable built-in primitive conditions with braced branches."""
    c_ast, function = _parse_function_ast(body, ast_context)
    if function is None:
        return []
    out: List[Tuple[str, str]] = []
    masked = _mask_c_noncode(body)
    primitive_names = _primitive_identifiers(body)
    for m in _IF_RE.finditer(masked):
        lparen = masked.find("(", m.start())
        rparen = _find_matching_delim(masked, lparen, "(", ")")
        if rparen is None:
            continue
        cond = body[lparen + 1:rparen]
        masked_cond = masked[lparen + 1:rparen]
        if any(ch in cond for ch in ('"', "'")) or any(token in masked_cond for token in ("->", "::", ".", "[", "]")):
            continue
        identifiers = set(re.findall(r"\b[A-Za-z_]\w*\b", masked_cond))
        keywords = {"true", "false", "NULL", "nullptr", "sizeof"}
        if not identifiers.issubset(primitive_names | keywords):
            continue
        if re.search(r"\b[A-Za-z_]\w*\s*\(", masked_cond):
            continue

        pos = rparen + 1
        while pos < len(masked) and masked[pos].isspace():
            pos += 1
        if pos >= len(masked) or masked[pos] != "{":
            continue
        then_end = _find_matching_delim(masked, pos, "{", "}")
        if then_end is None:
            continue
        then_block = body[pos:then_end + 1]

        epos = then_end + 1
        while epos < len(masked) and masked[epos].isspace():
            epos += 1
        if not masked[epos:].startswith("else"):
            continue
        after_else = epos + 4
        if after_else < len(masked) and (masked[after_else].isalnum() or masked[after_else] == "_"):
            continue
        while after_else < len(masked) and masked[after_else].isspace():
            after_else += 1
        if after_else >= len(masked) or masked[after_else] != "{":
            continue
        else_end = _find_matching_delim(masked, after_else, "{", "}")
        if else_end is None:
            continue
        if "#" in masked[pos:else_end + 1]:
            continue
        else_block = body[after_else:else_end + 1]

        replacement = f"if ({_invert_condition(cond)}) {else_block} else {then_block}"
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
def gen_inc_dec_toggles(body: str, ast_context=None) -> List[Tuple[str, str]]:
    """Toggle built-in scalar ++/-- only when the expression value is discarded.

    Clang supplies source ranges and proves that the operand is a direct scalar
    variable in a complete expression statement. This avoids changing overloaded
    C++ operators or prefix/postfix expressions whose result is observed.
    """
    _ast, function = _parse_function_ast(body, ast_context)
    if function is None:
        return []
    out: List[Tuple[str, str]] = []
    for node in function.inc_dec:
        operand = body[node["operand_start"]:node["operand_end"]]
        replacement = (
            node["operator"] + operand
            if node["is_postfix"]
            else operand + node["operator"]
        )
        mutated = body[:node["start"]] + replacement + body[node["end"]:]
        direction = "postfix-to-prefix" if node["is_postfix"] else "prefix-to-postfix"
        out.append((
            f"toggle_inc_dec:{direction}:{node['operator']}@{node['start']}",
            mutated,
        ))
    return out


def generate_mutations(body: str, ast_context=None) -> List[Tuple[str, str]]:
    """Generate AST-guided candidates; the build oracle validates full-TU edits."""
    raw = (
        gen_local_decl_permutations(body, ast_context)
        + gen_if_else_inversions(body, ast_context)
        + gen_inc_dec_toggles(body, ast_context)
    )
    _ast, baseline = _parse_function_ast(body, ast_context)
    seen_text = {body}
    seen_ast = {baseline.fingerprint} if baseline is not None else set()
    unique: List[Tuple[str, str]] = []
    for label, mutated in raw:
        if mutated in seen_text:
            continue
        seen_text.add(mutated)
        if ast_context is not None:
            # The baseline operators already used the complete TU AST. Avoid
            # reparsing the entire TU once per candidate; SweepEvaluator builds
            # each candidate with the historical compiler before scoring it.
            unique.append((label, mutated))
            continue
        _candidate_ast, candidate = _parse_function_ast(mutated)
        if candidate is None:
            continue
        if candidate.fingerprint in seen_ast:
            continue
        seen_ast.add(candidate.fingerprint)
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
    function_span: Optional[Tuple[int, int]] = None,
    clang_args: Optional[Tuple[str, ...]] = None,
    use_full_tu_ast: bool = False,
) -> Dict:
    """Run deterministic mutation hill-climbing on ``func_name`` in ``src_path``.

    Automatically rolls back ``src_path`` on every regression or compile error,
    and guarantees via ``try ... finally`` that ``src_path`` is always left at
    the best accepted state.
    """
    with open(src_path, "r", encoding="latin-1") as fh:
        orig_source = fh.read()

    span = function_span or find_function_span(orig_source, func_name)
    if (
        span is None or len(span) != 2
        or not (0 <= span[0] < span[1] <= len(orig_source))
    ):
        raise ValueError(f"Function {func_name!r} has no valid source span in {src_path}")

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
            ast_context = (
                {"prefix": prefix, "suffix": suffix, "clang_args": clang_args or ()}
                if use_full_tu_ast else None
            )
            candidates = [
                (lbl, body) for lbl, body in generate_mutations(best_body, ast_context)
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
        description="Conservative Clang-AST-backed x86 C/C++ source permuter"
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
        print(f"[permuter] dry-run: {len(muts)} safe deterministic mutation(s) for {args.func}")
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
