#!/usr/bin/env python3
"""FULL-TREE MATCH SWEEP for any AGS 2.x tree (generic path-only driver).

Generalises tools/sweep207.py: repoints the oracle (tools/judge.py) at
<repo>/<version> and sweeps every symbol of the ANCHORED symbol table
<repo>/<version>/orig/ac_symbols.txt (name;start;end, decimal).

Both sides are disassembled FROM THE FUNCTION START ADDRESS (a linear .text
disassembly desynchronises on data inside .text).

Paths are flags or env vars (see tools/judge.py):
  --repo-root  AGS_REPO_ROOT   --version  AGS_VERSION
  --doswork    AGS_DOSWORK     --toolchain AGS_TOOLCHAIN
  --objects    AGS_OBJECTS

Usage:
  python3 tools/sweep.py --version 2.07 --build \
      --json work/sweep_207.json --tsv work/sweep_207.tsv \
      --targets research/targets_207.json --version-name 2.07
"""
import re
import argparse
import hashlib
import json
import struct
import os
import sys
import time
from collections import Counter, defaultdict
from difflib import SequenceMatcher

_HERE = os.path.dirname(os.path.abspath(__file__))
for _p in ('/workspace/tools', os.path.join(os.path.dirname(_HERE), 'tools'), _HERE):
    if _p not in sys.path:
        sys.path.insert(0, _p)
import judge as J  # noqa: E402
import build_guard as BG  # noqa: E402
from match_archive_externals import is_exact_match_kind  # noqa: E402
try:
    from .bitmatch_cache import ExactResultCache
    from . import coff_parser as CP
    from . import golf_diff as GD
except ImportError:
    from bitmatch_cache import ExactResultCache
    import coff_parser as CP
    import golf_diff as GD

RESOLVED = None
TVMA = TEND = None
_tgt_cache = {}
_obj_cache = {}
_object_section_bases_by_path = {}
_object_section_base_evidence = {}
_object_section_base_diagnostics = {}
_object_section_base_fixed_point_diagnostics = {}
_object_section_offset_maps = {}
_object_section_offset_evidence = {}
_object_section_offset_diagnostics = {}
_object_symbol_address_maps = {}
_object_symbol_address_evidence = {}
_object_symbol_address_diagnostics = {}
_global_symbol_address_maps = {}
_global_symbol_address_evidence = {}
_global_symbol_address_diagnostics = {}
_object_instruction_offset_samples = []
_object_relocation_target_offsets = {}
_object_section_data_alignment_diagnostics = {}
_target_section_data_cache = None
_target_section_text_cache = None
_bitmatch_cache = None
_file_sha_cache = {}


def _file_sha256(path):
    if not path or not os.path.isfile(path):
        return None
    real = os.path.realpath(path)
    stat = os.stat(real)
    cache_key = (real, stat.st_size, getattr(stat, "st_mtime_ns", int(stat.st_mtime * 1e9)))
    if cache_key not in _file_sha_cache:
        digest = hashlib.sha256()
        with open(real, "rb") as stream:
            for chunk in iter(lambda: stream.read(1024 * 1024), b""):
                digest.update(chunk)
        _file_sha_cache[cache_key] = digest.hexdigest()
    return _file_sha_cache[cache_key]


_coff_cache_sha_cache = {}
_parsed_coff_cache = {}

def _parsed_coff(path, allow_opt_header=False):
    """Return a cached, bounds-checked COFF parse keyed by file identity."""
    real = os.path.realpath(path)
    stat = os.stat(real)
    key = (real, stat.st_size, getattr(stat, 'st_mtime_ns', int(stat.st_mtime * 1_000_000_000)),
           getattr(stat, 'st_ctime_ns', int(stat.st_ctime * 1_000_000_000)), bool(allow_opt_header))
    parsed = _parsed_coff_cache.get(key)
    if parsed is None:
        parsed = CP.parse_coff_file(real, allow_opt_header=allow_opt_header)
        _parsed_coff_cache[key] = parsed
    return parsed

def _coff_section_payload(path, section_name, allow_opt_header=False):
    """Return (VMA, bytes) for a fully present COFF section, or raise."""
    coff = _parsed_coff(path, allow_opt_header=allow_opt_header)
    section = coff.section_by_name(section_name)
    if section is None:
        raise CP.CoffParseError(f'{path}: missing {section_name} section')
    if len(section.data) != section.raw_size:
        raise CP.CoffParseError(
            f'{path}: truncated {section_name} data ({len(section.data)} of {section.raw_size} bytes)'
        )
    return int(section.vaddr), section.data



def _coff_cache_sha256(path):
    """Fingerprint semantic i386 COFF inputs directly in pure Python.

    Uses ``tools/coff_parser.py`` to parse COFF headers, section layouts/bytes,
    relocations, and symbol tables in memory with zero ``objdump`` subprocesses.
    Changes to volatile timestamps, raw file offsets, unused padding, or
    string-table layout do not flush the cache. Malformed COFF objects fall
    back to timestamp-normalized raw SHA-256; non-COFF and PE images retain
    exact full-file SHA-256.
    """
    if not path or not os.path.isfile(path):
        return None
    try:
        stat = os.stat(path)
    except OSError:
        return None
    cache_key = (
        os.path.realpath(path), stat.st_size,
        getattr(stat, 'st_mtime_ns', int(stat.st_mtime * 1_000_000_000)),
        getattr(stat, 'st_ctime_ns', int(stat.st_ctime * 1_000_000_000)),
    )
    if cache_key in _coff_cache_sha_cache:
        return _coff_cache_sha_cache[cache_key]
    with open(path, 'rb') as stream:
        data = stream.read()
    if not CP.is_i386_coff_object(data):
        result = hashlib.sha256(data).hexdigest()
        _coff_cache_sha_cache[cache_key] = result
        return result
    try:
        result = CP.parse_coff(data, allow_opt_header=False).semantic_sha256()
    except Exception:
        data = data[:4] + b'\0\0\0\0' + data[8:]
        result = hashlib.sha256(data).hexdigest()
    _coff_cache_sha_cache[cache_key] = result
    return result


def _matcher_fingerprint():
    digest = hashlib.sha256()
    for path in (__file__, getattr(J, "__file__", None),
                 os.path.join(_HERE, "bitmatch_cache.py"),
                 os.path.join(_HERE, "coff_parser.py"),
                 os.path.join(_HERE, "golf_diff.py")):
        if path and os.path.isfile(path):
            digest.update(os.path.basename(path).encode("utf-8"))
            digest.update(bytes.fromhex(_file_sha256(path)))
    digest.update(str(getattr(J, "TOOLCHAIN", "")).encode("utf-8"))
    digest.update(os.environ.get("AGS2_TOOLCHAIN_ID", "").encode("utf-8"))
    return digest.hexdigest()


def _resolver_context_sha(symbol_addresses, callsite_addresses, coff_candidates,
                          section_bases, section_offset_maps=None,
                          object_symbol_addresses=None):
    payload = {
        "symbols": sorted((str(name), int(address))
                          for name, address in symbol_addresses.items()),
        "callsites": sorted((int(site), str(symbol), sorted(int(v) for v in values))
                            for (site, symbol), values in callsite_addresses.items()),
        "coff": sorted((str(name), sorted(int(v) for v in values))
                       for name, values in coff_candidates.items()),
        "sections": sorted((str(name), int(address))
                           for name, address in section_bases.items()),
        "section_offsets": sorted(
            (str(section), int(offset), int(address))
            for section, offsets in (section_offset_maps or {}).items()
            for offset, address in offsets.items()
        ),
        "inferred_object_symbols": sorted(
            (str(name), int(address))
            for name, address in (object_symbol_addresses or {}).items()
        ),
    }
    encoded = json.dumps(payload, sort_keys=True, separators=(",", ":")).encode("utf-8")
    return hashlib.sha256(encoded).hexdigest()


def load_symbols(path=None):
    out = []
    for line in open(path or RESOLVED):
        line = line.strip()
        if not line or ';' not in line:
            continue
        p = line.split(';')
        if len(p) < 3:
            continue
        try:
            out.append((p[0], int(p[1]), int(p[2])))
        except ValueError:
            continue
    return out


# ---- target side: disassembly from the function start (cached per start) ----
_tgt_cache = {}


def orig_from(start, hint=0):
    """Disassemble the original from start; return (insns, end)."""
    if start in _tgt_cache:
        insns, end = _tgt_cache[start]
        if end is not None:
            return insns, end
    window = max(0x2000, (hint or 0) * 2 + 0x200)
    insns = []
    end = None
    for _ in range(7):
        stop = min(TEND, start + window)
        out = J.run(['objdump', '-d', '-z', '--disassembler-options=intel',
                     '--section=.text', '--start-address=%d' % start,
                     '--stop-address=%d' % stop, J.ORIG]).stdout
        insns = J.parse_objdump_insns(out)
        end = J.object_code_end(insns, start)
        if end is None:
            break
        if end < stop - 16 or stop >= TEND:
            break
        window *= 2
    _tgt_cache[start] = (insns, end)
    return insns, end


def extract_target(start, end):
    insns, _ = orig_from(start, end - start)
    sub = [i for i in insns if start <= i['addr'] <= end]
    return [J.make_item(i['addr'], i['bytes'], i['text'],
                        J.normalize_target_text(i['text'])) for i in sub]


# ---- object side: disassembly from the symbol offset (cached) ----
_obj_cache = {}


def make_object_item(insn, objpath, notes):
    """Retain relocation records alongside normalized instruction evidence."""
    item = J.make_item(insn['addr'], insn['bytes'], insn['text'],
                       J.normalize_object_text(insn['text'], insn, objpath, notes))
    item['relocs'] = list(insn.get('relocs') or [])
    return item


_target_symbol_callsite_address_cache = None
_target_coff_symbol_candidates = None
_target_section_bases = None
_target_symbol_address_cache = None


def coff_section_vmas(image_sections):
    """Map COFF's 1-based section numbers to objdump -h's 0-based rows."""
    return {
        int(section['idx']) + 1: int(section['vma'])
        for section in image_sections
    }


def load_target_symbol_addresses():
    """Load exact symbol, original COFF, section-base and call-site relocation evidence."""
    global _target_symbol_address_cache, _target_symbol_callsite_address_cache, _target_coff_symbol_candidates, _target_section_bases
    if _target_symbol_address_cache is not None:
        return (_target_symbol_address_cache, _target_symbol_callsite_address_cache,
                _target_coff_symbol_candidates, _target_section_bases)
    mapping = {}
    callsite_mapping = {}
    coff_candidates = {}
    section_bases = {}
    symbols_path = getattr(J, 'SYMBOLS', None)
    orig_dir = os.path.dirname(symbols_path) if symbols_path else ''
    path = os.path.join(orig_dir, 'ac_symbols.txt')
    if os.path.isfile(path):
        with open(path, encoding='latin-1') as stream:
            for line in stream:
                parts = line.strip().split(';')
                if len(parts) < 2 or not parts[0]:
                    continue
                try:
                    address = int(parts[1], 10)
                except ValueError:
                    continue
                mapping.setdefault(parts[0].strip(), address)
    try:
        section_bases = {section['name']: section['vma'] for section in J.image_sections()}
        section_indices = coff_section_vmas(J.image_sections())
        for name, (section_index, offset) in J.object_symbol_table(J.ORIG).items():
            if section_index not in section_indices:
                continue
            vma = section_indices[section_index]
            coff_candidates.setdefault(name, set()).update((offset, vma + offset))
    except (OSError, ValueError, TypeError, KeyError):
        pass
    external_path = os.path.join(orig_dir, 'externals_report.json')
    if os.path.isfile(external_path):
        try:
            with open(external_path, encoding='utf-8') as stream:
                report = json.load(stream)
            for item in report.get('targets', []):
                if not isinstance(item, dict):
                    continue
                try:
                    target_address = int(item['target'])
                except (KeyError, TypeError, ValueError):
                    continue
                evidence = item.get('evidence') or {}
                if (
                    item.get('status') != 'resolved'
                    or evidence.get('mode') != 'exact'
                    or float(item.get('confidence') or 0) != 1.0
                    or not is_exact_match_kind(evidence.get('match_kind', ''))
                ):
                    continue
                raw_symbol = item.get('raw_symbol')
                if isinstance(raw_symbol, str):
                    for callsite in item.get('call_sites', []):
                        try:
                            site = int(callsite)
                        except (TypeError, ValueError):
                            continue
                        callsite_mapping.setdefault((site, raw_symbol), set()).add(target_address)
                name = item.get('resolved_name')
                if isinstance(name, str):
                    mapping.setdefault(name, target_address)
        except (OSError, ValueError, TypeError, json.JSONDecodeError):
            pass
    _target_symbol_address_cache = mapping
    _target_symbol_callsite_address_cache = callsite_mapping
    _target_coff_symbol_candidates = coff_candidates
    _target_section_bases = section_bases
    return mapping, callsite_mapping, coff_candidates, section_bases


def resolve_target_symbol_candidates(relocation_symbol, symbol_addresses, target_callsite=None,
                                     callsite_addresses=None, coff_candidates=None,
                                     section_bases=None, inferred_symbol_addresses=None):
    """Return candidate addresses from exact symbols, COFF symbols, sections or exact call sites."""
    candidates = {address for name, address in symbol_addresses.items()
                  if J.symbol_matches(relocation_symbol.strip(), name)}
    for name, address in (inferred_symbol_addresses or {}).items():
        if J.symbol_matches(relocation_symbol.strip(), name):
            candidates.add(int(address))
    for name, addresses in (coff_candidates or {}).items():
        if J.symbol_matches(relocation_symbol.strip(), name):
            candidates.update(addresses)
    section_match = re.match(r'^(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?$',
                             relocation_symbol.strip())
    if section_match:
        section_name = section_match.group(1)
        if section_name in (section_bases or {}):
            addend = int(section_match.group(2), 0) if section_match.group(2) else 0
            candidates.add(section_bases[section_name] + addend)
    if target_callsite is not None:
        for (site, raw_symbol), addresses in (callsite_addresses or {}).items():
            if site == target_callsite and J.symbol_matches(relocation_symbol.strip(), raw_symbol):
                candidates.update(addresses)
    return candidates


def parse_objdump_section_contents(output):
    """Parse objdump -s output into a contiguous (VMA, bytes) section image."""
    base = None
    data = bytearray()
    for line in output.splitlines():
        if '  ' not in line:
            continue
        left = line.split('  ', 1)[0].strip()
        fields = left.split()
        if len(fields) < 2 or not re.fullmatch(r'[0-9a-fA-F]+', fields[0]):
            continue
        chunks = fields[1:]
        if not all(re.fullmatch(r'[0-9a-fA-F]{2,8}', chunk) and len(chunk) % 2 == 0
                   for chunk in chunks):
            continue
        address = int(fields[0], 16)
        raw = b''.join(bytes.fromhex(chunk) for chunk in chunks)
        if base is None:
            base = address
        expected = base + len(data)
        if address != expected:
            return None, None, 'non-contiguous objdump section dump at 0x%x (expected 0x%x)' % (
                address, expected)
        data.extend(raw)
    if base is None:
        return None, None, 'objdump section dump contained no bytes'
    return base, bytes(data), None


def _unique_cstring_anchors(object_data, target_data, relocation_offsets, min_len=8):
    """Return unique exact null-terminated printable ASCII strings (>=min_len) not crossing relocations."""
    reloc_set = list(relocation_offsets)
    def scan(data):
        found = {}
        i = 0
        n = len(data)
        while i < n:
            if 0x20 <= data[i] <= 0x7E or data[i] in (9, 10, 13):
                j = i
                while j < n and (0x20 <= data[j] <= 0x7E or data[j] in (9, 10, 13)):
                    j += 1
                if j < n and data[j] == 0 and (j - i) >= min_len:
                    s = data[i:j + 1]
                    pos = found.setdefault(s, [])
                    if len(pos) < 2:
                        pos.append(i)
                i = j + 1
            else:
                i += 1
        return found
    obj_strings = scan(object_data)
    tgt_strings = scan(target_data)
    out = []
    for s, opos in obj_strings.items():
        if len(opos) != 1:
            continue
        tpos = tgt_strings.get(s)
        if not tpos or len(tpos) != 1:
            continue
        o_off = opos[0]
        if any(not (o_off + len(s) <= r or o_off >= r + 4) for r in reloc_set):
            continue
        out.append((o_off, tpos[0], len(s)))
    return out


def infer_exact_section_data_offset_map(object_data, target_data,
                                        object_relocation_offsets=(),
                                        window_sizes=(16, 24, 64), stride=1,
                                        min_anchors=4):
    """Find unique exact byte windows and return only conflict-free offset anchors.

    Windows crossing an object-section relocation are excluded. A byte mapping
    is accepted only when the complete window is unique in both sections and
    byte-identical; later relocation application still verifies the original
    four-byte relocation field.
    """
    relocation_offsets = sorted(int(value) for value in object_relocation_offsets)
    candidates = defaultdict(set)
    anchors = []
    for window_size in window_sizes:
        if len(object_data) < window_size or len(target_data) < window_size:
            continue
        def index_windows(data):
            index = {}
            for offset in range(0, len(data) - window_size + 1, stride):
                digest = hashlib.blake2b(
                    data[offset:offset + window_size], digest_size=16).digest()
                positions = index.setdefault(digest, [])
                if len(positions) < 2:
                    positions.append(offset)
            return index
        object_index = index_windows(object_data)
        target_index = index_windows(target_data)
        for object_offset in range(0, len(object_data) - window_size + 1, stride):
            if any(not (object_offset + window_size <= relocation or
                        object_offset >= relocation + 4)
                   for relocation in relocation_offsets):
                continue
            block = object_data[object_offset:object_offset + window_size]
            digest = hashlib.blake2b(block, digest_size=16).digest()
            if len(object_index.get(digest, ())) != 1:
                continue
            target_positions = target_index.get(digest, ())
            if len(target_positions) != 1:
                continue
            target_offset = target_positions[0]
            if target_data[target_offset:target_offset + window_size] != block:
                continue
            anchors.append({
                'window_size': window_size,
                'object_offset': object_offset,
                'target_offset': target_offset,
                'delta': target_offset - object_offset,
            })
            for delta in range(window_size):
                candidates[object_offset + delta].add(target_offset + delta)
    for o_off, t_off, slen in _unique_cstring_anchors(object_data, target_data, relocation_offsets):
        anchors.append({
            'window_size': slen,
            'object_offset': o_off,
            'target_offset': t_off,
            'delta': t_off - o_off,
            'kind': 'unique_cstring',
        })
        for delta in range(slen):
            candidates[o_off + delta].add(t_off + delta)
    mapping = {
        offset: next(iter(targets))
        for offset, targets in candidates.items() if len(targets) == 1
    }
    conflicts = [offset for offset, targets in candidates.items() if len(targets) > 1]
    diagnostics = {
        'accepted': len(anchors) >= min_anchors and len(mapping) >= 64,
        'anchor_count': len(anchors),
        'mapped_offset_count': len(mapping),
        'conflicting_offset_count': len(conflicts),
        'window_sizes': sorted(set(anchor['window_size'] for anchor in anchors)),
        'delta_histogram': {
            str(delta): count for delta, count in sorted(
                Counter(a['delta'] for a in anchors).items())
        },
        'anchors': anchors,
    }
    if not diagnostics['accepted']:
        return {}, diagnostics
    return mapping, diagnostics


