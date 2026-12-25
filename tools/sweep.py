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
import os
import sys
import time
from difflib import SequenceMatcher

_HERE = os.path.dirname(os.path.abspath(__file__))
for _p in ('/workspace/tools', os.path.join(os.path.dirname(_HERE), 'tools'), _HERE):
    if _p not in sys.path:
        sys.path.insert(0, _p)
import judge as J  # noqa: E402
try:
    from .bitmatch_cache import ExactResultCache
except ImportError:
    from bitmatch_cache import ExactResultCache

RESOLVED = None
TVMA = TEND = None
_tgt_cache = {}
_obj_cache = {}
_object_section_bases_by_path = {}
_object_section_base_evidence = {}
_object_section_base_diagnostics = {}
_object_section_offset_maps = {}
_object_section_offset_evidence = {}
_object_section_offset_diagnostics = {}
_object_symbol_address_maps = {}
_object_symbol_address_evidence = {}
_object_symbol_address_diagnostics = {}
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


def _matcher_fingerprint():
    digest = hashlib.sha256()
    for path in (__file__, getattr(J, "__file__", None),
                 os.path.join(_HERE, "bitmatch_cache.py")):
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
        out = J.run(['objdump', '-d', '--disassembler-options=intel',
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
        section_indices = {section['idx']: section['vma'] for section in J.image_sections()}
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
                raw_symbol = item.get('raw_symbol')
                if isinstance(raw_symbol, str):
                    for callsite in item.get('call_sites', []):
                        try:
                            site = int(callsite)
                        except (TypeError, ValueError):
                            continue
                        callsite_mapping.setdefault((site, raw_symbol), set()).add(target_address)
                if item.get('status') != 'resolved':
                    continue
                evidence = item.get('evidence') or {}
                if evidence.get('mode') != 'exact' or float(item.get('confidence') or 0) != 1.0:
                    continue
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


def apply_linked_instruction_bytes(target_items, object_items, target_start, object_start,
                                   symbol_addresses, callsite_addresses=None,
                                   coff_candidates=None, section_bases=None,
                                   section_offset_maps=None, inferred_symbol_addresses=None):
    """Apply exact COFF relocations and canonicalize same-length recognized pad encodings.

    For i386 DISP32/REL32, the object field contains the section-relative addend.
    The target/object function-start delta converts that addend into the original
    linked image address. The result is accepted only when it reproduces the
    original instruction field byte-for-byte.
    """
    if len(target_items) != len(object_items):
        raw = b''.join(bytes.fromhex(item.get('bytes', '')) for item in object_items)
        return raw, 0, 0, ['instruction count differs; cannot anchor relocations'], False, False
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
                suffix = section_match.group(2) or ''
                symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                 -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                object_offset = (addend_unsigned + symbol_addend) & 0xffffffff
                mapped_address = (section_offset_maps or {}).get(
                    section_match.group(1), {}).get(object_offset)
                if mapped_address is not None:
                    expected = (int(mapped_address) & 0xffffffff).to_bytes(width, 'little')
                    if expected == target_field:
                        object_bytes[field_offset:field_offset + width] = expected
                        applied += 1
                    else:
                        unresolved.append(
                            '%s at %s: independently inferred section offset 0x%x maps to '
                            '0x%x, which does not reproduce original bytes' %
                            (relocation_symbol, hex(relocation_address), object_offset,
                             int(mapped_address)))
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
        out = J.run(['objdump', '-dr', '--disassembler-options=intel',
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
    text = re.sub(r'(?<![a-z0-9_])(?:0x[0-9a-f]+|[0-9]+)(?![a-z0-9_])', '#', text)
    return re.sub(r'\s+', ' ', text).strip()


def section_base_samples(target_items, object_items, target_start, object_start,
                          object_path, function_name, function_id=None):
    """Infer section offsets and external symbol addresses from exact byte anchors."""
    target_body = J.strip_pads(J.trim_pads(target_items)[1])
    object_body = J.strip_pads(J.trim_pads(object_items)[1])
    target_shapes = [relocation_alignment_signature(item) for _, item in target_body]
    object_shapes = [relocation_alignment_signature(item) for _, item in object_body]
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
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = b'\\0' * 4
            object_masked[field_offset:field_offset + 4] = b'\\0' * 4
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            raw_symbol = relocation_symbol.strip()
            section_match = section_rx.fullmatch(raw_symbol)
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            sample = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': raw_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
            }
            if kind in ('DIR32', 'R_386_32'):
                object_addend = int.from_bytes(object_field, 'little', signed=False)
                target_value = int.from_bytes(target_field, 'little', signed=False)
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend - symbol_addend) & 0xffffffff,
                        'object_offset': (object_addend + symbol_addend) & 0xffffffff,
                        'target_address': target_value,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend) & 0xffffffff,
                    })
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                object_addend = int.from_bytes(object_field, 'little', signed=True)
                target_value = int.from_bytes(target_field, 'little', signed=True)
                instruction_delta = int(target['addr']) - int(obj['addr'])
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend + instruction_delta
                                 - symbol_addend) & 0xffffffff,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend
                                           + instruction_delta) & 0xffffffff,
                    })
            else:
                continue
            samples.append(sample)
    return samples


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer an object's external symbol address only from independent exact-byte anchors."""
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        if (not isinstance(sample.get('section'), str)
                or not isinstance(sample.get('base'), int)
                or isinstance(sample.get('base'), bool)):
            continue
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
        if len(winning_samples) < min_samples:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions:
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


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset only through at least three distinct
    relocation fields in three distinct target instructions. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_object_section_bases(symbols):
    """Infer per-object section bases and exact section-offset mappings."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    samples = []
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
            # Align unique normalized instruction anchors across partial
            # functions; do not discard evidence because another block differs.
            samples.extend(section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start)))
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(samples)
    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(samples)
    return infer_section_base_consensus(samples)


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
    """Return external symbol addresses inferred for this exact object file."""
    return _object_symbol_address_maps.get(os.path.realpath(object_path), {})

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
            'object_file_sha256': _file_sha256(objpath),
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
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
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
    unresolved_relocations = list(relocation_apply_errors)
    if not relocation_record_count:
        unresolved_relocations.extend(n for n in notes if any(t in n.lower() for t in
            ('unresolved relocation', 'guessed', 'no immediate token', 'stored value', 'fallback')))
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
    if (not padding_complete or not pad['gap_layout_same'] or
            pad['target_leading'] != pad['object_leading'] or
            pad['target_trailing'] != pad['object_trailing']):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal:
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
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--quiet', action='store_true')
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
    args = ap.parse_args()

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
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    if args.only:
        syms = [s for s in syms if s[0] == args.only]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    if not args.only:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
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
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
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
)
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
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = b'\\0' * 4
            object_masked[field_offset:field_offset + 4] = b'\\0' * 4
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            raw_symbol = relocation_symbol.strip()
            section_match = section_rx.fullmatch(raw_symbol)
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            sample = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': raw_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
            }
            if kind in ('DIR32', 'R_386_32'):
                object_addend = int.from_bytes(object_field, 'little', signed=False)
                target_value = int.from_bytes(target_field, 'little', signed=False)
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend - symbol_addend) & 0xffffffff,
                        'object_offset': (object_addend + symbol_addend) & 0xffffffff,
                        'target_address': target_value,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend) & 0xffffffff,
                    })
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                object_addend = int.from_bytes(object_field, 'little', signed=True)
                target_value = int.from_bytes(target_field, 'little', signed=True)
                instruction_delta = int(target['addr']) - int(obj['addr'])
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend + instruction_delta
                                 - symbol_addend) & 0xffffffff,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend
                                           + instruction_delta) & 0xffffffff,
                    })
            else:
                continue
            samples.append(sample)
    return samples


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer an object's external symbol address only from independent exact-byte anchors."""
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        if (not isinstance(sample.get('section'), str)
                or not isinstance(sample.get('base'), int)
                or isinstance(sample.get('base'), bool)):
            continue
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
        if len(winning_samples) < min_samples:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions:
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


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset only through at least three distinct
    relocation fields in three distinct target instructions. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_object_section_bases(symbols):
    """Infer per-object section bases and exact section-offset mappings."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    samples = []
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
            # Align unique normalized instruction anchors across partial
            # functions; do not discard evidence because another block differs.
            samples.extend(section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start)))
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(samples)
    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(samples)
    return infer_section_base_consensus(samples)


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
    """Return external symbol addresses inferred for this exact object file."""
    return _object_symbol_address_maps.get(os.path.realpath(object_path), {})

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
            'object_file_sha256': _file_sha256(objpath),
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
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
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
    unresolved_relocations = list(relocation_apply_errors)
    if not relocation_record_count:
        unresolved_relocations.extend(n for n in notes if any(t in n.lower() for t in
            ('unresolved relocation', 'guessed', 'no immediate token', 'stored value', 'fallback')))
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
    if (not padding_complete or not pad['gap_layout_same'] or
            pad['target_leading'] != pad['object_leading'] or
            pad['target_trailing'] != pad['object_trailing']):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal:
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
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--quiet', action='store_true')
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
    args = ap.parse_args()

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
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    if args.only:
        syms = [s for s in syms if s[0] == args.only]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    if not args.only:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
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
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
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
)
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
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = b'\\0' * 4
            object_masked[field_offset:field_offset + 4] = b'\\0' * 4
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            raw_symbol = relocation_symbol.strip()
            section_match = section_rx.fullmatch(raw_symbol)
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            sample = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': raw_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
            }
            if kind in ('DIR32', 'R_386_32'):
                object_addend = int.from_bytes(object_field, 'little', signed=False)
                target_value = int.from_bytes(target_field, 'little', signed=False)
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend - symbol_addend) & 0xffffffff,
                        'object_offset': (object_addend + symbol_addend) & 0xffffffff,
                        'target_address': target_value,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend) & 0xffffffff,
                    })
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                object_addend = int.from_bytes(object_field, 'little', signed=True)
                target_value = int.from_bytes(target_field, 'little', signed=True)
                instruction_delta = int(target['addr']) - int(obj['addr'])
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend + instruction_delta
                                 - symbol_addend) & 0xffffffff,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend
                                           + instruction_delta) & 0xffffffff,
                    })
            else:
                continue
            samples.append(sample)
    return samples


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer an object's external symbol address only from independent exact-byte anchors."""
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        if (not isinstance(sample.get('section'), str)
                or not isinstance(sample.get('base'), int)
                or isinstance(sample.get('base'), bool)):
            continue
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
        if len(winning_samples) < min_samples:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions:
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


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset only through at least three distinct
    relocation fields in three distinct target instructions. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_object_section_bases(symbols):
    """Infer per-object section bases and exact section-offset mappings."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    samples = []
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
            # Align unique normalized instruction anchors across partial
            # functions; do not discard evidence because another block differs.
            samples.extend(section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start)))
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(samples)
    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(samples)
    return infer_section_base_consensus(samples)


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
    """Return external symbol addresses inferred for this exact object file."""
    return _object_symbol_address_maps.get(os.path.realpath(object_path), {})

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
            'object_file_sha256': _file_sha256(objpath),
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
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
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
    unresolved_relocations = list(relocation_apply_errors)
    if not relocation_record_count:
        unresolved_relocations.extend(n for n in notes if any(t in n.lower() for t in
            ('unresolved relocation', 'guessed', 'no immediate token', 'stored value', 'fallback')))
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
    if (not padding_complete or not pad['gap_layout_same'] or
            pad['target_leading'] != pad['object_leading'] or
            pad['target_trailing'] != pad['object_trailing']):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal:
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
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--quiet', action='store_true')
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
    args = ap.parse_args()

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
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    if args.only:
        syms = [s for s in syms if s[0] == args.only]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    if not args.only:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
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
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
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
)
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
        target_masked = bytearray(target_bytes)
        object_masked = bytearray(object_bytes)
        for field_offset in field_offsets:
            target_masked[field_offset:field_offset + 4] = b'\\0' * 4
            object_masked[field_offset:field_offset + 4] = b'\\0' * 4
        if target_masked != object_masked:
            continue
        for (relocation_address, relocation_type, relocation_symbol), field_offset in zip(relocs, field_offsets):
            raw_symbol = relocation_symbol.strip()
            section_match = section_rx.fullmatch(raw_symbol)
            kind = relocation_type.upper()
            object_field = object_bytes[field_offset:field_offset + 4]
            target_field = target_bytes[field_offset:field_offset + 4]
            sample = {
                'object_path': os.path.realpath(object_path),
                'function': function_name,
                'function_id': function_id or function_name,
                'relocation_symbol': raw_symbol,
                'relocation_type': kind,
                'relocation_address': int(relocation_address),
                'target_instruction_address': int(target['addr']),
                'object_instruction_address': int(obj['addr']),
            }
            if kind in ('DIR32', 'R_386_32'):
                object_addend = int.from_bytes(object_field, 'little', signed=False)
                target_value = int.from_bytes(target_field, 'little', signed=False)
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend - symbol_addend) & 0xffffffff,
                        'object_offset': (object_addend + symbol_addend) & 0xffffffff,
                        'target_address': target_value,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend) & 0xffffffff,
                    })
            elif kind in ('DISP32', 'REL32', 'R_386_PC32'):
                object_addend = int.from_bytes(object_field, 'little', signed=True)
                target_value = int.from_bytes(target_field, 'little', signed=True)
                instruction_delta = int(target['addr']) - int(obj['addr'])
                if section_match:
                    suffix = section_match.group(2) or ''
                    symbol_addend = (int(suffix[1:], 16) if suffix.startswith('+') else
                                     -int(suffix[1:], 16) if suffix.startswith('-') else 0)
                    sample.update({
                        'section': section_match.group(1),
                        'base': (target_value - object_addend + instruction_delta
                                 - symbol_addend) & 0xffffffff,
                    })
                else:
                    sample.update({
                        'symbol': raw_symbol,
                        'symbol_address': (target_value - object_addend
                                           + instruction_delta) & 0xffffffff,
                    })
            else:
                continue
            samples.append(sample)
    return samples


def infer_symbol_address_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer an object's external symbol address only from independent exact-byte anchors."""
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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


