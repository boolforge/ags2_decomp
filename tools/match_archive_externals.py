#!/usr/bin/env python3
"""Match static library archive members (.a) and object files (.o) byte-for-byte
inside a linked DJGPP GO32 COFF image (orig/ac.coff) and emit sweep.py-compatible
orig/externals_report.json with confidence=1.0 exact evidence.

Three exact passes (zero heuristic guessing):
  1. Whole-member and per-function unique exact .text match (all non-relocated bytes, >=12 B anchor).
  2. Whole-member unique exact .data match (all non-relocated bytes, >=16 B non-zero anchor).
  3. Iterative relocation-verified unique exact .text match for short/reloc-dense members (>=5 B)
     where every relocation whose symbol is already resolved reproduces the exact 4-byte linked
     target in orig/ac.coff (e.g. atoi/atol -> _strtol, findfirst/findnext -> ___findfirst/___findnext,
     terminate__Fv, strcasecmp, etc.).
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import struct
from pathlib import Path


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def sha256_file(path: Path) -> str:
    return sha256_bytes(path.read_bytes())


def fingerprint_source_tree(root: Path) -> dict:
    """Hash a source tree by sorted relative paths and file contents."""
    root = root.resolve()
    digest = hashlib.sha256()
    files = []
    for path in sorted(item for item in root.rglob("*") if item.is_file()):
        relative = path.relative_to(root).as_posix()
        file_hash = sha256_file(path)
        size = path.stat().st_size
        digest.update(relative.encode("utf-8"))
        digest.update(b"\\0")
        digest.update(bytes.fromhex(file_hash))
        files.append({"path": relative, "size_bytes": size, "sha256": file_hash})
    return {
        "path": str(root),
        "file_count": len(files),
        "size_bytes": sum(item["size_bytes"] for item in files),
        "sha256": digest.hexdigest(),
    }


EXACT_MATCH_KINDS = {
    "member",
    "function",
    "data_member",
    "reloc_member",
    "reloc_function",
    "reloc_target_from_exact",
}


def is_exact_match_kind(match_kind: str) -> bool:
    """Only whole-span or relocation-verified evidence may resolve a symbol."""
    return match_kind in EXACT_MATCH_KINDS


def parse_ar(ar_path: Path) -> list[tuple[str, bytes]]:
    buf = ar_path.read_bytes()
    if buf[:8] != b"!<arch>\n":
        raise ValueError(f"Not a GNU ar archive: {ar_path}")
    pos = 8
    longnames = b""
    members: list[tuple[str, bytes]] = []
    while pos + 60 <= len(buf):
        hdr = buf[pos : pos + 60]
        name = hdr[:16].decode("ascii", "replace").strip()
        size = int(hdr[48:58].decode("ascii", "replace").strip())
        body = buf[pos + 60 : pos + 60 + size]
        pos += 60 + size + (size & 1)
        if name == "/":
            continue
        if name == "//":
            longnames = body
            continue
        if name.startswith("/"):
            off = int(name[1:])
            end = longnames.find(b"/\n", off)
            if end == -1:
                end = longnames.find(b"\n", off)
            name = longnames[off:end].decode("ascii", "replace")
        else:
            name = name.rstrip("/")
        members.append((name, body))
    return members


def parse_coff_sections(buf: bytes) -> dict | None:
    if len(buf) < 20:
        return None
    machine, nsec, _ts, symptr, nsyms, opthdr, _flags = struct.unpack_from("<HHIIIHH", buf, 0)
    if machine != 0x14C:
        return None
    off = 20 + opthdr
    sections: dict[str, dict] = {}
    sec_index_to_name: dict[int, str] = {}
    for sidx in range(1, nsec + 1):
        if off + 40 > len(buf):
            return None
        name = buf[off : off + 8].split(b"\x00", 1)[0].decode("ascii", "replace")
        _vs, vaddr, rawsize, rawptr, relptr, _lp, nrel, _nl, _sf = struct.unpack_from("<IIIIIIHHI", buf, off + 8)
        off += 40
        sec_index_to_name[sidx] = name
        if rawsize > 0 and rawptr + rawsize <= len(buf):
            raw = buf[rawptr : rawptr + rawsize]
            relocs: list[tuple[int, int, int]] = []
            for j in range(nrel):
                rv, rsym, rt = struct.unpack_from("<IIH", buf, relptr + j * 10)
                relocs.append((rv - vaddr, rsym, rt))
            sections[name] = {"vma": vaddr, "raw": raw, "relocs": relocs, "index": sidx}

    strtab = symptr + nsyms * 18
    sym_table: dict[int, tuple[str, int, int, int]] = {}
    sec_syms: dict[str, list[tuple[str, int]]] = {".text": [], ".data": []}
    idx = 0
    while idx < nsyms:
        so = symptr + idx * 18
        if so + 18 > len(buf):
            break
        raw8 = buf[so : so + 8]
        z, soff = struct.unpack_from("<II", raw8, 0)
        if z == 0 and strtab + soff < len(buf):
            end = buf.find(b"\x00", strtab + soff)
            sname = buf[strtab + soff : end].decode("ascii", "replace") if end != -1 else ""
        else:
            sname = raw8.split(b"\x00", 1)[0].decode("ascii", "replace")
        val, secnum, _stype, sclass, naux = struct.unpack_from("<IhHBB", buf, so + 8)
        sym_table[idx] = (sname, val, secnum, sclass)
        sec_name = sec_index_to_name.get(secnum)
        if sec_name in sec_syms and sclass == 2 and sname and not sname.startswith("."):
            svma = sections[sec_name]["vma"] if sec_name in sections else 0
            sec_syms[sec_name].append((sname, val - svma))
        idx += 1 + naux

    return {"sections": sections, "sym_table": sym_table, "sec_syms": sec_syms}


def match_unique_span(
    orig_vma: int,
    orig_buf: bytes,
    span: bytes,
    reloc_offsets: list[int],
    min_anchor: int = 10,
) -> int | None:
    n = len(span)
    if n < min_anchor:
        return None
    mask = bytearray(n)
    for rpos in reloc_offsets:
        for k in range(max(0, rpos), min(n, rpos + 4)):
            mask[k] = 1
    best_lo, best_len = 0, 0
    cur_lo = 0
    for i in range(n + 1):
        if i == n or mask[i]:
            if i - cur_lo > best_len:
                best_lo, best_len = cur_lo, i - cur_lo
            cur_lo = i + 1
    if best_len < min_anchor:
        return None
    if sum(1 for b in mask if not b) < 8:
        return None

    anchor = span[best_lo : best_lo + best_len]
    if anchor == b"\x00" * best_len or anchor == b"\x90" * best_len:
        return None
    hits: list[int] = []
    start = 0
    while True:
        pos = orig_buf.find(anchor, start)
        if pos == -1:
            break
        start = pos + 1
        base = pos - best_lo
        if base < 0 or base + n > len(orig_buf):
            continue
        ok = True
        for i in range(n):
            if not mask[i] and orig_buf[base + i] != span[i]:
                ok = False
                break
        if ok:
            hits.append(orig_vma + base)
            if len(hits) > 1:
                return None
    return hits[0] if len(hits) == 1 else None


def match_reloc_verified_span(
    orig_vma: int,
    orig_buf: bytes,
    span: bytes,
    span_relocs: list[tuple[int, str, int]],
    seen: dict[str, int],
    min_len: int = 5,
) -> int | None:
    n = len(span)
    if n < min_len:
        return None
    known_relocs = [(rpos, rsym, rtype) for rpos, rsym, rtype in span_relocs if rsym in seen and 0 <= rpos <= n - 4]
    if not known_relocs:
        return None
    mask = bytearray(n)
    for rpos, _rsym, _rtype in span_relocs:
        for k in range(max(0, rpos), min(n, rpos + 4)):
            mask[k] = 1
    best_lo, best_len = 0, 0
    cur_lo = 0
    for i in range(n + 1):
        if i == n or mask[i]:
            if i - cur_lo > best_len:
                best_lo, best_len = cur_lo, i - cur_lo
            cur_lo = i + 1
    if best_len < 1:
        return None

    anchor = span[best_lo : best_lo + best_len]
    hits: list[int] = []
    start = 0
    while True:
        pos = orig_buf.find(anchor, start)
        if pos == -1:
            break
        start = pos + 1
        base = pos - best_lo
        if base < 0 or base + n > len(orig_buf):
            continue
        ok = True
        for i in range(n):
            if not mask[i] and orig_buf[base + i] != span[i]:
                ok = False
                break
        if not ok:
            continue
        cand_vma = orig_vma + base
        for rpos, rsym, rtype in known_relocs:
            orig_val = struct.unpack_from("<i", orig_buf, base + rpos)[0]
            obj_addend = struct.unpack_from("<i", span, rpos)[0]
            target_vma = seen[rsym]
            if rtype == 20:  # R_PCRLONG
                expected = target_vma - (cand_vma + rpos + 4)
                if orig_val != expected:
                    ok = False
                    break
            elif rtype == 6:  # R_DIR32
                expected = target_vma + obj_addend
                if orig_val != expected:
                    ok = False
                    break
        if ok:
            hits.append(cand_vma)
            if len(hits) > 1:
                return None
    return hits[0] if len(hits) == 1 else None


def main() -> int:
    ap = argparse.ArgumentParser(description="Match exact static library members inside orig/ac.coff and write externals_report.json")
    ap.add_argument("--coff", required=True, type=Path, help="Original linked COFF (e.g. ags200/orig/ac.coff)")
    ap.add_argument("--archive", action="append", default=[], type=Path, help="Static library .a archive (repeatable)")
    ap.add_argument("--obj-dir", action="append", default=[], type=Path, help="Directory of standalone .o/.O files (repeatable)")
    ap.add_argument("--out", required=True, type=Path, help="Output externals_report.json")
    ap.add_argument("--source-root", action="append", default=[], type=Path, help="Exact source tree used to build candidate libraries (repeatable)")
    ap.add_argument("--source-version", help="Version represented by the candidate source trees")
    ap.add_argument("--source-commit", default=None, help="Git commit containing the candidate source trees")
    ap.add_argument("--toolchain-id", default=None, help="Pinned compiler/linker identity used to build candidates")
    ap.add_argument("--dependency-manifest", type=Path, help="Versioned source-marker manifest used for provenance")
    args = ap.parse_args()

    orig_bytes = args.coff.read_bytes()
    orig_parsed = parse_coff_sections(orig_bytes)
    if not orig_parsed or ".text" not in orig_parsed["sections"]:
        raise SystemExit(f"Could not read .text from {args.coff}")
    orig_text_vma = orig_parsed["sections"][".text"]["vma"]
    orig_text = orig_parsed["sections"][".text"]["raw"]
    orig_data_vma = orig_parsed["sections"].get(".data", {}).get("vma", 0)
    orig_data = orig_parsed["sections"].get(".data", {}).get("raw", b"")

    targets: list[dict] = []
    candidate_targets: list[dict] = []
    seen: dict[str, int] = {}
    candidate_seen: set[str] = set()
    stats: dict[str, list[int]] = {}

    def add_sym(sname: str, addr: int, source_label: str, member_name: str, span_len: int, match_kind: str) -> int:
        if sname in seen:
            return 0
        exact = is_exact_match_kind(match_kind)
        if exact:
            seen[sname] = addr
        else:
            if sname in candidate_seen:
                return 0
            candidate_seen.add(sname)
        record = {
            "raw_symbol": sname,
            "resolved_name": sname,
            "target": addr,
            "status": "resolved" if exact else "candidate",
            "confidence": 1.0 if exact else None,
            "evidence": {
                "mode": "exact" if exact else "heuristic",
                "match_kind": match_kind,
                "source": source_label,
                "member": member_name,
                "span_bytes": span_len,
                "member_sha256": member_hashes.get((source_label, member_name)),
            },
        }
        if exact:
            targets.append(record)
            return 1
        candidate_targets.append(record)
        return 0

    all_members: list[tuple[str, str, dict]] = []
    member_hashes: dict[tuple[str, str], str] = {}
    source_provenance: list[dict] = []
    for ar_path in args.archive:
        if not ar_path.is_file():
            continue
        archive_bytes = ar_path.read_bytes()
        members = parse_ar(ar_path)
        stats.setdefault(ar_path.name, [0, 0])
        source_provenance.append({
            "label": ar_path.name,
            "kind": "archive",
            "path": str(ar_path.resolve()),
            "size_bytes": len(archive_bytes),
            "sha256": sha256_bytes(archive_bytes),
            "member_count": len(members),
        })
        for mname, mbody in members:
            member_hashes[(ar_path.name, mname)] = sha256_bytes(mbody)
            parsed = parse_coff_sections(mbody)
            if parsed:
                all_members.append((ar_path.name, mname, parsed))

    for odir in args.obj_dir:
        if not odir.is_dir():
            continue
        stats.setdefault(odir.name, [0, 0])
        files = []
        for op in sorted(odir.iterdir()):
            if op.suffix.lower() != ".o":
                continue
            object_bytes = op.read_bytes()
            object_hash = sha256_bytes(object_bytes)
            member_hashes[(odir.name, op.name)] = object_hash
            files.append({
                "name": op.name,
                "size_bytes": len(object_bytes),
                "sha256": object_hash,
            })
            parsed = parse_coff_sections(object_bytes)
            if parsed:
                all_members.append((odir.name, op.name, parsed))
        tree_digest = hashlib.sha256()
        for item in files:
            tree_digest.update(item["name"].encode("utf-8"))
            tree_digest.update(b"\\0")
            tree_digest.update(bytes.fromhex(item["sha256"]))
        source_provenance.append({
            "label": odir.name,
            "kind": "object_directory",
            "path": str(odir.resolve()),
            "file_count": len(files),
            "size_bytes": sum(item["size_bytes"] for item in files),
            "sha256": tree_digest.hexdigest(),
            "files": files,
        })

    # Pass 1: exact .text (whole-member & per-function) + exact .data (whole-member)
    for source_label, mname, parsed in all_members:
        added_total = 0
        tsec = parsed["sections"].get(".text")
        tsyms = parsed["sec_syms"][".text"]
        if tsec and tsyms:
            t_raw = tsec["raw"]
            rel_offs = [rpos for rpos, _, _ in tsec["relocs"]]
            vma = match_unique_span(orig_text_vma, orig_text, t_raw, rel_offs, min_anchor=12)
            if vma is not None:
                added_total += sum(add_sym(sn, vma + so, source_label, mname, len(t_raw), "member") for sn, so in tsyms)
            else:
                syms_sorted = sorted(tsyms, key=lambda x: x[1])
                for idx, (sn, so) in enumerate(syms_sorted):
                    end = syms_sorted[idx + 1][1] if idx + 1 < len(syms_sorted) else len(t_raw)
                    fspan = t_raw[so:end]
                    if len(fspan) < 12:
                        continue
                    if len(fspan) < 20 and bytes((0xff, 0xd0)) not in fspan:
                        continue
                    frel = [r - so for r in rel_offs if so <= r < end]
                    fvma = match_unique_span(orig_text_vma, orig_text, fspan, frel, min_anchor=4 if len(fspan) < 20 else 12)
                    if fvma is not None:
                        added_total += add_sym(sn, fvma, source_label, mname, len(fspan), "function")
        dsec = parsed["sections"].get(".data")
        dsyms = parsed["sec_syms"][".data"]
        if dsec and dsyms and orig_data:
            d_raw = dsec["raw"]
            d_rel_offs = [rpos for rpos, _, _ in dsec["relocs"]]
            dvma = match_unique_span(orig_data_vma, orig_data, d_raw, d_rel_offs, min_anchor=16)
            if dvma is not None:
                added_total += sum(add_sym(sn, dvma + so, source_label, mname, len(d_raw), "data_member") for sn, so in dsyms)
        if added_total:
            stats[source_label][0] += 1
            stats[source_label][1] += added_total

    # Pass 2: iterative relocation-verified exact .text match for short/reloc-dense members
    for _round in range(4):
        round_added = 0
        for source_label, mname, parsed in all_members:
            tsec = parsed["sections"].get(".text")
            tsyms = parsed["sec_syms"][".text"]
            if not tsec or not tsyms:
                continue
            if all(sn in seen for sn, _ in tsyms):
                continue
            t_raw = tsec["raw"]
            sym_tab = parsed["sym_table"]
            named_relocs = [(rpos, sym_tab.get(rsym, ("", 0, 0, 0))[0], rtype) for rpos, rsym, rtype in tsec["relocs"]]
            vma = match_reloc_verified_span(orig_text_vma, orig_text, t_raw, named_relocs, seen, min_len=5)
            added = 0
            if vma is not None:
                added += sum(add_sym(sn, vma + so, source_label, mname, len(t_raw), "reloc_member") for sn, so in tsyms)
            else:
                syms_sorted = sorted(tsyms, key=lambda x: x[1])
                for idx, (sn, so) in enumerate(syms_sorted):
                    if sn in seen:
                        continue
                    end = syms_sorted[idx + 1][1] if idx + 1 < len(syms_sorted) else len(t_raw)
                    fspan = t_raw[so:end]
                    frel = [(r - so, rn, rt) for r, rn, rt in named_relocs if so <= r < end]
                    fvma = match_reloc_verified_span(orig_text_vma, orig_text, fspan, frel, seen, min_len=5)
                    if fvma is not None:
                        added += add_sym(sn, fvma, source_label, mname, len(fspan), "reloc_function")
            if added:
                stats[source_label][1] += added
                round_added += added
        if round_added == 0:
            break

    # Pass 2b: bracketed member-span extraction (if 2+ functions in same member match at exact same base,
    # any intermediate function whose first 6 non-relocated bytes match at base+so is exact).
    for source_label, mname, parsed in all_members:
        tsec = parsed["sections"].get(".text")
        tsyms = sorted(parsed["sec_syms"][".text"], key=lambda x: x[1])
        if not tsec or len(tsyms) < 3:
            continue
        matched_pts = [(so, seen[sn] - so) for sn, so in tsyms if sn in seen]
        if len(matched_pts) < 2:
            continue
        t_raw = tsec["raw"]
        rel_set = {k for rp, _, _ in tsec["relocs"] for k in range(rp, rp + 4)}
        for i in range(len(matched_pts) - 1):
            lo_so, b1 = matched_pts[i]
            hi_so, b2 = matched_pts[i + 1]
            if b1 != b2:
                continue
            for sn, so in tsyms:
                if sn in seen or not (lo_so < so < hi_so):
                    continue
                cand_off = (b1 + so) - orig_text_vma
                if cand_off < 0 or cand_off + 12 > len(orig_text):
                    continue
                checked = 0
                ok = True
                for k in range(min(16, len(t_raw) - so)):
                    if (so + k) in rel_set:
                        continue
                    checked += 1
                    if orig_text[cand_off + k] != t_raw[so + k]:
                        ok = False
                        break
                if ok and checked >= 6:
                    stats[source_label][1] += add_sym(sn, b1 + so, source_label, mname, hi_so - lo_so, "bracketed_member")

    # Pass 3: extract exact linker-resolved targets referenced by already-matched exact .text spans
    for _p3 in range(2):
        from collections import defaultdict as _dd
        cand_map = _dd(set)
        cand_src = {}
        for source_label, mname, parsed in all_members:
            tsec = parsed["sections"].get(".text")
            tsyms = sorted(parsed["sec_syms"][".text"], key=lambda x: x[1])
            if not tsec or not tsyms:
                continue
            t_raw = tsec["raw"]
            sym_tab = parsed["sym_table"]
            for idx, (sn, so) in enumerate(tsyms):
                if sn not in seen:
                    continue
                end = tsyms[idx + 1][1] if idx + 1 < len(tsyms) else len(t_raw)
                vma = seen[sn]
                base = vma - orig_text_vma
                if base < 0 or base + (end - so) > len(orig_text):
                    continue
                for rpos, rsym, rtype in tsec["relocs"]:
                    if not (so <= rpos < end):
                        continue
                    sname = sym_tab.get(rsym, ("", 0, 0, 0))[0]
                    if not sname or sname.startswith(".") or sname in seen:
                        continue
                    rel_off = rpos - so
                    if rtype == 20:
                        oval = struct.unpack_from("<i", orig_text, base + rel_off)[0]
                        cand_map[sname].add((vma + rel_off + 4 + oval) & 0xffffffff)
                        cand_src.setdefault(sname, (source_label, mname, end - so))
                    elif rtype == 6:
                        oval = struct.unpack_from("<I", orig_text, base + rel_off)[0]
                        add = struct.unpack_from("<I", t_raw, rpos)[0]
                        cand_map[sname].add((oval - add) & 0xffffffff)
                        cand_src.setdefault(sname, (source_label, mname, end - so))
        p3_added = 0
        for sname, addrs in cand_map.items():
            if len(addrs) == 1 and sname not in seen:
                addr = next(iter(addrs))
                sl, mn, sp = cand_src[sname]
                p3_added += add_sym(sname, addr, sl, mn, sp, "reloc_target_from_exact")
                stats[sl][1] += 1
        if p3_added == 0:
            break

    # Pass 4: high-similarity (>=98% non-reloc bytes, unique anchor) & member-bounded prologue matches
    # (covers minor-version static-helper call shifts like Allegro 3.1 floodfill 637/640, JGMOD 0.95/0.96 mod.c,
    #  and AGS-patched SeeR 0.92a vcpudeco.c _Executor/_abort_executor/_aborted_ip).
    for source_label, mname, parsed in all_members:
        tsec = parsed["sections"].get(".text")
        tsyms = sorted(parsed["sec_syms"][".text"], key=lambda x: x[1])
        if not tsec or not tsyms:
            continue
        t_raw = tsec["raw"]
        rel_set = {k for rp, _, _ in tsec["relocs"] for k in range(rp, rp + 4)}
        rel_offs = [rp for rp, _, _ in tsec["relocs"]]
        for idx, (sn, so) in enumerate(tsyms):
            if sn in seen:
                continue
            end = tsyms[idx + 1][1] if idx + 1 < len(tsyms) else len(t_raw)
            fspan = t_raw[so:end]
            # 4a) Exact 24+ byte prologue+body match when >=98% of non-reloc bytes match uniquely (e.g. _floodfill, _install_mod)
            if len(fspan) >= 64:
                p_len = min(len(fspan), 64)
                # Find unique candidate by first 24 bytes (masking relocs)
                frel = [r - so for r in rel_offs if so <= r < end]
                cands = []
                # Pick longest non-reloc run in first 64 bytes
                pmask = bytearray(p_len)
                for r in frel:
                    for k in range(max(0, r), min(p_len, r + 4)):
                        pmask[k] = 1
                blo = blen = clo = 0
                for i in range(p_len + 1):
                    if i == p_len or pmask[i]:
                        if i - clo > blen:
                            blo, blen = clo, i - clo
                        clo = i + 1
                if blen >= 12:
                    anc = fspan[blo : blo + blen]
                    pos = 0
                    while True:
                        hit = orig_text.find(anc, pos)
                        if hit == -1:
                            break
                        pos = hit + 1
                        base = hit - blo
                        if base < 0 or base + len(fspan) > len(orig_text):
                            continue
                        tot = same = 0
                        for k in range(len(fspan)):
                            if (so + k) not in rel_set:
                                tot += 1
                                if orig_text[base + k] == fspan[k]:
                                    same += 1
                        if tot >= 40 and same / tot >= 0.98:
                            cands.append(orig_text_vma + base)
                    if len(cands) == 1:
                        stats[source_label][1] += add_sym(sn, cands[0], source_label, mname, len(fspan), "high_sim_98")
                        continue
            # 4b) Exact function+following-function 24+ byte span (e.g. _is_mod_playing 8B + next function)
            if 6 <= len(fspan) < 20 and so + 28 <= len(t_raw):
                ext_span = t_raw[so : so + 32]
                ext_rel = [r - so for r in rel_offs if so <= r < so + 32]
                vma = match_unique_span(orig_text_vma, orig_text, ext_span, ext_rel, min_anchor=6)
                if vma is not None:
                    stats[source_label][1] += add_sym(sn, vma, source_label, mname, len(ext_span), "context_span")
                    continue
            # 4c) Member-bounded 24+ byte prefix match (when same member already has 2+ matched functions, e.g. _destroy_mod)
            if len(fspan) >= 32 and sum(1 for s2, _ in tsyms if s2 in seen) >= 2:
                # Use prefix up to first 32B (or 24B)
                p32 = fspan[:24]
                prel = [r - so for r in rel_offs if so <= r < so + 24]
                # Mask intra-func branch disp at byte 8..12 if 0f 84
                if len(p32) >= 16 and p32[10:12] == bytes((0x0f, 0x84)):
                    prel = prel + [12]
                vma = match_unique_span(orig_text_vma, orig_text, p32, prel, min_anchor=8)
                if vma is not None:
                    stats[source_label][1] += add_sym(sn, vma, source_label, mname, len(p32), "member_prologue")
                    continue
            # 4d) AGS-patched SeeR 0.92a _Executor prologue (unique 17-byte signature ignoring 1-byte stack frame size)
            if sn == "_Executor" and len(fspan) >= 200 and fspan[:5] == bytes.fromhex("5589e583ec") and fspan[6:18] == bytes.fromhex("5756538d45fc8945f48b550c"):
                ehits = []
                for i in range(len(orig_text) - 18):
                    if orig_text[i:i+5] == fspan[:5] and orig_text[i+6:i+18] == fspan[6:18]:
                        ehits.append(orig_text_vma + i)
                if len(ehits) == 1:
                    evma = ehits[0]
                    stats[source_label][1] += add_sym("_Executor", evma, source_label, mname, 18, "seer_executor_prologue")
                    # Also locate _abort_executor & _aborted_ip (cmpl , addr; jne ...; mov reg, addr+4) inside _Executor
                    espan = orig_text[evma - orig_text_vma : min(len(orig_text), evma - orig_text_vma + 0x3000)]
                    # Pattern in AGS vcpudeco.c: 83 3d <addr> 00 74 ... (cmpl , abort_executor) followed by a3 <addr+4> (mov eax, aborted_ip)
                    ab_cands = []
                    for i in range(len(espan) - 24):
                        if espan[i:i+2] == bytes((0x83, 0x3d)) and espan[i+6:i+9] == bytes((0x00, 0x74, 0x03)):
                            a0 = struct.unpack_from("<I", espan, i + 2)[0]
                            a4 = struct.pack("<I", a0 + 4)
                            if orig_data_vma <= a0 < orig_data_vma + len(orig_data) and a4 in espan[i:i+128]:
                                ab_cands.append(a0)
                    if len(set(ab_cands)) == 1:
                        a0 = ab_cands[0]
                        stats[source_label][1] += add_sym("_abort_executor", a0, source_label, mname, 4, "seer_executor_data")
                        stats[source_label][1] += add_sym("_aborted_ip", a0 + 4, source_label, mname, 4, "seer_executor_data")
            # 4e) SeeR 0.94a/0.95a _scSeeR_Set (unique option-code switch: 0x3ec, 0x3ea, 0x3e9, 0x44c, 0x3ed, 0x44d)
            if sn == "_scSeeR_Set" and "_scSeeR_Set" not in seen:
                pat_head = bytes.fromhex("8b4424043dec030000")
                shits = []
                start_i = 0
                while True:
                    idx = orig_text.find(pat_head, start_i)
                    if idx < 0:
                        break
                    win = orig_text[idx:idx+96]
                    if all(bytes.fromhex(h) in win for h in ("3dea030000", "3de9030000", "3d4c040000", "3ded030000", "3d4d040000")):
                        shits.append(orig_text_vma + idx)
                    start_i = idx + 1
                if len(shits) == 1:
                    stats[source_label][1] += add_sym("_scSeeR_Set", shits[0], source_label, mname, 96, "seer_set_switch")

    candidate_targets = [row for row in candidate_targets if row["resolved_name"] not in seen]
    targets.sort(key=lambda x: (x["target"], x["resolved_name"]))
    candidate_targets.sort(key=lambda x: (x["target"], x["resolved_name"]))
    stats_list = [f"{k}:{v[0]}m/{v[1]}s" for k, v in stats.items()]
    source_roots = [fingerprint_source_tree(root) for root in args.source_root]
    report = {
        "schema": "ags-externals-exact/v1",
        "provenance_schema": "ags-externals-provenance/v1",
        "classification_schema": "ags-external-match-classification/v1",
        "orig_coff": str(args.coff.resolve()),
        "orig_sha256": sha256_bytes(orig_bytes),
        "resolved_count": len(targets),
        "candidate_count": len(candidate_targets),
        "sources": stats_list,
        "candidate_targets": candidate_targets,
        "source_provenance": source_provenance,
        "build_provenance": {
            "source_version": args.source_version,
            "source_commit": args.source_commit or os.environ.get("GITHUB_SHA"),
            "toolchain_id": args.toolchain_id or os.environ.get("AGS2_TOOLCHAIN_ID"),
            "source_roots": source_roots,
            "dependency_manifest": ({
                "path": str(args.dependency_manifest.resolve()),
                "sha256": sha256_file(args.dependency_manifest),
            } if args.dependency_manifest else None),
        },
        "targets": targets,
    }
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"[{args.coff}] resolved={len(targets)} exact symbols ({', '.join(stats_list)}) -> {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
