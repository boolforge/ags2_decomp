#!/usr/bin/env python3
"""Cross-version relocation-masked hash propagator for AGS 2.00-2.72.

Scans ``ags200``-``ags272`` (``orig/ac.coff`` + ``orig/ac_symbols*.txt``),
computes relocation-masked SHA-256 hashes (zeroing x86-32 DISP32/DIR32
immediates and displacements) for every anchored function directly in pure
Python, and reports exact and near-exact cross-version clones so a matched
function in one version can be propagated to sibling versions for 0 tokens.
"""

import argparse
from collections import defaultdict
import hashlib
import json
import os
import re
import sys
from typing import Dict, Iterable, List, Optional, Sequence, Set, Tuple

_HERE = os.path.dirname(os.path.abspath(__file__))
if _HERE not in sys.path:
    sys.path.insert(0, _HERE)

try:
    from . import coff_parser as CP
except ImportError:
    import coff_parser as CP

def function_relocation_offsets(
    coff_obj: "CP.CoffObject",
    function_start: int,
    function_end: int,
    section_name: str = ".text",
) -> List[int]:
    """Return offsets of supported 32-bit COFF relocations within a function."""
    section = coff_obj.section_by_name(section_name)
    if section is None:
        return []
    supported = {CP.REL_DIR32, CP.REL_DIR32NB, CP.REL_DISP32}
    offsets = []
    for relocation in section.relocations:
        if relocation.rtype not in supported:
            continue
        field_start = int(relocation.vaddr)
        if function_start <= field_start and field_start + 4 <= function_end:
            offsets.append(field_start - function_start)
    return sorted(set(offsets))


def mask_x86_relocations(raw: bytes, relocation_offsets: Iterable[int] = ()) -> bytes:
    """Mask only four-byte fields named by actual COFF relocation records.

    This deliberately does not decode x86 instructions: an immediate or
    displacement is not relocation-dependent merely because it resembles an
    address. Offsets must come from the corresponding COFF section table.
    """
    buf = bytearray(raw)
    for offset in sorted(set(int(value) for value in relocation_offsets)):
        if offset < 0 or offset + 4 > len(buf):
            raise ValueError(f"relocation field [{offset}, {offset + 4}) is outside function bytes")
        buf[offset:offset + 4] = b"\\x00" * 4
    return bytes(buf)


def compute_function_hashes(
    raw: bytes,
    relocation_offsets: Iterable[int] = (),
) -> Dict[str, object]:
    """Return raw and COFF-relocation-masked SHA-256 hashes for function bytes."""
    offsets = sorted(set(int(value) for value in relocation_offsets))
    masked = mask_x86_relocations(raw, offsets)
    return {
        "nbytes": len(raw),
        "raw_sha256": hashlib.sha256(raw).hexdigest(),
        "masked_sha256": hashlib.sha256(masked).hexdigest(),
        "masked_bytes": masked,
        "masked_relocation_count": len(offsets),
    }


def _shingles(data: bytes, k: int = 4) -> Set[bytes]:
    if len(data) < k:
        return {data} if data else set()
    return {data[i:i + k] for i in range(0, len(data) - k + 1)}


def jaccard_similarity(a: bytes, b: bytes, k: int = 4) -> float:
    sa = _shingles(a, k)
    sb = _shingles(b, k)
    if not sa and not sb:
        return 1.0
    if not sa or not sb:
        return 0.0
    return len(sa & sb) / len(sa | sb)


def discover_versions(repo_root: str, versions: Optional[Sequence[str]] = None) -> List[str]:
    """Discover ``ags200``-``ags272`` directories with ``orig/ac.coff`` and symbol tables."""
    found = []
    if versions:
        candidates = list(versions)
    else:
        try:
            entries = sorted(os.listdir(repo_root))
        except OSError:
            entries = []
        candidates = []
        for name in entries:
            m = _VERSION_DIR_RE.match(name)
            if m and 200 <= int(m.group(1)) <= 272:
                candidates.append(name)

    for ver in candidates:
        orig_dir = os.path.join(repo_root, ver, "orig")
        coff_path = os.path.join(orig_dir, "ac.coff")
        sym_res = os.path.join(orig_dir, "ac_symbols_resolved.txt")
        sym_std = os.path.join(orig_dir, "ac_symbols.txt")
        if os.path.isfile(coff_path) and (os.path.isfile(sym_res) or os.path.isfile(sym_std)):
            found.append(ver)
    return found