def infer_section_base_consensus(samples, min_samples=3, min_functions=2, min_fraction=0.90):
    """Accept a base only when independent functions vote for the same value."""
    global _object_section_base_diagnostics
    grouped = {}
    for sample in samples:
        if (not isinstance(sample.get('section'), str)
                or not isinstance(sample.get('base'), int)
                or isinstance(sample.get('base'), bool)):
            continue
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
        if len(winning_samples) < min_samples:
            reasons.append('insufficient_samples')
        if len(winning_functions) < min_functions:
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


def infer_section_offset_consensus(samples, min_functions=2, min_independent_sites=3):
    """Infer exact object-section-offset -> image-address mappings.

    Normally an offset needs agreement from independent functions. A single
    function may corroborate an offset only through at least three distinct
    relocation fields in three distinct target instructions. Function aliases,
    duplicate relocation records, ambiguous observations and address conflicts
    never count as independent evidence.
    """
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
            'candidate_votes': [
                {
                    'target_address': address,
                    'function_count': len(functions),
                    'independent_site_count': sum(site_counts.get(function, 0)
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
            'acceptance_mode': acceptance_mode,
            'agreement': round(agreement, 6),
        }
    return inferred, evidence, diagnostics


def infer_object_section_bases(symbols):
    """Infer per-object section bases and exact section-offset mappings."""
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    global _object_symbol_address_maps, _object_symbol_address_evidence
    global _object_symbol_address_diagnostics
    samples = []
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
            # Align unique normalized instruction anchors across partial
            # functions; do not discard evidence because another block differs.
            samples.extend(section_base_samples(
                target_items, object_items, start, object_start, object_path, name,
                function_id=hex(start)))
    (_object_section_offset_maps, _object_section_offset_evidence,
     _object_section_offset_diagnostics) = infer_section_offset_consensus(samples)
    (_object_symbol_address_maps, _object_symbol_address_evidence,
     _object_symbol_address_diagnostics) = infer_symbol_address_consensus(samples)
    return infer_section_base_consensus(samples)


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
    """Return external symbol addresses inferred for this exact object file."""
    return _object_symbol_address_maps.get(os.path.realpath(object_path), {})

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
            'object_file_sha256': _file_sha256(objpath),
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
    linked_object_raw, relocation_applied_count, padding_repair_count, relocation_apply_errors, semantic_equal, padding_complete = apply_linked_instruction_bytes(
        tgt, obj, start, off, symbol_addresses, callsite_addresses, coff_candidates,
        section_bases, section_offset_maps, object_symbol_addresses)
    res['target_raw_sha256'] = hashlib.sha256(target_raw).hexdigest()
    res['object_raw_sha256'] = hashlib.sha256(object_raw).hexdigest()
    res['raw_bytes_equal'] = target_raw == object_raw
    res['relocation_applied_object_sha256'] = hashlib.sha256(linked_object_raw).hexdigest()
    res['relocation_applied_bytes_equal'] = target_raw == linked_object_raw
    res['relocation_instruction_count'] = len(relocation_insns)
    res['relocation_record_count'] = relocation_record_count
    res['relocation_applied_count'] = relocation_applied_count
    res['padding_repair_count'] = padding_repair_count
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
    unresolved_relocations = list(relocation_apply_errors)
    if not relocation_record_count:
        unresolved_relocations.extend(n for n in notes if any(t in n.lower() for t in
            ('unresolved relocation', 'guessed', 'no immediate token', 'stored value', 'fallback')))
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
    if (not padding_complete or not pad['gap_layout_same'] or
            pad['target_leading'] != pad['object_leading'] or
            pad['target_trailing'] != pad['object_trailing']):
        bitmatch_reasons.append('padding encoding or placement differs')
    if not semantic_equal:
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
        if _bitmatch_cache is not None and cache_key is not None:
            _bitmatch_cache.store(cache_key, res)
        return res

    res['status'] = 'mismatch'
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--json', default=None)
    ap.add_argument('--bitmatch-cache', default=None,
                    help='persistent cache of strict exact results; identity-bound to all binary inputs')
    ap.add_argument('--tsv', default=None)
    ap.add_argument('--only', default=None)
    ap.add_argument('--quiet', action='store_true')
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
    args = ap.parse_args()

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
        J.clear_caches()
        _obj_cache.clear()

    syms = load_symbols()
    if args.only:
        syms = [s for s in syms if s[0] == args.only]
    global _object_section_bases_by_path, _object_section_base_evidence
    global _object_section_offset_maps, _object_section_offset_evidence
    global _object_section_offset_diagnostics
    _object_section_bases_by_path = {}
    _object_section_base_evidence = {}
    _object_section_offset_maps = {}
    _object_section_offset_evidence = {}
    _object_section_offset_diagnostics = {}
    if not args.only:
        _object_section_bases_by_path, _object_section_base_evidence = infer_object_section_bases(syms)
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
    bitmatch_cache_summary = _bitmatch_cache.summary() if _bitmatch_cache is not None else None
    if bitmatch_cache_summary is not None:
        print('[bitmatch-cache] lookups=%d hits=%d misses=%d writes=%d' % (
            bitmatch_cache_summary['lookups'], bitmatch_cache_summary['hits'],
            bitmatch_cache_summary['misses'], bitmatch_cache_summary['writes']))
    if args.json:
        json.dump({'generated': time.strftime('%Y-%m-%d %H:%M:%S'),
                   'total': total, 'counts': dict(cnt),
                   'engine_functions': n_eng,
                   'functions_matched': n_match,
                   'bitmatch_exact': bitmatch_exact,
                   'bitmatch_exact_with_padding_canonicalization': bitmatch_exact_with_padding,
                   'bitmatch_raw_exact': bitmatch_raw_exact,
                   'bitmatch_checked': bitmatch_checked,
                   'object_section_base_inference': _object_section_base_evidence,
                   'object_section_base_inference_diagnostics': _object_section_base_diagnostics,
                   'object_section_base_inference_summary': inference_summary,
                   'object_section_offset_inference': offset_summary,
                   'object_section_offset_inference_diagnostics': _object_section_offset_diagnostics,
                   'object_symbol_address_inference': symbol_summary,
                   'object_symbol_address_inference_diagnostics': _object_symbol_address_diagnostics,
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