def object_section_relocation_offsets(object_path, section_name):
    """Return COFF relocation offsets without spawning objdump for valid objects."""
    try:
        section = _parsed_coff(object_path, allow_opt_header=False).section_by_name(section_name)
        if section is None:
            return []
        return sorted({int(rel.vaddr) for rel in section.relocations})
    except (OSError, CP.CoffParseError, ValueError, struct.error):
        # Preserve compatibility for non-DJGPP objects; malformed COFF is never
        # silently reinterpreted as a successful parse.
        output = J.run(['objdump', '-r', object_path]).stdout
        current = None
        offsets = []
        for line in output.splitlines():
            header = re.match(r'^RELOCATION RECORDS FOR \\[(.+)\\]:

def infer_object_section_data_offset_map(object_path):
    """Infer exact object .data -> linked-image .data byte mappings."""
    global _target_section_data_cache
    try:
        object_vma, object_data = _coff_section_payload(
            object_path, '.data', allow_opt_header=False)
        target_vma, target_data_current = _coff_section_payload(
            J.ORIG, '.data', allow_opt_header=True)
    except (OSError, CP.CoffParseError, ValueError, struct.error):
        # Non-COFF and damaged legacy inputs retain the conservative objdump
        # path. The parser path is used for valid DJGPP COFF objects/images.
        section_values = [
            int(value) for (_, name), value in J.object_section_symbol_table(object_path).items()
            if name == '.data'
        ]
        target_sections = [section for section in J.image_sections()
                           if section.get('name') == '.data']
        if len(section_values) != 1 or len(target_sections) != 1:
            return {}, {
                'accepted': False,
                'reason': 'missing or ambiguous .data section header',
                'object_section_count': len(section_values),
                'target_section_count': len(target_sections),
            }
        object_vma = section_values[0]
        target_vma = int(target_sections[0]['vma'])
        object_output = J.run(['objdump', '-s', '-j', '.data', object_path]).stdout
        object_dump_vma, object_data, object_error = parse_objdump_section_contents(object_output)
        if object_error:
            return {}, {'accepted': False, 'reason': 'object ' + object_error}
        if object_dump_vma != object_vma:
            return {}, {'accepted': False, 'reason': 'object .data dump VMA disagrees with section header'}
        target_data_current = None
    if _target_section_data_cache is None or _target_section_data_cache[0] != target_vma:
        if target_data_current is None:
            target_output = J.run(['objdump', '-s', '-j', '.data', J.ORIG]).stdout
            target_dump_vma, target_data, target_error = parse_objdump_section_contents(target_output)
            if target_error:
                return {}, {'accepted': False, 'reason': 'target ' + target_error}
            if target_dump_vma != target_vma:
                return {}, {'accepted': False, 'reason': 'target .data dump VMA disagrees with section header'}
        else:
            target_data = target_data_current
        _target_section_data_cache = (target_vma, target_data)
    cached_vma, target_data = _target_section_data_cache
        if cached_vma != target_vma:
            return {}, {'accepted': False, 'reason': 'cached target .data VMA changed'}
        relocation_offsets = object_section_relocation_offsets(object_path, '.data')
        mapping, diagnostics = infer_exact_section_data_offset_map(
            object_data, target_data, relocation_offsets,
            window_sizes=(12, 16, 24, 64), stride=4, min_anchors=4)
        diagnostics.update({
            'object_path': os.path.realpath(object_path),
            'object_vma': object_vma,
            'target_vma': target_vma,
            'object_data_size': len(object_data),
            'target_data_size': len(target_data),
            'object_data_relocation_count': len(relocation_offsets),
        })
        if mapping:
            mapping = {
                offset: target_vma + target_offset
                for offset, target_offset in mapping.items()
            }

        target_symbol_ranges = defaultdict(list)
        symbols_path = getattr(J, "SYMBOLS", None)
        if symbols_path and os.path.isfile(symbols_path):
            with open(symbols_path, encoding="utf-8", errors="replace") as stream:
                for line in stream:
                    fields = line.strip().split(";")
                    if len(fields) < 3 or not fields[0]:
                        continue
                    try:
                        target_symbol_ranges[fields[0].strip()].append(
                            (int(fields[1], 10), int(fields[2], 10)))
                    except ValueError:
                        continue
        text_section_indices = {
            int(index) for (index, name) in J.object_section_symbol_table(object_path)
            if name == ".text"
        }
        symbol_map, symbol_diagnostics = infer_exact_symbol_text_offset_map(
            J.object_function_symbol_table(object_path), text_section_indices,
            target_symbol_ranges, target_vma, len(target_data), len(object_data))
        symbol_conflicts_with_byte_map = 0
        for offset, address in symbol_map.items():
            if offset in mapping and int(mapping[offset]) != int(address):
                symbol_conflicts_with_byte_map += 1
                continue
            mapping.setdefault(offset, address)
        diagnostics.update(symbol_diagnostics)
        diagnostics["symbol_anchor_byte_map_conflicts"] = symbol_conflicts_with_byte_map
        return mapping, diagnostics
    except Exception as exc:
        return {}, {
            'accepted': False,
            'reason': '%s: %s' % (type(exc).__name__, exc),
            'object_path': os.path.realpath(object_path),
        }



def infer_exact_symbol_text_offset_map(object_symbols, text_section_indices,
                                             target_symbol_ranges, target_vma,
                                             target_size, object_text_size):
    """Map unique COFF function-entry symbols to exact original .text VMAs.

    A mapping is emitted only when the object symbol belongs to .text, its
    name resolves to one unambiguous original symbol address, and both
    addresses lie inside their respective .text sections. No range
    interpolation or fuzzy name selection is performed.
    """
    candidates = defaultdict(set)
    rejected = Counter()
    for object_name, (section_index, object_offset) in object_symbols.items():
        object_offset = int(object_offset)
        if int(section_index) not in text_section_indices:
            continue
        if object_offset < 0 or object_offset >= object_text_size:
            rejected["object_symbol_outside_text"] += 1
            continue
        target_addresses = set()
        matched_ambiguous_name = False
        for target_name, ranges in target_symbol_ranges.items():
            if not J.symbol_matches(object_name, target_name):
                continue
            if len(ranges) != 1:
                matched_ambiguous_name = True
                continue
            target_addresses.add(int(ranges[0][0]))
        if matched_ambiguous_name or len(target_addresses) != 1:
            if matched_ambiguous_name or target_addresses:
                rejected["ambiguous_target_symbol"] += 1
            else:
                rejected["no_unique_target_symbol"] += 1
            continue
        target_address = next(iter(target_addresses))
        if not (target_vma <= target_address < target_vma + target_size):
            rejected["target_symbol_outside_text"] += 1
            continue
        candidates[object_offset].add(target_address)

    mapping = {}
    conflicts = 0
    for object_offset, addresses in candidates.items():
        if len(addresses) == 1:
            mapping[object_offset] = next(iter(addresses))
        else:
            conflicts += 1
    return mapping, {
        "symbol_anchor_count": len(mapping),
        "symbol_anchor_conflicts": conflicts,
        "symbol_anchor_rejections": dict(sorted(rejected.items())),
    }


def infer_object_section_text_offset_map(object_path):
    """Infer exact object .text -> linked-image .text byte mappings.

    This complements instruction-start alignment: code labels may point into
    the middle of functions or basic blocks, so requiring a function-start
    correspondence leaves legitimate COFF .text relocations unresolved.
    Unique, relocation-free byte windows provide address anchors; the final
    four-byte relocation-field comparison remains the acceptance gate.
    """
    global _target_section_text_cache
    section_values = [
        int(value) for (_, name), value in J.object_section_symbol_table(object_path).items()
        if name == '.text'
    ]
    target_sections = [section for section in J.image_sections()
                       if section.get('name') == '.text']
    if len(section_values) != 1 or len(target_sections) != 1:
        return {}, {
            'accepted': False,
            'reason': 'missing or ambiguous .text section header',
            'object_section_count': len(section_values),
            'target_section_count': len(target_sections),
        }
    object_vma = section_values[0]
    target_vma = int(target_sections[0]['vma'])
    try:
        object_output = J.run(['objdump', '-s', '-j', '.text', object_path]).stdout
        object_dump_vma, object_data, object_error = parse_objdump_section_contents(object_output)
        if object_error:
            return {}, {'accepted': False, 'reason': 'object ' + object_error}
        if object_dump_vma != object_vma:
            return {}, {'accepted': False, 'reason': 'object .text dump VMA disagrees with section header'}
        if _target_section_text_cache is None:
            target_output = J.run(['objdump', '-s', '-j', '.text', J.ORIG]).stdout
            target_dump_vma, target_data, target_error = parse_objdump_section_contents(target_output)
            if target_error:
                return {}, {'accepted': False, 'reason': 'target ' + target_error}
            if target_dump_vma != target_vma:
                return {}, {'accepted': False, 'reason': 'target .text dump VMA disagrees with section header'}
            _target_section_text_cache = (target_vma, target_data)
        cached_vma, target_data = _target_section_text_cache
        if cached_vma != target_vma:
            return {}, {'accepted': False, 'reason': 'cached target .text VMA changed'}
        relocation_offsets = object_section_relocation_offsets(object_path, '.text')
        mapping, diagnostics = infer_exact_section_data_offset_map(
            object_data, target_data, relocation_offsets,
            window_sizes=(12, 16, 24, 64), stride=4, min_anchors=4)
        diagnostics.update({
            'object_path': os.path.realpath(object_path),
            'object_vma': object_vma,
            'target_vma': target_vma,
            'object_text_size': len(object_data),
            'target_text_size': len(target_data),
            'object_text_relocation_count': len(relocation_offsets),
        })
        if mapping:
            mapping = {
                offset: target_vma + target_offset
                for offset, target_offset in mapping.items()
            }
        return mapping, diagnostics
    except Exception as exc:
        return {}, {
            'accepted': False,
            'reason': '%s: %s' % (type(exc).__name__, exc),
            'object_path': os.path.realpath(object_path),
        }


def section_symbol_value(relocation_symbol, section_symbols):
    """Resolve the actual COFF section-symbol Value behind an objdump relocation.

    GNU objdump commonly renders a section-symbol relocation as
    '.data-0x1a7b8'. The suffix is the negated COFF section-symbol Value.
    Prefer the symbol-table value, verify any rendered suffix against it, and
    use the suffix only as a documented fallback when no section symbol exists.
    """
    match = re.fullmatch(r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?',
                         relocation_symbol.strip())
    if not match:
        return None, 'not a section-symbol relocation'
    name, suffix = match.groups()
    values = [
        int(value) for (_, symbol_name), value in (section_symbols or {}).items()
        if symbol_name == name
    ]
    if len(values) > 1:
        return None, 'ambiguous COFF section symbols for %s' % name
    rendered_adjustment = None
    if suffix:
        rendered_adjustment = (
            int(suffix[1:], 16) if suffix.startswith('+')
            else -int(suffix[1:], 16)
        )
    if values:
        value = values[0]
        if rendered_adjustment is not None and rendered_adjustment != -value:
            return None, (
                'objdump addend %s disagrees with COFF section-symbol Value 0x%x'
                % (suffix, value)
            )
        return value, None
    if rendered_adjustment is not None:
        return -rendered_adjustment, 'objdump-suffix-fallback'
    return 0, 'zero-valued section-symbol fallback'


def section_offset_lookup(section_offset_maps, section_name, object_offset, max_gap=0x400):
    """Resolve an exact section offset or a bracketed, consensus-anchored linear offset.

    Interpolation is only a candidate: callers MUST still compare the relocated
    four-byte field with the original linked image before accepting it.
    """
    mapping = (section_offset_maps or {}).get(section_name, {})
    direct = mapping.get(object_offset)
    if direct is None:
        direct = mapping.get(int(object_offset))
    if direct is not None:
        return int(direct), None

    anchors = []
    for raw_offset, raw_address in mapping.items():
        try:
            offset = int(raw_offset)
            address = int(raw_address)
        except (TypeError, ValueError):
            continue
        anchors.append((offset, address - offset))
    anchors.sort()

    lower = next((item for item in reversed(anchors) if item[0] < object_offset), None)
    upper = next((item for item in anchors if item[0] > object_offset), None)
    if lower is None and len(anchors) >= 2:
        first, second = anchors[0], anchors[1]
        gap = second[0] - first[0]
        distance = first[0] - object_offset
        if (0 <= distance <= max_gap and 0 < gap <= max_gap
                and first[1] == second[1]):
            return int(object_offset + first[1]), {
                'lower_offset': None,
                'upper_offset': first[0],
                'upper_address': first[0] + first[1],
                'next_offset': second[0],
                'next_address': second[0] + second[1],
                'delta': first[1],
                'gap': gap,
                'distance': distance,
                'method': 'before_extrapolation',
            }
        return None, None
    if upper is None and len(anchors) >= 2:
        previous, last = anchors[-2], anchors[-1]
        gap = last[0] - previous[0]
        distance = object_offset - last[0]
        if (0 <= distance <= max_gap and 0 < gap <= max_gap
                and previous[1] == last[1]):
            return int(object_offset + last[1]), {
                'lower_offset': previous[0],
                'lower_address': previous[0] + previous[1],
                'upper_offset': last[0],
                'upper_address': last[0] + last[1],
                'delta': last[1],
                'gap': gap,
                'distance': distance,
                'method': 'after_extrapolation',
            }
        return None, None
    if lower is None or upper is None:
        return None, None
    gap = upper[0] - lower[0]
    if gap <= 0 or gap > max_gap or lower[1] != upper[1]:
        return None, None

    return int(object_offset + lower[1]), {
        'lower_offset': lower[0],
        'lower_address': lower[0] + lower[1],
        'upper_offset': upper[0],
        'upper_address': upper[0] + upper[1],
        'delta': lower[1],
        'gap': gap,
        'method': 'bracketed_interpolation',
    }


def resolve_section_relocation(section_offset_maps, section_name, object_offset,
                                target_field, place=None,
                                consensus_section_bases=None):
    """Select a section address only when it reproduces the original 32-bit field."""
    candidates = []
    mapped, evidence = section_offset_lookup(
        section_offset_maps, section_name, object_offset)
    if mapped is not None:
        method = (evidence or {}).get("method", "section_offset_map")
        candidates.append((int(mapped), evidence, method))
    base = (consensus_section_bases or {}).get(section_name)
    if base is not None:
        candidates.append((
            (int(base) + int(object_offset)) & 0xffffffff,
            {"method": "consensus_section_base", "base": int(base)},
            "consensus_section_base",
        ))
    matches = []
    for address, evidence, method in candidates:
        value = address if place is None else address - int(place)
        if (value & 0xffffffff).to_bytes(4, "little") == target_field:
            matches.append((address, evidence, method))
    unique = {}
    for address, evidence, method in matches:
        unique.setdefault(address, (evidence, method))
    if len(unique) == 1:
        address, (evidence, method) = next(iter(unique.items()))
        return address, evidence, method, None
    if len(unique) > 1:
        return None, None, None, "multiple section candidates reproduce the original field"
    return None, None, None, "no section candidate reproduces the original field"


def apply_linked_instruction_bytes(target_items, object_items, target_start, object_start,
                                   symbol_addresses, callsite_addresses=None,
                                   coff_candidates=None, section_bases=None,
                                   section_offset_maps=None, inferred_symbol_addresses=None,
                                   section_offset_interpolations=None,
                                   section_symbols=None,
                                   consensus_section_bases=None,
                                   section_base_applications=None):
    """Apply exact COFF relocations and canonicalize same-length recognized pad encodings.

    For i386 DISP32/REL32, the object field contains the section-relative addend.
    The target/object function-start delta converts that addend into the original
    linked image address. The result is accepted only when it reproduces the
    original instruction field byte-for-byte.
    """
    section_base_candidates = (
        consensus_section_bases if consensus_section_bases is not None else section_bases
    )
    if len(target_items) != len(object_items):
        target_raw = b''.join(bytes.fromhex(item.get('bytes', '')) for item in target_items)
        obj_raw = bytearray(b''.join(bytes.fromhex(item.get('bytes', '')) for item in object_items))
        # Allow trailing pure inter-function NOP padding in target_raw (from inclusive symbol end)
        _trail_nops = (bytes((0x90,)), bytes((0x89, 0xf6)), bytes((0x8d, 0x76, 0x00)), bytes((0x90, 0x90)), bytes((0x90, 0x90, 0x90)))
        if len(target_raw) > len(obj_raw) and target_raw[len(obj_raw):] in _trail_nops:
            obj_raw.extend(target_raw[len(obj_raw):])
        if len(target_raw) != len(obj_raw) or not target_items or not object_items:
            return bytes(obj_raw), 0, 0, ['instruction count differs; cannot anchor relocations'], False, False
        # Exact same-length byte-offset relocation path (handles inline switch jump tables whose
        # unlinked vs linked entries disassemble to different bogus instruction counts in objdump).
        func_target_start = int(target_items[0]['addr'])
        func_obj_start = int(object_items[0]['addr'])
        applied_b = 0
        unresolved_b = []
        width = 4
        for obj in object_items:
            for relocation_address, relocation_type, relocation_symbol in obj.get('relocs', []):
                boff = int(relocation_address) - func_obj_start
                if boff < 0 or boff + width > len(obj_raw):
                    unresolved_b.append('%s at %s: relocation field is outside function' % (relocation_symbol, hex(relocation_address)))
                    continue
                kind = relocation_type.upper()
                addend_unsigned = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=False)
                target_field = target_raw[boff:boff + width]
                section_match = re.fullmatch(r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?', relocation_symbol.strip())
                if kind in ('DIR32', 'R_386_32') and section_match:
                    section_value, section_error = section_symbol_value(relocation_symbol, section_symbols)
                    if section_error and 'fallback' not in section_error:
                        unresolved_b.append('%s at %s: %s' % (relocation_symbol, hex(relocation_address), section_error))
                        continue
                    object_offset = (addend_unsigned - int(section_value or 0)) & 0xffffffff
                    mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                        section_offset_maps, section_match.group(1), object_offset,
                        target_field, consensus_section_bases=section_base_candidates)
                    if mapped_address is not None:
                        obj_raw[boff:boff + width] = (int(mapped_address) & 0xffffffff).to_bytes(width, 'little')
                        applied_b += 1
                    else:
                        unresolved_b.append('%s at %s: %s for section offset 0x%x' % (relocation_symbol, hex(relocation_address), resolution_error, object_offset))
                    continue
                if kind in ('DISP32', 'REL32', 'R_386_PC32') and section_match:
                    section_value, section_error = section_symbol_value(relocation_symbol, section_symbols)
                    if section_error and 'fallback' not in section_error:
                        unresolved_b.append('%s at %s: %s' % (relocation_symbol, hex(relocation_address), section_error))
                        continue
                    object_addend = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=True)
                    object_offset = (int(relocation_address) + width + object_addend - int(section_value or 0)) & 0xffffffff
                    place = (func_target_start + boff + width) & 0xffffffff
                    mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                        section_offset_maps, section_match.group(1), object_offset,
                        target_field, place=place, consensus_section_bases=consensus_section_bases)
                    if mapped_address is not None:
                        obj_raw[boff:boff + width] = ((int(mapped_address) - place) & 0xffffffff).to_bytes(width, 'little')
                        applied_b += 1
                    else:
                        unresolved_b.append('%s at %s: %s for section offset 0x%x' % (relocation_symbol, hex(relocation_address), resolution_error, object_offset))
                    continue
                cand_addrs = resolve_target_symbol_candidates(
                    relocation_symbol, symbol_addresses, func_target_start + boff,
                    callsite_addresses, coff_candidates, section_bases, inferred_symbol_addresses)
                if not cand_addrs:
                    unresolved_b.append('%s at %s: no exact original symbol/section address' % (relocation_symbol, hex(relocation_address)))
                    continue
                matching_expected = set()
                for sym_addr in cand_addrs:
                    if kind in ('DISP32', 'REL32', 'R_386_PC32'):
                        addend = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=True)
                        value = sym_addr + addend - (func_target_start - func_obj_start)
                    elif kind in ('DIR32', 'R_386_32'):
                        value = sym_addr + addend_unsigned
                    else:
                        continue
                    ec = (value & 0xffffffff).to_bytes(width, 'little')
                    if ec == target_field:
                        matching_expected.add(ec)
                if len(matching_expected) == 1:
                    obj_raw[boff:boff + width] = next(iter(matching_expected))
                    applied_b += 1
                else:
                    unresolved_b.append('%s at %s: no unique relocation result reproduces original bytes' % (relocation_symbol, hex(relocation_address)))
        exact_b = bytes(obj_raw) == target_raw and not unresolved_b
        return bytes(obj_raw), applied_b, 0, unresolved_b, exact_b, exact_b
    output = []
    applied = 0
    padding_repairs = 0
    unresolved = []
    semantic_equal = True
    padding_complete = True
    for index, (target, obj) in enumerate(zip(target_items, object_items)):
        target_bytes = bytes.fromhex(target.get('bytes', ''))
        object_bytes = bytearray.fromhex(obj.get('bytes', ''))
        if len(target_bytes) != len(object_bytes):
            semantic_equal = False
            padding_complete = False
            if obj.get('relocs'):
                unresolved.append('instruction %d: relocation instruction length differs' % index)
            output.append(bytes(object_bytes))
            continue
        target_pad, object_pad = bool(target.get('pad')), bool(obj.get('pad'))
        if target_pad and object_pad:
            if object_bytes != target_bytes:
                object_bytes[:] = target_bytes
                padding_repairs += 1
        elif target_pad != object_pad:
            semantic_equal = False
            if object_bytes != target_bytes:
                padding_complete = False
        elif target.get('norm') != obj.get('norm'):
            semantic_equal = False
        for relocation_address, relocation_type, relocation_symbol in obj.get('relocs', []):
            field_offset = relocation_address - obj['addr']
            width = 4
            if field_offset < 0 or field_offset + width > len(object_bytes):
                unresolved.append('%s at %s: relocation field is outside instruction' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            kind = relocation_type.upper()
            addend_unsigned = int.from_bytes(object_bytes[field_offset:field_offset + width],
                                             'little', signed=False)
            target_field = target_bytes[field_offset:field_offset + width]
            section_match = re.fullmatch(
                r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?',
                relocation_symbol.strip())
            if kind in ('DIR32', 'R_386_32') and section_match:
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    unresolved.append('%s at %s: %s' % (
                        relocation_symbol, hex(relocation_address), section_error))
                    continue
                object_offset = (addend_unsigned - int(section_value or 0)) & 0xffffffff
                mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                    section_offset_maps, section_match.group(1), object_offset,
                    target_field, consensus_section_bases=section_base_candidates)
                if mapped_address is not None:
                    object_bytes[field_offset:field_offset + width] = (
                        int(mapped_address) & 0xffffffff).to_bytes(width, 'little')
                    applied += 1
                    if method == 'bracketed_interpolation' and section_offset_interpolations is not None:
                        section_offset_interpolations.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'anchors': evidence,
                        })
                    elif method == 'consensus_section_base' and section_base_applications is not None:
                        section_base_applications.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'evidence': evidence,
                        })
                else:
                    unresolved.append('%s at %s: %s for section offset 0x%x' % (
                        relocation_symbol, hex(relocation_address),
                        resolution_error, object_offset))
                continue
            if kind in ('DISP32', 'REL32', 'R_386_PC32') and section_match:
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    unresolved.append('%s at %s: %s' % (
                        relocation_symbol, hex(relocation_address), section_error))
                    continue
                object_addend = int.from_bytes(
                    object_bytes[field_offset:field_offset + width], 'little', signed=True)
                object_offset = (
                    int(relocation_address) + width + object_addend - int(section_value or 0)
                ) & 0xffffffff
                place = (int(target['addr']) + field_offset + width) & 0xffffffff
                mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                    section_offset_maps, section_match.group(1), object_offset,
                    target_field, place=place,
                    consensus_section_bases=consensus_section_bases)
                if mapped_address is not None:
                    expected_value = (int(mapped_address) - place) & 0xffffffff
                    object_bytes[field_offset:field_offset + width] = expected_value.to_bytes(width, 'little')
                    applied += 1
                    if method == 'bracketed_interpolation' and section_offset_interpolations is not None:
                        section_offset_interpolations.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'anchors': evidence,
                        })
                    elif method == 'consensus_section_base' and section_base_applications is not None:
                        section_base_applications.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'evidence': evidence,
                        })
                else:
                    unresolved.append('%s at %s: %s for section offset 0x%x' % (
                        relocation_symbol, hex(relocation_address),
                        resolution_error, object_offset))
                continue
            candidate_addresses = resolve_target_symbol_candidates(
                relocation_symbol, symbol_addresses, target.get('addr'),
                callsite_addresses, coff_candidates, section_bases,
                inferred_symbol_addresses)
            if not candidate_addresses:
                unresolved.append('%s at %s: no exact original symbol/section address' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            matching_expected = set()
            for symbol_address in candidate_addresses:
                if kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    addend = int.from_bytes(object_bytes[field_offset:field_offset + width],
                                            'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    value = symbol_address + addend - instruction_delta
                elif kind in ('DIR32', 'R_386_32'):
                    value = symbol_address + addend_unsigned
                else:
                    continue
                expected_candidate = (value & 0xffffffff).to_bytes(width, 'little')
                if expected_candidate == target_field:
                    matching_expected.add(expected_candidate)
            if kind not in ('DISP32', 'REL32', 'R_386_PC32', 'DIR32', 'R_386_32'):
                unresolved.append('%s at %s: unsupported relocation type %s' %
                                  (relocation_symbol, hex(relocation_address), relocation_type))
                continue
            if len(matching_expected) != 1:
                unresolved.append('%s at %s: no unique relocation result reproduces original bytes' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            expected = next(iter(matching_expected))
            object_bytes[field_offset:field_offset + width] = expected
            applied += 1
        output.append(bytes(object_bytes))
    return b''.join(output), applied, padding_repairs, unresolved, semantic_equal, padding_complete


def extract_object(objpath, off, end):
    key = (objpath, off, end)
    if key not in _obj_cache:
        out = J.run(['objdump', '-dr', '-z', '--disassembler-options=intel',
                     '--section=.text', '--start-address=%d' % off,
                     '--stop-address=%d' % end, objpath]).stdout
        insns = J.parse_objdump_insns(out)
        notes = []
        code_end = J.object_code_end(insns, off)
        if code_end is not None:
            dropped = [i for i in insns if i['addr'] >= code_end]
            if dropped:
                notes.append('%d trailing non-code instructions ignored' % len(dropped))
            insns = [i for i in insns if i['addr'] < code_end]
        items = [make_object_item(insn, objpath, notes) for insn in insns]
        _obj_cache[key] = (items, notes)
    return _obj_cache[key]


def relocation_alignment_signature(item):
    """Instruction shape for relocation discovery, not for bit-match verdicts."""
    text = item.get('text') or item.get('norm') or ''
    text = re.sub(r'\s*<[^>]*>', '', text.lower())
    text = re.sub(r'\b(call|jmp|j[a-z]{1,3})\s+[0-9a-f]+\b', r'\1 #', text)
    text = re.sub(r'(?<![a-z0-9_])(?:0x[0-9a-f]+|[0-9]+)(?![a-z0-9_])', '#', text)
    return re.sub(r'\s+', ' ', text).strip()


def section_base_samples(target_items, object_items, target_start, object_start,
                          object_path, function_name, function_id=None):
    """Infer object-local section bases from aligned instruction relocations."""
    global _object_instruction_offset_samples, _object_relocation_target_offsets
    section_symbols = J.object_section_symbol_table(object_path)
    target_body = J.strip_pads(J.trim_pads(target_items)[1])
    object_body = J.strip_pads(J.trim_pads(object_items)[1])
    target_shapes = [relocation_alignment_signature(item) for _, item in target_body]
    object_shapes = [relocation_alignment_signature(item) for _, item in object_body]
    # Mask immediate/displacement values for alignment only. A candidate sample
    # is admitted later only when every non-relocation instruction byte matches.
    matcher = SequenceMatcher(None, target_shapes, object_shapes, autojunk=False)
    blocks = matcher.get_matching_blocks()
    matched = sum(block.size for block in blocks)
    coverage = matched / max(len(target_shapes), len(object_shapes), 1)
    if coverage < 0.90:
        return []
    aligned = []
    for block in blocks:
        for delta in range(block.size):
            ti, oi = block.a + delta, block.b + delta
            aligned.append((target_body[ti][1], object_body[oi][1]))
    samples = []
    section_rx = re.compile(r'^(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?$')
    text_vmas = [int(value) for (_, name), value in section_symbols.items()
                 if name == '.text']
    text_vma = text_vmas[0] if len(text_vmas) == 1 else None
    object_key = os.path.realpath(object_path)
    exact_function_alignment = bool(target_shapes) and matched == len(target_shapes) == len(object_shapes)
    complete_function_bytes_except_relocations = exact_function_alignment
    if exact_function_alignment:
        for target_instruction, object_instruction in aligned:
            target_raw = bytes.fromhex(target_instruction.get('bytes', ''))
            object_raw = bytes.fromhex(object_instruction.get('bytes', ''))
            if len(target_raw) != len(object_raw):
                complete_function_bytes_except_relocations = False
                break
            masked_target = bytearray(target_raw)
            masked_object = bytearray(object_raw)
            for relocation_address, _relocation_type, _relocation_symbol in (
                    object_instruction.get('relocs') or []):
                relocation_offset = int(relocation_address) - int(object_instruction['addr'])
                if relocation_offset < 0 or relocation_offset + 4 > len(object_raw):
                    complete_function_bytes_except_relocations = False
                    break
                masked_target[relocation_offset:relocation_offset + 4] = bytes(4)
                masked_object[relocation_offset:relocation_offset + 4] = bytes(4)
            if not complete_function_bytes_except_relocations:
                break
            if masked_target != masked_object:
                complete_function_bytes_except_relocations = False
                break
    try:
        object_symbols = J.object_symbol_table(object_path)
    except (OSError, RuntimeError, ValueError, TypeError):
        object_symbols = {}
    try:
        target_sections = {row['name']: row for row in J.image_sections()}
    except (OSError, RuntimeError, ValueError, TypeError, KeyError):
        target_sections = {}
    section_indices = {}
    for (section_index, section_name), _value in section_symbols.items():
        section_indices.setdefault(section_name, set()).add(int(section_index))
    if exact_function_alignment and text_vma is not None:
        for target_instruction, object_instruction in aligned:
            object_offset = int(object_instruction['addr']) - text_vma
            if object_offset >= 0:
                _object_instruction_offset_samples.append({
                    'object_path': object_key,
                    'object_offset': object_offset,
                    'target_address': int(target_instruction['addr']),
                    'function': function_name,
                    'function_id': function_id or function_name,
                })
    for _, object_instruction in object_body:
        raw = bytes.fromhex(object_instruction.get('bytes', ''))
        for relocation_address, relocation_type, relocation_symbol in (
                object_instruction.get('relocs') or []):
            section_match = section_rx.fullmatch(relocation_symbol.strip())
            if not section_match:
                continue
            section_name = section_match.group(1)
            section_value, section_error = section_symbol_value(
                relocation_symbol, section_symbols)
            if section_error and 'fallback' not in section_error:
                continue
            field_offset = int(relocation_address) - int(object_instruction['addr'])
            if field_offset < 0 or field_offset + 4 > len(raw):
                continue
            kind = relocation_type.upper()
            if kind in ('DIR32', 'R_386_32'):
                addend = int.from_bytes(raw[field_offset:field_offset + 4],
                                        'little', signed=False)
                object_offset = addend - int(section_value or 0)
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                addend = int.from_bytes(raw[field_offset:field_offset + 4],
                                        'little', signed=True)
                object_offset = int(relocation_address) + addend - int(section_value or 0)
            else:
                continue
            if object_offset >= 0:
                _object_relocation_target_offsets.setdefault(
                    object_key, {}).setdefault(section_name, set()).add(object_offset)
    for target, obj in aligned:
        target_bytes = bytes.fromhex(target.get('bytes', ''))
        object_bytes = bytes.fromhex(obj.get('bytes', ''))
        relocs = list(obj.get('relocs') or [])
        if not relocs or len(target_bytes) != len(object_bytes):
            continue
        field_offsets = []
        valid_fields = True
        for relocation_address, _, _ in relocs:
            field_offset = relocation_address - obj['addr']
            if field_offset < 0 or field_offset + 4 > len(object_bytes):
                valid_fields = False
                break
            field_offsets.append(field_offset)
        if not valid_fields:
            continue
        # The alignment signature is deliberately permissive; this byte mask
        # is the strict guard. Outside all relocation dwords, the instructions
        # must be byte-for-byte identical before they can vote on a section base.
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = bytes(4)
            object_masked[field_offset:field_offset + 4] = bytes(4)
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            match = section_rx.fullmatch(relocation_symbol.strip())
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            provenance = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': relocation_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
                'exact_function_alignment': exact_function_alignment,
                'complete_function_bytes_except_relocations': complete_function_bytes_except_relocations,
                'unique_object_symbol_at_offset': False,
                'object_symbol_at_offset': None,
                'target_section_contains_address': False,
            }
            if match:
                section_name = match.group(1)
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    continue
                section_value = int(section_value or 0)
                if kind in ('DIR32', 'R_386_32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=False)
                    target_value = int.from_bytes(target_field, 'little', signed=False)
                    object_offset = object_addend - section_value
                    base = target_value - object_addend + section_value
                    target_address = target_value
                elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=True)
                    target_value = int.from_bytes(target_field, 'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    object_offset = int(relocation_address) + 4 + object_addend - section_value
                    base = target_value - object_addend + instruction_delta + section_value
                    target_address = (
                        int(target['addr']) + field_offset + 4 + target_value
                    ) & 0xffffffff
                else:
                    continue
                if object_offset < 0:
                    continue
                section_indices_for_name = section_indices.get(section_name, set())
                symbol_value = section_value + object_offset
                matching_object_symbols = sorted(
                    symbol for symbol, (section_index, value) in object_symbols.items()
                    if len(section_indices_for_name) == 1
                    and int(section_index) == next(iter(section_indices_for_name))
                    and int(value) == symbol_value
                )
                target_section = target_sections.get(section_name)
                target_section_contains_address = bool(
                    target_section and 'vma' in target_section and 'size' in target_section
                    and int(target_section['vma']) <= target_address
                    < int(target_section['vma']) + int(target_section['size'])
                )
                provenance.update({
                    'unique_object_symbol_at_offset': len(matching_object_symbols) == 1,
                    'object_symbol_at_offset': (
                        matching_object_symbols[0] if len(matching_object_symbols) == 1 else None
                    ),
                    'target_section_contains_address': target_section_contains_address,
                })
                sample = dict(provenance, section=section_name, base=base & 0xffffffff)
                sample['object_offset'] = object_offset
                sample['target_address'] = target_address
            else:
                symbol = relocation_symbol.strip()
                if not symbol or symbol.startswith('.'):
                    continue
                if kind in ('DIR32', 'R_386_32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=False)
                    target_value = int.from_bytes(target_field, 'little', signed=False)
                    symbol_address = target_value - object_addend
                elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=True)
                    target_value = int.from_bytes(target_field, 'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    symbol_address = target_value - object_addend + instruction_delta
                else:
                    continue
                sample = dict(provenance, symbol=symbol,
                              symbol_address=symbol_address & 0xffffffff)
            samples.append(sample)
    return samples


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        grouped.setdefault((sample['object_path'], sample['section']), []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, section), rows in grouped.items():
        by_function = {}
        for row in rows:
            by_function.setdefault(row['function'], []).append(row['base'])
        function_votes = {}
        eligible_functions = 0
        for function, bases in by_function.items():
            counts = {}
            for base in bases:
                counts[base] = counts.get(base, 0) + 1
            ranked = sorted(counts.items(), key=lambda item: (-item[1], item[0]))
            if not ranked or (len(ranked) > 1 and ranked[0][1] == ranked[1][1]):
                continue
            eligible_functions += 1
            function_votes.setdefault(ranked[0][0], []).append(function)
        ranked_votes = sorted(
            function_votes.items(),
            key=lambda item: (-len(item[1]), item[0]),
        )
        base = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_function_set = set(winning_functions)
        winning_samples = [
            row for row in rows
            if row['function'] in winning_function_set and row['base'] == base
        ] if base is not None else []
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        distinct_winning_offsets = {
            row.get('object_offset') for row in winning_samples
            if row.get('object_offset') is not None and row.get('target_section_contains_address')
        }
        single_fn_bss_ok = (
            section == '.bss' and agreement == 1.0 and not tied
            and len(winning_functions) == 1 and len(distinct_winning_offsets) >= 2
        )
        xtu_ok = (agreement == 1.0 and not tied and len(winning_functions) >= 2 and any(row.get('cross_tu_corroborated') for row in winning_samples))
        if len(winning_samples) < min_samples and not single_fn_bss_ok and not xtu_ok:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions and not single_fn_bss_ok:
            reasons.append('insufficient_functions')
        if agreement < min_fraction:
            reasons.append('low_consensus')
        if tied:
            reasons.append('tied_function_votes')
        candidate_votes = []
        for candidate_base, functions in ranked_votes:
            function_set = set(functions)
            candidate_votes.append({
                'base': candidate_base,
                'function_count': len(functions),
                'sample_count': sum(
                    1 for row in rows
                    if row['function'] in function_set and row['base'] == candidate_base
                ),
            })
        diagnostics.setdefault(object_path, {})[section] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': len(by_function) - eligible_functions,
            'winning_base': base,
            'winning_sample_count': len(winning_samples),
            'winning_function_count': len(winning_functions),
            'agreement': round(agreement, 6),
            'candidate_votes': candidate_votes[:8],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {})[section] = base
        evidence.setdefault(object_path, {})[section] = {
            'base': base,
            'sample_count': len(winning_samples),
            'function_count': len(winning_functions),
            'eligible_function_count': eligible_functions,
            'agreement': round(agreement, 6),
        }
    _object_section_base_diagnostics = diagnostics
    return inferred, evidence


def infer_function_local_section_bases(samples, min_sites=3):
    """Infer a function-local section base from distinct offsets and instructions."""
    grouped = {}
    for row in samples:
        if row.get('object_offset') is None or row.get('target_address') is None:
            continue
        if not isinstance(row.get('relocation_address'), int) or isinstance(row.get('relocation_address'), bool):
            continue
        if not isinstance(row.get('target_instruction_address'), int) or isinstance(row.get('target_instruction_address'), bool):
            continue
        function_id = row.get('function_id') or row['function']
        key = (row['object_path'], row['section'], function_id)
        grouped.setdefault(key, []).append(row)
    mappings, evidence, diagnostics = {}, {}, {}
    for (object_path, section, function_id), rows in grouped.items():
        by_offset = {}
        by_base = {}
        for row in rows:
            offset = int(row['object_offset'])
            address = int(row['target_address']) & 0xffffffff
            base = (address - offset) & 0xffffffff
            by_offset.setdefault(offset, set()).add(address)
            by_base.setdefault(base, []).append(row)
        function_diag = {}
        for base, base_rows in by_base.items():
            offsets = {int(row['object_offset']) for row in base_rows}
            relocation_fields = {int(row['relocation_address']) for row in base_rows}
            target_instructions = {
                int(row['target_instruction_address']) for row in base_rows
            }
            conflicting_offsets = {
                offset for offset in offsets if len(by_offset.get(offset, set())) != 1
            }
            accepted_offsets = offsets - conflicting_offsets
            accepted = (
                len(accepted_offsets) >= min_sites
                and len(relocation_fields) >= min_sites
                and len(target_instructions) >= min_sites
            )
            function_diag[hex(base)] = {
                'sample_count': len(base_rows),
                'object_offset_count': len(offsets),
                'relocation_field_count': len(relocation_fields),
                'target_instruction_count': len(target_instructions),
                'conflicting_offset_count': len(conflicting_offsets),
                'accepted': accepted,
            }
            if not accepted:
                continue
            support = {
                'function_id': function_id,
                'base': base,
                'site_count': min(
                    len(accepted_offsets), len(relocation_fields),
                    len(target_instructions)
                ),
                'object_offset_count': len(accepted_offsets),
                'relocation_field_count': len(relocation_fields),
                'target_instruction_count': len(target_instructions),
            }
            for offset in accepted_offsets:
                key = (object_path, section, offset)
                entry = dict(support)
                entry['target_address'] = (base + offset) & 0xffffffff
                mappings.setdefault(key, []).append(entry)
                evidence.setdefault(object_path, {}).setdefault(section, {}).setdefault(
                    hex(offset), []
                ).append(entry)
        diagnostics.setdefault(object_path, {}).setdefault(section, {})[
            str(function_id)
        ] = function_diag
    return mappings, evidence, diagnostics


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=2):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset through two distinct relocation fields
    in two distinct target instructions, or through a three-site local base
    established by references to three distinct section offsets. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
    function_local_maps, function_local_evidence, function_local_diagnostics = (
        infer_function_local_section_bases(samples)
    )
    grouped = {}
    for sample in samples:
        if sample.get('object_offset') is None or sample.get('target_address') is None:
            continue
        key = (sample['object_path'], sample['section'], int(sample['object_offset']))
        grouped.setdefault(key, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, section, object_offset), rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes = {}
        site_counts = {}
        raw_site_counts = {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['target_address']) for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            votes.setdefault(next(iter(addresses)), []).append(function)
            relocation_fields = {
                row.get('relocation_address') for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
            }
            target_instructions = {
                row.get('target_instruction_address') for row in observations
                if isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            distinct_sites = {
                (row.get('relocation_address'), row.get('target_instruction_address'))
                for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
                and isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            raw_site_counts[function] = len(distinct_sites)
            site_counts[function] = (
                len(distinct_sites)
                if len(relocation_fields) >= min_independent_sites
                and len(target_instructions) >= min_independent_sites
                else 0
            )
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_site_count = sum(site_counts.get(function, 0) for function in winning_functions)
        single_function_site_support = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and winning_site_count >= min_independent_sites
        )
        winning_local_support = [
            item for function in winning_functions
            for item in function_local_maps.get(
                (object_path, section, object_offset), []
            ) if item['function_id'] == function
        ]
        single_function_local_base_support = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and bool(winning_local_support)
            and all(item['target_address'] == target_address
                    for item in winning_local_support)
            and max(item['site_count'] for item in winning_local_support) >= 3
        )
        exact_anchor_rows = (
            by_function.get(winning_functions[0], [])
            if len(winning_functions) == 1 else []
        )
        single_function_exact_instruction_anchor = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and len(exact_anchor_rows) == 1
            and all(exact_anchor_rows[0].get(field) is True for field in (
                'exact_function_alignment',
                'complete_function_bytes_except_relocations',
                'unique_object_symbol_at_offset',
                'target_section_contains_address',
            ))
        )
        acceptance_mode = (
            'independent_functions' if len(winning_functions) >= min_functions
            else 'single_function_independent_relocations' if single_function_site_support
            else 'single_function_local_section_base' if single_function_local_base_support
            else 'single_function_exact_instruction_anchor' if single_function_exact_instruction_anchor
            else None
        )
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if (len(winning_functions) < min_functions
                and not single_function_site_support
                and not single_function_local_base_support
                and not single_function_exact_instruction_anchor):
            reasons.append('insufficient_independent_functions')
            if len(winning_functions) == 1 and winning_site_count < min_independent_sites:
                reasons.append('insufficient_independent_relocation_sites')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_target_addresses')
        if tied:
            reasons.append('tied_target_votes')
        path_diag = diagnostics.setdefault(object_path, {}).setdefault(section, {})
        path_diag[hex(object_offset)] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                           for function in by_function),
            'function_local_base_site_count': max(
                (item['site_count'] for item in winning_local_support), default=0
            ),
            'function_local_base_support': winning_local_support,
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
                                                  for function in functions),
                    'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                                   for function in functions),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {}).setdefault(section, {})[object_offset] = target_address
        evidence.setdefault(object_path, {}).setdefault(section, {})[hex(object_offset)] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'function_local_base_site_count': max(
                (item['site_count'] for item in winning_local_support), default=0
            ),
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=2):
    """Infer an external symbol address from independent exact-byte relocation anchors."""
    grouped = {}
    for sample in samples:
        if not isinstance(sample.get('symbol'), str) or not sample['symbol']:
            continue
        if sample.get('symbol_address') is None:
            continue
        key = (sample['object_path'], sample['symbol'])
        grouped.setdefault(key, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, symbol), rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes, site_counts = {}, {}
        raw_site_counts = {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['symbol_address']) & 0xffffffff for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            votes.setdefault(next(iter(addresses)), []).append(function)
            relocation_fields = {
                row.get('relocation_address') for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
            }
            target_instructions = {
                row.get('target_instruction_address') for row in observations
                if isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            distinct_sites = {
                (row.get('relocation_address'), row.get('target_instruction_address'))
                for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
                and isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            raw_site_counts[function] = len(distinct_sites)
            site_counts[function] = (
                len(distinct_sites)
                if len(relocation_fields) >= min_independent_sites
                and len(target_instructions) >= min_independent_sites
                else 0
            )
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_site_count = sum(site_counts.get(function, 0) for function in winning_functions)
        single_function_site_support = (
            len(winning_functions) == 1 and eligible_functions == 1
            and ambiguous_functions == 0
            and winning_site_count >= min_independent_sites
        )
        acceptance_mode = (
            'independent_functions' if len(winning_functions) >= min_functions
            else 'single_function_independent_relocations' if single_function_site_support
            else None
        )
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if len(winning_functions) < min_functions and not single_function_site_support:
            reasons.append('insufficient_independent_functions')
            if len(winning_functions) == 1 and winning_site_count < min_independent_sites:
                reasons.append('insufficient_independent_relocation_sites')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_symbol_addresses')
        if tied:
            reasons.append('tied_symbol_votes')
        path_diag = diagnostics.setdefault(object_path, {})
        path_diag[symbol] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                           for function in by_function),
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
                                                  for function in functions),
                    'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                                   for function in functions),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {})[symbol] = target_address
        evidence.setdefault(object_path, {})[symbol] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics



def infer_global_symbol_address_consensus(samples, min_objects=2, min_functions=2):
    """Infer globally visible symbol addresses from independent object files and functions."""
    grouped = {}
    for sample in samples:
        symbol = sample.get('symbol')
        if not isinstance(symbol, str) or not symbol:
            continue
        if sample.get('symbol_address') is None:
            continue
        grouped.setdefault(symbol, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for symbol, rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes, function_objects = {}, {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['symbol_address']) & 0xffffffff for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            address = next(iter(addresses))
            votes.setdefault(address, []).append(function)
            function_objects[function] = {
                row['object_path'] for row in observations
            }
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        winning_objects = {
            object_path for function in winning_functions
            for object_path in function_objects.get(function, set())
        }
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if len(winning_functions) < min_functions:
            reasons.append('insufficient_independent_functions')
        if len(winning_objects) < min_objects:
            reasons.append('insufficient_independent_objects')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_symbol_addresses')
        if tied:
            reasons.append('tied_symbol_votes')
        diagnostics[symbol] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'object_count': len({row['object_path'] for row in rows}),
            'winning_object_count': len(winning_objects),
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'object_count': len({
                        object_path for function in functions
                        for object_path in function_objects.get(function, set())
                    }),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred[symbol] = target_address
        evidence[symbol] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'object_count': len(winning_objects),
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics



def infer_object_section_bases(symbols, max_passes=3):
    """Infer per-object section bases, section offsets and external symbol addresses."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_base_fixed_point_diagnostics
    global _object_section_offset_diagnostics, _object_section_data_alignment_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    global _global_symbol_address_maps, _global_symbol_address_evidence
    global _global_symbol_address_diagnostics
    global _object_instruction_offset_samples, _object_relocation_target_offsets
    _object_instruction_offset_samples = []
    _object_relocation_target_offsets = {}
    _object_section_base_fixed_point_diagnostics = {}
    _object_section_data_alignment_diagnostics = {}
    section_samples, symbol_samples = [], []
    for name, start, end in symbols:
        _, measured_end = orig_from(start, end - start)
        if measured_end is not None and measured_end != end + 1:
            end = measured_end - 1
        target_items = extract_target(start, end)
        if not target_items:
            continue
        for candidate in J.find_object_symbol(name):
            object_path, _, _, object_start = candidate
            object_end = J.find_obj_end(object_path, object_start)
            if object_end is None:
                object_end = object_start + 0x8000
            object_items, _ = extract_object(object_path, object_start, object_end)
            if not object_items:
                continue
            samples = section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start))
            section_samples.extend(row for row in samples if row.get('section') is not None)
            symbol_samples.extend(row for row in samples if row.get('symbol') is not None)
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(section_samples)

    instruction_candidates = defaultdict(lambda: defaultdict(set))
    instruction_functions = defaultdict(lambda: defaultdict(set))
    for sample in _object_instruction_offset_samples:
        path = sample['object_path']
        offset = int(sample['object_offset'])
        instruction_candidates[path][offset].add(int(sample['target_address']))
        instruction_functions[path][offset].add(sample['function_id'])
    for object_path, section_targets in _object_relocation_target_offsets.items():
        path = os.path.realpath(object_path)
        object_maps = _object_section_offset_maps.setdefault(path, {})
        object_evidence = _object_section_offset_evidence.setdefault(path, {})
        text_targets = section_targets.get('.text', set())
        text_map = object_maps.setdefault('.text', {})
        text_evidence = object_evidence.setdefault('.text', {})
        instruction_added = 0
        instruction_conflicts = 0
        text_byte_map, text_diagnostics = infer_object_section_text_offset_map(path)
        text_byte_added = 0
        text_byte_conflicts = 0
        for offset in text_targets:
            if offset not in text_byte_map:
                continue
            address = int(text_byte_map[offset])
            if offset in text_map and int(text_map[offset]) != address:
                text_byte_conflicts += 1
                continue
            if offset not in text_map:
                text_map[offset] = address
                text_byte_added += 1
            text_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': text_diagnostics.get('anchor_count', 0),
                'function_count': 0,
                'independent_site_count': 0,
                'acceptance_mode': 'unique_exact_text_window',
                'agreement': 1.0,
                'window_sizes': text_diagnostics.get('window_sizes', []),
            })
        for offset in text_targets:
            addresses = instruction_candidates.get(path, {}).get(offset, set())
            if len(addresses) != 1:
                continue
            address = next(iter(addresses))
            if offset in text_map and int(text_map[offset]) != address:
                instruction_conflicts += 1
                continue
            if offset not in text_map:
                text_map[offset] = address
                instruction_added += 1
            text_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': len(instruction_functions[path][offset]),
                'function_count': len(instruction_functions[path][offset]),
                'independent_site_count': 0,
                'acceptance_mode': 'exact_full_function_instruction_alignment',
                'agreement': 1.0,
            })

        data_targets = section_targets.get('.data', set())
        data_map, data_diagnostics = infer_object_section_data_offset_map(path)
        data_section_map = object_maps.setdefault('.data', {})
        data_evidence = object_evidence.setdefault('.data', {})
        data_added = 0
        data_conflicts = 0
        data_resolved_targets = 0
        for offset in data_targets:
            if offset not in data_map:
                continue
            address = int(data_map[offset])
            if offset in data_section_map and int(data_section_map[offset]) != address:
                data_conflicts += 1
                continue
            if offset not in data_section_map:
                data_section_map[offset] = address
                data_added += 1
            data_resolved_targets += 1
            data_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': data_diagnostics.get('anchor_count', 0),
                'function_count': 0,
                'independent_site_count': 0,
                'acceptance_mode': 'unique_exact_data_window',
                'agreement': 1.0,
                'window_sizes': data_diagnostics.get('window_sizes', []),
            })
        _object_section_data_alignment_diagnostics[path] = {
            'instruction_relocation_targets': len(text_targets),
            'instruction_mapping_count': instruction_added,
            'instruction_mapping_conflicts': instruction_conflicts,
            'text_byte_mapping_count': text_byte_added,
            'text_byte_mapping_conflicts': text_byte_conflicts,
            'text_byte_resolved_relocation_targets': sum(1 for offset in text_targets if offset in text_byte_map),
            'text_alignment': text_diagnostics,
            'data_relocation_targets': len(data_targets),
            'data_mapping_count': data_added,
            'data_resolved_relocation_targets': data_resolved_targets,
            'data_mapping_conflicts': data_conflicts,
            'data_alignment': data_diagnostics,
        }

    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(symbol_samples)
    (_global_symbol_address_maps, _global_symbol_address_evidence,
     _global_symbol_address_diagnostics) = infer_global_symbol_address_consensus(symbol_samples)
    # Cross-TU section-base corroboration: if a symbol referenced by another TU is uniquely defined
    # in an object section at offset def_off, add an independent cross-TU vote for that section base.
    _def_sym_owner = {}
    _all_obj_paths = sorted({row['object_path'] for row in section_samples if row.get('object_path')} | {row['object_path'] for row in symbol_samples if row.get('object_path')})
    for _op in _all_obj_paths:
        if not os.path.isfile(_op):
            continue
        try:
            _ob = open(_op, 'rb').read()
            if len(_ob) < 20:
                continue
            _m, _ns, _ts, _sp, _nsy, _oh, _fl = struct.unpack_from('<HHIIIHH', _ob, 0)
            if _m != 0x14c:
                continue
            _sinfo = {}
            _off = 20 + _oh
            for _si in range(1, _ns + 1):
                _sn = _ob[_off:_off+8].split(bytes((0,)), 1)[0].decode('ascii', 'replace')
                _sv = struct.unpack_from('<I', _ob, _off + 12)[0]
                _sinfo[_si] = (_sn, _sv)
                _off += 40
            _st = _sp + _nsy * 18
            _idx = 0
            while _idx < _nsy:
                _so = _sp + _idx * 18
                _r8 = _ob[_so:_so+8]
                _z, _soff = struct.unpack_from('<II', _r8, 0)
                if _z == 0 and _st + _soff < len(_ob):
                    _e = _ob.find(bytes((0,)), _st + _soff)
                    _name = _ob[_st+_soff:_e].decode('ascii', 'replace') if _e != -1 else ''
                else:
                    _name = _r8.split(bytes((0,)), 1)[0].decode('ascii', 'replace')
                _val, _snum, _styp, _scls, _naux = struct.unpack_from('<IhHBB', _ob, _so + 8)
                if _scls == 2 and _snum in _sinfo and _name and not _name.startswith('.'):
                    _sname, _svma = _sinfo[_snum]
                    if _sname in ('.data', '.bss'):
                        _def_sym_owner.setdefault(_name, []).append((_op, _sname, int(_val) - int(_svma)))
                _idx += 1 + _naux
        except Exception:
            continue
    _seen_xtu_keys = set()
    for _row in symbol_samples:
        _owners = _def_sym_owner.get(_row.get('symbol'))
        if _owners and len(_owners) == 1:
            _dop, _dsec, _doff = _owners[0]
            if _dop != _row.get('object_path'):
                _xtu_key = (_dop, _dsec, _doff, int(_row['symbol_address']), _row.get('object_path'), _row.get('function'))
                if _xtu_key not in _seen_xtu_keys:
                    _seen_xtu_keys.add(_xtu_key)
                    section_samples.append({
                        'object_path': _dop,
                        'section': _dsec,
                        'function': 'xtu:%s:%s' % (_row.get('object_path'), _row.get('function')),
                        'base': (int(_row['symbol_address']) - _doff) & 0xffffffff,
                        'object_offset': _doff,
                        'target_address': int(_row['symbol_address']),
                        'target_section_contains_address': True,
                        'cross_tu_corroborated': True,
                    })

    def _propagate_defined_globals(sec_bases_map):
        added = 0
        for obj_path, sec_bases in sec_bases_map.items():
            if not os.path.isfile(obj_path):
                continue
            try:
                coff_obj = CP.parse_coff_file(obj_path, allow_opt_header=False)
            except (OSError, CP.CoffParseError, ValueError):
                continue
            sec_by_idx = {}
            for sec in coff_obj.sections:
                if sec.name in sec_bases:
                    sec_by_idx[sec.index] = (sec.name, sec.vaddr, sec_bases[sec.name])
            if not sec_by_idx:
                continue
            for sym in coff_obj.symbols:
                if sym.section_num in sec_by_idx and sym.storage_class == CP.C_EXT and sym.name and not sym.name.startswith('.'):
                    _sname, svma, target_base = sec_by_idx[sym.section_num]
                    resolved_addr = int(target_base) + (int(sym.value) - int(svma))
                    if sym.name not in _global_symbol_address_maps:
                        _global_symbol_address_maps[sym.name] = resolved_addr
                        added += 1
        return added

    section_bases_by_path = {}
    section_base_evidence = {}
    max_iters = max(1, int(max_passes))
    passes_run = 0
    converged = False
    prev_state = None
    for pass_idx in range(1, max_iters + 1):
        passes_run = pass_idx
        if pass_idx > 1:
            # Feed newly resolved global symbols back into cross-TU section samples
            new_samples = 0
            for _sym_name, _sym_addr in list(_global_symbol_address_maps.items()):
                _owners = _def_sym_owner.get(_sym_name)
                if _owners and len(_owners) == 1:
                    _dop, _dsec, _doff = _owners[0]
                    _xtu_key = (_dop, _dsec, _doff, int(_sym_addr), 'fp_global', _sym_name)
                    if _xtu_key not in _seen_xtu_keys:
                        _seen_xtu_keys.add(_xtu_key)
                        section_samples.append({
                            'object_path': _dop,
                            'section': _dsec,
                            'function': 'xtu:fp:%s' % _sym_name,
                            'base': (int(_sym_addr) - _doff) & 0xffffffff,
                            'object_offset': _doff,
                            'target_address': int(_sym_addr),
                            'target_section_contains_address': True,
                            'cross_tu_corroborated': True,
                        })
                        new_samples += 1
            if new_samples == 0:
                converged = True
                break
        section_bases_by_path, section_base_evidence = infer_section_base_consensus(section_samples)
        _propagate_defined_globals(section_bases_by_path)
        curr_state = (
            frozenset(
                (p, s, int(b))
                for p, smap in section_bases_by_path.items()
                for s, b in smap.items()
            ),
            frozenset((k, int(v)) for k, v in _global_symbol_address_maps.items()),
        )
        if prev_state is not None and curr_state == prev_state:
            converged = True
            break
        if pass_idx == 1 and not curr_state[0] and not curr_state[1]:
            converged = True
            break
        prev_state = curr_state
    _object_section_base_fixed_point_diagnostics = {
        'passes': passes_run,
        'converged': converged,
    }
    return section_bases_by_path, section_base_evidence


LINKER_CONTEXT_SCHEMA_VERSION = 1


def default_linker_context_path(repo_root=None, version=None):
    repo = repo_root or getattr(J, 'REPO', None) or os.getcwd()
    ver = version or getattr(J, 'VER', None) or 'unknown'
    return os.path.join(repo, 'work', f'linker_context_{ver}.json')


def export_linker_context():
    """Serialize inferred linker context maps for fast ``--only`` verification."""
    return {
        'schema_version': LINKER_CONTEXT_SCHEMA_VERSION,
        'version': getattr(J, 'VER', None),
        'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
        'object_section_bases_by_path': {
            str(path): {str(sec): int(addr) for sec, addr in smap.items()}
            for path, smap in _object_section_bases_by_path.items()
        },
        'object_section_offset_maps': {
            str(path): {
                str(sec): {str(int(off)): int(addr) for off, addr in omap.items()}
                for sec, omap in smap.items()
            }
            for path, smap in _object_section_offset_maps.items()
        },
        'object_symbol_address_maps': {
            str(path): {str(sym): int(addr) for sym, addr in smap.items()}
            for path, smap in _object_symbol_address_maps.items()
        },
        'global_symbol_address_maps': {
            str(sym): int(addr) for sym, addr in _global_symbol_address_maps.items()
        },
    }


def save_linker_context(path):
    """Atomically save inferred linker context JSON to ``path``."""
    if not path:
        return None
    parent = os.path.dirname(os.path.abspath(path))
    if parent:
        os.makedirs(parent, exist_ok=True)
    payload = export_linker_context()
    tmp_path = f'{path}.tmp.{os.getpid()}'
    with open(tmp_path, 'w', encoding='utf-8') as fh:
        json.dump(payload, fh, indent=1, sort_keys=True)
    os.replace(tmp_path, path)
    return path


def load_linker_context(path):
    """Load persisted linker context JSON into module-level inference maps."""
    global _object_section_bases_by_path, _object_section_offset_maps
    global _object_symbol_address_maps, _global_symbol_address_maps
    if not path or not os.path.isfile(path):
        return False
    try:
        with open(path, 'r', encoding='utf-8') as fh:
            payload = json.load(fh)
        if not isinstance(payload, dict):
            return False
        if payload.get('schema_version') != LINKER_CONTEXT_SCHEMA_VERSION:
            return False
        _object_section_bases_by_path = {
            os.path.realpath(p): {str(sec): int(addr) for sec, addr in smap.items()}
            for p, smap in (payload.get('object_section_bases_by_path') or {}).items()
        }
        _object_section_offset_maps = {
            os.path.realpath(p): {
                str(sec): {int(off): int(addr) for off, addr in omap.items()}
                for sec, omap in smap.items()
            }
            for p, smap in (payload.get('object_section_offset_maps') or {}).items()
        }
        _object_symbol_address_maps = {
            os.path.realpath(p): {str(sym): int(addr) for sym, addr in smap.items()}
            for p, smap in (payload.get('object_symbol_address_maps') or {}).items()
        }
        _global_symbol_address_maps = {
            str(sym): int(addr)
            for sym, addr in (payload.get('global_symbol_address_maps') or {}).items()
        }
        return True
    except (OSError, ValueError, TypeError):
        return False


def section_bases_for_object(object_path, fallback_bases=None):
    """Overlay only consensus-verified object-local bases on image-level bases."""
    merged = dict(fallback_bases or {})
    inferred = _object_section_bases_by_path.get(os.path.realpath(object_path), {})
    merged.update(inferred)
    return merged


def section_offsets_for_object(object_path):
    """Return exact consensus-verified section offset mappings."""
    return _object_section_offset_maps.get(os.path.realpath(object_path), {})


def symbol_addresses_for_object(object_path):
    """Combine object-local and cross-object symbol evidence without hiding conflicts."""
    object_symbols = _object_symbol_address_maps.get(os.path.realpath(object_path), {})
    combined = dict(_global_symbol_address_maps)
    for name, address in object_symbols.items():
        if name in combined and combined[name] != address:
            combined.pop(name, None)
        else:
            combined[name] = address
    return combined

def classify_bitmatch(reasons, padding_repair_count):
    """Separate strict relocation equality from no-op padding canonicalization."""
    canonical_reasons = list(reasons)
    strict_reasons = list(reasons)
    if padding_repair_count:
        strict_reasons.append(
            "recognized padding bytes were canonicalized; excluded from strict exact count"
        )
    return {
        "strict_status": "exact" if not strict_reasons else "not_exact",
        "canonical_status": "exact" if not canonical_reasons else "not_exact",
        "strict_reasons": strict_reasons,
        "canonical_reasons": canonical_reasons,
    }


def collect_unresolved_relocation_notes(
        relocation_apply_errors, object_notes,
        relocation_record_count=None, relocation_applied_count=None):
    """Keep heuristic guesses and unapplied COFF records out of strict matches."""
    unresolved = list(relocation_apply_errors or ())
    markers = (
        'unresolved relocation', 'guessed', 'no immediate token',
        'stored value', 'fallback',
    )
    # These notes describe instruction-token normalization, not the
    # relocation-applied bytes. When COFF records exist, the byte-level
    # relocation applier is authoritative; only inspect parser notes when no
    # relocation records were available to verify.
    if not relocation_record_count:
        unresolved.extend(
            note for note in (object_notes or ())
            if any(marker in str(note).lower() for marker in markers)
        )
    if (relocation_record_count is not None and
            relocation_applied_count is not None and
            int(relocation_applied_count) != int(relocation_record_count)):
        unresolved.append(
            'only %d of %d COFF relocation records were applied' %
            (int(relocation_applied_count), int(relocation_record_count))
        )
    # A note may be reported by both the object parser and relocation applier.
    return list(dict.fromkeys(unresolved))


def compare_one(name, start, end, cand):
    """Compare against one object candidate. Returns result dict."""
    objpath, sym, sec, off = cand
    res = {'object': os.path.basename(objpath), 'object_symbol': sym,
           'object_offset': off}
    tgt = extract_target(start, end)
    if not tgt:
        res.update(status='error', error='no target instructions')
        return res
    target_raw = b''.join(bytes.fromhex(i['bytes']) for i in tgt if i.get('bytes'))
    symbol_addresses, callsite_addresses, coff_candidates, fallback_bases = load_target_symbol_addresses()
    section_bases = section_bases_for_object(objpath, fallback_bases)
    section_offset_maps = section_offsets_for_object(objpath)
    object_symbol_addresses = symbol_addresses_for_object(objpath)
    cache_key = None
    if _bitmatch_cache is not None:
        cache_identity = {
            'target_image_sha256': _file_sha256(getattr(J, 'ORIG', None)),
            'target_function_sha256': hashlib.sha256(target_raw).hexdigest(),
            'object_file_content_sha256': _coff_cache_sha256(objpath),
            'resolver_context_sha256': _resolver_context_sha(
                symbol_addresses, callsite_addresses, coff_candidates, section_bases,
                section_offset_maps, object_symbol_addresses),
            'symbol_file_sha256': {
                'resolved': _file_sha256(RESOLVED),
                'symbols': _file_sha256(getattr(J, 'SYMBOLS', None)),
                'extra': _file_sha256(getattr(J, 'EXTRA_SYMBOLS', None)),
            },
            'name': name, 'start': int(start), 'end': int(end),
            'object_symbol': sym, 'object_offset': int(off),
            'object_section': sec, 'object_basename': os.path.basename(objpath),
        }
        cache_key = _bitmatch_cache.make_key(cache_identity)
        cached = _bitmatch_cache.load(cache_key)
        if cached is not None:
            cached['bitmatch_cache_hit'] = True
            return cached
        res['bitmatch_cache_hit'] = False
    obj_end = J.find_obj_end(objpath, off)
    if obj_end is None:
        obj_end = off + 0x8000
    obj, notes = extract_object(objpath, off, obj_end)
    if notes:
        res['obj_notes'] = notes
    if not obj:
        res.update(status='error', error='no object instructions')
        return res

    t_lead, t_body, t_trail = J.trim_pads(tgt)
    o_lead, o_body, o_trail = J.trim_pads(obj)
    t_strict = J.strip_pads(t_body)
    o_strict = J.strip_pads(o_body)

    res['target_insns'] = len(t_strict)
    res['object_insns'] = len(o_strict)
    res['target_bytes'] = sum(i['nbytes'] for i in tgt)
    res['object_bytes'] = sum(i['nbytes'] for i in obj)
    object_raw = b''.join(bytes.fromhex(i['bytes']) for i in obj if i.get('bytes'))
    relocation_insns = [i for i in obj if i.get('relocs')]
    relocation_record_count = sum(len(i.get('relocs', [])) for i in relocation_insns)
    section_offset_interpolations = []
    section_base_applications = []
    consensus_section_bases = _object_section_bases_by_path.get(
        os.path.realpath(objpath), {})
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses,
        section_offset_interpolations, J.object_section_symbol_table(objpath),
        consensus_section_bases, section_base_applications)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
    res['section_base_application_count'] = len(section_base_applications)
    res['section_base_applications'] = section_base_applications
    res['bitmatch_basis'] = (
        'original instruction bytes after exact i386 COFF relocation application; '
        'strict exact excludes all padding canonicalization'
    )
    res['bitmatch_basis_with_padding'] = (
        'diagnostic-only comparison after exact relocation application and '
        'same-length recognized-pad canonicalization'
    )

    # Keep both the raw object diff and the transformed linked-byte verdict.
    if not res['raw_bytes_equal']:
        limit = min(len(target_raw), len(object_raw))
        diff_at = next((i for i in range(limit)
                        if target_raw[i] != object_raw[i]), limit)
        def byte_location(items, offset):
            cursor = 0
            for item in items:
                raw = bytes.fromhex(item.get('bytes', ''))
                if cursor <= offset < cursor + len(raw):
                    return {'addr': item.get('addr'),
                            'instruction': item.get('text'),
                            'instruction_byte_offset': offset - cursor}
                cursor += len(raw)
            return None
        radius = 12
        res['first_raw_diff'] = {
            'stream_offset': diff_at,
            'target_byte': (target_raw[diff_at] if diff_at < len(target_raw) else None),
            'object_byte': (object_raw[diff_at] if diff_at < len(object_raw) else None),
            'target_context': target_raw[max(0, diff_at-radius):diff_at+radius+1].hex(' '),
            'object_context': object_raw[max(0, diff_at-radius):diff_at+radius+1].hex(' '),
            'target_location': byte_location(tgt, diff_at),
            'object_location': byte_location(obj, diff_at),
            'target_length': len(target_raw),
            'object_length': len(object_raw),
        }
    if not res['relocation_applied_bytes_equal']:
        limit = min(len(target_raw), len(linked_object_raw))
        diff_at = next((i for i in range(limit)
                        if target_raw[i] != linked_object_raw[i]), limit)
        def linked_byte_location(items, offset):
            cursor = 0
            for item in items:
                raw = bytes.fromhex(item.get('bytes', ''))
                if cursor <= offset < cursor + len(raw):
                    return {'addr': item.get('addr'),
                            'instruction': item.get('text'),
                            'instruction_byte_offset': offset - cursor}
                cursor += len(raw)
            return None
        relocation_field = None
        cursor = 0
        for item in obj:
            for address, relocation_type, relocation_symbol in item.get('relocs', []):
                field_start = cursor + (address - item['addr'])
                if field_start <= diff_at < field_start + 4:
                    relocation_field = {
                        'symbol': relocation_symbol,
                        'type': relocation_type,
                        'address': hex(address),
                        'field_byte_offset': diff_at - field_start,
                    }
                    break
            if relocation_field:
                break
            cursor += len(bytes.fromhex(item.get('bytes', '')))
        res['linked_mismatch_byte_count'] = (
            sum(a != b for a, b in zip(target_raw, linked_object_raw))
            + abs(len(target_raw) - len(linked_object_raw))
        )
        res['first_linked_diff'] = {
            'stream_offset': diff_at,
            'target_byte': target_raw[diff_at] if diff_at < len(target_raw) else None,
            'linked_object_byte': (
                linked_object_raw[diff_at] if diff_at < len(linked_object_raw) else None
            ),
            'target_context': target_raw[max(0, diff_at-12):diff_at+13].hex(' '),
            'linked_object_context': linked_object_raw[
                max(0, diff_at-12):diff_at+13
            ].hex(' '),
            'target_location': linked_byte_location(tgt, diff_at),
            'object_location': linked_byte_location(obj, diff_at),
            'relocation_field': relocation_field,
            'target_length': len(target_raw),
            'linked_object_length': len(linked_object_raw),
        }
    unresolved_relocations = collect_unresolved_relocation_notes(
        relocation_apply_errors, notes,
        relocation_record_count=relocation_record_count,
        relocation_applied_count=relocation_applied_count,
    )
    res['object_relocations'] = [
        {
            'instruction_addr': hex(insn['addr']),
            'instruction_text': insn['text'],
            'instruction_bytes': insn['bytes'],
            'relocations': [
                {'address': hex(addr), 'type': rtype, 'symbol': symbol}
                for addr, rtype, symbol in insn.get('relocs', [])
            ],
        }
        for insn in relocation_insns
    ]
    def _pk(k):
        return k if isinstance(k, str) else ('%s/%dB' % k)
    pad = {
        'target_infn': {_pk(k): v for k, v in J.pad_summary(t_body).items()},
        'object_infn': {_pk(k): v for k, v in J.pad_summary(o_body).items()},
        'target_leading': sum(item['nbytes'] for item in t_lead),
        'object_leading': sum(item['nbytes'] for item in o_lead),
        'target_trailing': sum(item['nbytes'] for item in t_trail),
        'object_trailing': sum(item['nbytes'] for item in o_trail),
    }
    pad['encoding_differs'] = (pad['target_infn'] != pad['object_infn'])

    def pad_gaps(body):
        gaps = {}
        si = 0
        for it in body:
            if it['pad']:
                gaps[si] = gaps.get(si, 0) + it['nbytes']
            else:
                si += 1
        return gaps
    tg, og = pad_gaps(t_body), pad_gaps(o_body)
    pad['gap_layout_same'] = (tg == og)
    res['padding'] = pad
    bitmatch_reasons = []
    if not res['relocation_applied_bytes_equal']:
        bitmatch_reasons.append('relocation-applied instruction bytes differ')
    if res['target_bytes'] != res['object_bytes']:
        bitmatch_reasons.append('function code lengths differ')
    if (not (res['relocation_applied_bytes_equal'] and padding_repair_count == 0) and
            (not padding_complete or not pad['gap_layout_same'] or
             pad['target_leading'] != pad['object_leading'] or
             pad['target_trailing'] != pad['object_trailing'])):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal and not (res['relocation_applied_bytes_equal'] and padding_repair_count == 0):
        bitmatch_reasons.append('normalized instruction sequence differs')
    if unresolved_relocations:
        bitmatch_reasons.append('%d COFF relocation(s) could not be resolved exactly' %
                                len(unresolved_relocations))
    bitmatch_verdict = classify_bitmatch(bitmatch_reasons, padding_repair_count)
    res['bitmatch_status'] = bitmatch_verdict['strict_status']
    res['bitmatch_status_with_padding'] = bitmatch_verdict['canonical_status']
    res['bitmatch_reasons'] = bitmatch_verdict['strict_reasons']
    res['bitmatch_reasons_with_padding'] = bitmatch_verdict['canonical_reasons']
    res['unresolved_relocation_notes'] = unresolved_relocations
    res['section_offset_interpolations'] = section_offset_interpolations
    res['section_base_applications'] = section_base_applications

    first_diff = None
    n = min(len(t_strict), len(o_strict))
    for k in range(n):
        if t_strict[k][1]['norm'] != o_strict[k][1]['norm']:
            first_diff = k
            break
    if first_diff is None and len(t_strict) != len(o_strict):
        first_diff = n

    if first_diff is None:
        res['status'] = 'match'
        res['padding_diff'] = (not pad['gap_layout_same']) or pad['encoding_differs']
        if res.get('bitmatch_status') == 'exact':
            res['golf_score'] = 0
            res['cause_hints'] = []
        else:
            _gd = GD.score_diff([i for _, i in t_strict], [i for _, i in o_strict])
            res['golf_score'] = _gd['golf_score']
            res['cause_hints'] = _gd['cause_hints']
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
    _gd = GD.score_diff([i for _, i in t_strict], [i for _, i in o_strict])
    res['golf_score'] = _gd['golf_score']
    res['cause_hints'] = _gd['cause_hints']
    res['first_diff_index'] = first_diff
    if first_diff < len(t_strict) and first_diff < len(o_strict):
        ti = t_strict[first_diff][1]
        oi = o_strict[first_diff][1]
        res['first_diff'] = {
            'target': {'addr': ti['addr'], 'text': ti['text'], 'norm': ti['norm']},
            'object': {'addr': oi['addr'], 'text': oi['text'], 'norm': oi['norm']},
        }
    elif first_diff < len(t_strict):
        ti = t_strict[first_diff][1]
        res['first_diff'] = {'target': {'addr': ti['addr'], 'text': ti['text'], 'norm': ti['norm']},
                             'object': None,
                             'note': 'original has more instructions (%d vs %d)' % (len(t_strict), len(o_strict))}
    else:
        oi = o_strict[first_diff][1]
        res['first_diff'] = {'target': None,
                             'object': {'addr': oi['addr'], 'text': oi['text'], 'norm': oi['norm']},
                             'note': 'built has more instructions (%d vs %d)' % (len(t_strict), len(o_strict))}
    if _bitmatch_cache is not None and cache_key is not None:
        _bitmatch_cache.store(cache_key, res)
    return res


def judge_one(name, start, end):
    res = {'name': name, 'start': start, 'end': end}
    cands = J.find_object_symbol(name)
    if not cands:
        res['status'] = 'not_in_objects'
        return res
    # measure target end by reachability (like judge.py)
    insns, meas = orig_from(start, end - start)
    if meas is not None and meas != end + 1:
        res['table_end'] = end
        res['measured_end'] = meas - 1
        end = meas - 1
    best = None
    tried = []
    for cand in cands:
        r = compare_one(name, start, end, cand)
        tried.append({'object': r.get('object'), 'status': r.get('status')})
        if best is None:
            best = r
        else:
            def rank(x):
                return (0 if x.get('bitmatch_status') == 'exact' else 1,
                        0 if x.get('status') == 'match' else 1,
                        x.get('first_diff_index', 10 ** 9),
                        x.get('object', ''))
            if rank(r) < rank(best):
                best = r
        if best.get('bitmatch_status') == 'exact':
            break
    res.update(best)
    res['name'] = name
    res['start'] = start
    res['end'] = end
    if len(cands) > 1:
        res['object_candidates'] = tried
    return res


def generate_agent_packet(name, start, end, *, src_dir=None, version=None, max_tokens=600):
    """Generate a compact <600-token LLM prompt packet for a single function."""
    insns, meas = orig_from(start, end - start)
    if meas is not None and meas != end + 1:
        end = meas - 1
    tgt = extract_target(start, end) or []
    _, t_body, _ = J.trim_pads(tgt)
    t_strict = [i for _, i in J.strip_pads(t_body)]
    o_strict = []
    cands = J.find_object_symbol(name)
    if cands:
        objpath, _sym, _sec, off = cands[0]
        obj_end = J.find_obj_end(objpath, off)
        if obj_end is None:
            obj_end = off + 0x8000
        obj, _notes = extract_object(objpath, off, obj_end)
        if obj:
            _, o_body, _ = J.trim_pads(obj)
            o_strict = [i for _, i in J.strip_pads(o_body)]
    eff_src = src_dir if src_dir is not None else os.path.join(J.REPO, J.VER, 'src')
    eff_ver = version if version is not None else J.VER
    return GD.build_agent_packet(
        name, t_strict, o_strict,
        src_dir=eff_src, version=eff_ver, max_tokens=max_tokens,
    )


def write_targets(path, sw, version_name, all_targets=False, syms=None, note=None):
    """research/targets_<ver>.json in the exact schema of targets_207.json."""
    counts = sw.get('counts', {})
    targets = []
    if all_targets:
        for (name, s, e) in (syms or []):
            targets.append({'name': name, 'start': str(s), 'end': str(e)})
    else:
        for r in sw.get('results', []):
            if r.get('status') != 'mismatch':
                continue
            fd = r.get('first_diff') or {}
            tgt = fd.get('target')
            obj = fd.get('object')
            targets.append({
                'name': r['name'],
                'start': str(r['start']),
                'end': str(r['end']),
                'target_insns': r.get('target_insns'),
                'object_insns': r.get('object_insns'),
                'first_diff': {
                    'target': ({'addr': tgt.get('addr'), 'text': tgt.get('text'), 'norm': tgt.get('norm')}
                               if tgt else None),
                    'object': ({'addr': obj.get('addr'), 'text': obj.get('text'), 'norm': obj.get('norm')}
                               if obj else None),
                },
                'note': '',
            })
    # the functions whose object was NOT built are UNMEASURED. They MUST stay
    # in the list: a target list that silently drops them would tell the
    # drafter that they are fine (policy 2: nobody drafts what already
    # matches - but an unmeasured function is NOT a match).
    for r in sw.get('results', []):
        if r.get('status') not in ('not_in_objects', 'error'):
            continue
        targets.append({
            'name': r['name'],
            'start': str(r['start']),
            'end': str(r['end']),
            'note': 'unmeasured: the object is missing (' + str(r.get('error', ''))[:120] + ')',
        })
    out = {
        'version': version_name,
        'generated_from': sw.get('generated_from', 'sweep'),
        'engine_functions': sw.get('engine_functions', 0),
        'matched': counts.get('match', 0),
        'mismatched': counts.get('mismatch', 0),
        'insn_total': sw.get('insn_total', 0),
        'insn_matched': sw.get('insn_matched', 0),
        'counts': dict(counts),
    }
    if note:
        out['note'] = note
    out['targets'] = targets
    json.dump(out, open(path, 'w'), indent=1)
    return out


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--linker-context', default=None,
                    help='path to persisted linker context JSON (default work/linker_context_<ver>.json)')
    ap.add_argument('--agent-packet', default=None,
                    help='emit compact <600-token matching prompt packet for a single function')
    ap.add_argument('--quiet', action='store_true')
    ap.add_argument('--brief', action='store_true', help='Print compact root-cause triage for remaining mismatches/non-exact functions')
    ap.add_argument('--repo-root', default=None, help='ags2_decomp checkout (env AGS_REPO_ROOT)')
    ap.add_argument('--version', default=None, help='engine tree, e.g. ags207 or 2.07 (env AGS_VERSION)')
    ap.add_argument('--doswork', default=None, help='DOSBox work dir (env AGS_DOSWORK)')
    ap.add_argument('--toolchain', default=None, help='DJGPP 2.8.1 tree (env AGS_TOOLCHAIN)')
    ap.add_argument('--objects', default=None, help='built objects dir (env AGS_OBJECTS)')
    ap.add_argument('--dosbox', default=None, help='DOSBox executable (env AGS_DOSBOX)')
    ap.add_argument('--dos-conf', default=None, help='base dosbox.conf (env AGS_DOS_CONF)')
    ap.add_argument('--symbols', default=None, help='symbol table (default <repo>/<ver>/orig/ac_symbols.txt)')
    ap.add_argument('--build', action='store_true', help='compile the engine before sweeping')
    ap.add_argument('--rebuild', action='store_true', help='delete the objects and compile before sweeping')
    ap.add_argument('--targets', default=None, help='write the mismatch list (research/targets schema)')
    ap.add_argument('--version-name', default=None, help="version string, e.g. 2.07")
    ap.add_argument('--all-targets', action='store_true',
                    help='with --targets: list every symbol as a target (0 matched / no objects)')
    ap.add_argument('--note', default=None, help='with --targets: extra top-level note field')
    args = ap.parse_args(argv)

    J.configure(repo_root=args.repo_root, version=args.version, doswork=args.doswork,
                toolchain=args.toolchain, objects=args.objects,
                dosbox=args.dosbox, dos_conf=args.dos_conf)
    global RESOLVED, TVMA, TEND, _bitmatch_cache
    if args.symbols:
        RESOLVED = args.symbols
    else:
        # 2.06 has the anchored + resolved table; later trees only ac_symbols.txt
        _res = os.path.join(J.REPO, J.VER, 'orig', 'ac_symbols_resolved.txt')
        RESOLVED = _res if os.path.exists(_res) else os.path.join(J.REPO, J.VER, 'orig', 'ac_symbols.txt')
    TVMA, TEND = J.target_text_bounds()
    if args.bitmatch_cache:
        _bitmatch_cache = ExactResultCache(args.bitmatch_cache, _matcher_fingerprint(), J.VER)

    if args.build or args.rebuild:
        ran, log = J.build_engine(force=args.rebuild, verbose=True)
        errs = [l for l in log.splitlines()
                if 'error' in l.lower() or 'undefined reference' in l or 'cannot' in l.lower()]
        print('[build] ran=%s log=%d bytes errors=%d' % (ran, len(log), len(errs)))
        for l in errs[:80]:
            print('[build] ' + l)
        try:
            BG.require_built_objects(J.list_objects(), log)
        except RuntimeError as exc:
            print('[build] FATAL: %s' % exc, file=sys.stderr)
            raise SystemExit(2)
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    only_target = args.only or args.agent_packet
    if only_target:
        syms = [s for s in syms if s[0] == only_target]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _global_symbol_address_maps
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    _object_symbol_address_maps = {}
    _global_symbol_address_maps = {}
    linker_ctx_path = args.linker_context or default_linker_context_path()
    if not only_target:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
        try:
            save_linker_context(linker_ctx_path)
        except OSError:
            pass
    else:
        load_linker_context(linker_ctx_path)
    if args.agent_packet:
        if not syms:
            print(f'[agent-packet] symbol not found: {args.agent_packet}', file=sys.stderr)
            raise SystemExit(1)
        name, s, e = syms[0]
        print(generate_agent_packet(name, s, e))
        return
    t0 = time.time()
    results = []
    for (name, s, e) in syms:
        try:
            r = judge_one(name, s, e)
        except Exception as ex:
            r = {'name': name, 'start': s, 'end': e, 'status': 'error',
                 'error': '%s: %s' % (type(ex).__name__, ex)}
        results.append(r)
        if not args.quiet and r['status'] != 'match':
            st = r['status']
            if st == 'mismatch':
                fd = r.get('first_diff') or {}
                print('MISMATCH %-28s @%-4s T:%s | O:%s' % (
                    name, r.get('first_diff_index'),
                    ((fd.get('target') or {}).get('text') or '-')[:36],
                    ((fd.get('object') or {}).get('text') or '-')[:36]))
            else:
                print('%-14s %s %s' % (st, name, r.get('error', '')))
    elapsed = time.time() - t0

    from collections import Counter
    cnt = Counter(r['status'] for r in results)
    total = len(results)
    n_match = cnt.get('match', 0)
    insn_t = sum(r.get('target_insns', 0) for r in results if r['status'] in ('match', 'mismatch'))
    insn_m = sum(r.get('target_insns', 0) for r in results if r['status'] == 'match')
    n_eng = cnt.get('match', 0) + cnt.get('mismatch', 0)
    bitmatch_checked = sum(1 for r in results if 'bitmatch_status' in r)
    bitmatch_exact = sum(1 for r in results if r.get('bitmatch_status') == 'exact')
    bitmatch_exact_with_padding = sum(
        1 for r in results if r.get('bitmatch_status_with_padding') == 'exact')
    bitmatch_raw_exact = sum(1 for r in results if r.get('raw_bytes_equal') is True)
    section_base_application_count = sum(
        r.get('section_base_application_count', 0) for r in results)
    section_base_application_functions = sum(
        1 for r in results if r.get('section_base_application_count', 0))
    print('')
    print('=== SWEEP RESULT (%d symbols, %.1fs) ===' % (total, elapsed))
    for k in sorted(cnt):
        print('  %-16s %d' % (k, cnt[k]))
    print('  engine functions (in objects): %d' % n_eng)
    print('  normalized instruction matches: %d/%d = %.2f%%' % (n_match, n_eng, 100.0 * n_match / n_eng if n_eng else 0))
    print('  strict relocation-applied exact (no padding repair): %d/%d' %
          (bitmatch_exact, bitmatch_checked))
    print('  raw object-byte exact (before relocations): %d/%d' %
          (bitmatch_raw_exact, bitmatch_checked))
    print('  exact after recognized-pad canonicalization: %d/%d' %
          (bitmatch_exact_with_padding, bitmatch_checked))
    print('  exact relocations resolved by consensus section bases: %d across %d functions' %
          (section_base_application_count, section_base_application_functions))
    if insn_t:
        print('  instructions in matched functions: %d/%d = %.2f%%'
              % (insn_m, insn_t, 100.0 * insn_m / insn_t))

    inference_sections = [
        item for sections in _object_section_base_evidence.values()
        for item in sections.values()
    ]
    diagnostic_sections = [
        item for sections in _object_section_base_diagnostics.values()
        for item in sections.values()
    ]
    inference_summary = {
        'method': 'relocation-aware instruction-shape alignment (>=90% body coverage), exact non-relocation bytes, and independent-function consensus',
        'acceptance': {'minimum_samples': 3, 'minimum_functions': 2, 'minimum_consensus': 0.90, 'minimum_alignment_coverage': 0.90},
        'objects': len(_object_section_base_evidence),
        'sections': len(inference_sections),
        'samples': sum(item.get('sample_count', 0) for item in inference_sections),
        'functions': sum(item.get('function_count', 0) for item in inference_sections),
        'diagnostic_sections': len(diagnostic_sections),
        'rejected_sections': sum(not item.get('accepted', False) for item in diagnostic_sections),
    }
    print('[section-base-inference] objects=%d sections=%d samples=%d functions=%d rejected=%d' % (
        inference_summary['objects'], inference_summary['sections'],
        inference_summary['samples'], inference_summary['functions'],
        inference_summary['rejected_sections']))
    offset_mappings = sum(
        len(offsets) for sections in _object_section_offset_maps.values()
        for offsets in sections.values())
    offset_diagnostics = [
        item for sections in _object_section_offset_diagnostics.values()
        for offsets in sections.values() for item in offsets.values()
    ]
    offset_summary = {
        'mappings': offset_mappings,
        'accepted': sum(bool(item.get('accepted')) for item in offset_diagnostics),
        'rejected': sum(not item.get('accepted') for item in offset_diagnostics),
        'diagnostics': len(offset_diagnostics),
        'evidence': _object_section_offset_evidence,
    }
    print('[section-offset-inference] mappings=%d accepted=%d rejected=%d' % (
        offset_summary['mappings'], offset_summary['accepted'],
        offset_summary['rejected']))
    symbol_mappings = sum(len(items) for items in _object_symbol_address_maps.values())
    symbol_diagnostics = [
        item for symbols in _object_symbol_address_diagnostics.values()
        for item in symbols.values()
    ]
    symbol_summary = {
        'mappings': symbol_mappings,
        'accepted': sum(bool(item.get('accepted')) for item in symbol_diagnostics),
        'rejected': sum(not item.get('accepted') for item in symbol_diagnostics),
        'diagnostics': len(symbol_diagnostics),
        'evidence': _object_symbol_address_evidence,
    }
    print('[external-symbol-inference] mappings=%d accepted=%d rejected=%d' % (
        symbol_summary['mappings'], symbol_summary['accepted'],
        symbol_summary['rejected']))
    global_symbol_summary = {
        'mappings': len(_global_symbol_address_maps),
        'accepted': sum(bool(item.get('accepted'))
                        for item in _global_symbol_address_diagnostics.values()),
        'rejected': sum(not item.get('accepted')
                        for item in _global_symbol_address_diagnostics.values()),
        'evidence': _global_symbol_address_evidence,
    }
    print('[global-symbol-inference] mappings=%d accepted=%d rejected=%d' % (
        global_symbol_summary['mappings'], global_symbol_summary['accepted'],
        global_symbol_summary['rejected']))
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.brief:
        print(""); print("=== BRIEF ROOT-CAUSE TRIAGE ===")
        mism = [r for r in results if r.get("status") == "mismatch"]
        if mism:
            print(f"Mismatches ({len(mism)}):")
            for r in mism[:15]:
                print(f"  {r.get('object','?'):11s} {r['name']:28s} bytes={r.get('target_bytes')}/{r.get('object_bytes')} insns={r.get('target_insns')}/{r.get('object_insns')}")
        non_ex = [r for r in results if r.get("object") and r.get("bitmatch_status") != "exact"]
        by_obj = Counter(r.get("object") for r in non_ex)
        if non_ex:
            print(f"Non-exact strict ({len(non_ex)}): " + ", ".join(f"{k}={v}" for k, v in by_obj.most_common()))
            unres = Counter()
            for r in non_ex:
                for note in r.get("unresolved_relocation_notes", []):
                    if not note.startswith("only "):
                        unres[note.split(" at ")[0]] += 1
            if unres:
                print("Top unresolved relocs: " + ", ".join(f"{k}({v})" for k, v in unres.most_common(10)))
        rej = [(os.path.basename(op), sec, info) for op, secs in _object_section_base_evidence.items() for sec, info in secs.items() if not info.get("accepted")]
        if rej:
            print(f"Rejected sections ({len(rej)}):")
            for ob, sec, info in rej[:8]:
                top2 = [(c.get("base"), c.get("function_count")) for c in (info.get("candidate_votes") or [])[:2]]
                print(f"  {ob:11s} {sec:6s} reasons={info.get('rejection_reasons')} agr={info.get('agreement')} top={top2}")

    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                    'section_base_application_count': section_base_application_count,
                    'section_base_application_functions': section_base_application_functions,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_fixed_point_diagnostics': _object_section_base_fixed_point_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                    'object_section_data_alignment': _object_section_data_alignment_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
                   'global_symbol_address_inference': global_symbol_summary,
                   'global_symbol_address_inference_diagnostics': _global_symbol_address_diagnostics,
                   'bitmatch_cache': bitmatch_cache_summary,
                   'insn_total': insn_t, 'insn_matched': insn_m,
                   'results': results}, open(args.json, 'w'), indent=1)
    if args.tsv:
        with open(args.tsv, 'w') as fh:
            fh.write('name\tstatus\ttarget_insns\tobject_insns\tfirst_diff\ttarget_text\tobject_text\tnote\n')
            for r in results:
                fd = r.get('first_diff') or {}
                tt = (fd.get('target') or {}).get('text', '')
                ot = (fd.get('object') or {}).get('text', '')
                note = fd.get('note', '') or r.get('error', '')
                fh.write('%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\n' % (
                    r['name'], r['status'], r.get('target_insns', ''),
                    r.get('object_insns', ''), r.get('first_diff_index', ''),
                    tt.replace('\t', ' '), ot.replace('\t', ' '), note.replace('\t', ' ')))

    if args.targets:
        vname = args.version_name or (J.VER[3:4] + '.' + J.VER[4:6] if len(J.VER) >= 4 else J.VER)
        _gf = 'sweep'
        if args.json:
            try:
                _gf = os.path.relpath(os.path.realpath(args.json),
                                      os.path.realpath(J.REPO))
            except Exception:
                _gf = args.json
        sw = {'generated_from': _gf,
              'counts': dict(cnt), 'engine_functions': n_eng, 'insn_total': insn_t,
              'insn_matched': insn_m, 'results': results}
        out = write_targets(args.targets, sw, vname, all_targets=args.all_targets,
                            syms=syms, note=args.note)
        print('[targets] %s: %d target(s), note=%r' % (args.targets, len(out['targets']), args.note))


if __name__ == '__main__':
    main()
, line.strip())
            if header:
                current = header.group(1)
                continue
            if current != section_name:
                continue
            match = re.match(r'^\\s*([0-9a-fA-F]+)\\s+\\S+\\s+\\S+', line)
            if match:
                offsets.append(int(match.group(1), 16))
        return offsets


def infer_object_section_data_offset_map(object_path):
    """Infer exact object .data -> linked-image .data byte mappings."""
    global _target_section_data_cache
    section_values = [
        int(value) for (_, name), value in J.object_section_symbol_table(object_path).items()
        if name == '.data'
    ]
    target_sections = [section for section in J.image_sections()
                       if section.get('name') == '.data']
    if len(section_values) != 1 or len(target_sections) != 1:
        return {}, {
            'accepted': False,
            'reason': 'missing or ambiguous .data section header',
            'object_section_count': len(section_values),
            'target_section_count': len(target_sections),
        }
    object_vma = section_values[0]
    target_vma = int(target_sections[0]['vma'])
    try:
        object_output = J.run(['objdump', '-s', '-j', '.data', object_path]).stdout
        object_dump_vma, object_data, object_error = parse_objdump_section_contents(object_output)
        if object_error:
            return {}, {'accepted': False, 'reason': 'object ' + object_error}
        if object_dump_vma != object_vma:
            return {}, {'accepted': False, 'reason': 'object .data dump VMA disagrees with section header'}
        if _target_section_data_cache is None:
            target_output = J.run(['objdump', '-s', '-j', '.data', J.ORIG]).stdout
            target_dump_vma, target_data, target_error = parse_objdump_section_contents(target_output)
            if target_error:
                return {}, {'accepted': False, 'reason': 'target ' + target_error}
            if target_dump_vma != target_vma:
                return {}, {'accepted': False, 'reason': 'target .data dump VMA disagrees with section header'}
            _target_section_data_cache = (target_vma, target_data)
        cached_vma, target_data = _target_section_data_cache
        if cached_vma != target_vma:
            return {}, {'accepted': False, 'reason': 'cached target .data VMA changed'}
        relocation_offsets = object_section_relocation_offsets(object_path, '.data')
        mapping, diagnostics = infer_exact_section_data_offset_map(
            object_data, target_data, relocation_offsets,
            window_sizes=(12, 16, 24, 64), stride=4, min_anchors=4)
        diagnostics.update({
            'object_path': os.path.realpath(object_path),
            'object_vma': object_vma,
            'target_vma': target_vma,
            'object_data_size': len(object_data),
            'target_data_size': len(target_data),
            'object_data_relocation_count': len(relocation_offsets),
        })
        if mapping:
            mapping = {
                offset: target_vma + target_offset
                for offset, target_offset in mapping.items()
            }

        target_symbol_ranges = defaultdict(list)
        symbols_path = getattr(J, "SYMBOLS", None)
        if symbols_path and os.path.isfile(symbols_path):
            with open(symbols_path, encoding="utf-8", errors="replace") as stream:
                for line in stream:
                    fields = line.strip().split(";")
                    if len(fields) < 3 or not fields[0]:
                        continue
                    try:
                        target_symbol_ranges[fields[0].strip()].append(
                            (int(fields[1], 10), int(fields[2], 10)))
                    except ValueError:
                        continue
        text_section_indices = {
            int(index) for (index, name) in J.object_section_symbol_table(object_path)
            if name == ".text"
        }
        symbol_map, symbol_diagnostics = infer_exact_symbol_text_offset_map(
            J.object_function_symbol_table(object_path), text_section_indices,
            target_symbol_ranges, target_vma, len(target_data), len(object_data))
        symbol_conflicts_with_byte_map = 0
        for offset, address in symbol_map.items():
            if offset in mapping and int(mapping[offset]) != int(address):
                symbol_conflicts_with_byte_map += 1
                continue
            mapping.setdefault(offset, address)
        diagnostics.update(symbol_diagnostics)
        diagnostics["symbol_anchor_byte_map_conflicts"] = symbol_conflicts_with_byte_map
        return mapping, diagnostics
    except Exception as exc:
        return {}, {
            'accepted': False,
            'reason': '%s: %s' % (type(exc).__name__, exc),
            'object_path': os.path.realpath(object_path),
        }



def infer_exact_symbol_text_offset_map(object_symbols, text_section_indices,
                                             target_symbol_ranges, target_vma,
                                             target_size, object_text_size):
    """Map unique COFF function-entry symbols to exact original .text VMAs.

    A mapping is emitted only when the object symbol belongs to .text, its
    name resolves to one unambiguous original symbol address, and both
    addresses lie inside their respective .text sections. No range
    interpolation or fuzzy name selection is performed.
    """
    candidates = defaultdict(set)
    rejected = Counter()
    for object_name, (section_index, object_offset) in object_symbols.items():
        object_offset = int(object_offset)
        if int(section_index) not in text_section_indices:
            continue
        if object_offset < 0 or object_offset >= object_text_size:
            rejected["object_symbol_outside_text"] += 1
            continue
        target_addresses = set()
        matched_ambiguous_name = False
        for target_name, ranges in target_symbol_ranges.items():
            if not J.symbol_matches(object_name, target_name):
                continue
            if len(ranges) != 1:
                matched_ambiguous_name = True
                continue
            target_addresses.add(int(ranges[0][0]))
        if matched_ambiguous_name or len(target_addresses) != 1:
            if matched_ambiguous_name or target_addresses:
                rejected["ambiguous_target_symbol"] += 1
            else:
                rejected["no_unique_target_symbol"] += 1
            continue
        target_address = next(iter(target_addresses))
        if not (target_vma <= target_address < target_vma + target_size):
            rejected["target_symbol_outside_text"] += 1
            continue
        candidates[object_offset].add(target_address)

    mapping = {}
    conflicts = 0
    for object_offset, addresses in candidates.items():
        if len(addresses) == 1:
            mapping[object_offset] = next(iter(addresses))
        else:
            conflicts += 1
    return mapping, {
        "symbol_anchor_count": len(mapping),
        "symbol_anchor_conflicts": conflicts,
        "symbol_anchor_rejections": dict(sorted(rejected.items())),
    }


def infer_object_section_text_offset_map(object_path):
    """Infer exact object .text -> linked-image .text byte mappings.

    This complements instruction-start alignment: code labels may point into
    the middle of functions or basic blocks, so requiring a function-start
    correspondence leaves legitimate COFF .text relocations unresolved.
    Unique, relocation-free byte windows provide address anchors; the final
    four-byte relocation-field comparison remains the acceptance gate.
    """
    global _target_section_text_cache
    section_values = [
        int(value) for (_, name), value in J.object_section_symbol_table(object_path).items()
        if name == '.text'
    ]
    target_sections = [section for section in J.image_sections()
                       if section.get('name') == '.text']
    if len(section_values) != 1 or len(target_sections) != 1:
        return {}, {
            'accepted': False,
            'reason': 'missing or ambiguous .text section header',
            'object_section_count': len(section_values),
            'target_section_count': len(target_sections),
        }
    object_vma = section_values[0]
    target_vma = int(target_sections[0]['vma'])
    try:
        object_output = J.run(['objdump', '-s', '-j', '.text', object_path]).stdout
        object_dump_vma, object_data, object_error = parse_objdump_section_contents(object_output)
        if object_error:
            return {}, {'accepted': False, 'reason': 'object ' + object_error}
        if object_dump_vma != object_vma:
            return {}, {'accepted': False, 'reason': 'object .text dump VMA disagrees with section header'}
        if _target_section_text_cache is None:
            target_output = J.run(['objdump', '-s', '-j', '.text', J.ORIG]).stdout
            target_dump_vma, target_data, target_error = parse_objdump_section_contents(target_output)
            if target_error:
                return {}, {'accepted': False, 'reason': 'target ' + target_error}
            if target_dump_vma != target_vma:
                return {}, {'accepted': False, 'reason': 'target .text dump VMA disagrees with section header'}
            _target_section_text_cache = (target_vma, target_data)
        cached_vma, target_data = _target_section_text_cache
        if cached_vma != target_vma:
            return {}, {'accepted': False, 'reason': 'cached target .text VMA changed'}
        relocation_offsets = object_section_relocation_offsets(object_path, '.text')
        mapping, diagnostics = infer_exact_section_data_offset_map(
            object_data, target_data, relocation_offsets,
            window_sizes=(12, 16, 24, 64), stride=4, min_anchors=4)
        diagnostics.update({
            'object_path': os.path.realpath(object_path),
            'object_vma': object_vma,
            'target_vma': target_vma,
            'object_text_size': len(object_data),
            'target_text_size': len(target_data),
            'object_text_relocation_count': len(relocation_offsets),
        })
        if mapping:
            mapping = {
                offset: target_vma + target_offset
                for offset, target_offset in mapping.items()
            }
        return mapping, diagnostics
    except Exception as exc:
        return {}, {
            'accepted': False,
            'reason': '%s: %s' % (type(exc).__name__, exc),
            'object_path': os.path.realpath(object_path),
        }


def section_symbol_value(relocation_symbol, section_symbols):
    """Resolve the actual COFF section-symbol Value behind an objdump relocation.

    GNU objdump commonly renders a section-symbol relocation as
    '.data-0x1a7b8'. The suffix is the negated COFF section-symbol Value.
    Prefer the symbol-table value, verify any rendered suffix against it, and
    use the suffix only as a documented fallback when no section symbol exists.
    """
    match = re.fullmatch(r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?',
                         relocation_symbol.strip())
    if not match:
        return None, 'not a section-symbol relocation'
    name, suffix = match.groups()
    values = [
        int(value) for (_, symbol_name), value in (section_symbols or {}).items()
        if symbol_name == name
    ]
    if len(values) > 1:
        return None, 'ambiguous COFF section symbols for %s' % name
    rendered_adjustment = None
    if suffix:
        rendered_adjustment = (
            int(suffix[1:], 16) if suffix.startswith('+')
            else -int(suffix[1:], 16)
        )
    if values:
        value = values[0]
        if rendered_adjustment is not None and rendered_adjustment != -value:
            return None, (
                'objdump addend %s disagrees with COFF section-symbol Value 0x%x'
                % (suffix, value)
            )
        return value, None
    if rendered_adjustment is not None:
        return -rendered_adjustment, 'objdump-suffix-fallback'
    return 0, 'zero-valued section-symbol fallback'


def section_offset_lookup(section_offset_maps, section_name, object_offset, max_gap=0x400):
    """Resolve an exact section offset or a bracketed, consensus-anchored linear offset.

    Interpolation is only a candidate: callers MUST still compare the relocated
    four-byte field with the original linked image before accepting it.
    """
    mapping = (section_offset_maps or {}).get(section_name, {})
    direct = mapping.get(object_offset)
    if direct is None:
        direct = mapping.get(int(object_offset))
    if direct is not None:
        return int(direct), None

    anchors = []
    for raw_offset, raw_address in mapping.items():
        try:
            offset = int(raw_offset)
            address = int(raw_address)
        except (TypeError, ValueError):
            continue
        anchors.append((offset, address - offset))
    anchors.sort()

    lower = next((item for item in reversed(anchors) if item[0] < object_offset), None)
    upper = next((item for item in anchors if item[0] > object_offset), None)
    if lower is None and len(anchors) >= 2:
        first, second = anchors[0], anchors[1]
        gap = second[0] - first[0]
        distance = first[0] - object_offset
        if (0 <= distance <= max_gap and 0 < gap <= max_gap
                and first[1] == second[1]):
            return int(object_offset + first[1]), {
                'lower_offset': None,
                'upper_offset': first[0],
                'upper_address': first[0] + first[1],
                'next_offset': second[0],
                'next_address': second[0] + second[1],
                'delta': first[1],
                'gap': gap,
                'distance': distance,
                'method': 'before_extrapolation',
            }
        return None, None
    if upper is None and len(anchors) >= 2:
        previous, last = anchors[-2], anchors[-1]
        gap = last[0] - previous[0]
        distance = object_offset - last[0]
        if (0 <= distance <= max_gap and 0 < gap <= max_gap
                and previous[1] == last[1]):
            return int(object_offset + last[1]), {
                'lower_offset': previous[0],
                'lower_address': previous[0] + previous[1],
                'upper_offset': last[0],
                'upper_address': last[0] + last[1],
                'delta': last[1],
                'gap': gap,
                'distance': distance,
                'method': 'after_extrapolation',
            }
        return None, None
    if lower is None or upper is None:
        return None, None
    gap = upper[0] - lower[0]
    if gap <= 0 or gap > max_gap or lower[1] != upper[1]:
        return None, None

    return int(object_offset + lower[1]), {
        'lower_offset': lower[0],
        'lower_address': lower[0] + lower[1],
        'upper_offset': upper[0],
        'upper_address': upper[0] + upper[1],
        'delta': lower[1],
        'gap': gap,
        'method': 'bracketed_interpolation',
    }


def resolve_section_relocation(section_offset_maps, section_name, object_offset,
                                target_field, place=None,
                                consensus_section_bases=None):
    """Select a section address only when it reproduces the original 32-bit field."""
    candidates = []
    mapped, evidence = section_offset_lookup(
        section_offset_maps, section_name, object_offset)
    if mapped is not None:
        method = (evidence or {}).get("method", "section_offset_map")
        candidates.append((int(mapped), evidence, method))
    base = (consensus_section_bases or {}).get(section_name)
    if base is not None:
        candidates.append((
            (int(base) + int(object_offset)) & 0xffffffff,
            {"method": "consensus_section_base", "base": int(base)},
            "consensus_section_base",
        ))
    matches = []
    for address, evidence, method in candidates:
        value = address if place is None else address - int(place)
        if (value & 0xffffffff).to_bytes(4, "little") == target_field:
            matches.append((address, evidence, method))
    unique = {}
    for address, evidence, method in matches:
        unique.setdefault(address, (evidence, method))
    if len(unique) == 1:
        address, (evidence, method) = next(iter(unique.items()))
        return address, evidence, method, None
    if len(unique) > 1:
        return None, None, None, "multiple section candidates reproduce the original field"
    return None, None, None, "no section candidate reproduces the original field"


def apply_linked_instruction_bytes(target_items, object_items, target_start, object_start,
                                   symbol_addresses, callsite_addresses=None,
                                   coff_candidates=None, section_bases=None,
                                   section_offset_maps=None, inferred_symbol_addresses=None,
                                   section_offset_interpolations=None,
                                   section_symbols=None,
                                   consensus_section_bases=None,
                                   section_base_applications=None):
    """Apply exact COFF relocations and canonicalize same-length recognized pad encodings.

    For i386 DISP32/REL32, the object field contains the section-relative addend.
    The target/object function-start delta converts that addend into the original
    linked image address. The result is accepted only when it reproduces the
    original instruction field byte-for-byte.
    """
    section_base_candidates = (
        consensus_section_bases if consensus_section_bases is not None else section_bases
    )
    if len(target_items) != len(object_items):
        target_raw = b''.join(bytes.fromhex(item.get('bytes', '')) for item in target_items)
        obj_raw = bytearray(b''.join(bytes.fromhex(item.get('bytes', '')) for item in object_items))
        # Allow trailing pure inter-function NOP padding in target_raw (from inclusive symbol end)
        _trail_nops = (bytes((0x90,)), bytes((0x89, 0xf6)), bytes((0x8d, 0x76, 0x00)), bytes((0x90, 0x90)), bytes((0x90, 0x90, 0x90)))
        if len(target_raw) > len(obj_raw) and target_raw[len(obj_raw):] in _trail_nops:
            obj_raw.extend(target_raw[len(obj_raw):])
        if len(target_raw) != len(obj_raw) or not target_items or not object_items:
            return bytes(obj_raw), 0, 0, ['instruction count differs; cannot anchor relocations'], False, False
        # Exact same-length byte-offset relocation path (handles inline switch jump tables whose
        # unlinked vs linked entries disassemble to different bogus instruction counts in objdump).
        func_target_start = int(target_items[0]['addr'])
        func_obj_start = int(object_items[0]['addr'])
        applied_b = 0
        unresolved_b = []
        width = 4
        for obj in object_items:
            for relocation_address, relocation_type, relocation_symbol in obj.get('relocs', []):
                boff = int(relocation_address) - func_obj_start
                if boff < 0 or boff + width > len(obj_raw):
                    unresolved_b.append('%s at %s: relocation field is outside function' % (relocation_symbol, hex(relocation_address)))
                    continue
                kind = relocation_type.upper()
                addend_unsigned = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=False)
                target_field = target_raw[boff:boff + width]
                section_match = re.fullmatch(r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?', relocation_symbol.strip())
                if kind in ('DIR32', 'R_386_32') and section_match:
                    section_value, section_error = section_symbol_value(relocation_symbol, section_symbols)
                    if section_error and 'fallback' not in section_error:
                        unresolved_b.append('%s at %s: %s' % (relocation_symbol, hex(relocation_address), section_error))
                        continue
                    object_offset = (addend_unsigned - int(section_value or 0)) & 0xffffffff
                    mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                        section_offset_maps, section_match.group(1), object_offset,
                        target_field, consensus_section_bases=section_base_candidates)
                    if mapped_address is not None:
                        obj_raw[boff:boff + width] = (int(mapped_address) & 0xffffffff).to_bytes(width, 'little')
                        applied_b += 1
                    else:
                        unresolved_b.append('%s at %s: %s for section offset 0x%x' % (relocation_symbol, hex(relocation_address), resolution_error, object_offset))
                    continue
                if kind in ('DISP32', 'REL32', 'R_386_PC32') and section_match:
                    section_value, section_error = section_symbol_value(relocation_symbol, section_symbols)
                    if section_error and 'fallback' not in section_error:
                        unresolved_b.append('%s at %s: %s' % (relocation_symbol, hex(relocation_address), section_error))
                        continue
                    object_addend = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=True)
                    object_offset = (int(relocation_address) + width + object_addend - int(section_value or 0)) & 0xffffffff
                    place = (func_target_start + boff + width) & 0xffffffff
                    mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                        section_offset_maps, section_match.group(1), object_offset,
                        target_field, place=place, consensus_section_bases=consensus_section_bases)
                    if mapped_address is not None:
                        obj_raw[boff:boff + width] = ((int(mapped_address) - place) & 0xffffffff).to_bytes(width, 'little')
                        applied_b += 1
                    else:
                        unresolved_b.append('%s at %s: %s for section offset 0x%x' % (relocation_symbol, hex(relocation_address), resolution_error, object_offset))
                    continue
                cand_addrs = resolve_target_symbol_candidates(
                    relocation_symbol, symbol_addresses, func_target_start + boff,
                    callsite_addresses, coff_candidates, section_bases, inferred_symbol_addresses)
                if not cand_addrs:
                    unresolved_b.append('%s at %s: no exact original symbol/section address' % (relocation_symbol, hex(relocation_address)))
                    continue
                matching_expected = set()
                for sym_addr in cand_addrs:
                    if kind in ('DISP32', 'REL32', 'R_386_PC32'):
                        addend = int.from_bytes(obj_raw[boff:boff + width], 'little', signed=True)
                        value = sym_addr + addend - (func_target_start - func_obj_start)
                    elif kind in ('DIR32', 'R_386_32'):
                        value = sym_addr + addend_unsigned
                    else:
                        continue
                    ec = (value & 0xffffffff).to_bytes(width, 'little')
                    if ec == target_field:
                        matching_expected.add(ec)
                if len(matching_expected) == 1:
                    obj_raw[boff:boff + width] = next(iter(matching_expected))
                    applied_b += 1
                else:
                    unresolved_b.append('%s at %s: no unique relocation result reproduces original bytes' % (relocation_symbol, hex(relocation_address)))
        exact_b = bytes(obj_raw) == target_raw and not unresolved_b
        return bytes(obj_raw), applied_b, 0, unresolved_b, exact_b, exact_b
    output = []
    applied = 0
    padding_repairs = 0
    unresolved = []
    semantic_equal = True
    padding_complete = True
    for index, (target, obj) in enumerate(zip(target_items, object_items)):
        target_bytes = bytes.fromhex(target.get('bytes', ''))
        object_bytes = bytearray.fromhex(obj.get('bytes', ''))
        if len(target_bytes) != len(object_bytes):
            semantic_equal = False
            padding_complete = False
            if obj.get('relocs'):
                unresolved.append('instruction %d: relocation instruction length differs' % index)
            output.append(bytes(object_bytes))
            continue
        target_pad, object_pad = bool(target.get('pad')), bool(obj.get('pad'))
        if target_pad and object_pad:
            if object_bytes != target_bytes:
                object_bytes[:] = target_bytes
                padding_repairs += 1
        elif target_pad != object_pad:
            semantic_equal = False
            if object_bytes != target_bytes:
                padding_complete = False
        elif target.get('norm') != obj.get('norm'):
            semantic_equal = False
        for relocation_address, relocation_type, relocation_symbol in obj.get('relocs', []):
            field_offset = relocation_address - obj['addr']
            width = 4
            if field_offset < 0 or field_offset + width > len(object_bytes):
                unresolved.append('%s at %s: relocation field is outside instruction' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            kind = relocation_type.upper()
            addend_unsigned = int.from_bytes(object_bytes[field_offset:field_offset + width],
                                             'little', signed=False)
            target_field = target_bytes[field_offset:field_offset + width]
            section_match = re.fullmatch(
                r'(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?',
                relocation_symbol.strip())
            if kind in ('DIR32', 'R_386_32') and section_match:
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    unresolved.append('%s at %s: %s' % (
                        relocation_symbol, hex(relocation_address), section_error))
                    continue
                object_offset = (addend_unsigned - int(section_value or 0)) & 0xffffffff
                mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                    section_offset_maps, section_match.group(1), object_offset,
                    target_field, consensus_section_bases=section_base_candidates)
                if mapped_address is not None:
                    object_bytes[field_offset:field_offset + width] = (
                        int(mapped_address) & 0xffffffff).to_bytes(width, 'little')
                    applied += 1
                    if method == 'bracketed_interpolation' and section_offset_interpolations is not None:
                        section_offset_interpolations.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'anchors': evidence,
                        })
                    elif method == 'consensus_section_base' and section_base_applications is not None:
                        section_base_applications.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'evidence': evidence,
                        })
                else:
                    unresolved.append('%s at %s: %s for section offset 0x%x' % (
                        relocation_symbol, hex(relocation_address),
                        resolution_error, object_offset))
                continue
            if kind in ('DISP32', 'REL32', 'R_386_PC32') and section_match:
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    unresolved.append('%s at %s: %s' % (
                        relocation_symbol, hex(relocation_address), section_error))
                    continue
                object_addend = int.from_bytes(
                    object_bytes[field_offset:field_offset + width], 'little', signed=True)
                object_offset = (
                    int(relocation_address) + width + object_addend - int(section_value or 0)
                ) & 0xffffffff
                place = (int(target['addr']) + field_offset + width) & 0xffffffff
                mapped_address, evidence, method, resolution_error = resolve_section_relocation(
                    section_offset_maps, section_match.group(1), object_offset,
                    target_field, place=place,
                    consensus_section_bases=consensus_section_bases)
                if mapped_address is not None:
                    expected_value = (int(mapped_address) - place) & 0xffffffff
                    object_bytes[field_offset:field_offset + width] = expected_value.to_bytes(width, 'little')
                    applied += 1
                    if method == 'bracketed_interpolation' and section_offset_interpolations is not None:
                        section_offset_interpolations.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'anchors': evidence,
                        })
                    elif method == 'consensus_section_base' and section_base_applications is not None:
                        section_base_applications.append({
                            'section': section_match.group(1),
                            'object_offset': object_offset,
                            'target_address': int(mapped_address),
                            'relocation_address': int(relocation_address),
                            'relocation_symbol': relocation_symbol,
                            'evidence': evidence,
                        })
                else:
                    unresolved.append('%s at %s: %s for section offset 0x%x' % (
                        relocation_symbol, hex(relocation_address),
                        resolution_error, object_offset))
                continue
            candidate_addresses = resolve_target_symbol_candidates(
                relocation_symbol, symbol_addresses, target.get('addr'),
                callsite_addresses, coff_candidates, section_bases,
                inferred_symbol_addresses)
            if not candidate_addresses:
                unresolved.append('%s at %s: no exact original symbol/section address' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            matching_expected = set()
            for symbol_address in candidate_addresses:
                if kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    addend = int.from_bytes(object_bytes[field_offset:field_offset + width],
                                            'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    value = symbol_address + addend - instruction_delta
                elif kind in ('DIR32', 'R_386_32'):
                    value = symbol_address + addend_unsigned
                else:
                    continue
                expected_candidate = (value & 0xffffffff).to_bytes(width, 'little')
                if expected_candidate == target_field:
                    matching_expected.add(expected_candidate)
            if kind not in ('DISP32', 'REL32', 'R_386_PC32', 'DIR32', 'R_386_32'):
                unresolved.append('%s at %s: unsupported relocation type %s' %
                                  (relocation_symbol, hex(relocation_address), relocation_type))
                continue
            if len(matching_expected) != 1:
                unresolved.append('%s at %s: no unique relocation result reproduces original bytes' %
                                  (relocation_symbol, hex(relocation_address)))
                continue
            expected = next(iter(matching_expected))
            object_bytes[field_offset:field_offset + width] = expected
            applied += 1
        output.append(bytes(object_bytes))
    return b''.join(output), applied, padding_repairs, unresolved, semantic_equal, padding_complete


def extract_object(objpath, off, end):
    key = (objpath, off, end)
    if key not in _obj_cache:
        out = J.run(['objdump', '-dr', '-z', '--disassembler-options=intel',
                     '--section=.text', '--start-address=%d' % off,
                     '--stop-address=%d' % end, objpath]).stdout
        insns = J.parse_objdump_insns(out)
        notes = []
        code_end = J.object_code_end(insns, off)
        if code_end is not None:
            dropped = [i for i in insns if i['addr'] >= code_end]
            if dropped:
                notes.append('%d trailing non-code instructions ignored' % len(dropped))
            insns = [i for i in insns if i['addr'] < code_end]
        items = [make_object_item(insn, objpath, notes) for insn in insns]
        _obj_cache[key] = (items, notes)
    return _obj_cache[key]


def relocation_alignment_signature(item):
    """Instruction shape for relocation discovery, not for bit-match verdicts."""
    text = item.get('text') or item.get('norm') or ''
    text = re.sub(r'\s*<[^>]*>', '', text.lower())
    text = re.sub(r'\b(call|jmp|j[a-z]{1,3})\s+[0-9a-f]+\b', r'\1 #', text)
    text = re.sub(r'(?<![a-z0-9_])(?:0x[0-9a-f]+|[0-9]+)(?![a-z0-9_])', '#', text)
    return re.sub(r'\s+', ' ', text).strip()


def section_base_samples(target_items, object_items, target_start, object_start,
                          object_path, function_name, function_id=None):
    """Infer object-local section bases from aligned instruction relocations."""
    global _object_instruction_offset_samples, _object_relocation_target_offsets
    section_symbols = J.object_section_symbol_table(object_path)
    target_body = J.strip_pads(J.trim_pads(target_items)[1])
    object_body = J.strip_pads(J.trim_pads(object_items)[1])
    target_shapes = [relocation_alignment_signature(item) for _, item in target_body]
    object_shapes = [relocation_alignment_signature(item) for _, item in object_body]
    # Mask immediate/displacement values for alignment only. A candidate sample
    # is admitted later only when every non-relocation instruction byte matches.
    matcher = SequenceMatcher(None, target_shapes, object_shapes, autojunk=False)
    blocks = matcher.get_matching_blocks()
    matched = sum(block.size for block in blocks)
    coverage = matched / max(len(target_shapes), len(object_shapes), 1)
    if coverage < 0.90:
        return []
    aligned = []
    for block in blocks:
        for delta in range(block.size):
            ti, oi = block.a + delta, block.b + delta
            aligned.append((target_body[ti][1], object_body[oi][1]))
    samples = []
    section_rx = re.compile(r'^(\.[A-Za-z0-9_]+)([+-]0x[0-9a-fA-F]+)?$')
    text_vmas = [int(value) for (_, name), value in section_symbols.items()
                 if name == '.text']
    text_vma = text_vmas[0] if len(text_vmas) == 1 else None
    object_key = os.path.realpath(object_path)
    exact_function_alignment = bool(target_shapes) and matched == len(target_shapes) == len(object_shapes)
    complete_function_bytes_except_relocations = exact_function_alignment
    if exact_function_alignment:
        for target_instruction, object_instruction in aligned:
            target_raw = bytes.fromhex(target_instruction.get('bytes', ''))
            object_raw = bytes.fromhex(object_instruction.get('bytes', ''))
            if len(target_raw) != len(object_raw):
                complete_function_bytes_except_relocations = False
                break
            masked_target = bytearray(target_raw)
            masked_object = bytearray(object_raw)
            for relocation_address, _relocation_type, _relocation_symbol in (
                    object_instruction.get('relocs') or []):
                relocation_offset = int(relocation_address) - int(object_instruction['addr'])
                if relocation_offset < 0 or relocation_offset + 4 > len(object_raw):
                    complete_function_bytes_except_relocations = False
                    break
                masked_target[relocation_offset:relocation_offset + 4] = bytes(4)
                masked_object[relocation_offset:relocation_offset + 4] = bytes(4)
            if not complete_function_bytes_except_relocations:
                break
            if masked_target != masked_object:
                complete_function_bytes_except_relocations = False
                break
    try:
        object_symbols = J.object_symbol_table(object_path)
    except (OSError, RuntimeError, ValueError, TypeError):
        object_symbols = {}
    try:
        target_sections = {row['name']: row for row in J.image_sections()}
    except (OSError, RuntimeError, ValueError, TypeError, KeyError):
        target_sections = {}
    section_indices = {}
    for (section_index, section_name), _value in section_symbols.items():
        section_indices.setdefault(section_name, set()).add(int(section_index))
    if exact_function_alignment and text_vma is not None:
        for target_instruction, object_instruction in aligned:
            object_offset = int(object_instruction['addr']) - text_vma
            if object_offset >= 0:
                _object_instruction_offset_samples.append({
                    'object_path': object_key,
                    'object_offset': object_offset,
                    'target_address': int(target_instruction['addr']),
                    'function': function_name,
                    'function_id': function_id or function_name,
                })
    for _, object_instruction in object_body:
        raw = bytes.fromhex(object_instruction.get('bytes', ''))
        for relocation_address, relocation_type, relocation_symbol in (
                object_instruction.get('relocs') or []):
            section_match = section_rx.fullmatch(relocation_symbol.strip())
            if not section_match:
                continue
            section_name = section_match.group(1)
            section_value, section_error = section_symbol_value(
                relocation_symbol, section_symbols)
            if section_error and 'fallback' not in section_error:
                continue
            field_offset = int(relocation_address) - int(object_instruction['addr'])
            if field_offset < 0 or field_offset + 4 > len(raw):
                continue
            kind = relocation_type.upper()
            if kind in ('DIR32', 'R_386_32'):
                addend = int.from_bytes(raw[field_offset:field_offset + 4],
                                        'little', signed=False)
                object_offset = addend - int(section_value or 0)
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                addend = int.from_bytes(raw[field_offset:field_offset + 4],
                                        'little', signed=True)
                object_offset = int(relocation_address) + addend - int(section_value or 0)
            else:
                continue
            if object_offset >= 0:
                _object_relocation_target_offsets.setdefault(
                    object_key, {}).setdefault(section_name, set()).add(object_offset)
    for target, obj in aligned:
        target_bytes = bytes.fromhex(target.get('bytes', ''))
        object_bytes = bytes.fromhex(obj.get('bytes', ''))
        relocs = list(obj.get('relocs') or [])
        if not relocs or len(target_bytes) != len(object_bytes):
            continue
        field_offsets = []
        valid_fields = True
        for relocation_address, _, _ in relocs:
            field_offset = relocation_address - obj['addr']
            if field_offset < 0 or field_offset + 4 > len(object_bytes):
                valid_fields = False
                break
            field_offsets.append(field_offset)
        if not valid_fields:
            continue
        # The alignment signature is deliberately permissive; this byte mask
        # is the strict guard. Outside all relocation dwords, the instructions
        # must be byte-for-byte identical before they can vote on a section base.
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = bytes(4)
            object_masked[field_offset:field_offset + 4] = bytes(4)
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            match = section_rx.fullmatch(relocation_symbol.strip())
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            provenance = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': relocation_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
                'exact_function_alignment': exact_function_alignment,
                'complete_function_bytes_except_relocations': complete_function_bytes_except_relocations,
                'unique_object_symbol_at_offset': False,
                'object_symbol_at_offset': None,
                'target_section_contains_address': False,
            }
            if match:
                section_name = match.group(1)
                section_value, section_error = section_symbol_value(
                    relocation_symbol, section_symbols)
                if section_error and 'fallback' not in section_error:
                    continue
                section_value = int(section_value or 0)
                if kind in ('DIR32', 'R_386_32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=False)
                    target_value = int.from_bytes(target_field, 'little', signed=False)
                    object_offset = object_addend - section_value
                    base = target_value - object_addend + section_value
                    target_address = target_value
                elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=True)
                    target_value = int.from_bytes(target_field, 'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    object_offset = int(relocation_address) + 4 + object_addend - section_value
                    base = target_value - object_addend + instruction_delta + section_value
                    target_address = (
                        int(target['addr']) + field_offset + 4 + target_value
                    ) & 0xffffffff
                else:
                    continue
                if object_offset < 0:
                    continue
                section_indices_for_name = section_indices.get(section_name, set())
                symbol_value = section_value + object_offset
                matching_object_symbols = sorted(
                    symbol for symbol, (section_index, value) in object_symbols.items()
                    if len(section_indices_for_name) == 1
                    and int(section_index) == next(iter(section_indices_for_name))
                    and int(value) == symbol_value
                )
                target_section = target_sections.get(section_name)
                target_section_contains_address = bool(
                    target_section and 'vma' in target_section and 'size' in target_section
                    and int(target_section['vma']) <= target_address
                    < int(target_section['vma']) + int(target_section['size'])
                )
                provenance.update({
                    'unique_object_symbol_at_offset': len(matching_object_symbols) == 1,
                    'object_symbol_at_offset': (
                        matching_object_symbols[0] if len(matching_object_symbols) == 1 else None
                    ),
                    'target_section_contains_address': target_section_contains_address,
                })
                sample = dict(provenance, section=section_name, base=base & 0xffffffff)
                sample['object_offset'] = object_offset
                sample['target_address'] = target_address
            else:
                symbol = relocation_symbol.strip()
                if not symbol or symbol.startswith('.'):
                    continue
                if kind in ('DIR32', 'R_386_32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=False)
                    target_value = int.from_bytes(target_field, 'little', signed=False)
                    symbol_address = target_value - object_addend
                elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                    object_addend = int.from_bytes(object_field, 'little', signed=True)
                    target_value = int.from_bytes(target_field, 'little', signed=True)
                    instruction_delta = target['addr'] - obj['addr']
                    symbol_address = target_value - object_addend + instruction_delta
                else:
                    continue
                sample = dict(provenance, symbol=symbol,
                              symbol_address=symbol_address & 0xffffffff)
            samples.append(sample)
    return samples


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        grouped.setdefault((sample['object_path'], sample['section']), []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, section), rows in grouped.items():
        by_function = {}
        for row in rows:
            by_function.setdefault(row['function'], []).append(row['base'])
        function_votes = {}
        eligible_functions = 0
        for function, bases in by_function.items():
            counts = {}
            for base in bases:
                counts[base] = counts.get(base, 0) + 1
            ranked = sorted(counts.items(), key=lambda item: (-item[1], item[0]))
            if not ranked or (len(ranked) > 1 and ranked[0][1] == ranked[1][1]):
                continue
            eligible_functions += 1
            function_votes.setdefault(ranked[0][0], []).append(function)
        ranked_votes = sorted(
            function_votes.items(),
            key=lambda item: (-len(item[1]), item[0]),
        )
        base = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_function_set = set(winning_functions)
        winning_samples = [
            row for row in rows
            if row['function'] in winning_function_set and row['base'] == base
        ] if base is not None else []
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        distinct_winning_offsets = {
            row.get('object_offset') for row in winning_samples
            if row.get('object_offset') is not None and row.get('target_section_contains_address')
        }
        single_fn_bss_ok = (
            section == '.bss' and agreement == 1.0 and not tied
            and len(winning_functions) == 1 and len(distinct_winning_offsets) >= 2
        )
        xtu_ok = (agreement == 1.0 and not tied and len(winning_functions) >= 2 and any(row.get('cross_tu_corroborated') for row in winning_samples))
        if len(winning_samples) < min_samples and not single_fn_bss_ok and not xtu_ok:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions and not single_fn_bss_ok:
            reasons.append('insufficient_functions')
        if agreement < min_fraction:
            reasons.append('low_consensus')
        if tied:
            reasons.append('tied_function_votes')
        candidate_votes = []
        for candidate_base, functions in ranked_votes:
            function_set = set(functions)
            candidate_votes.append({
                'base': candidate_base,
                'function_count': len(functions),
                'sample_count': sum(
                    1 for row in rows
                    if row['function'] in function_set and row['base'] == candidate_base
                ),
            })
        diagnostics.setdefault(object_path, {})[section] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': len(by_function) - eligible_functions,
            'winning_base': base,
            'winning_sample_count': len(winning_samples),
            'winning_function_count': len(winning_functions),
            'agreement': round(agreement, 6),
            'candidate_votes': candidate_votes[:8],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {})[section] = base
        evidence.setdefault(object_path, {})[section] = {
            'base': base,
            'sample_count': len(winning_samples),
            'function_count': len(winning_functions),
            'eligible_function_count': eligible_functions,
            'agreement': round(agreement, 6),
        }
    _object_section_base_diagnostics = diagnostics
    return inferred, evidence


def infer_function_local_section_bases(samples, min_sites=3):
    """Infer a function-local section base from distinct offsets and instructions."""
    grouped = {}
    for row in samples:
        if row.get('object_offset') is None or row.get('target_address') is None:
            continue
        if not isinstance(row.get('relocation_address'), int) or isinstance(row.get('relocation_address'), bool):
            continue
        if not isinstance(row.get('target_instruction_address'), int) or isinstance(row.get('target_instruction_address'), bool):
            continue
        function_id = row.get('function_id') or row['function']
        key = (row['object_path'], row['section'], function_id)
        grouped.setdefault(key, []).append(row)
    mappings, evidence, diagnostics = {}, {}, {}
    for (object_path, section, function_id), rows in grouped.items():
        by_offset = {}
        by_base = {}
        for row in rows:
            offset = int(row['object_offset'])
            address = int(row['target_address']) & 0xffffffff
            base = (address - offset) & 0xffffffff
            by_offset.setdefault(offset, set()).add(address)
            by_base.setdefault(base, []).append(row)
        function_diag = {}
        for base, base_rows in by_base.items():
            offsets = {int(row['object_offset']) for row in base_rows}
            relocation_fields = {int(row['relocation_address']) for row in base_rows}
            target_instructions = {
                int(row['target_instruction_address']) for row in base_rows
            }
            conflicting_offsets = {
                offset for offset in offsets if len(by_offset.get(offset, set())) != 1
            }
            accepted_offsets = offsets - conflicting_offsets
            accepted = (
                len(accepted_offsets) >= min_sites
                and len(relocation_fields) >= min_sites
                and len(target_instructions) >= min_sites
            )
            function_diag[hex(base)] = {
                'sample_count': len(base_rows),
                'object_offset_count': len(offsets),
                'relocation_field_count': len(relocation_fields),
                'target_instruction_count': len(target_instructions),
                'conflicting_offset_count': len(conflicting_offsets),
                'accepted': accepted,
            }
            if not accepted:
                continue
            support = {
                'function_id': function_id,
                'base': base,
                'site_count': min(
                    len(accepted_offsets), len(relocation_fields),
                    len(target_instructions)
                ),
                'object_offset_count': len(accepted_offsets),
                'relocation_field_count': len(relocation_fields),
                'target_instruction_count': len(target_instructions),
            }
            for offset in accepted_offsets:
                key = (object_path, section, offset)
                entry = dict(support)
                entry['target_address'] = (base + offset) & 0xffffffff
                mappings.setdefault(key, []).append(entry)
                evidence.setdefault(object_path, {}).setdefault(section, {}).setdefault(
                    hex(offset), []
                ).append(entry)
        diagnostics.setdefault(object_path, {}).setdefault(section, {})[
            str(function_id)
        ] = function_diag
    return mappings, evidence, diagnostics


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=2):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset through two distinct relocation fields
    in two distinct target instructions, or through a three-site local base
    established by references to three distinct section offsets. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
    function_local_maps, function_local_evidence, function_local_diagnostics = (
        infer_function_local_section_bases(samples)
    )
    grouped = {}
    for sample in samples:
        if sample.get('object_offset') is None or sample.get('target_address') is None:
            continue
        key = (sample['object_path'], sample['section'], int(sample['object_offset']))
        grouped.setdefault(key, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, section, object_offset), rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes = {}
        site_counts = {}
        raw_site_counts = {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['target_address']) for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            votes.setdefault(next(iter(addresses)), []).append(function)
            relocation_fields = {
                row.get('relocation_address') for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
            }
            target_instructions = {
                row.get('target_instruction_address') for row in observations
                if isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            distinct_sites = {
                (row.get('relocation_address'), row.get('target_instruction_address'))
                for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
                and isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            raw_site_counts[function] = len(distinct_sites)
            site_counts[function] = (
                len(distinct_sites)
                if len(relocation_fields) >= min_independent_sites
                and len(target_instructions) >= min_independent_sites
                else 0
            )
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_site_count = sum(site_counts.get(function, 0) for function in winning_functions)
        single_function_site_support = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and winning_site_count >= min_independent_sites
        )
        winning_local_support = [
            item for function in winning_functions
            for item in function_local_maps.get(
                (object_path, section, object_offset), []
            ) if item['function_id'] == function
        ]
        single_function_local_base_support = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and bool(winning_local_support)
            and all(item['target_address'] == target_address
                    for item in winning_local_support)
            and max(item['site_count'] for item in winning_local_support) >= 3
        )
        exact_anchor_rows = (
            by_function.get(winning_functions[0], [])
            if len(winning_functions) == 1 else []
        )
        single_function_exact_instruction_anchor = (
            len(winning_functions) == 1
            and eligible_functions == 1
            and ambiguous_functions == 0
            and len(exact_anchor_rows) == 1
            and all(exact_anchor_rows[0].get(field) is True for field in (
                'exact_function_alignment',
                'complete_function_bytes_except_relocations',
                'unique_object_symbol_at_offset',
                'target_section_contains_address',
            ))
        )
        acceptance_mode = (
            'independent_functions' if len(winning_functions) >= min_functions
            else 'single_function_independent_relocations' if single_function_site_support
            else 'single_function_local_section_base' if single_function_local_base_support
            else 'single_function_exact_instruction_anchor' if single_function_exact_instruction_anchor
            else None
        )
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if (len(winning_functions) < min_functions
                and not single_function_site_support
                and not single_function_local_base_support
                and not single_function_exact_instruction_anchor):
            reasons.append('insufficient_independent_functions')
            if len(winning_functions) == 1 and winning_site_count < min_independent_sites:
                reasons.append('insufficient_independent_relocation_sites')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_target_addresses')
        if tied:
            reasons.append('tied_target_votes')
        path_diag = diagnostics.setdefault(object_path, {}).setdefault(section, {})
        path_diag[hex(object_offset)] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                           for function in by_function),
            'function_local_base_site_count': max(
                (item['site_count'] for item in winning_local_support), default=0
            ),
            'function_local_base_support': winning_local_support,
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
                                                  for function in functions),
                    'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                                   for function in functions),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {}).setdefault(section, {})[object_offset] = target_address
        evidence.setdefault(object_path, {}).setdefault(section, {})[hex(object_offset)] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'function_local_base_site_count': max(
                (item['site_count'] for item in winning_local_support), default=0
            ),
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=2):
    """Infer an external symbol address from independent exact-byte relocation anchors."""
    grouped = {}
    for sample in samples:
        if not isinstance(sample.get('symbol'), str) or not sample['symbol']:
            continue
        if sample.get('symbol_address') is None:
            continue
        key = (sample['object_path'], sample['symbol'])
        grouped.setdefault(key, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for (object_path, symbol), rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes, site_counts = {}, {}
        raw_site_counts = {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['symbol_address']) & 0xffffffff for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            votes.setdefault(next(iter(addresses)), []).append(function)
            relocation_fields = {
                row.get('relocation_address') for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
            }
            target_instructions = {
                row.get('target_instruction_address') for row in observations
                if isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            distinct_sites = {
                (row.get('relocation_address'), row.get('target_instruction_address'))
                for row in observations
                if isinstance(row.get('relocation_address'), int)
                and not isinstance(row.get('relocation_address'), bool)
                and isinstance(row.get('target_instruction_address'), int)
                and not isinstance(row.get('target_instruction_address'), bool)
            }
            raw_site_counts[function] = len(distinct_sites)
            site_counts[function] = (
                len(distinct_sites)
                if len(relocation_fields) >= min_independent_sites
                and len(target_instructions) >= min_independent_sites
                else 0
            )
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        winning_site_count = sum(site_counts.get(function, 0) for function in winning_functions)
        single_function_site_support = (
            len(winning_functions) == 1 and eligible_functions == 1
            and ambiguous_functions == 0
            and winning_site_count >= min_independent_sites
        )
        acceptance_mode = (
            'independent_functions' if len(winning_functions) >= min_functions
            else 'single_function_independent_relocations' if single_function_site_support
            else None
        )
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if len(winning_functions) < min_functions and not single_function_site_support:
            reasons.append('insufficient_independent_functions')
            if len(winning_functions) == 1 and winning_site_count < min_independent_sites:
                reasons.append('insufficient_independent_relocation_sites')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_symbol_addresses')
        if tied:
            reasons.append('tied_symbol_votes')
        path_diag = diagnostics.setdefault(object_path, {})
        path_diag[symbol] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                           for function in by_function),
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
                                                  for function in functions),
                    'raw_distinct_site_count': sum(raw_site_counts.get(function, 0)
                                                   for function in functions),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred.setdefault(object_path, {})[symbol] = target_address
        evidence.setdefault(object_path, {})[symbol] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'independent_site_count': winning_site_count,
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics



def infer_global_symbol_address_consensus(samples, min_objects=2, min_functions=2):
    """Infer globally visible symbol addresses from independent object files and functions."""
    grouped = {}
    for sample in samples:
        symbol = sample.get('symbol')
        if not isinstance(symbol, str) or not symbol:
            continue
        if sample.get('symbol_address') is None:
            continue
        grouped.setdefault(symbol, []).append(sample)
    inferred, evidence, diagnostics = {}, {}, {}
    for symbol, rows in grouped.items():
        by_function = {}
        for row in rows:
            function_id = row.get('function_id') or row['function']
            by_function.setdefault(function_id, []).append(row)
        votes, function_objects = {}, {}
        eligible_functions = 0
        ambiguous_functions = 0
        for function, observations in by_function.items():
            addresses = {int(row['symbol_address']) & 0xffffffff for row in observations}
            if len(addresses) != 1:
                ambiguous_functions += 1
                continue
            eligible_functions += 1
            address = next(iter(addresses))
            votes.setdefault(address, []).append(function)
            function_objects[function] = {
                row['object_path'] for row in observations
            }
        ranked_votes = sorted(votes.items(), key=lambda item: (-len(item[1]), item[0]))
        target_address = ranked_votes[0][0] if ranked_votes else None
        winning_functions = ranked_votes[0][1] if ranked_votes else []
        winning_objects = {
            object_path for function in winning_functions
            for object_path in function_objects.get(function, set())
        }
        agreement = len(winning_functions) / eligible_functions if eligible_functions else 0
        tied = (len(ranked_votes) > 1
                and len(ranked_votes[1][1]) == len(winning_functions))
        reasons = []
        if len(winning_functions) < min_functions:
            reasons.append('insufficient_independent_functions')
        if len(winning_objects) < min_objects:
            reasons.append('insufficient_independent_objects')
        if ambiguous_functions:
            reasons.append('ambiguous_function_observations')
        if agreement < 1.0:
            reasons.append('conflicting_symbol_addresses')
        if tied:
            reasons.append('tied_symbol_votes')
        diagnostics[symbol] = {
            'sample_count': len(rows),
            'function_count': len(by_function),
            'eligible_function_count': eligible_functions,
            'ambiguous_function_count': ambiguous_functions,
            'object_count': len({row['object_path'] for row in rows}),
            'winning_object_count': len(winning_objects),
            'target_address': target_address,
            'winning_function_count': len(winning_functions),
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'object_count': len({
                        object_path for function in functions
                        for object_path in function_objects.get(function, set())
                    }),
                }
                for address, functions in ranked_votes[:6]
            ],
            'accepted': not reasons,
            'rejection_reasons': reasons,
        }
        if reasons:
            continue
        inferred[symbol] = target_address
        evidence[symbol] = {
            'target_address': target_address,
            'sample_count': len(rows),
            'function_count': len(winning_functions),
            'object_count': len(winning_objects),
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics



def infer_object_section_bases(symbols, max_passes=3):
    """Infer per-object section bases, section offsets and external symbol addresses."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_base_fixed_point_diagnostics
    global _object_section_offset_diagnostics, _object_section_data_alignment_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    global _global_symbol_address_maps, _global_symbol_address_evidence
    global _global_symbol_address_diagnostics
    global _object_instruction_offset_samples, _object_relocation_target_offsets
    _object_instruction_offset_samples = []
    _object_relocation_target_offsets = {}
    _object_section_base_fixed_point_diagnostics = {}
    _object_section_data_alignment_diagnostics = {}
    section_samples, symbol_samples = [], []
    for name, start, end in symbols:
        _, measured_end = orig_from(start, end - start)
        if measured_end is not None and measured_end != end + 1:
            end = measured_end - 1
        target_items = extract_target(start, end)
        if not target_items:
            continue
        for candidate in J.find_object_symbol(name):
            object_path, _, _, object_start = candidate
            object_end = J.find_obj_end(object_path, object_start)
            if object_end is None:
                object_end = object_start + 0x8000
            object_items, _ = extract_object(object_path, object_start, object_end)
            if not object_items:
                continue
            samples = section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start))
            section_samples.extend(row for row in samples if row.get('section') is not None)
            symbol_samples.extend(row for row in samples if row.get('symbol') is not None)
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(section_samples)

    instruction_candidates = defaultdict(lambda: defaultdict(set))
    instruction_functions = defaultdict(lambda: defaultdict(set))
    for sample in _object_instruction_offset_samples:
        path = sample['object_path']
        offset = int(sample['object_offset'])
        instruction_candidates[path][offset].add(int(sample['target_address']))
        instruction_functions[path][offset].add(sample['function_id'])
    for object_path, section_targets in _object_relocation_target_offsets.items():
        path = os.path.realpath(object_path)
        object_maps = _object_section_offset_maps.setdefault(path, {})
        object_evidence = _object_section_offset_evidence.setdefault(path, {})
        text_targets = section_targets.get('.text', set())
        text_map = object_maps.setdefault('.text', {})
        text_evidence = object_evidence.setdefault('.text', {})
        instruction_added = 0
        instruction_conflicts = 0
        text_byte_map, text_diagnostics = infer_object_section_text_offset_map(path)
        text_byte_added = 0
        text_byte_conflicts = 0
        for offset in text_targets:
            if offset not in text_byte_map:
                continue
            address = int(text_byte_map[offset])
            if offset in text_map and int(text_map[offset]) != address:
                text_byte_conflicts += 1
                continue
            if offset not in text_map:
                text_map[offset] = address
                text_byte_added += 1
            text_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': text_diagnostics.get('anchor_count', 0),
                'function_count': 0,
                'independent_site_count': 0,
                'acceptance_mode': 'unique_exact_text_window',
                'agreement': 1.0,
                'window_sizes': text_diagnostics.get('window_sizes', []),
            })
        for offset in text_targets:
            addresses = instruction_candidates.get(path, {}).get(offset, set())
            if len(addresses) != 1:
                continue
            address = next(iter(addresses))
            if offset in text_map and int(text_map[offset]) != address:
                instruction_conflicts += 1
                continue
            if offset not in text_map:
                text_map[offset] = address
                instruction_added += 1
            text_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': len(instruction_functions[path][offset]),
                'function_count': len(instruction_functions[path][offset]),
                'independent_site_count': 0,
                'acceptance_mode': 'exact_full_function_instruction_alignment',
                'agreement': 1.0,
            })

        data_targets = section_targets.get('.data', set())
        data_map, data_diagnostics = infer_object_section_data_offset_map(path)
        data_section_map = object_maps.setdefault('.data', {})
        data_evidence = object_evidence.setdefault('.data', {})
        data_added = 0
        data_conflicts = 0
        data_resolved_targets = 0
        for offset in data_targets:
            if offset not in data_map:
                continue
            address = int(data_map[offset])
            if offset in data_section_map and int(data_section_map[offset]) != address:
                data_conflicts += 1
                continue
            if offset not in data_section_map:
                data_section_map[offset] = address
                data_added += 1
            data_resolved_targets += 1
            data_evidence.setdefault(hex(offset), {
                'target_address': address,
                'sample_count': data_diagnostics.get('anchor_count', 0),
                'function_count': 0,
                'independent_site_count': 0,
                'acceptance_mode': 'unique_exact_data_window',
                'agreement': 1.0,
                'window_sizes': data_diagnostics.get('window_sizes', []),
            })
        _object_section_data_alignment_diagnostics[path] = {
            'instruction_relocation_targets': len(text_targets),
            'instruction_mapping_count': instruction_added,
            'instruction_mapping_conflicts': instruction_conflicts,
            'text_byte_mapping_count': text_byte_added,
            'text_byte_mapping_conflicts': text_byte_conflicts,
            'text_byte_resolved_relocation_targets': sum(1 for offset in text_targets if offset in text_byte_map),
            'text_alignment': text_diagnostics,
            'data_relocation_targets': len(data_targets),
            'data_mapping_count': data_added,
            'data_resolved_relocation_targets': data_resolved_targets,
            'data_mapping_conflicts': data_conflicts,
            'data_alignment': data_diagnostics,
        }

    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(symbol_samples)
    (_global_symbol_address_maps, _global_symbol_address_evidence,
     _global_symbol_address_diagnostics) = infer_global_symbol_address_consensus(symbol_samples)
    # Cross-TU section-base corroboration: if a symbol referenced by another TU is uniquely defined
    # in an object section at offset def_off, add an independent cross-TU vote for that section base.
    _def_sym_owner = {}
    _all_obj_paths = sorted({row['object_path'] for row in section_samples if row.get('object_path')} | {row['object_path'] for row in symbol_samples if row.get('object_path')})
    for _op in _all_obj_paths:
        if not os.path.isfile(_op):
            continue
        try:
            _ob = open(_op, 'rb').read()
            if len(_ob) < 20:
                continue
            _m, _ns, _ts, _sp, _nsy, _oh, _fl = struct.unpack_from('<HHIIIHH', _ob, 0)
            if _m != 0x14c:
                continue
            _sinfo = {}
            _off = 20 + _oh
            for _si in range(1, _ns + 1):
                _sn = _ob[_off:_off+8].split(bytes((0,)), 1)[0].decode('ascii', 'replace')
                _sv = struct.unpack_from('<I', _ob, _off + 12)[0]
                _sinfo[_si] = (_sn, _sv)
                _off += 40
            _st = _sp + _nsy * 18
            _idx = 0
            while _idx < _nsy:
                _so = _sp + _idx * 18
                _r8 = _ob[_so:_so+8]
                _z, _soff = struct.unpack_from('<II', _r8, 0)
                if _z == 0 and _st + _soff < len(_ob):
                    _e = _ob.find(bytes((0,)), _st + _soff)
                    _name = _ob[_st+_soff:_e].decode('ascii', 'replace') if _e != -1 else ''
                else:
                    _name = _r8.split(bytes((0,)), 1)[0].decode('ascii', 'replace')
                _val, _snum, _styp, _scls, _naux = struct.unpack_from('<IhHBB', _ob, _so + 8)
                if _scls == 2 and _snum in _sinfo and _name and not _name.startswith('.'):
                    _sname, _svma = _sinfo[_snum]
                    if _sname in ('.data', '.bss'):
                        _def_sym_owner.setdefault(_name, []).append((_op, _sname, int(_val) - int(_svma)))
                _idx += 1 + _naux
        except Exception:
            continue
    _seen_xtu_keys = set()
    for _row in symbol_samples:
        _owners = _def_sym_owner.get(_row.get('symbol'))
        if _owners and len(_owners) == 1:
            _dop, _dsec, _doff = _owners[0]
            if _dop != _row.get('object_path'):
                _xtu_key = (_dop, _dsec, _doff, int(_row['symbol_address']), _row.get('object_path'), _row.get('function'))
                if _xtu_key not in _seen_xtu_keys:
                    _seen_xtu_keys.add(_xtu_key)
                    section_samples.append({
                        'object_path': _dop,
                        'section': _dsec,
                        'function': 'xtu:%s:%s' % (_row.get('object_path'), _row.get('function')),
                        'base': (int(_row['symbol_address']) - _doff) & 0xffffffff,
                        'object_offset': _doff,
                        'target_address': int(_row['symbol_address']),
                        'target_section_contains_address': True,
                        'cross_tu_corroborated': True,
                    })

    def _propagate_defined_globals(sec_bases_map):
        added = 0
        for obj_path, sec_bases in sec_bases_map.items():
            if not os.path.isfile(obj_path):
                continue
            try:
                coff_obj = CP.parse_coff_file(obj_path, allow_opt_header=False)
            except (OSError, CP.CoffParseError, ValueError):
                continue
            sec_by_idx = {}
            for sec in coff_obj.sections:
                if sec.name in sec_bases:
                    sec_by_idx[sec.index] = (sec.name, sec.vaddr, sec_bases[sec.name])
            if not sec_by_idx:
                continue
            for sym in coff_obj.symbols:
                if sym.section_num in sec_by_idx and sym.storage_class == CP.C_EXT and sym.name and not sym.name.startswith('.'):
                    _sname, svma, target_base = sec_by_idx[sym.section_num]
                    resolved_addr = int(target_base) + (int(sym.value) - int(svma))
                    if sym.name not in _global_symbol_address_maps:
                        _global_symbol_address_maps[sym.name] = resolved_addr
                        added += 1
        return added

    section_bases_by_path = {}
    section_base_evidence = {}
    max_iters = max(1, int(max_passes))
    passes_run = 0
    converged = False
    prev_state = None
    for pass_idx in range(1, max_iters + 1):
        passes_run = pass_idx
        if pass_idx > 1:
            # Feed newly resolved global symbols back into cross-TU section samples
            new_samples = 0
            for _sym_name, _sym_addr in list(_global_symbol_address_maps.items()):
                _owners = _def_sym_owner.get(_sym_name)
                if _owners and len(_owners) == 1:
                    _dop, _dsec, _doff = _owners[0]
                    _xtu_key = (_dop, _dsec, _doff, int(_sym_addr), 'fp_global', _sym_name)
                    if _xtu_key not in _seen_xtu_keys:
                        _seen_xtu_keys.add(_xtu_key)
                        section_samples.append({
                            'object_path': _dop,
                            'section': _dsec,
                            'function': 'xtu:fp:%s' % _sym_name,
                            'base': (int(_sym_addr) - _doff) & 0xffffffff,
                            'object_offset': _doff,
                            'target_address': int(_sym_addr),
                            'target_section_contains_address': True,
                            'cross_tu_corroborated': True,
                        })
                        new_samples += 1
            if new_samples == 0:
                converged = True
                break
        section_bases_by_path, section_base_evidence = infer_section_base_consensus(section_samples)
        _propagate_defined_globals(section_bases_by_path)
        curr_state = (
            frozenset(
                (p, s, int(b))
                for p, smap in section_bases_by_path.items()
                for s, b in smap.items()
            ),
            frozenset((k, int(v)) for k, v in _global_symbol_address_maps.items()),
        )
        if prev_state is not None and curr_state == prev_state:
            converged = True
            break
        if pass_idx == 1 and not curr_state[0] and not curr_state[1]:
            converged = True
            break
        prev_state = curr_state
    _object_section_base_fixed_point_diagnostics = {
        'passes': passes_run,
        'converged': converged,
    }
    return section_bases_by_path, section_base_evidence


