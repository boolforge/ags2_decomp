"""Clang JSON-AST frontend for source-preserving C/C++ matching mutations.

Uses Clang's real parser and semantic AST. No text-parser fallback is used for
C++: if Clang is unavailable or rejects a translation unit, the function is
skipped. The adapter exposes the small compatibility surface consumed by the
conservative permuter.
"""
from __future__ import annotations

import hashlib
from functools import lru_cache
import json
import os
import re
import shutil
import subprocess
from dataclasses import dataclass
from types import SimpleNamespace
from typing import Optional


class TypeDecl:
    pass


class IdentifierType:
    pass


class Decl:
    pass


class FuncDef:
    pass


@dataclass
class _IdentifierType(IdentifierType):
    names: list[str]


@dataclass
class _TypeDecl(TypeDecl):
    type: object


@dataclass
class _Decl(Decl):
    name: str
    type: object
    init: object = None
    bitsize: object = None
    storage: tuple = ()
    coord: object = None


@dataclass
class _Coord:
    line: int


@dataclass
class _Function(FuncDef):
    name: str
    body: object
    fingerprint: str
    inc_dec: list[dict]


@dataclass
class _Compound:
    block_items: list


def _language(source: str) -> tuple[str, str, str]:
    cpp = bool(re.search(
        r"\b(class|namespace|template|typename|constexpr|nullptr|"
        r"static_cast|dynamic_cast|reinterpret_cast|new|delete|virtual|"
        r"override|public|private|protected|bool|using|operator|friend|"
        r"explicit|mutable|decltype|noexcept|typeid|throw|this)\b|::|\bstd\s*<",
        source,
    ))
    return ("c++", "gnu++17", "clang++") if cpp else ("c", "gnu89", "clang")


