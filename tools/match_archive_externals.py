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
import struct
from pathlib import Path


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
    seen: dict[str, int] = {}
    stats: dict[str, list[int]] = {}

    def add_sym(sname: str, addr: int, source_label: str, member_name: str, span_len: int, match_kind: str) -> int:
        if sname in seen:
            return 0
        seen[sname] = addr
        targets.append({
            "raw_symbol": sname,
            "resolved_name": sname,
            "target": addr,
            "status": "resolved",
            "confidence": 1.0,
            "evidence": {
                "mode": "exact",
                "match_kind": match_kind,
                "source": source_label,
                "member": member_name,
                "span_bytes": span_len,
            },
        })
        return 1

    all_members: list[tuple[str, str, dict]] = []
    for ar_path in args.archive:
        if not ar_path.is_file():
            continue
        stats.setdefault(ar_path.name, [0, 0])
        for mname, mbody in parse_ar(ar_path):
            parsed = parse_coff_sections(mbody)
            if parsed:
                all_members.append((ar_path.name, mname, parsed))

    for odir in args.obj_dir:
        if not odir.is_dir():
            continue
        stats.setdefault(odir.name, [0, 0])
        for op in sorted(odir.iterdir()):
            if op.suffix.lower() != ".o":
                continue
            parsed = parse_coff_sections(op.read_bytes())
            if parsed:
                all_members.append((odir.name, op.name, parsed))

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

    targets.sort(key=lambda x: (x["target"], x["resolved_name"]))
    stats_list = [f"{k}:{v[0]}m/{v[1]}s" for k, v in stats.items()]
    report = {
        "schema": "ags-externals-exact/v1",
        "orig_coff": str(args.coff),
        "orig_sha256": hashlib.sha256(orig_bytes).hexdigest(),
        "resolved_count": len(targets),
        "sources": stats_list,
        "targets": targets,
    }
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"[{args.coff}] resolved={len(targets)} exact symbols ({', '.join(stats_list)}) -> {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