LINKER_CONTEXT_SCHEMA_VERSION = 1


def default_linker_context_path(repo_root=None, version=None):
    repo = repo_root or getattr(J, 'REPO', None) or os.getcwd()
    ver = version or getattr(J, 'VER', None) or 'unknown'
    return os.path.join(repo, 'work', f'linker_context_{ver}.json')


def export_linker_context():
    """Serialize inferred linker context maps for fast ``--only`` verification."""
    return {
        'schema_version': LINKER_CONTEXT_SCHEMA_VERSION,
        'version': getattr(J, 'VER', None),
        'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
        'object_section_bases_by_path': {
            str(path): {str(sec): int(addr) for sec, addr in smap.items()}
            for path, smap in _object_section_bases_by_path.items()
        },
        'object_section_offset_maps': {
            str(path): {
                str(sec): {str(int(off)): int(addr) for off, addr in omap.items()}
                for sec, omap in smap.items()
            }
            for path, smap in _object_section_offset_maps.items()
        },
        'object_symbol_address_maps': {
            str(path): {str(sym): int(addr) for sym, addr in smap.items()}
            for path, smap in _object_symbol_address_maps.items()
        },
        'global_symbol_address_maps': {
            str(sym): int(addr) for sym, addr in _global_symbol_address_maps.items()
        },
    }