def load_version_symbols(repo_root: str, ver: str) -> List[Tuple[str, int, int]]:
    orig_dir = os.path.join(repo_root, ver, "orig")
    sym_path = os.path.join(orig_dir, "ac_symbols_resolved.txt")
    if not os.path.isfile(sym_path):
        sym_path = os.path.join(orig_dir, "ac_symbols.txt")
    out: List[Tuple[str, int, int]] = []
    with open(sym_path, "r", encoding="utf-8", errors="replace") as fh:
        for line in fh:
            line = line.strip()
            if not line or ";" not in line:
                continue
            parts = line.split(";")
            if len(parts) < 3:
                continue
            name = parts[0].strip()
            try:
                start = int(parts[1].strip(), 0)
                end = int(parts[2].strip(), 0)
            except ValueError:
                continue
            if end >= start:
                out.append((name, start, end))
    return out


def build_index(
    repo_root: str,
    versions: Optional[Sequence[str]] = None,
    *,
    include_masked_hex: bool = False,
) -> Dict:
    """Build cross-version function hash index across ``ags200``-``ags272``."""
    ver_list = discover_versions(repo_root, versions)
    entries: List[Dict] = []
    by_masked: Dict[str, List[Dict]] = defaultdict(list)

    for ver in ver_list:
        coff_path = os.path.join(repo_root, ver, "orig", "ac.coff")
        try:
            coff_obj = CP.parse_coff_file(coff_path)
        except (OSError, CP.CoffParseError):
            continue
        syms = load_version_symbols(repo_root, ver)
        for name, start, end in syms:
            raw = coff_obj.extract_vma_bytes(".text", start, end + 1)
            if not raw:
                continue
            relocation_offsets = function_relocation_offsets(coff_obj, start, end + 1)
            h = compute_function_hashes(raw, relocation_offsets)
            rec = {
                "version": ver,
                "name": name,
                "start": start,
                "end": end,
                "nbytes": h["nbytes"],
                "raw_sha256": h["raw_sha256"],
                "masked_sha256": h["masked_sha256"],
                "masked_relocation_count": h["masked_relocation_count"],
            }
            if include_masked_hex:
                rec["masked_hex"] = h["masked_bytes"].hex()
            entries.append(rec)
            by_masked[rec["masked_sha256"]].append(rec)

    return {
        "schema_version": 2,\n        "masking_policy": "coff-relocations-only-v1",
        "versions": ver_list,
        "total_functions": len(entries),
        "unique_masked_hashes": len(by_masked),
        "functions": entries,
    }


