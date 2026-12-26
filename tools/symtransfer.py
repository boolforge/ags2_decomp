#!/usr/bin/env python3
"""Transfer function symbols between two AGS engine builds.

Both binaries are disassembled with objdump and every instruction is
normalised so that layout differences do not defeat matching:
  * an address inside .text      -> T   (code reference, layout dependent)
  * an address outside .text     -> G   (global in .data/.bss)
  * immediates below 0x1000      -> kept verbatim

Base functions (name;start;end) are located in the target as a contiguous run
of normalised instructions.  Unmatched base functions are then searched again
with a prefix probe to find where they moved, and scored by similarity so that
"modified" functions can be paired with their new counterpart.

Usage:
  symtransfer.py <base.coff> <base_symbols.txt> <target.coff> <out_symbols.txt> [report.json]
"""
import difflib
import json
import re
import subprocess
import struct
import sys
from pathlib import Path
from collections import defaultdict


def run_objdump(args):
    """Run objdump without turning a tool failure into an empty successful result."""
    command = ["objdump", *args]
    completed = subprocess.run(command, capture_output=True, text=True)
    if completed.returncode:
        raise RuntimeError(
            "objdump exited %d: %s; stderr=%s; stdout=%s" % (
                completed.returncode, " ".join(command),
                completed.stderr[-2000:], completed.stdout[-1000:],
            )
        )
    return completed.stdout


def sections(path):
    """Read i386 COFF section headers directly, without depending on objdump -h."""
    source = Path(path)
    file_size = source.stat().st_size
    with source.open("rb") as stream:
        file_header = stream.read(20)
        if len(file_header) != 20:
            raise ValueError("truncated COFF file header: " + str(path))
        machine, count, _timestamp, _symbol_pointer, _symbol_count, optional_size, _flags = struct.unpack("<HHIIIHH", file_header)
        if machine != 0x014C:
            raise ValueError("unsupported COFF machine 0x%04x: %s" % (machine, path))
        table_offset = 20 + optional_size
        if table_offset + count * 40 > file_size:
            raise ValueError("COFF section table exceeds file bounds: " + str(path))
        result = {}
        for index in range(count):
            stream.seek(table_offset + index * 40)
            header = stream.read(40)
            if len(header) != 40:
                raise ValueError("truncated COFF section header %d: %s" % (index, path))
            name = header[:8].split(bytes((0,)), 1)[0].decode("ascii", "replace")
            virtual_address, raw_size, raw_pointer = struct.unpack_from("<III", header, 12)
            if name in result:
                raise ValueError("duplicate COFF section name %r: %s" % (name, path))
            if name == ".text" and raw_size and (raw_pointer == 0 or raw_pointer + raw_size > file_size):
                raise ValueError("COFF .text raw data exceeds file bounds: " + str(path))
            result[name] = (raw_size, virtual_address, raw_pointer)
    if ".text" not in result:
        raise ValueError("i386 COFF image has no .text section: " + str(path))
    return result


INSTR_RE = re.compile(r"^\s*([0-9a-f]+):\s+(.*)$")
HEX_RE = re.compile(r"\b(0x)?([0-9a-f]{2,8})\b")


def disassemble(path):
    cmd = ["objdump", "-d", "--no-show-raw-insn", "--disassembler-options=intel", path]
    out = run_objdump(cmd[1:])
    ins = []
    for line in out.splitlines():
        m = INSTR_RE.match(line)
        if not m:
            continue
        addr = int(m.group(1), 16)
        text = re.sub(r"<[^>]*>", "", m.group(2))
        text = re.sub(r"\s+", " ", text).strip()
        if text:
            ins.append((addr, text))
    return ins


def normalise(text, text_vma, text_size):
    def repl(m):
        raw = m.group(2)
        try:
            val = int(raw, 16)
        except ValueError:
            return m.group(0)
        if len(raw) < 4 and not m.group(1):
            return m.group(0)
        if val < 0x1000:
            return m.group(0)
        if text_vma <= val < text_vma + text_size:
            return "T"
        return "G"
    return HEX_RE.sub(repl, text)


def disassemble_range(path, start, end):
    """Disassemble exactly one function range (like diff_symbol.sh does)."""
    cmd = ["objdump", "-d", "--no-show-raw-insn", "--disassembler-options=intel",
           "--start-address=%d" % start, "--stop-address=%d" % (end + 1), path]
    out = subprocess.run(cmd, capture_output=True, text=True).stdout
    ins = []
    for line in out.splitlines():
        m = INSTR_RE.match(line)
        if not m:
            continue
        addr = int(m.group(1), 16)
        text = re.sub(r"<[^>]*>", "", m.group(2))
        text = re.sub(r"\s+", " ", text).strip()
        if text:
            ins.append((addr, text))
    return ins


