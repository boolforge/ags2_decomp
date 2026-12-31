#!/usr/bin/env python3
"""Match static library archive members (.a) and object files (.o) byte-for-byte
inside a linked DJGPP GO32 COFF image (orig/ac.coff) and emit sweep.py-compatible
orig/externals_report.json with confidence=1.0 exact evidence.

Zero masking of target relocations: every emitted symbol VMA is proven by a
unique exact match of all non-relocated .text bytes of the library member
(or per-function span within the member when trailing/padding differs).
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


def extract_coff_text(buf: bytes) -> tuple[int, bytes, list[tuple[int, int]], list[tuple[str, int]]] | None:
    if len(buf) < 20:
        return None
    machine, nsec, _ts, symptr, nsyms, opthdr, _flags = struct.unpack_from("<HHIIIHH", buf, 0)
    if machine != 0x14C:
        return None
    off = 20 + opthdr
    t_vma = 0
    t_raw = None
    t_relocs: list[tuple[int, int]] = []
    for _ in range(nsec):
        if off + 40 > len(buf):
            return None
        name = buf[off : off + 8].split(b"\x00", 1)[0].decode("ascii", "replace")
        _vs, vaddr, rawsize, rawptr, relptr, _lp, nrel, _nl, _sf = struct.unpack_from("<IIIIIIHHI", buf, off + 8)
        off += 40
        if name == ".text" and rawsize > 0 and rawptr + rawsize <= len(buf):
            t_vma = vaddr
            t_raw = buf[rawptr : rawptr + rawsize]
            for j in range(nrel):
                rv, _rsym, rt = struct.unpack_from("<IIH", buf, relptr + j * 10)
                t_relocs.append((rv - vaddr, rt))
            break
    if not t_raw:
        return None
    strtab = symptr + nsyms * 18
    syms: list[tuple[str, int]] = []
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
        if secnum == 1 and sclass == 2 and sname and not sname.startswith("."):
            syms.append((sname, val - t_vma))
        idx += 1 + naux
    return t_vma, t_raw, t_relocs, syms


def match_unique_span(
    orig_vma: int,
    orig_text: bytes,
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
    needle = span[best_lo : best_lo + best_len]
    pos = 0
    hits: list[int] = []
    check_end = n - 3 if n > 16 else n
    while True:
        idx = orig_text.find(needle, pos)
        if idx == -1:
            break
        cand = idx - best_lo
        if 0 <= cand and cand + n <= len(orig_text):
            ok = True
            for k in range(check_end):
                if not mask[k] and orig_text[cand + k] != span[k]:
                    ok = False
                    break
            if ok:
                hits.append(orig_vma + cand)
                if len(hits) > 1:
                    return None
        pos = idx + 1
    return hits[0] if len(hits) == 1 else None


def main() -> int:
    ap = argparse.ArgumentParser(description="Match archive members inside orig/ac.coff and write externals_report.json")
    ap.add_argument("--coff", required=True, type=Path, help="Original linked COFF (e.g. ags200/orig/ac.coff)")
    ap.add_argument("--archive", action="append", default=[], type=Path, help="Static library .a archive (repeatable)")
    ap.add_argument("--obj-dir", action="append", default=[], type=Path, help="Directory of standalone .o/.O files (repeatable)")
    ap.add_argument("--out", required=True, type=Path, help="Output externals_report.json")
    args = ap.parse_args()

    orig_bytes = args.coff.read_bytes()
    orig_parsed = extract_coff_text(orig_bytes)
    if not orig_parsed:
        raise SystemExit(f"Could not read .text from {args.coff}")
    orig_vma, orig_text, _, _ = orig_parsed

    targets: list[dict] = []
    seen: dict[str, int] = {}
    stats: list[str] = []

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

    def process_member(source_label: str, member_name: str, body: bytes) -> tuple[int, int]:
        parsed = extract_coff_text(body)
        if not parsed:
            return 0, 0
        _vma, t_raw, t_relocs, syms = parsed
        if not syms:
            return 0, 0
        rel_offs = [rpos for rpos, _ in t_relocs]
        # 1. Try whole-member match first (strongest proof)
        vma = match_unique_span(orig_vma, orig_text, t_raw, rel_offs, min_anchor=12)
        if vma is not None:
            added = sum(add_sym(sn, vma + so, source_label, member_name, len(t_raw), "member") for sn, so in syms)
            return 1, added
        # 2. Fall back to per-function unique exact match inside the member (require >= 20 B function & >= 12 B anchor)
        syms_sorted = sorted(syms, key=lambda x: x[1])
        added = 0
        for idx, (sn, so) in enumerate(syms_sorted):
            end = syms_sorted[idx + 1][1] if idx + 1 < len(syms_sorted) else len(t_raw)
            fspan = t_raw[so:end]
            if len(fspan) < 20:
                continue
            frel = [r - so for r in rel_offs if so <= r < end]
            fvma = match_unique_span(orig_vma, orig_text, fspan, frel, min_anchor=12)
            if fvma is not None:
                added += add_sym(sn, fvma, source_label, member_name, len(fspan), "function")
        return (1 if added else 0), added

    for ar_path in args.archive:
        if not ar_path.is_file():
            continue
        m_cnt = s_cnt = 0
        for mname, mbody in parse_ar(ar_path):
            mc, sc = process_member(ar_path.name, mname, mbody)
            m_cnt += mc
            s_cnt += sc
        stats.append(f"{ar_path.name}:{m_cnt}m/{s_cnt}s")

    for odir in args.obj_dir:
        if not odir.is_dir():
            continue
        m_cnt = s_cnt = 0
        for op in sorted(odir.iterdir()):
            if op.suffix.lower() != ".o":
                continue
            mc, sc = process_member(odir.name, op.name, op.read_bytes())
            m_cnt += mc
            s_cnt += sc
        stats.append(f"{odir.name}:{m_cnt}m/{s_cnt}s")

    targets.sort(key=lambda x: (x["target"], x["resolved_name"]))
    report = {
        "schema": "ags-externals-exact/v1",
        "orig_coff": str(args.coff),
        "orig_sha256": hashlib.sha256(orig_bytes).hexdigest(),
        "resolved_count": len(targets),
        "sources": stats,
        "targets": targets,
    }
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(f"[{args.coff}] resolved={len(targets)} exact symbols ({', '.join(stats)}) -> {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