def find_clones(
    index: Dict,
    version: str,
    func_name: str,
    *,
    repo_root: Optional[str] = None,
    min_similarity: float = 0.85,
) -> Dict:
    """Find exact and near-exact cross-version clones of ``(version, func_name)``."""
    funcs = index.get("functions", [])
    target_rec = next(
        (f for f in funcs if f["version"] == version and f["name"] == func_name),
        None,
    )
    if target_rec is None:
        return {"found": False, "version": version, "name": func_name, "clones": []}

    clones: List[Dict] = []
    exact_keys = set()

    for rec in funcs:
        if rec["version"] == version and rec["name"] == func_name:
            continue
        if rec["raw_sha256"] == target_rec["raw_sha256"]:
            clones.append({
                "version": rec["version"],
                "name": rec["name"],
                "nbytes": rec["nbytes"],
                "match_type": "exact_raw",
                "similarity": 1.0,
            })
            exact_keys.add((rec["version"], rec["name"]))
        elif rec["masked_sha256"] == target_rec["masked_sha256"]:
            clones.append({
                "version": rec["version"],
                "name": rec["name"],
                "nbytes": rec["nbytes"],
                "match_type": "exact_masked",
                "similarity": 1.0,
            })
            exact_keys.add((rec["version"], rec["name"]))

    # Near-exact clone search (length-filtered 4-byte shingle Jaccard)
    target_masked = None
    if "masked_hex" in target_rec:
        target_masked = bytes.fromhex(target_rec["masked_hex"])
    elif repo_root:
        coff_path = os.path.join(repo_root, version, "orig", "ac.coff")
        if os.path.isfile(coff_path):
            try:
                target_coff = CP.parse_coff_file(coff_path)
                raw = target_coff.extract_vma_bytes(
                    ".text", target_rec["start"], target_rec["end"] + 1
                )
                offsets = function_relocation_offsets(
                    target_coff, target_rec["start"], target_rec["end"] + 1
                )
                target_masked = mask_x86_relocations(raw, offsets)
            except (OSError, CP.CoffParseError):
                target_masked = None

    if target_masked and min_similarity < 1.0:
        tlen = len(target_masked)
        coff_cache: Dict[str, CP.CoffObject] = {}
        for rec in funcs:
            key = (rec["version"], rec["name"])
            if key == (version, func_name) or key in exact_keys:
                continue
            rlen = rec["nbytes"]
            if max(tlen, rlen) == 0:
                continue
            if abs(tlen - rlen) / max(tlen, rlen) > 0.15:
                continue
            cand_masked = None
            if "masked_hex" in rec:
                cand_masked = bytes.fromhex(rec["masked_hex"])
            elif repo_root:
                ver = rec["version"]
                if ver not in coff_cache:
                    cp_path = os.path.join(repo_root, ver, "orig", "ac.coff")
                    if os.path.isfile(cp_path):
                        try:
                            coff_cache[ver] = CP.parse_coff_file(cp_path)
                        except (OSError, CP.CoffParseError):
                            coff_cache[ver] = None
                cobj = coff_cache.get(ver)
                if cobj is not None:
                    raw = cobj.extract_vma_bytes(".text", rec["start"], rec["end"] + 1)
                    if raw:
                        offsets = function_relocation_offsets(
                            cobj, rec["start"], rec["end"] + 1
                        )
                        cand_masked = mask_x86_relocations(raw, offsets)
            if not cand_masked:
                continue
            sim = jaccard_similarity(target_masked, cand_masked)
            if sim >= min_similarity:
                clones.append({
                    "version": rec["version"],
                    "name": rec["name"],
                    "nbytes": rec["nbytes"],
                    "match_type": "near_exact",
                    "similarity": round(sim, 4),
                })

    clones.sort(key=lambda c: (-c["similarity"], c["version"], c["name"]))
    return {
        "found": True,
        "version": version,
        "name": func_name,
        "nbytes": target_rec["nbytes"],
        "masked_sha256": target_rec["masked_sha256"],
        "clones": clones,
    }


def summarize_report(index: Dict, top_n: int = 15) -> Dict:
    """Summarize cross-version exact masked clone groups for 0-token propagation."""
    groups: Dict[str, List[Dict]] = defaultdict(list)
    for rec in index.get("functions", []):
        groups[rec["masked_sha256"]].append(rec)

    multi_ver_groups = []
    propagatable_instances = 0
    for mhash, members in groups.items():
        versions = sorted({m["version"] for m in members})
        if len(versions) > 1:
            propagatable_instances += len(versions) - 1
            multi_ver_groups.append({
                "masked_sha256": mhash,
                "canonical_name": members[0]["name"],
                "nbytes": members[0]["nbytes"],
                "version_count": len(versions),
                "versions": versions,
            })

    multi_ver_groups.sort(key=lambda g: (-g["version_count"], -g["nbytes"], g["canonical_name"]))
    return {
        "versions_indexed": len(index.get("versions", [])),
        "versions": index.get("versions", []),
        "total_functions": index.get("total_functions", 0),
        "unique_masked_hashes": index.get("unique_masked_hashes", 0),
        "cross_version_clone_groups": len(multi_ver_groups),
        "zero_token_propagatable_functions": propagatable_instances,
        "top_shared_functions": multi_ver_groups[:top_n],
    }