def build_stream(path):
    secs = sections(path)
    tsize, tvma, _ = secs[".text"]
    ins = disassemble(path)
    return [(a, normalise(t, tvma, tsize)) for a, t in ins], tvma, tsize


def main():
    base_path, sym_path, tgt_path, out_path = sys.argv[1:5]
    report_path = sys.argv[5] if len(sys.argv) > 5 else None

    base_stream, _btvma, _btsz = build_stream(base_path)
    tgt_stream, _ttvma, _ttsz = build_stream(tgt_path)
    base_index = {a: i for i, (a, _n) in enumerate(base_stream)}
    tgt_norms = [n for _a, n in tgt_stream]

    pair_index = defaultdict(list)
    for i in range(len(tgt_norms) - 1):
        pair_index[(tgt_norms[i], tgt_norms[i + 1])].append(i)

    symbols = []
    for line in open(sym_path):
        line = line.strip()
        if line and ";" in line:
            name, s, e = line.split(";")[:3]
            symbols.append((name, int(s), int(e)))

    results = []
    transferred = []
    for name, start, end in symbols:
        if start in base_index:
            i = base_index[start]
            seq = []
            while i < len(base_stream) and base_stream[i][0] <= end:
                seq.append(base_stream[i][1])
                i += 1
        else:
            rng = disassemble_range(base_path, start, end)
            seq = [normalise(t, _btvma, _btsz) for _a, t in rng]
        if not seq:
            results.append(dict(name=name, start=start, end=end, status="empty"))
            continue

        key = (seq[0], seq[1]) if len(seq) > 1 else (seq[0], None)
        cands = [p for p in pair_index.get(key, []) if tgt_norms[p:p + len(seq)] == seq]
        if len(cands) == 1:
            p = cands[0]
            new_start = tgt_stream[p][0]
            new_end = tgt_stream[p + len(seq) - 1][0]
            transferred.append((name, new_start, new_end))
            results.append(dict(name=name, start=start, end=end, status="exact",
                                new_start=new_start, new_end=new_end, ninsn=len(seq)))
            continue
        if len(cands) > 1:
            p = cands[0]
            new_start = tgt_stream[p][0]
            new_end = tgt_stream[p + len(seq) - 1][0]
            transferred.append((name, new_start, new_end))
            results.append(dict(name=name, start=start, end=end, status="exact-ambiguous",
                                new_start=new_start, new_end=new_end, ninsn=len(seq),
                                candidates=len(cands)))
            continue

        # modified: probe with a short prefix to find where it moved
        probe = seq[:min(6, len(seq))]
        pkey = (probe[0], probe[1]) if len(probe) > 1 else (probe[0], None)
        best = None
        for p in pair_index.get(pkey, [])[:400]:
            window = tgt_norms[p:p + len(seq)]
            ratio = difflib.SequenceMatcher(None, seq, window).ratio()
            if best is None or ratio > best[0]:
                best = (ratio, p)
        if best and best[0] >= 0.55:
            ratio, p = best
            new_start = tgt_stream[p][0]
            new_end = tgt_stream[min(p + len(seq), len(tgt_stream)) - 1][0]
            results.append(dict(name=name, start=start, end=end, status="modified",
                                new_start=new_start, new_end=new_end, ninsn=len(seq),
                                similarity=round(ratio, 3)))
        else:
            results.append(dict(name=name, start=start, end=end, status="changed",
                                ninsn=len(seq),
                                best_similarity=round(best[0], 3) if best else None))

    with open(out_path, "w") as fh:
        for name, s, e in transferred:
            fh.write("%s;%d;%d\n" % (name, s, e))

    dist = defaultdict(int)
    for r in results:
        dist[r["status"]] += 1
    print("base symbols: %d" % len(symbols))
    for k in sorted(dist):
        print("   %-16s %d" % (k, dist[k]))
    print("transferred (exact+ambiguous): %d" % len(transferred))
    mods = [r for r in results if r["status"] == "modified"]
    if mods:
        print("modified functions (first 25):")
        for r in mods[:25]:
            print("   %-28s 0x%x -> 0x%x  sim=%.2f  (%d insns)"
                  % (r["name"], r["start"], r["new_start"], r["similarity"], r["ninsn"]))
    chg = [r for r in results if r["status"] == "changed"]
    if chg:
        print("unmatched (first 25):")
        for r in chg[:25]:
            print("   %-28s 0x%x (%d insns) best_sim=%s"
                  % (r["name"], r["start"], r["ninsn"], r.get("best_similarity")))
    if report_path:
        with open(report_path, "w") as fh:
            json.dump(results, fh, indent=1)


if __name__ == "__main__":
    main()