def save_linker_context(path):
    """Atomically save inferred linker context JSON to ``path``."""
    if not path:
        return None
    parent = os.path.dirname(os.path.abspath(path))
    if parent:
        os.makedirs(parent, exist_ok=True)
    payload = export_linker_context()
    tmp_path = f'{path}.tmp.{os.getpid()}'
    with open(tmp_path, 'w', encoding='utf-8') as fh:
        json.dump(payload, fh, indent=1, sort_keys=True)
    os.replace(tmp_path, path)
    return path


def load_linker_context(path):
    """Load persisted linker context JSON into module-level inference maps."""
    global _object_section_bases_by_path, _object_section_offset_maps
    global _object_symbol_address_maps, _global_symbol_address_maps
    if not path or not os.path.isfile(path):
        return False
    try:
        with open(path, 'r', encoding='utf-8') as fh:
            payload = json.load(fh)
        if not isinstance(payload, dict):
            return False
        if payload.get('schema_version') != LINKER_CONTEXT_SCHEMA_VERSION:
            return False
        _object_section_bases_by_path = {
            os.path.realpath(p): {str(sec): int(addr) for sec, addr in smap.items()}
            for p, smap in (payload.get('object_section_bases_by_path') or {}).items()
        }
        _object_section_offset_maps = {
            os.path.realpath(p): {
                str(sec): {int(off): int(addr) for off, addr in omap.items()}
                for sec, omap in smap.items()
            }
            for p, smap in (payload.get('object_section_offset_maps') or {}).items()
        }
        _object_symbol_address_maps = {
            os.path.realpath(p): {str(sym): int(addr) for sym, addr in smap.items()}
            for p, smap in (payload.get('object_symbol_address_maps') or {}).items()
        }
        _global_symbol_address_maps = {
            str(sym): int(addr)
            for sym, addr in (payload.get('global_symbol_address_maps') or {}).items()
        }
        return True
    except (OSError, ValueError, TypeError):
        return False