def main(argv: Optional[Sequence[str]] = None) -> int:
    default_repo = os.path.dirname(_HERE)
    ap = argparse.ArgumentParser(
        description="Cross-version relocation-masked hash propagator for AGS 2.00-2.72"
    )
    ap.add_argument("--repo-root", default=default_repo, help="ags2_decomp repository root")
    ap.add_argument("--versions", default=None, help="comma-separated version list (e.g. ags206,ags207)")
    ap.add_argument("--index", nargs="?", const="work/clone_index.json", default=None,
                    help="build & save clone index JSON (default work/clone_index.json)")
    ap.add_argument("--load-index", default=None, help="load existing clone index JSON")
    ap.add_argument("--find-clones", nargs=2, metavar=("VER", "FUNC"), default=None,
                    help="find exact/near-exact clones of FUNC from VER across sibling versions")
    ap.add_argument("--min-similarity", type=float, default=0.85,
                    help="minimum Jaccard similarity for near-exact clones (default 0.85)")
    ap.add_argument("--report", action="store_true", help="print cross-version clone summary report")
    ap.add_argument("--json", default=None, help="write command output to JSON file")
    args = ap.parse_args(argv)

    ver_filter = [v.strip() for v in args.versions.split(",") if v.strip()] if args.versions else None

    if args.load_index and os.path.isfile(args.load_index):
        with open(args.load_index, "r", encoding="utf-8") as fh:
            index = json.load(fh)
        if index.get("schema_version") != 2 or index.get("masking_policy") != "coff-relocations-only-v1":
            raise ValueError("stale clone index: rebuild with COFF-relocations-only masking schema v2")
    else:
        index = build_index(args.repo_root, ver_filter)

    if args.index:
        out_path = args.index
        if not os.path.isabs(out_path):
            out_path = os.path.join(args.repo_root, out_path)
        os.makedirs(os.path.dirname(os.path.abspath(out_path)), exist_ok=True)
        with open(out_path, "w", encoding="utf-8") as fh:
            json.dump(index, fh, indent=1)
        print(
            f"[propagate] indexed {index['total_functions']} functions across "
            f"{len(index['versions'])} versions -> {out_path}"
        )

    output_payload = None
    if args.find_clones:
        ver, func = args.find_clones
        res = find_clones(
            index, ver, func,
            repo_root=args.repo_root,
            min_similarity=args.min_similarity,
        )
        output_payload = res
        if not res["found"]:
            print(f"[propagate] function not found: {ver} {func}", file=sys.stderr)
            return 1
        print(f"=== CLONES FOR {ver}:{func} ({res['nbytes']}B, masked={res['masked_sha256'][:12]}) ===")
        if not res["clones"]:
            print("  (no cross-version clones found)")
        for c in res["clones"]:
            print(f"  {c['version']:8s} {c['name']:32s} {c['match_type']:12s} sim={c['similarity']:.4f} ({c['nbytes']}B)")

    if args.report or (not args.index and not args.find_clones):
        rep = summarize_report(index)
        output_payload = rep if output_payload is None else {"clones": output_payload, "report": rep}
        print(
            f"=== CROSS-VERSION CLONE REPORT ===\n"
            f"  versions indexed:             {rep['versions_indexed']}\n"
            f"  total anchored functions:     {rep['total_functions']}\n"
            f"  unique masked hashes:         {rep['unique_masked_hashes']}\n"
            f"  cross-version clone groups:   {rep['cross_version_clone_groups']}\n"
            f"  0-token propagatable funcs:   {rep['zero_token_propagatable_functions']}"
        )
        if rep["top_shared_functions"]:
            print("  Top shared functions:")
            for g in rep["top_shared_functions"][:10]:
                print(
                    f"    {g['canonical_name']:32s} {g['version_count']:2d} versions "
                    f"({g['nbytes']}B, {g['masked_sha256'][:10]})"
                )

    if args.json and output_payload is not None:
        with open(args.json, "w", encoding="utf-8") as fh:
            json.dump(output_payload, fh, indent=1)

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