def _adapt_function(raw: dict, source: str, source_byte_base: int = 0,\n                    source_encoding: str = "utf-8"):
    body_raw = next(
        (item for item in raw.get("inner", []) if item.get("kind") == "CompoundStmt"),
        None,
    )
    if body_raw is None:
        return None

    offsets = [0]
    offsets.extend(i + 1 for i, char in enumerate(source) if char == "\n")

    def line_for(node):
        offset = (node.get("loc") or {}).get("offset")
        if offset is None:
            offset = (node.get("range") or {}).get("begin", {}).get("offset", 0)
        import bisect
        local_offset = int(offset) - source_byte_base
        return bisect.bisect_right(offsets, max(0, local_offset))

    def declaration(node):
        qtype = (node.get("type") or {}).get("qualType", "")
        if "*" in qtype or "&" in qtype or "[" in qtype:
            return None
        base = re.sub(r"\b(const|volatile|restrict)\b", "", qtype)
        base = re.sub(r"\s*\*.*$", "", base).strip()
        base = re.sub(r"\s*&.*$", "", base).strip()
        tokens = base.split()
        primitive = {"char", "short", "int", "long", "float", "double", "signed", "unsigned", "bool", "wchar_t"}
        if not tokens or not set(tokens).issubset(primitive):
            return None
        children = node.get("inner") or []
        # Clang emits initializer expressions as children; type information is
        # carried in qualType, not as a child node.
        return _Decl(
            name=node.get("name", ""),
            type=_TypeDecl(_IdentifierType(tokens)),
            init=children[0] if children else None,
            bitsize=None,
            storage=(node["storageClass"],) if node.get("storageClass") else (),
            coord=_Coord(line_for(node)),
        )

    items = []
    for child in body_raw.get("inner", []):
        kind = child.get("kind")
        if kind == "DeclStmt":
            decls = [
                parsed for item in child.get("inner", [])
                if item.get("kind") == "VarDecl"
                for parsed in [declaration(item)] if parsed is not None
            ]
            if decls:
                items.extend(decls)
            else:
                # An unsupported declaration still separates adjacent scopes.
                items.append(object())
        elif kind == "VarDecl":
            decl = declaration(child)
            items.append(decl if decl is not None else object())
        else:
            # Preserve statement boundaries: declarations on opposite sides of
            # any statement are not considered adjacent.
            items.append(object())

    def canonical(node):
        if isinstance(node, list):
            return [canonical(item) for item in node]
        if not isinstance(node, dict):
            return node
        # Exclude source coordinates, pointer-like IDs and formatting metadata.
        keys = (
            "kind", "name", "type", "opcode", "value", "castKind",
            "storageClass", "tagUsed", "isArrow", "valueCategory",
            "isImplicit", "isPostfix", "referencedDecl", "decl", "inner",
        )
        return {key: canonical(node[key]) for key in keys if key in node}

    fingerprint_payload = json.dumps(
        canonical(raw), sort_keys=True, separators=(",", ":")
    ).encode("utf-8")

    # Only expose built-in scalar ++/-- used as complete expression statements.
    # Their value is discarded, so prefix/postfix have the same C/C++ semantics.
    # Restricting the operand to a direct scalar variable excludes overloaded
    # operators, pointer expressions, and value-producing contexts.
    inc_dec = []
    encoded_source = source.encode(source_encoding)

    def character_offset(byte_offset):
        local_offset = int(byte_offset) - source_byte_base
        if local_offset < 0:
            return None
        try:
            return len(encoded_source[:local_offset].decode(source_encoding))
        except UnicodeDecodeError:
            return None

    def collect_statement_mutations(node):
        if not isinstance(node, dict):
            return
        if node.get("kind") == "CompoundStmt":
            for statement in node.get("inner") or []:
                if statement.get("kind") == "UnaryOperator":
                    children = statement.get("inner") or []
                    operand = children[0] if len(children) == 1 else None
                    qtype = ((operand or {}).get("type") or {}).get("qualType", "")
                    scalar_type = re.sub(r"\b(const|volatile|restrict)\b", "", qtype).strip()
                    if (
                        statement.get("opcode") in ("++", "--")
                        and operand
                        and operand.get("kind") == "DeclRefExpr"
                        and scalar_type in {
                            "char", "signed char", "unsigned char",
                            "short", "short int", "signed short",
                            "signed short int", "unsigned short",
                            "unsigned short int", "int", "signed",
                            "signed int", "unsigned", "unsigned int",
                            "long", "long int", "signed long",
                            "signed long int", "unsigned long",
                            "unsigned long int", "long long",
                            "long long int", "unsigned long long",
                            "unsigned long long int",
                        }
                    ):
                        node_range = statement.get("range") or {}
                        operand_range = operand.get("range") or {}
                        begin = node_range.get("begin") or {}
                        end = node_range.get("end") or {}
                        operand_begin = operand_range.get("begin") or {}
                        operand_end = operand_range.get("end") or {}
                        start_offset = begin.get("offset")
                        end_offset = end.get("offset")
                        operand_start = operand_begin.get("offset")
                        operand_end_offset = operand_end.get("offset")
                        operand_length = operand_end.get("tokLen", 1)
                        if all(isinstance(value, int) for value in (
                            start_offset, end_offset, operand_start,
                            operand_end_offset, operand_length,
                        )):
                            end_exclusive = end_offset + int(end.get("tokLen", 1))
                            operand_exclusive = operand_end_offset + operand_length
                            char_offsets = tuple(character_offset(value) for value in (
                                start_offset, end_exclusive, operand_start, operand_exclusive
                            ))
                            if (
                                all(value is not None for value in char_offsets)
                                and 0 <= char_offsets[0] <= char_offsets[2]
                                and char_offsets[2] < char_offsets[3] <= char_offsets[1] <= len(source)
                            ):
                                inc_dec.append({
                                    "start": char_offsets[0],
                                    "end": char_offsets[1],
                                    "operand_start": char_offsets[2],
                                    "operand_end": char_offsets[3],
                                    "operator": statement["opcode"],
                                    "is_postfix": bool(statement.get("isPostfix")),
                                })
                collect_statement_mutations(statement)

    collect_statement_mutations(body_raw)

    return _Function(
        name=raw.get("name", ""),
        body=_Compound(items),
        fingerprint=hashlib.sha256(fingerprint_payload).hexdigest(),
        inc_dec=inc_dec,
    )


def parse_function(
    source: str,
    function_name: Optional[str] = None,
    *,
    translation_unit_source: Optional[str] = None,
    function_span: Optional[tuple[int, int]] = None,
    clang_args: tuple[str, ...] | list[str] = (),
):
    """Parse a function snippet or select it from its complete translation unit."""
    configured = os.environ.get("AGS_CLANG_LANGUAGE", "").lower()
    if configured == "c++":
        language = "c++"
        standard = os.environ.get("AGS_CLANG_STANDARD", "gnu++17")
        compiler = "clang++"
    elif configured == "c":
        language = "c"
        standard = os.environ.get("AGS_CLANG_STANDARD", "gnu89")
        compiler = "clang"
    else:
        language, standard, compiler = _language(source)
    executable = os.environ.get(
        "AGS_CLANGXX" if language == "c++" else "AGS_CLANG", compiler
    )
    if translation_unit_source is not None:
        if (
            function_span is None or len(function_span) != 2
            or not (0 <= function_span[0] < function_span[1] <= len(translation_unit_source))
            or translation_unit_source[function_span[0]:function_span[1]] != source
        ):
            return None, None
        return _parse_translation_unit_function_cached(
            translation_unit_source, source, function_name, tuple(function_span),
            language, standard, executable, tuple(clang_args),
        )
    return _parse_function_cached(
        source, function_name, language, standard, compiler, executable
    )