def section_bases_for_object(object_path, fallback_bases=None):
    """Overlay only consensus-verified object-local bases on image-level bases."""
    merged = dict(fallback_bases or {})
    inferred = _object_section_bases_by_path.get(os.path.realpath(object_path), {})
    merged.update(inferred)
    return merged


def section_offsets_for_object(object_path):
    """Return exact consensus-verified section offset mappings."""
    return _object_section_offset_maps.get(os.path.realpath(object_path), {})


def symbol_addresses_for_object(object_path):
    """Combine object-local and cross-object symbol evidence without hiding conflicts."""
    object_symbols = _object_symbol_address_maps.get(os.path.realpath(object_path), {})
    combined = dict(_global_symbol_address_maps)
    for name, address in object_symbols.items():
        if name in combined and combined[name] != address:
            combined.pop(name, None)
        else:
            combined[name] = address
    return combined

def classify_bitmatch(reasons, padding_repair_count):
    """Separate strict relocation equality from no-op padding canonicalization."""
    canonical_reasons = list(reasons)
    strict_reasons = list(reasons)
    if padding_repair_count:
        strict_reasons.append(
            "recognized padding bytes were canonicalized; excluded from strict exact count"
        )
    return {
        "strict_status": "exact" if not strict_reasons else "not_exact",
        "canonical_status": "exact" if not canonical_reasons else "not_exact",
        "strict_reasons": strict_reasons,
        "canonical_reasons": canonical_reasons,
    }


