"""Clang JSON-AST frontend for source-preserving C/C++ matching mutations.

Uses Clang's real parser and semantic AST. No text-parser fallback is used for
C++: if Clang is unavailable or rejects a translation unit, the function is
skipped. The adapter exposes the small compatibility surface consumed by the
conservative permuter.
"""
from __future__ import annotations

import hashlib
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


def _adapt_function(raw: dict, source: str):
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
        return bisect.bisect_right(offsets, int(offset))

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
            "isImplicit", "referencedDecl", "decl", "inner",
        )
        return {key: canonical(node[key]) for key in keys if key in node}

    fingerprint_payload = json.dumps(
        canonical(raw), sort_keys=True, separators=(",", ":")
    ).encode("utf-8")
    return _Function(
        name=raw.get("name", ""),
        body=_Compound(items),
        fingerprint=hashlib.sha256(fingerprint_payload).hexdigest(),
    )


def parse_function(source: str, function_name: Optional[str] = None):
    """Parse in one explicit language mode; never reinterpret failed C++ as C."""
    configured = os.environ.get("AGS_CLANG_LANGUAGE", "").lower()
    if configured == "c++":
        preferred = ("c++", os.environ.get("AGS_CLANG_STANDARD", "gnu++17"), "clang++")
    elif configured == "c":
        preferred = ("c", os.environ.get("AGS_CLANG_STANDARD", "gnu89"), "clang")
    else:
        preferred = _language(source)
    language, standard, compiler = preferred
    modes = [preferred]

    for language, standard, compiler in modes:
        executable = os.environ.get(
            "AGS_CLANGXX" if language == "c++" else "AGS_CLANG", compiler
        )
        path = shutil.which(executable) or (executable if os.path.isfile(executable) else None)
        if not path:
            continue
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
            continue
        if proc.returncode != 0 or not proc.stdout.strip():
            continue
        try:
            tree = json.loads(proc.stdout)
        except json.JSONDecodeError:
            continue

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
            continue
        function = _adapt_function(selected, source)
        namespace = SimpleNamespace(
            FuncDef=FuncDef, Decl=Decl, TypeDecl=TypeDecl,
            IdentifierType=IdentifierType, frontend="clang",
            language=language, standard=standard,
        )
        return namespace, function
    return None, None