@lru_cache(maxsize=8)
def _parse_translation_unit_function_cached(
    translation_unit_source: str,
    source: str,
    function_name: Optional[str],
    function_span: tuple[int, int],
    language: str,
    standard: str,
    executable: str,
    clang_args: tuple[str, ...],
):
    """Parse the real translation unit and adapt only its indexed definition."""
    path = shutil.which(executable) or (
        executable if os.path.isfile(executable) else None
    )
    if not path:
        return None, None
    configured_standard = next(
        (arg[5:] for arg in clang_args if arg.startswith("-std=")), standard
    )
    extra_args = [arg for arg in clang_args if not arg.startswith("-std=")]
    command = [
        path, "-x", language, "-std=" + configured_standard,
        *extra_args, "-fsyntax-only", "-Wno-everything", "-ferror-limit=20",
        "-Xclang", "-ast-dump=json", "-",
    ]
    try:
        proc = subprocess.run(
            command, input=translation_unit_source.encode("latin-1"),
            capture_output=True, timeout=180, check=False,
        )
    except (OSError, subprocess.TimeoutExpired):
        return None, None
    if proc.returncode != 0 or not proc.stdout.strip():
        return None, None
    try:
        tree = json.loads(proc.stdout.decode("utf-8"))
    except (UnicodeDecodeError, json.JSONDecodeError):
        return None, None

    function_kinds = {
        "FunctionDecl", "CXXMethodDecl", "CXXConstructorDecl",
        "CXXDestructorDecl",
    }
    start, end = function_span
    matches = []
    stack = list(tree.get("inner", []))
    while stack:
        node = stack.pop()
        kind = node.get("kind")
        if kind == "FunctionTemplateDecl":
            stack.extend(node.get("inner", []))
            continue
        if kind in function_kinds and node.get("name"):
            begin = (node.get("range") or {}).get("begin") or {}
            offset = begin.get("offset")
            body = any(
                item.get("kind") == "CompoundStmt"
                for item in node.get("inner", [])
            )
            if (
                isinstance(offset, int) and start <= offset < end and body
                and (function_name is None or node.get("name") == function_name)
            ):
                matches.append(node)
        stack.extend(node.get("inner", []))
    if len(matches) != 1:
        return None, None
    function = _adapt_function(
        matches[0], source, source_byte_base=start, source_encoding="latin-1"
    )
    namespace = SimpleNamespace(
        FuncDef=FuncDef, Decl=Decl, TypeDecl=TypeDecl,
        IdentifierType=IdentifierType, frontend="clang",
        language=language, standard=configured_standard,
        translation_unit=True,
    )
    return namespace, function


@lru_cache(maxsize=64)
def _parse_function_cached(
    source: str,
    function_name: Optional[str],
    language: str,
    standard: str,
    compiler: str,
    executable: str,
):
    """Bounded cache avoids spawning Clang repeatedly for the same AST."""
    path = shutil.which(executable) or (
        executable if os.path.isfile(executable) else None
    )
    if not path:
        return None, None
    command = [
        path, "-x", language, "-std=" + standard, "-fsyntax-only",
        "-Wno-everything", "-ferror-limit=20", "-Xclang", "-ast-dump=json", "-",
    ]
    try:
        proc = subprocess.run(
            command, input=source, text=True, capture_output=True,
            timeout=20, check=False,
        )
    except (OSError, subprocess.TimeoutExpired):
        return None, None
    if proc.returncode != 0 or not proc.stdout.strip():
        return None, None
    try:
        tree = json.loads(proc.stdout)
    except json.JSONDecodeError:
        return None, None

    function_kinds = {
        "FunctionDecl", "CXXMethodDecl", "CXXConstructorDecl",
        "CXXDestructorDecl", "FunctionTemplateDecl",
    }
    stack = list(tree.get("inner", []))
    selected = None
    while stack:
        node = stack.pop(0)
        kind = node.get("kind")
        candidate = node
        if kind == "FunctionTemplateDecl":
            candidate = next(
                (item for item in node.get("inner", [])
                 if item.get("kind") in function_kinds),
                node,
            )
        if (
            candidate.get("kind") in function_kinds
            and candidate.get("name")
            and (function_name is None or candidate.get("name") == function_name)
            and any(
                item.get("kind") == "CompoundStmt"
                for item in candidate.get("inner", [])
            )
        ):
            selected = candidate
            break
        stack[0:0] = node.get("inner", [])
    if selected is None:
        return None, None
    function = _adapt_function(selected, source)
    namespace = SimpleNamespace(
        FuncDef=FuncDef, Decl=Decl, TypeDecl=TypeDecl,
        IdentifierType=IdentifierType, frontend="clang",
        language=language, standard=standard,
    )
    return namespace, function