def collect_unresolved_relocation_notes(
        relocation_apply_errors, object_notes,
        relocation_record_count=None, relocation_applied_count=None):
    """Keep heuristic guesses and unapplied COFF records out of strict matches."""
    unresolved = list(relocation_apply_errors or ())
    markers = (
        'unresolved relocation', 'guessed', 'no immediate token',
        'stored value', 'fallback',
    )
    # These notes describe instruction-token normalization, not the
    # relocation-applied bytes. When COFF records exist, the byte-level
    # relocation applier is authoritative; only inspect parser notes when no
    # relocation records were available to verify.
    if not relocation_record_count:
        unresolved.extend(
            note for note in (object_notes or ())
            if any(marker in str(note).lower() for marker in markers)
        )
    if (relocation_record_count is not None and
            relocation_applied_count is not None and
            int(relocation_applied_count) != int(relocation_record_count)):
        unresolved.append(
            'only %d of %d COFF relocation records were applied' %
            (int(relocation_applied_count), int(relocation_record_count))
        )
    # A note may be reported by both the object parser and relocation applier.
    return list(dict.fromkeys(unresolved))


def compare_one(name, start, end, cand):
    """Compare against one object candidate. Returns result dict."""
    objpath, sym, sec, off = cand
    res = {'object': os.path.basename(objpath), 'object_symbol': sym,
           'object_offset': off}
    tgt = extract_target(start, end)
    if not tgt:
        res.update(status='error', error='no target instructions')
        return res
    target_raw = b''.join(bytes.fromhex(i['bytes']) for i in tgt if i.get('bytes'))
    symbol_addresses, callsite_addresses, coff_candidates, fallback_bases = load_target_symbol_addresses()
    section_bases = section_bases_for_object(objpath, fallback_bases)
    section_offset_maps = section_offsets_for_object(objpath)
    object_symbol_addresses = symbol_addresses_for_object(objpath)
    cache_key = None
    if _bitmatch_cache is not None:
        cache_identity = {
            'target_image_sha256': _file_sha256(getattr(J, 'ORIG', None)),
            'target_function_sha256': hashlib.sha256(target_raw).hexdigest(),
            'object_file_content_sha256': _coff_cache_sha256(objpath),
            'resolver_context_sha256': _resolver_context_sha(
                symbol_addresses, callsite_addresses, coff_candidates, section_bases,
                section_offset_maps, object_symbol_addresses),
            'symbol_file_sha256': {
                'resolved': _file_sha256(RESOLVED),
                'symbols': _file_sha256(getattr(J, 'SYMBOLS', None)),
                'extra': _file_sha256(getattr(J, 'EXTRA_SYMBOLS', None)),
            },
            'name': name, 'start': int(start), 'end': int(end),
            'object_symbol': sym, 'object_offset': int(off),
            'object_section': sec, 'object_basename': os.path.basename(objpath),
        }
        cache_key = _bitmatch_cache.make_key(cache_identity)
        cached = _bitmatch_cache.load(cache_key)
        if cached is not None:
            cached['bitmatch_cache_hit'] = True
            return cached
        res['bitmatch_cache_hit'] = False
    obj_end = J.find_obj_end(objpath, off)
    if obj_end is None:
        obj_end = off + 0x8000
    obj, notes = extract_object(objpath, off, obj_end)
    if notes:
        res['obj_notes'] = notes
    if not obj:
        res.update(status='error', error='no object instructions')
        return res

    t_lead, t_body, t_trail = J.trim_pads(tgt)
    o_lead, o_body, o_trail = J.trim_pads(obj)
    t_strict = J.strip_pads(t_body)
    o_strict = J.strip_pads(o_body)

    res['target_insns'] = len(t_strict)
    res['object_insns'] = len(o_strict)
    res['target_bytes'] = sum(i['nbytes'] for i in tgt)
    res['object_bytes'] = sum(i['nbytes'] for i in obj)
    object_raw = b''.join(bytes.fromhex(i['bytes']) for i in obj if i.get('bytes'))
    relocation_insns = [i for i in obj if i.get('relocs')]
    relocation_record_count = sum(len(i.get('relocs', [])) for i in relocation_insns)
    section_offset_interpolations = []
    section_base_applications = []
    consensus_section_bases = _object_section_bases_by_path.get(
        os.path.realpath(objpath), {})
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses,
        section_offset_interpolations, J.object_section_symbol_table(objpath),
        consensus_section_bases, section_base_applications)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
    res['section_base_application_count'] = len(section_base_applications)
    res['section_base_applications'] = section_base_applications
    res['bitmatch_basis'] = (
        'original instruction bytes after exact i386 COFF relocation application; '
        'strict exact excludes all padding canonicalization'
    )
    res['bitmatch_basis_with_padding'] = (
        'diagnostic-only comparison after exact relocation application and '
        'same-length recognized-pad canonicalization'
    )

    # Keep both the raw object diff and the transformed linked-byte verdict.
    if not res['raw_bytes_equal']:
        limit = min(len(target_raw), len(object_raw))
        diff_at = next((i for i in range(limit)
                        if target_raw[i] != object_raw[i]), limit)
        def byte_location(items, offset):
            cursor = 0
            for item in items:
                raw = bytes.fromhex(item.get('bytes', ''))
                if cursor <= offset < cursor + len(raw):
                    return {'addr': item.get('addr'),
                            'instruction': item.get('text'),
                            'instruction_byte_offset': offset - cursor}
                cursor += len(raw)
            return None
        radius = 12
        res['first_raw_diff'] = {
            'stream_offset': diff_at,
            'target_byte': (target_raw[diff_at] if diff_at < len(target_raw) else None),
            'object_byte': (object_raw[diff_at] if diff_at < len(object_raw) else None),
            'target_context': target_raw[max(0, diff_at-radius):diff_at+radius+1].hex(' '),
            'object_context': object_raw[max(0, diff_at-radius):diff_at+radius+1].hex(' '),
            'target_location': byte_location(tgt, diff_at),
            'object_location': byte_location(obj, diff_at),
            'target_length': len(target_raw),
            'object_length': len(object_raw),
        }
    if not res['relocation_applied_bytes_equal']:
        limit = min(len(target_raw), len(linked_object_raw))
        diff_at = next((i for i in range(limit)
                        if target_raw[i] != linked_object_raw[i]), limit)
        def linked_byte_location(items, offset):
            cursor = 0
            for item in items:
                raw = bytes.fromhex(item.get('bytes', ''))
                if cursor <= offset < cursor + len(raw):
                    return {'addr': item.get('addr'),
                            'instruction': item.get('text'),
                            'instruction_byte_offset': offset - cursor}
                cursor += len(raw)
            return None
        relocation_field = None
        cursor = 0
        for item in obj:
            for address, relocation_type, relocation_symbol in item.get('relocs', []):
                field_start = cursor + (address - item['addr'])
                if field_start <= diff_at < field_start + 4:
                    relocation_field = {
                        'symbol': relocation_symbol,
                        'type': relocation_type,
                        'address': hex(address),
                        'field_byte_offset': diff_at - field_start,
                    }
                    break
            if relocation_field:
                break
            cursor += len(bytes.fromhex(item.get('bytes', '')))
        res['linked_mismatch_byte_count'] = (
            sum(a != b for a, b in zip(target_raw, linked_object_raw))
            + abs(len(target_raw) - len(linked_object_raw))
        )
        res['first_linked_diff'] = {
            'stream_offset': diff_at,
            'target_byte': target_raw[diff_at] if diff_at < len(target_raw) else None,
            'linked_object_byte': (
                linked_object_raw[diff_at] if diff_at < len(linked_object_raw) else None
            ),
            'target_context': target_raw[max(0, diff_at-12):diff_at+13].hex(' '),
            'linked_object_context': linked_object_raw[
                max(0, diff_at-12):diff_at+13
            ].hex(' '),
            'target_location': linked_byte_location(tgt, diff_at),
            'object_location': linked_byte_location(obj, diff_at),
            'relocation_field': relocation_field,
            'target_length': len(target_raw),
            'linked_object_length': len(linked_object_raw),
        }
    unresolved_relocations = collect_unresolved_relocation_notes(
        relocation_apply_errors, notes,
        relocation_record_count=relocation_record_count,
        relocation_applied_count=relocation_applied_count,
    )
    res['object_relocations'] = [
        {
            'instruction_addr': hex(insn['addr']),
            'instruction_text': insn['text'],
            'instruction_bytes': insn['bytes'],
            'relocations': [
                {'address': hex(addr), 'type': rtype, 'symbol': symbol}
                for addr, rtype, symbol in insn.get('relocs', [])
            ],
        }
        for insn in relocation_insns
    ]
    def _pk(k):
        return k if isinstance(k, str) else ('%s/%dB' % k)
    pad = {
        'target_infn': {_pk(k): v for k, v in J.pad_summary(t_body).items()},
        'object_infn': {_pk(k): v for k, v in J.pad_summary(o_body).items()},
        'target_leading': sum(item['nbytes'] for item in t_lead),
        'object_leading': sum(item['nbytes'] for item in o_lead),
        'target_trailing': sum(item['nbytes'] for item in t_trail),
        'object_trailing': sum(item['nbytes'] for item in o_trail),
    }
    pad['encoding_differs'] = (pad['target_infn'] != pad['object_infn'])

    def pad_gaps(body):
        gaps = {}
        si = 0
        for it in body:
            if it['pad']:
                gaps[si] = gaps.get(si, 0) + it['nbytes']
            else:
                si += 1
        return gaps
    tg, og = pad_gaps(t_body), pad_gaps(o_body)
    pad['gap_layout_same'] = (tg == og)
    res['padding'] = pad
    bitmatch_reasons = []
    if not res['relocation_applied_bytes_equal']:
        bitmatch_reasons.append('relocation-applied instruction bytes differ')
    if res['target_bytes'] != res['object_bytes']:
        bitmatch_reasons.append('function code lengths differ')
    if (not (res['relocation_applied_bytes_equal'] and padding_repair_count == 0) and
            (not padding_complete or not pad['gap_layout_same'] or
             pad['target_leading'] != pad['object_leading'] or
             pad['target_trailing'] != pad['object_trailing'])):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal and not (res['relocation_applied_bytes_equal'] and padding_repair_count == 0):
        bitmatch_reasons.append('normalized instruction sequence differs')
    if unresolved_relocations:
        bitmatch_reasons.append('%d COFF relocation(s) could not be resolved exactly' %
                                len(unresolved_relocations))
    bitmatch_verdict = classify_bitmatch(bitmatch_reasons, padding_repair_count)
    res['bitmatch_status'] = bitmatch_verdict['strict_status']
    res['bitmatch_status_with_padding'] = bitmatch_verdict['canonical_status']
    res['bitmatch_reasons'] = bitmatch_verdict['strict_reasons']
    res['bitmatch_reasons_with_padding'] = bitmatch_verdict['canonical_reasons']
    res['unresolved_relocation_notes'] = unresolved_relocations
    res['section_offset_interpolations'] = section_offset_interpolations
    res['section_base_applications'] = section_base_applications

    first_diff = None
    n = min(len(t_strict), len(o_strict))
    for k in range(n):
        if t_strict[k][1]['norm'] != o_strict[k][1]['norm']:
            first_diff = k
            break
    if first_diff is None and len(t_strict) != len(o_strict):
        first_diff = n

    if first_diff is None:
        res['status'] = 'match'
        res['padding_diff'] = (not pad['gap_layout_same']) or pad['encoding_differs']
        if res.get('bitmatch_status') == 'exact':
            res['golf_score'] = 0
            res['cause_hints'] = []
        else:
            _gd = GD.score_diff([i for _, i in t_strict], [i for _, i in o_strict])
            res['golf_score'] = _gd['golf_score']
            res['cause_hints'] = _gd['cause_hints']
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
    _gd = GD.score_diff([i for _, i in t_strict], [i for _, i in o_strict])
    res['golf_score'] = _gd['golf_score']
    res['cause_hints'] = _gd['cause_hints']
    res['first_diff_index'] = first_diff
    if first_diff < len(t_strict) and first_diff < len(o_strict):
        ti = t_strict[first_diff][1]
        oi = o_strict[first_diff][1]
        res['first_diff'] = {
            'target': {'addr': ti['addr'], 'text': ti['text'], 'norm': ti['norm']},
            'object': {'addr': oi['addr'], 'text': oi['text'], 'norm': oi['norm']},
        }
    elif first_diff < len(t_strict):
        ti = t_strict[first_diff][1]
        res['first_diff'] = {'target': {'addr': ti['addr'], 'text': ti['text'], 'norm': ti['norm']},
                             'object': None,
                             'note': 'original has more instructions (%d vs %d)' % (len(t_strict), len(o_strict))}
    else:
        oi = o_strict[first_diff][1]
        res['first_diff'] = {'target': None,
                             'object': {'addr': oi['addr'], 'text': oi['text'], 'norm': oi['norm']},
                             'note': 'built has more instructions (%d vs %d)' % (len(t_strict), len(o_strict))}
    if _bitmatch_cache is not None and cache_key is not None:
        _bitmatch_cache.store(cache_key, res)
    return res


def judge_one(name, start, end):
    res = {'name': name, 'start': start, 'end': end}
    cands = J.find_object_symbol(name)
    if not cands:
        res['status'] = 'not_in_objects'
        return res
    # measure target end by reachability (like judge.py)
    insns, meas = orig_from(start, end - start)
    if meas is not None and meas != end + 1:
        res['table_end'] = end
        res['measured_end'] = meas - 1
        end = meas - 1
    best = None
    tried = []
    for cand in cands:
        r = compare_one(name, start, end, cand)
        tried.append({'object': r.get('object'), 'status': r.get('status')})
        if best is None:
            best = r
        else:
            def rank(x):
                return (0 if x.get('bitmatch_status') == 'exact' else 1,
                        0 if x.get('status') == 'match' else 1,
                        x.get('first_diff_index', 10 ** 9),
                        x.get('object', ''))
            if rank(r) < rank(best):
                best = r
        if best.get('bitmatch_status') == 'exact':
            break
    res.update(best)
    res['name'] = name
    res['start'] = start
    res['end'] = end
    if len(cands) > 1:
        res['object_candidates'] = tried
    return res


def generate_agent_packet(name, start, end, *, src_dir=None, version=None, max_tokens=600):
    """Generate a compact <600-token LLM prompt packet for a single function."""
    insns, meas = orig_from(start, end - start)
    if meas is not None and meas != end + 1:
        end = meas - 1
    tgt = extract_target(start, end) or []
    _, t_body, _ = J.trim_pads(tgt)
    t_strict = [i for _, i in J.strip_pads(t_body)]
    o_strict = []
    cands = J.find_object_symbol(name)
    if cands:
        objpath, _sym, _sec, off = cands[0]
        obj_end = J.find_obj_end(objpath, off)
        if obj_end is None:
            obj_end = off + 0x8000
        obj, _notes = extract_object(objpath, off, obj_end)
        if obj:
            _, o_body, _ = J.trim_pads(obj)
            o_strict = [i for _, i in J.strip_pads(o_body)]
    eff_src = src_dir if src_dir is not None else os.path.join(J.REPO, J.VER, 'src')
    eff_ver = version if version is not None else J.VER
    return GD.build_agent_packet(
        name, t_strict, o_strict,
        src_dir=eff_src, version=eff_ver, max_tokens=max_tokens,
    )


def write_targets(path, sw, version_name, all_targets=False, syms=None, note=None):
    """research/targets_<ver>.json in the exact schema of targets_207.json."""
    counts = sw.get('counts', {})
    targets = []
    if all_targets:
        for (name, s, e) in (syms or []):
            targets.append({'name': name, 'start': str(s), 'end': str(e)})
    else:
        for r in sw.get('results', []):
            if r.get('status') != 'mismatch':
                continue
            fd = r.get('first_diff') or {}
            tgt = fd.get('target')
            obj = fd.get('object')
            targets.append({
                'name': r['name'],
                'start': str(r['start']),
                'end': str(r['end']),
                'target_insns': r.get('target_insns'),
                'object_insns': r.get('object_insns'),
                'first_diff': {
                    'target': ({'addr': tgt.get('addr'), 'text': tgt.get('text'), 'norm': tgt.get('norm')}
                               if tgt else None),
                    'object': ({'addr': obj.get('addr'), 'text': obj.get('text'), 'norm': obj.get('norm')}
                               if obj else None),
                },
                'note': '',
            })
    # the functions whose object was NOT built are UNMEASURED. They MUST stay
    # in the list: a target list that silently drops them would tell the
    # drafter that they are fine (policy 2: nobody drafts what already
    # matches - but an unmeasured function is NOT a match).
    for r in sw.get('results', []):
        if r.get('status') not in ('not_in_objects', 'error'):
            continue
        targets.append({
            'name': r['name'],
            'start': str(r['start']),
            'end': str(r['end']),
            'note': 'unmeasured: the object is missing (' + str(r.get('error', ''))[:120] + ')',
        })
    out = {
        'version': version_name,
        'generated_from': sw.get('generated_from', 'sweep'),
        'engine_functions': sw.get('engine_functions', 0),
        'matched': counts.get('match', 0),
        'mismatched': counts.get('mismatch', 0),
        'insn_total': sw.get('insn_total', 0),
        'insn_matched': sw.get('insn_matched', 0),
        'counts': dict(counts),
    }
    if note:
        out['note'] = note
    out['targets'] = targets
    json.dump(out, open(path, 'w'), indent=1)
    return out


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--linker-context', default=None,
                    help='path to persisted linker context JSON (default work/linker_context_<ver>.json)')
    ap.add_argument('--agent-packet', default=None,
                    help='emit compact <600-token matching prompt packet for a single function')
    ap.add_argument('--quiet', action='store_true')
    ap.add_argument('--brief', action='store_true', help='Print compact root-cause triage for remaining mismatches/non-exact functions')
    ap.add_argument('--repo-root', default=None, help='ags2_decomp checkout (env AGS_REPO_ROOT)')
    ap.add_argument('--version', default=None, help='engine tree, e.g. ags207 or 2.07 (env AGS_VERSION)')
    ap.add_argument('--doswork', default=None, help='DOSBox work dir (env AGS_DOSWORK)')
    ap.add_argument('--toolchain', default=None, help='DJGPP 2.8.1 tree (env AGS_TOOLCHAIN)')
    ap.add_argument('--objects', default=None, help='built objects dir (env AGS_OBJECTS)')
    ap.add_argument('--dosbox', default=None, help='DOSBox executable (env AGS_DOSBOX)')
    ap.add_argument('--dos-conf', default=None, help='base dosbox.conf (env AGS_DOS_CONF)')
    ap.add_argument('--symbols', default=None, help='symbol table (default <repo>/<ver>/orig/ac_symbols.txt)')
    ap.add_argument('--build', action='store_true', help='compile the engine before sweeping')
    ap.add_argument('--rebuild', action='store_true', help='delete the objects and compile before sweeping')
    ap.add_argument('--targets', default=None, help='write the mismatch list (research/targets schema)')
    ap.add_argument('--version-name', default=None, help="version string, e.g. 2.07")
    ap.add_argument('--all-targets', action='store_true',
                    help='with --targets: list every symbol as a target (0 matched / no objects)')
    ap.add_argument('--note', default=None, help='with --targets: extra top-level note field')
    args = ap.parse_args(argv)

    J.configure(repo_root=args.repo_root, version=args.version, doswork=args.doswork,
                toolchain=args.toolchain, objects=args.objects,
                dosbox=args.dosbox, dos_conf=args.dos_conf)
    global RESOLVED, TVMA, TEND, _bitmatch_cache
    if args.symbols:
        RESOLVED = args.symbols
    else:
        # 2.06 has the anchored + resolved table; later trees only ac_symbols.txt
        _res = os.path.join(J.REPO, J.VER, 'orig', 'ac_symbols_resolved.txt')
        RESOLVED = _res if os.path.exists(_res) else os.path.join(J.REPO, J.VER, 'orig', 'ac_symbols.txt')
    TVMA, TEND = J.target_text_bounds()
    if args.bitmatch_cache:
        _bitmatch_cache = ExactResultCache(args.bitmatch_cache, _matcher_fingerprint(), J.VER)

    if args.build or args.rebuild:
        ran, log = J.build_engine(force=args.rebuild, verbose=True)
        errs = [l for l in log.splitlines()
                if 'error' in l.lower() or 'undefined reference' in l or 'cannot' in l.lower()]
        print('[build] ran=%s log=%d bytes errors=%d' % (ran, len(log), len(errs)))
        for l in errs[:80]:
            print('[build] ' + l)
        try:
            BG.require_built_objects(J.list_objects(), log)
        except RuntimeError as exc:
            print('[build] FATAL: %s' % exc, file=sys.stderr)
            raise SystemExit(2)
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    only_target = args.only or args.agent_packet
    if only_target:
        syms = [s for s in syms if s[0] == only_target]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _global_symbol_address_maps
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    _object_symbol_address_maps = {}
    _global_symbol_address_maps = {}
    linker_ctx_path = args.linker_context or default_linker_context_path()
    if not only_target:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
        try:
            save_linker_context(linker_ctx_path)
        except OSError:
            pass
    else:
        load_linker_context(linker_ctx_path)
    if args.agent_packet:
        if not syms:
            print(f'[agent-packet] symbol not found: {args.agent_packet}', file=sys.stderr)
            raise SystemExit(1)
        name, s, e = syms[0]
        print(generate_agent_packet(name, s, e))
        return
    t0 = time.time()
    results = []
    for (name, s, e) in syms:
        try:
            r = judge_one(name, s, e)
        except Exception as ex:
            r = {'name': name, 'start': s, 'end': e, 'status': 'error',
                 'error': '%s: %s' % (type(ex).__name__, ex)}
        results.append(r)
        if not args.quiet and r['status'] != 'match':
            st = r['status']
            if st == 'mismatch':
                fd = r.get('first_diff') or {}
                print('MISMATCH %-28s @%-4s T:%s | O:%s' % (
                    name, r.get('first_diff_index'),
                    ((fd.get('target') or {}).get('text') or '-')[:36],
                    ((fd.get('object') or {}).get('text') or '-')[:36]))
            else:
                print('%-14s %s %s' % (st, name, r.get('error', '')))
    elapsed = time.time() - t0

    from collections import Counter
    cnt = Counter(r['status'] for r in results)
    total = len(results)
    n_match = cnt.get('match', 0)
    insn_t = sum(r.get('target_insns', 0) for r in results if r['status'] in ('match', 'mismatch'))
    insn_m = sum(r.get('target_insns', 0) for r in results if r['status'] == 'match')
    n_eng = cnt.get('match', 0) + cnt.get('mismatch', 0)
    bitmatch_checked = sum(1 for r in results if 'bitmatch_status' in r)
    bitmatch_exact = sum(1 for r in results if r.get('bitmatch_status') == 'exact')
    bitmatch_exact_with_padding = sum(
        1 for r in results if r.get('bitmatch_status_with_padding') == 'exact')
    bitmatch_raw_exact = sum(1 for r in results if r.get('raw_bytes_equal') is True)
    section_base_application_count = sum(
        r.get('section_base_application_count', 0) for r in results)
    section_base_application_functions = sum(
        1 for r in results if r.get('section_base_application_count', 0))
    print('')
    print('=== SWEEP RESULT (%d symbols, %.1fs) ===' % (total, elapsed))
    for k in sorted(cnt):
        print('  %-16s %d' % (k, cnt[k]))
    print('  engine functions (in objects): %d' % n_eng)
    print('  normalized instruction matches: %d/%d = %.2f%%' % (n_match, n_eng, 100.0 * n_match / n_eng if n_eng else 0))
    print('  strict relocation-applied exact (no padding repair): %d/%d' %
          (bitmatch_exact, bitmatch_checked))
    print('  raw object-byte exact (before relocations): %d/%d' %
          (bitmatch_raw_exact, bitmatch_checked))
    print('  exact after recognized-pad canonicalization: %d/%d' %
          (bitmatch_exact_with_padding, bitmatch_checked))
    print('  exact relocations resolved by consensus section bases: %d across %d functions' %
          (section_base_application_count, section_base_application_functions))
    if insn_t:
        print('  instructions in matched functions: %d/%d = %.2f%%'
              % (insn_m, insn_t, 100.0 * insn_m / insn_t))

    inference_sections = [
        item for sections in _object_section_base_evidence.values()
        for item in sections.values()
    ]
    diagnostic_sections = [
        item for sections in _object_section_base_diagnostics.values()
        for item in sections.values()
    ]
    inference_summary = {
        'method': 'relocation-aware instruction-shape alignment (>=90% body coverage), exact non-relocation bytes, and independent-function consensus',
        'acceptance': {'minimum_samples': 3, 'minimum_functions': 2, 'minimum_consensus': 0.90, 'minimum_alignment_coverage': 0.90},
        'objects': len(_object_section_base_evidence),
        'sections': len(inference_sections),
        'samples': sum(item.get('sample_count', 0) for item in inference_sections),
        'functions': sum(item.get('function_count', 0) for item in inference_sections),
        'diagnostic_sections': len(diagnostic_sections),
        'rejected_sections': sum(not item.get('accepted', False) for item in diagnostic_sections),
    }
    print('[section-base-inference] objects=%d sections=%d samples=%d functions=%d rejected=%d' % (
        inference_summary['objects'], inference_summary['sections'],
        inference_summary['samples'], inference_summary['functions'],
        inference_summary['rejected_sections']))
    offset_mappings = sum(
        len(offsets) for sections in _object_section_offset_maps.values()
        for offsets in sections.values())
    offset_diagnostics = [
        item for sections in _object_section_offset_diagnostics.values()
        for offsets in sections.values() for item in offsets.values()
    ]
    offset_summary = {
        'mappings': offset_mappings,
        'accepted': sum(bool(item.get('accepted')) for item in offset_diagnostics),
        'rejected': sum(not item.get('accepted') for item in offset_diagnostics),
        'diagnostics': len(offset_diagnostics),
        'evidence': _object_section_offset_evidence,
    }
    print('[section-offset-inference] mappings=%d accepted=%d rejected=%d' % (
        offset_summary['mappings'], offset_summary['accepted'],
        offset_summary['rejected']))
    symbol_mappings = sum(len(items) for items in _object_symbol_address_maps.values())
    symbol_diagnostics = [
        item for symbols in _object_symbol_address_diagnostics.values()
        for item in symbols.values()
    ]
    symbol_summary = {
        'mappings': symbol_mappings,
        'accepted': sum(bool(item.get('accepted')) for item in symbol_diagnostics),
        'rejected': sum(not item.get('accepted') for item in symbol_diagnostics),
        'diagnostics': len(symbol_diagnostics),
        'evidence': _object_symbol_address_evidence,
    }
    print('[external-symbol-inference] mappings=%d accepted=%d rejected=%d' % (
        symbol_summary['mappings'], symbol_summary['accepted'],
        symbol_summary['rejected']))
    global_symbol_summary = {
        'mappings': len(_global_symbol_address_maps),
        'accepted': sum(bool(item.get('accepted'))
                        for item in _global_symbol_address_diagnostics.values()),
        'rejected': sum(not item.get('accepted')
                        for item in _global_symbol_address_diagnostics.values()),
        'evidence': _global_symbol_address_evidence,
    }
    print('[global-symbol-inference] mappings=%d accepted=%d rejected=%d' % (
        global_symbol_summary['mappings'], global_symbol_summary['accepted'],
        global_symbol_summary['rejected']))
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.brief:
        print(""); print("=== BRIEF ROOT-CAUSE TRIAGE ===")
        mism = [r for r in results if r.get("status") == "mismatch"]
        if mism:
            print(f"Mismatches ({len(mism)}):")
            for r in mism[:15]:
                print(f"  {r.get('object','?'):11s} {r['name']:28s} bytes={r.get('target_bytes')}/{r.get('object_bytes')} insns={r.get('target_insns')}/{r.get('object_insns')}")
        non_ex = [r for r in results if r.get("object") and r.get("bitmatch_status") != "exact"]
        by_obj = Counter(r.get("object") for r in non_ex)
        if non_ex:
            print(f"Non-exact strict ({len(non_ex)}): " + ", ".join(f"{k}={v}" for k, v in by_obj.most_common()))
            unres = Counter()
            for r in non_ex:
                for note in r.get("unresolved_relocation_notes", []):
                    if not note.startswith("only "):
                        unres[note.split(" at ")[0]] += 1
            if unres:
                print("Top unresolved relocs: " + ", ".join(f"{k}({v})" for k, v in unres.most_common(10)))
        rej = [(os.path.basename(op), sec, info) for op, secs in _object_section_base_evidence.items() for sec, info in secs.items() if not info.get("accepted")]
        if rej:
            print(f"Rejected sections ({len(rej)}):")
            for ob, sec, info in rej[:8]:
                top2 = [(c.get("base"), c.get("function_count")) for c in (info.get("candidate_votes") or [])[:2]]
                print(f"  {ob:11s} {sec:6s} reasons={info.get('rejection_reasons')} agr={info.get('agreement')} top={top2}")

    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                    'section_base_application_count': section_base_application_count,
                    'section_base_application_functions': section_base_application_functions,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_fixed_point_diagnostics': _object_section_base_fixed_point_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                    'object_section_data_alignment': _object_section_data_alignment_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
                   'global_symbol_address_inference': global_symbol_summary,
                   'global_symbol_address_inference_diagnostics': _global_symbol_address_diagnostics,
                   'bitmatch_cache': bitmatch_cache_summary,
                   'insn_total': insn_t, 'insn_matched': insn_m,
                   'results': results}, open(args.json, 'w'), indent=1)
    if args.tsv:
        with open(args.tsv, 'w') as fh:
            fh.write('name\tstatus\ttarget_insns\tobject_insns\tfirst_diff\ttarget_text\tobject_text\tnote\n')
            for r in results:
                fd = r.get('first_diff') or {}
                tt = (fd.get('target') or {}).get('text', '')
                ot = (fd.get('object') or {}).get('text', '')
                note = fd.get('note', '') or r.get('error', '')
                fh.write('%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\n' % (
                    r['name'], r['status'], r.get('target_insns', ''),
                    r.get('object_insns', ''), r.get('first_diff_index', ''),
                    tt.replace('\t', ' '), ot.replace('\t', ' '), note.replace('\t', ' ')))

    if args.targets:
        vname = args.version_name or (J.VER[3:4] + '.' + J.VER[4:6] if len(J.VER) >= 4 else J.VER)
        _gf = 'sweep'
        if args.json:
            try:
                _gf = os.path.relpath(os.path.realpath(args.json),
                                      os.path.realpath(J.REPO))
            except Exception:
                _gf = args.json
        sw = {'generated_from': _gf,
              'counts': dict(cnt), 'engine_functions': n_eng, 'insn_total': insn_t,
              'insn_matched': insn_m, 'results': results}
        out = write_targets(args.targets, sw, vname, all_targets=args.all_targets,
                            syms=syms, note=args.note)
        print('[targets] %s: %d target(s), note=%r' % (args.targets, len(out['targets']), args.note))


if __name__ == '__main__':
    main()
