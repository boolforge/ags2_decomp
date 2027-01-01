import unittest
from unittest.mock import patch

import tools.sweep as sweep

from tools.sweep import (apply_linked_instruction_bytes, make_object_item, collect_unresolved_relocation_notes,
                         section_base_samples, infer_section_base_consensus,
                         section_bases_for_object, _object_section_bases_by_path, classify_bitmatch,
                         relocation_alignment_signature)


class LinkedRelocationAndPaddingTests(unittest.TestCase):
    def test_guessed_global_relocation_is_unresolved_even_when_other_relocations_exist(self):
        notes = [
            "1 trailing non-code instructions ignored",
            "unresolved relocation symbol '_screen' -> guessed G",
        ]
        unresolved = collect_unresolved_relocation_notes([], notes)
        self.assertEqual(
            unresolved,
            ["unresolved relocation symbol '_screen' -> guessed G"],
        )
        verdict = classify_bitmatch(
            [f"{len(unresolved)} COFF relocation(s) could not be resolved exactly"],
            padding_repair_count=0,
        )
        self.assertEqual(verdict["strict_status"], "not_exact")

    def test_normalization_guess_is_not_unresolved_when_all_relocations_apply(self):
        note = "unresolved relocation symbol '_screen' -> guessed G"
        self.assertEqual(
            collect_unresolved_relocation_notes(
                [], [note], relocation_record_count=6,
                relocation_applied_count=6,
            ),
            [],
        )

    def test_fallback_symbol_resolution_is_never_strict_exact(self):
        unresolved = collect_unresolved_relocation_notes(
            [], ["relocation used fallback section base"]
        )
        self.assertEqual(unresolved, ["relocation used fallback section base"])

    def test_unapplied_coff_relocation_record_disqualifies_strict_match(self):
        unresolved = collect_unresolved_relocation_notes(
            [], [], relocation_record_count=3, relocation_applied_count=2
        )
        self.assertEqual(
            unresolved,
            ["only 2 of 3 COFF relocation records were applied"],
        )

    def test_all_coff_relocation_records_applied_does_not_add_warning(self):
        self.assertEqual(
            collect_unresolved_relocation_notes(
                [], [], relocation_record_count=3, relocation_applied_count=3
            ),
            [],
        )

    def test_exact_relocation_notes_are_deduplicated(self):
        note = "unresolved relocation symbol '_screen' -> guessed G"
        self.assertEqual(
            collect_unresolved_relocation_notes([note], [note]),
            [note],
        )

    def test_padding_canonicalization_is_not_counted_as_strict_exact(self):
        verdict = classify_bitmatch([], padding_repair_count=1)
        self.assertEqual(verdict["strict_status"], "not_exact")
        self.assertEqual(verdict["canonical_status"], "exact")
        self.assertIn("canonicalized", verdict["strict_reasons"][-1])

    def test_relocation_exact_without_padding_remains_strict_exact(self):
        verdict = classify_bitmatch([], padding_repair_count=0)
        self.assertEqual(verdict["strict_status"], "exact")
        self.assertEqual(verdict["canonical_status"], "exact")

    def test_unresolved_relocation_never_becomes_exact_through_padding(self):
        verdict = classify_bitmatch(["relocation unresolved"], padding_repair_count=1)
        self.assertEqual(verdict["strict_status"], "not_exact")
        self.assertEqual(verdict["canonical_status"], "not_exact")

    def test_disp32_relocation_reproduces_original_getshort_call(self):
        target = [{"addr": 6290, "bytes": "e855ec0900", "text": "call 0xa04ec",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 754, "bytes": "e809fdffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(755, "DISP32", "_fread")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 6272, 736, {"fread": 656620})
        self.assertEqual(linked, bytes.fromhex("e855ec0900"))
        self.assertEqual(applied, 1)
        self.assertEqual(pads, 0)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_disp32_relocation_reproduces_original_save_dialog_call(self):
        target = [{"addr": 28659, "bytes": "e8cc640100", "text": "call 0x1d4c4",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 23135, "bytes": "e89ca5ffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(23136, "DISP32", "_savegamedialog__Fv")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 28648, 23124, {"savegamedialog": 120004})
        self.assertEqual(linked, bytes.fromhex("e8cc640100"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_fuzzy_external_name_is_resolved_only_by_exact_callsite_and_raw_symbol(self):
        target = [{"addr": 28689, "bytes": "e82aea0000", "text": "call 0x15a40",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 23165, "bytes": "e87ea5ffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(23166, "DISP32", "_save_game__FiPc")]}]
        callsite_map = {(28689, "_save_game__FiPc"): {88640}}
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 28648, 23124, {}, callsite_map)
        self.assertEqual(linked, bytes.fromhex("e82aea0000"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_same_length_self_nop_encodings_are_canonicalized(self):
        target = [
            {"addr": 100, "bytes": "89f6", "text": "mov esi,esi", "norm": "mov esi,esi", "pad": True, "nbytes": 2},
            {"addr": 102, "bytes": "c3", "text": "ret", "norm": "ret", "pad": False, "nbytes": 1},
        ]
        obj = [
            {"addr": 20, "bytes": "8d36", "text": "lea esi,[esi]", "norm": "lea esi,[esi]", "pad": True, "nbytes": 2, "relocs": []},
            {"addr": 22, "bytes": "c3", "text": "ret", "norm": "ret", "pad": False, "nbytes": 1, "relocs": []},
        ]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {})
        self.assertEqual(linked, bytes.fromhex("89f6c3"))
        self.assertEqual(applied, 0)
        self.assertEqual(pads, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_dir32_section_symbol_uses_original_section_vma(self):
        target = [{"addr": 100, "bytes": "b8cc240c00", "text": "mov eax,0xc24cc",
                   "norm": "mov eax,G", "pad": False, "nbytes": 5}]
        # Original COFF .data VMA: 0xb3240; section + addend resolves to 0xc24cc.
        obj = [{"addr": 20, "bytes": "b8449a0200", "text": "mov eax,0x29a44",
                "norm": "mov eax,G", "pad": False, "nbytes": 5,
                "relocs": [(21, "dir32", ".data-0x1a7b8")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {}, None, None, {".data": 0xb3240})
        self.assertEqual(linked, bytes.fromhex("b8cc240c00"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_dir32_global_uses_original_coff_symbol_candidates(self):
        target = [{"addr": 100, "bytes": "68cc240c00", "text": "push 0xc24cc",
                   "norm": "push G", "pad": False, "nbytes": 5}]
        obj = [{"addr": 20, "bytes": "6800000000", "text": "push 0x0",
                "norm": "push G", "pad": False, "nbytes": 5,
                "relocs": [(21, "dir32", "_buffer2")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {}, None, {"buffer2": {0xc24cc}}, {})
        self.assertEqual(linked, bytes.fromhex("68cc240c00"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_unknown_relocation_symbol_fails_closed(self):
        target = [{"addr": 100, "bytes": "e800000000", "text": "call 0x65",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 20, "bytes": "e8ebffffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(21, "DISP32", "_unknown")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {})
        self.assertEqual(applied, 0)
        self.assertTrue(unresolved)
        self.assertTrue(semantic)

    def test_relocation_formula_must_match_original_field(self):
        target = [{"addr": 6290, "bytes": "e855ec0900", "text": "call 0xa04ec",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 754, "bytes": "e809fdffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(755, "DISP32", "_fread")]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 6272, 736, {"fread": 656621})
        self.assertEqual(applied, 0)
        self.assertTrue(unresolved)



    def test_section_offset_mapping_requires_two_independent_functions(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1'},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f2'},
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred['/tmp/AC.O']['.data'][0x20], 0xb2020)
        self.assertEqual(evidence['/tmp/AC.O']['.data']['0x20']['function_count'], 2)
        self.assertTrue(diagnostics['/tmp/AC.O']['.data']['0x20']['accepted'])

    def test_section_offset_mapping_rejects_conflicting_target_addresses(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1'},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb3020, 'function': 'f2'},
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertEqual(evidence, {})
        self.assertIn('conflicting_target_addresses',
                      diagnostics['/tmp/AC.O']['.data']['0x20']['rejection_reasons'])

    def test_single_exact_instruction_anchor_requires_full_alignment_unique_symbol_and_target_section(self):
        sample = {
            'object_path': '/tmp/AC.O', 'section': '.data',
            'object_offset': 0x0c, 'target_address': 0xb2eb8,
            'function': 'wtextbackground', 'function_id': '0x1f70',
            'relocation_address': 0x9d7, 'target_instruction_address': 0x1f76,
            'exact_function_alignment': True,
            'complete_function_bytes_except_relocations': True,
            'unique_object_symbol_at_offset': True,
            'target_section_contains_address': True,
        }
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus([sample])
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0xc']
        self.assertEqual(inferred['/tmp/AC.O']['.data'][0x0c], 0xb2eb8)
        self.assertEqual(
            diagnostic['acceptance_mode'],
            'single_function_exact_instruction_anchor',
        )
        self.assertTrue(diagnostic['accepted'])
        self.assertEqual(
            evidence['/tmp/AC.O']['.data']['0xc']['function_count'], 1
        )

    def test_single_exact_instruction_anchor_fails_closed_without_any_proof(self):
        for field in (
            'exact_function_alignment',
            'complete_function_bytes_except_relocations',
            'unique_object_symbol_at_offset',
            'target_section_contains_address',
        ):
            sample = {
                'object_path': '/tmp/AC.O', 'section': '.data',
                'object_offset': 0x0c, 'target_address': 0xb2eb8,
                'function': 'wtextbackground', 'function_id': '0x1f70',
                'relocation_address': 0x9d7, 'target_instruction_address': 0x1f76,
                'exact_function_alignment': True,
                'complete_function_bytes_except_relocations': True,
                'unique_object_symbol_at_offset': True,
                'target_section_contains_address': True,
            }
            sample[field] = False
            inferred, _evidence, diagnostics = sweep.infer_section_offset_consensus([sample])
            self.assertEqual(inferred, {})
            self.assertFalse(diagnostics['/tmp/AC.O']['.data']['0xc']['accepted'])

    def test_single_function_requires_two_distinct_relocation_sites(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x101, 'target_instruction_address': 0x100},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x202, 'target_instruction_address': 0x200},
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(inferred['/tmp/AC.O']['.data'][0x20], 0xb2020)
        self.assertEqual(diagnostic['independent_site_count'], 2)
        self.assertEqual(diagnostic['acceptance_mode'],
                         'single_function_independent_relocations')
        self.assertTrue(diagnostic['accepted'])
        self.assertEqual(evidence['/tmp/AC.O']['.data']['0x20']['function_count'], 1)


    def test_single_function_two_relocations_in_one_instruction_do_not_corroborate(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': field, 'target_instruction_address': 0x100}
            for field in (0x101, 0x102)
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(inferred, {})
        self.assertEqual(diagnostic['raw_distinct_site_count'], 2)
        self.assertEqual(diagnostic['independent_site_count'], 0)

    def test_single_function_duplicate_relocation_records_do_not_corroborate(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x101, 'target_instruction_address': 0x100}
            for _ in range(3)
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(diagnostic['independent_site_count'], 0)
        self.assertIn('insufficient_independent_relocation_sites',
                      diagnostic['rejection_reasons'])

    def test_single_function_conflicting_sites_fail_closed(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': address, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x100 + index * 0x100,
             'target_instruction_address': 0x100 + index * 0x100}
            for index, address in enumerate((0xb2020, 0xb2020, 0xb3020))
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(diagnostic['ambiguous_function_count'], 1)
        self.assertIn('ambiguous_function_observations',
                      diagnostic['rejection_reasons'])

    def test_dir32_uses_independent_section_offset_mapping_before_global_base(self):
        target = [{'addr': 100, 'bytes': 'b8cc240c00', 'text': 'mov eax,0xc24cc',
                   'norm': 'mov eax,G', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 20, 'bytes': 'b8449a0200', 'text': 'mov eax,0x29a44',
                'norm': 'mov eax,G', 'pad': False, 'nbytes': 5,
                'relocs': [(21, 'dir32', '.data-0x1a7b8')]}]
        linked, applied, pads, unresolved, semantic, padding_ok = apply_linked_instruction_bytes(
            target, obj, 100, 20, {}, None, None, {'.data': 0xb2e00},
            {'.data': {0xf28c: 0xc24cc}})
        self.assertEqual(linked, bytes.fromhex('b8cc240c00'))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)


    def test_section_offset_mapping_rejects_conflicting_observations_inside_one_function(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'alias_a', 'function_id': '0x1000'},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb3020, 'function': 'alias_a', 'function_id': '0x1000'},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f2', 'function_id': '0x2000'},
            {'object_path': '/tmp/AC.O', 'section': '.data', 'object_offset': 0x20,
             'target_address': 0xb2020, 'function': 'f3', 'function_id': '0x3000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(diagnostic['ambiguous_function_count'], 1)
        self.assertIn('ambiguous_function_observations', diagnostic['rejection_reasons'])

class ExactSingleUseSectionAnchorTests(unittest.TestCase):
    def test_exact_full_function_unique_object_symbol_and_target_section_anchor(self):
        target = [{
            'addr': 0x5000, 'bytes': 'a30c500000',
            'text': 'mov ds:0x500c,eax', 'norm': 'mov ds:addr,eax',
            'pad': False, 'nbytes': 5,
        }]
        object_items = [{
            'addr': 0x1000, 'bytes': 'a30c100000',
            'text': 'mov ds:0x100c,eax', 'norm': 'mov ds:addr,eax',
            'pad': False, 'nbytes': 5,
            'relocs': [(0x1001, 'DIR32', '.data-0x1000')],
        }]
        with (
            patch.object(sweep.J, 'object_section_symbol_table',
                         return_value={(2, '.data'): 0x1000}),
            patch.object(sweep.J, 'object_symbol_table',
                         return_value={'_global': (2, 0x100c)}),
            patch.object(sweep.J, 'image_sections',
                         return_value=[{'name': '.data', 'vma': 0x5000, 'size': 0x100}]),
        ):
            samples = section_base_samples(
                target, object_items, 0x5000, 0x1000, '/tmp/AC.O', 'wtextbackground'
            )
        self.assertEqual(len(samples), 1)
        sample = samples[0]
        self.assertTrue(sample['exact_function_alignment'])
        self.assertTrue(sample['unique_object_symbol_at_offset'])
        self.assertEqual(sample['object_symbol_at_offset'], '_global')
        self.assertTrue(sample['target_section_contains_address'])
        self.assertEqual(sample['object_offset'], 0x0c)
        self.assertEqual(sample['target_address'], 0x500c)

        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        diagnostic = diagnostics['/tmp/AC.O']['.data']['0xc']
        self.assertEqual(inferred['/tmp/AC.O']['.data'][0x0c], 0x500c)
        self.assertEqual(
            diagnostic['acceptance_mode'],
            'single_function_exact_instruction_anchor',
        )
        self.assertTrue(diagnostic['accepted'])

    def test_exact_single_use_anchor_rejects_other_function_byte_differences(self):
        target = [
            {'addr': 0x5000, 'bytes': 'a30c500000',
             'text': 'mov ds:0x500c,eax', 'norm': 'mov ds:addr,eax',
             'pad': False, 'nbytes': 5},
            {'addr': 0x5005, 'bytes': 'b801000000',
             'text': 'mov eax,1', 'norm': 'mov eax,imm',
             'pad': False, 'nbytes': 5},
        ]
        object_items = [
            {'addr': 0x1000, 'bytes': 'a30c100000',
             'text': 'mov ds:0x100c,eax', 'norm': 'mov ds:addr,eax',
             'pad': False, 'nbytes': 5,
             'relocs': [(0x1001, 'DIR32', '.data-0x1000')]},
            {'addr': 0x1005, 'bytes': 'b802000000',
             'text': 'mov eax,2', 'norm': 'mov eax,imm',
             'pad': False, 'nbytes': 5, 'relocs': []},
        ]
        with (
            patch.object(sweep.J, 'object_section_symbol_table',
                         return_value={(2, '.data'): 0x1000}),
            patch.object(sweep.J, 'object_symbol_table',
                         return_value={'_global': (2, 0x100c)}),
            patch.object(sweep.J, 'image_sections',
                         return_value=[{'name': '.data', 'vma': 0x5000, 'size': 0x100}]),
        ):
            samples = section_base_samples(
                target, object_items, 0x5000, 0x1000, '/tmp/AC.O', 'wtextbackground'
            )
        self.assertEqual(len(samples), 1)
        self.assertTrue(samples[0]['exact_function_alignment'])
        self.assertFalse(samples[0]['complete_function_bytes_except_relocations'])
        inferred, _evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertFalse(diagnostics['/tmp/AC.O']['.data']['0xc']['accepted'])

    def test_exact_single_use_anchor_rejects_duplicate_object_symbols(self):
        target = [{
            'addr': 0x5000, 'bytes': 'a30c500000',
            'text': 'mov ds:0x500c,eax', 'norm': 'mov ds:addr,eax',
            'pad': False, 'nbytes': 5,
        }]
        object_items = [{
            'addr': 0x1000, 'bytes': 'a30c100000',
            'text': 'mov ds:0x100c,eax', 'norm': 'mov ds:addr,eax',
            'pad': False, 'nbytes': 5,
            'relocs': [(0x1001, 'DIR32', '.data-0x1000')],
        }]
        with (
            patch.object(sweep.J, 'object_section_symbol_table',
                         return_value={(2, '.data'): 0x1000}),
            patch.object(sweep.J, 'object_symbol_table',
                         return_value={'_global': (2, 0x100c), '_alias': (2, 0x100c)}),
            patch.object(sweep.J, 'image_sections',
                         return_value=[{'name': '.data', 'vma': 0x5000, 'size': 0x100}]),
        ):
            samples = section_base_samples(
                target, object_items, 0x5000, 0x1000, '/tmp/AC.O', 'wtextbackground'
            )
        self.assertEqual(len(samples), 1)
        self.assertFalse(samples[0]['unique_object_symbol_at_offset'])
        inferred, _evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertFalse(diagnostics['/tmp/AC.O']['.data']['0xc']['accepted'])


class ObjectLocalSectionBaseInferenceTests(unittest.TestCase):
    def test_rejected_base_consensus_is_preserved_for_diagnosis(self):
        samples = [
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x1b10c, "function": "wgettextheight"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x1b10c, "function": "wgettextwidth"},
        ]
        inferred, evidence = infer_section_base_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertEqual(evidence, {})
        diagnostic = sweep._object_section_base_diagnostics["/tmp/AC.O"][".data"]
        self.assertFalse(diagnostic["accepted"])
        self.assertIn("insufficient_samples", diagnostic["rejection_reasons"])

    def test_conflicting_function_votes_are_not_silently_accepted(self):
        samples = [
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x1b10c, "function": "f1"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x1b10c, "function": "f1"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x2b10c, "function": "f2"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0x2b10c, "function": "f2"},
        ]
        inferred, evidence = infer_section_base_consensus(samples)
        self.assertEqual(inferred, {})
        diagnostic = sweep._object_section_base_diagnostics["/tmp/AC.O"][".data"]
        self.assertIn("tied_function_votes", diagnostic["rejection_reasons"])
        self.assertEqual(diagnostic["eligible_function_count"], 2)

    def test_consensus_base_is_applied_over_image_fallback_per_object(self):
        path = "/tmp/AC.O"
        with patch.dict("tools.sweep._object_section_bases_by_path", {
            path: {".data": 0xb2e9c}
        }, clear=True):
            merged = section_bases_for_object(path, {".data": 0xb3240, ".text": 0x1000})
        self.assertEqual(merged[".data"], 0xb2e9c)
        self.assertEqual(merged[".text"], 0x1000)

    def test_dir32_section_base_is_inferred_from_original_linked_bytes(self):
        target = [{"addr": 0x5000, "bytes": "b820100000",
                   "norm": "mov eax,G", "pad": False, "nbytes": 5}]
        obj = [{"addr": 0x1000, "bytes": "b820010000",
                "norm": "mov eax,G", "pad": False, "nbytes": 5,
                "relocs": [(0x1001, "DIR32", ".data-0x100")]}]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "fn_a")
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]["base"], 0x1000)
        self.assertEqual(samples[0]["section"], ".data")
        self.assertEqual(samples[0]["relocation_address"], 0x1001)
        self.assertEqual(samples[0]["target_instruction_address"], 0x5000)


    def test_pc32_section_relocation_records_object_offset_and_absolute_target(self):
        target = [{'addr': 0x5000, 'bytes': 'e8ff1f0000',
                   'norm': 'call T', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 0x1000, 'bytes': 'e8fcfeffff',
                'norm': 'call T', 'pad': False, 'nbytes': 5,
                'relocs': [(0x1001, 'DISP32', '.text+0x20')]}]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        '/tmp/AC.O', 'fn_a', '0x5000')
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]['object_offset'], 0xf21)
        self.assertEqual(samples[0]['target_address'], 0x7004)

    def test_pc32_section_offset_mapping_reproduces_original_bytes(self):
        target = [{'addr': 0x5000, 'bytes': 'e8ff1f0000',
                   'norm': 'call T', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 0x1000, 'bytes': 'e8fcfeffff',
                'norm': 'call T', 'pad': False, 'nbytes': 5,
                'relocs': [(0x1001, 'DISP32', '.text+0x20')]}]
        linked, applied, pads, unresolved, semantic, padding_ok = (
            apply_linked_instruction_bytes(
                target, obj, 0x5000, 0x1000, {},
                section_offset_maps={'.text': {0xf21: 0x7004}}
            )
        )
        self.assertEqual(linked, bytes.fromhex('e8ff1f0000'))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

    def test_section_base_inference_aligns_unique_relocation_instruction_across_insertions(self):
        target_ops = [
            ("55", "push ebp"), ("b820100000", "mov eax,G"),
            ("83c001", "add eax,1"), ("43", "inc ebx"),
            ("49", "dec ecx"), ("31d2", "xor edx,edx"),
            ("85c0", "test eax,eax"), ("7500", "jne L"),
            ("5d", "pop ebp"), ("c3", "ret"),
        ]
        object_ops = [
            ("55", "push ebp"), ("41", "inc ecx"),
            ("b820010000", "mov eax,G"), ("83c001", "add eax,1"),
            ("43", "inc ebx"), ("49", "dec ecx"),
            ("31d2", "xor edx,edx"), ("85c0", "test eax,eax"),
            ("7500", "jne L"), ("5d", "pop ebp"), ("c3", "ret"),
        ]
        def rows(base, ops, relocation_index=None):
            result, address = [], base
            for index, (encoded, norm) in enumerate(ops):
                raw = bytes.fromhex(encoded)
                relocs = ([(address + 1, "DIR32", ".data-0x100")]
                          if index == relocation_index else [])
                result.append({"addr": address, "bytes": encoded, "norm": norm,
                               "pad": False, "nbytes": len(raw), "relocs": relocs})
                address += len(raw)
            return result
        target = rows(0x5000, target_ops)
        obj = rows(0x1000, object_ops, relocation_index=2)
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "inserted_block_fn")
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]["base"], 0x1000)

    def test_relocation_alignment_signature_masks_numeric_addresses_and_annotations(self):
        target = {"text": "imul edx,DWORD PTR ds:0xb2eac"}
        obj = {"text": "imul edx,DWORD PTR ds:0x1a7c8"}
        branch = {"text": "call 0x1234 <.text>"}
        self.assertEqual(relocation_alignment_signature(target),
                         relocation_alignment_signature(obj))
        self.assertEqual(relocation_alignment_signature(branch), "call #")

    def test_relocation_alignment_masks_out_of_section_absolute_addresses(self):
        target = [{
            "addr": 0x5000, "bytes": "0faf15ac2e0b00",
            "text": "imul edx,DWORD PTR ds:0xb2eac",
            "norm": "imul edx,DWORD PTR ds:0xb2eac",
            "pad": False, "nbytes": 7,
        }]
        obj = [{
            "addr": 0x1000, "bytes": "0faf15c8a70100",
            "text": "imul edx,DWORD PTR ds:0x1a7c8",
            "norm": "imul edx,DWORD PTR ds:G",
            "pad": False, "nbytes": 7,
            "relocs": [(0x1003, "DIR32", ".data-0x1a7b8")],
        }]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "wgettextwidth")
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]["base"], 0xb2e9c)
        self.assertEqual(samples[0]["section"], ".data")

    def test_ac_data_base_is_inferred_from_masked_relocations_across_functions(self):
        def function_samples(name, target_start, object_start, addends):
            target, obj = [], []
            for index, object_addend in enumerate(addends):
                target_value = object_addend - 0x1a7b8 + 0xb2e9c
                target_bytes = (b"\xb8" + target_value.to_bytes(4, "little"))
                object_bytes = (b"\xb8" + object_addend.to_bytes(4, "little"))
                target_addr = target_start + index * 5
                object_addr = object_start + index * 5
                target.append({
                    "addr": target_addr, "bytes": target_bytes.hex(),
                    "text": "mov eax,0x%x" % target_value,
                    "norm": "mov eax,target-value", "pad": False, "nbytes": 5,
                })
                obj.append({
                    "addr": object_addr, "bytes": object_bytes.hex(),
                    "text": "mov eax,0x%x" % object_addend,
                    "norm": "mov eax,object-addend", "pad": False, "nbytes": 5,
                    "relocs": [(object_addr + 1, "DIR32", ".data-0x1a7b8")],
                })
            return section_base_samples(target, obj, target_start, object_start,
                                         "/tmp/AC.O", name)

        samples = (
            function_samples("wgettextwidth", 0x5000, 0x1000, [0x1a7c8, 0x1a808])
            + function_samples("wgettextheight", 0x6000, 0x2000, [0x1a7d8, 0x1a7e8])
        )
        inferred, evidence = infer_section_base_consensus(samples)
        self.assertEqual(len(samples), 4)
        self.assertEqual(inferred["/tmp/AC.O"][".data"], 0xb2e9c)
        self.assertEqual(evidence["/tmp/AC.O"][".data"]["function_count"], 2)

    def test_relocation_alignment_requires_exact_nonrelocation_opcode_bytes(self):
        target = [{
            "addr": 0x5000, "bytes": "0fbf15ac2e0b00",
            "text": "imul edx,DWORD PTR ds:0xb2eac",
            "norm": "imul edx,DWORD PTR ds:0xb2eac",
            "pad": False, "nbytes": 7,
        }]
        obj = [{
            "addr": 0x1000, "bytes": "0faf15c8a70100",
            "text": "imul edx,DWORD PTR ds:0x1a7c8",
            "norm": "imul edx,DWORD PTR ds:G",
            "pad": False, "nbytes": 7,
            "relocs": [(0x1003, "DIR32", ".data-0x1a7b8")],
        }]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "wrong_opcode")
        self.assertEqual(samples, [])

    def test_section_base_alignment_rejects_low_coverage_matches(self):
        target = [
            {"addr": 0x5000, "bytes": "b820100000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5},
            {"addr": 0x5005, "bytes": "c3", "norm": "ret",
             "pad": False, "nbytes": 1},
        ]
        obj = [
            {"addr": 0x1000, "bytes": "b820010000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5,
             "relocs": [(0x1001, "DIR32", ".data-0x100")]},
            {"addr": 0x1005, "bytes": "41", "norm": "inc ecx",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x1006, "bytes": "42", "norm": "inc edx",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x1007, "bytes": "43", "norm": "inc ebx",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x1008, "bytes": "44", "norm": "inc esp",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x1009, "bytes": "45", "norm": "inc ebp",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x100a, "bytes": "46", "norm": "inc esi",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x100b, "bytes": "47", "norm": "inc edi",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x100c, "bytes": "48", "norm": "dec eax",
             "pad": False, "nbytes": 1, "relocs": []},
            {"addr": 0x100d, "bytes": "c3", "norm": "ret",
             "pad": False, "nbytes": 1, "relocs": []},
        ]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "low_coverage_fn")
        self.assertEqual(samples, [])

    def test_section_base_alignment_rejects_repeated_ambiguous_instruction(self):
        target = [
            {"addr": 0x5000, "bytes": "b820100000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5},
            {"addr": 0x5005, "bytes": "b820100000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5},
        ]
        obj = [
            {"addr": 0x1000, "bytes": "b820010000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5,
             "relocs": [(0x1001, "DIR32", ".data-0x100")]},
            {"addr": 0x1005, "bytes": "b820010000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5,
             "relocs": [(0x1006, "DIR32", ".data-0x100")]},
        ]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "ambiguous_fn")
        self.assertEqual(len(samples), 2)
        self.assertEqual(infer_section_base_consensus(samples), ({}, {}))

    def test_section_base_inference_aligns_across_verified_leading_and_trailing_pads(self):
        target = [
            {"addr": 0x5000, "bytes": "90", "norm": "nop", "pad": True, "nbytes": 1},
            {"addr": 0x5001, "bytes": "b820100000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5},
            {"addr": 0x5006, "bytes": "90", "norm": "nop", "pad": True, "nbytes": 1},
        ]
        obj = [
            {"addr": 0x1000, "bytes": "b820010000", "norm": "mov eax,G",
             "pad": False, "nbytes": 5,
             "relocs": [(0x1001, "DIR32", ".data-0x100")]},
        ]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "padded_fn")
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]["base"], 0x1000)

    def test_pc32_section_base_uses_instruction_delta_not_function_delta(self):
        target = [{"addr": 0x5010, "bytes": "e8002e0000",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 0x1014, "bytes": "e8fcfeffff",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(0x1015, "DISP32", ".text-0x100")]}]
        samples = section_base_samples(target, obj, 0x5000, 0x1000,
                                        "/tmp/AC.O", "fn_b")
        self.assertEqual(samples[0]["base"], 0x7000)

    def test_section_base_requires_consensus_across_functions(self):
        samples = [
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_a"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_b"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_c"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_d"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_e"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_f"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_g"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_h"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "fn_i"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb3000, "function": "fn_j"},
        ]
        inferred, evidence = infer_section_base_consensus(samples)
        self.assertEqual(inferred["/tmp/AC.O"][".data"], 0xb2e9c)
        self.assertEqual(evidence["/tmp/AC.O"][".data"]["function_count"], 9)
        single_function = [dict(samples[0], function="only") for _ in range(4)]
        self.assertEqual(infer_section_base_consensus(single_function), ({}, {}))

    def test_one_long_function_cannot_dominate_cross_function_consensus(self):
        samples = [
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "long_fn"}
            for _ in range(9)
        ] + [
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb2e9c, "function": "short_fn"},
            {"object_path": "/tmp/AC.O", "section": ".data",
             "base": 0xb3000, "function": "other_fn"},
        ]
        self.assertEqual(infer_section_base_consensus(samples), ({}, {}))


class SweepRelocationEvidenceTests(unittest.TestCase):
    def test_object_item_preserves_coff_relocations(self):
        relocation = (1, "dir32", "global_symbol")
        insn = {
            "addr": 0,
            "bytes": "89f6",
            "text": "mov esi,esi",
            "relocs": [relocation],
        }
        with patch("tools.sweep.J.normalize_object_text", return_value="mov esi,esi"), \
             patch("tools.sweep.J.make_item", return_value={
                 "addr": 0, "bytes": "89f6", "text": "mov esi,esi",
                 "norm": "mov esi,esi", "pad": True, "nbytes": 2,
             }):
            item = make_object_item(insn, "ac.o", [])
        self.assertEqual(item["relocs"], [relocation])

    def test_missing_relocations_are_an_empty_list(self):
        insn = {"addr": 0, "bytes": "90", "text": "nop"}
        with patch("tools.sweep.J.normalize_object_text", return_value="nop"), \
             patch("tools.sweep.J.make_item", return_value={"addr": 0}):
            item = make_object_item(insn, "ac.o", [])
        self.assertEqual(item["relocs"], [])


    def test_unique_object_function_symbols_anchor_text_relocations(self):
        object_symbols = {
            "_first": (1, 0x10),
            "second": (1, 0x30),
            "_ambiguous": (1, 0x40),
            "_data_only": (2, 0x50),
        }
        target_ranges = {
            "first": [(0x1010, 0x101f)],
            "second": [(0x1030, 0x103f)],
            "ambiguous": [(0x1040, 0x104f), (0x1050, 0x105f)],
        }
        mapping, diagnostics = sweep.infer_exact_symbol_text_offset_map(
            object_symbols, {1}, target_ranges, 0x1000, 0x100, 0x80)
        self.assertEqual(mapping, {0x10: 0x1010, 0x30: 0x1030})
        self.assertEqual(diagnostics["symbol_anchor_count"], 2)
        self.assertEqual(
            diagnostics["symbol_anchor_rejections"]["ambiguous_target_symbol"], 1)
        self.assertEqual(
            diagnostics["symbol_anchor_rejections"].get("no_unique_target_symbol", 0), 0)



    def test_two_relocation_instruction_masks_exact_four_byte_fields(self):
        # Regression test for BUG 9: b'\0' * 4 wrote 8 bytes into a 4-byte slice,
        # corrupting masking on any instruction carrying 2 relocations.
        # mov dword ptr [0x00123456], 0x00654321 -> c7 05 56 34 12 00 21 43 65 00
        target = [{'addr': 0x5000, 'bytes': 'c7055634120021436500',
                   'norm': 'mov dword ptr [G],I', 'pad': False, 'nbytes': 10}]
        obj = [{'addr': 0x1000, 'bytes': 'c7050001000000020000',
                'norm': 'mov dword ptr [G],I', 'pad': False, 'nbytes': 10,
                'relocs': [(0x1002, 'dir32', '.bss'), (0x1006, 'dir32', '.data')]}]
        samples = section_base_samples(target, obj, 0x5000, 0x1000, '/tmp/AC.O', 'fn_two')
        self.assertEqual(len(samples), 2)
        by_sec = {s['section']: s for s in samples}
        self.assertEqual(by_sec['.bss']['target_address'], 0x00123456)
        self.assertEqual(by_sec['.data']['target_address'], 0x00654321)

    def test_unique_short_cstring_anchor_maps_unaligned_data_offset(self):
        from tools.sweep import infer_exact_section_data_offset_map
        obj_data = b"\x00\x01ags_unique_str_1\x00" + b"\x00" * 3 + b"ags_unique_str_2\x00" + b"ags_unique_str_3\x00" + b"ags_unique_str_4\x00"
        tgt_data = b"\xff" * 7 + obj_data[2:]
        mapping, diag = infer_exact_section_data_offset_map(obj_data, tgt_data)
        self.assertTrue(diag['accepted'])
        self.assertEqual(mapping[2], 7)

if __name__ == "__main__":
    unittest.main()



class InferredExternalSymbolAddressTests(unittest.TestCase):
    def test_dir32_named_symbol_address_is_extracted_from_exact_byte_anchor(self):
        target = [{'addr': 0x5000, 'bytes': 'b800300000',
                   'norm': 'mov eax,G', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 0x1000, 'bytes': 'b800000000',
                'norm': 'mov eax,G', 'pad': False, 'nbytes': 5,
                'relocs': [(0x1001, 'DIR32', '_global_value')]}]
        samples = sweep.section_base_samples(
            target, obj, 0x5000, 0x1000, '/tmp/AC.O', 'fn_a')
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]['symbol'], '_global_value')
        self.assertEqual(samples[0]['symbol_address'], 0x3000)

    def test_pc32_named_symbol_address_uses_instruction_delta(self):
        target = [{'addr': 0x5000, 'bytes': 'e8fbdfffff',
                   'norm': 'call T', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 0x1000, 'bytes': 'e8fbefffff',
                'norm': 'call T', 'pad': False, 'nbytes': 5,
                'relocs': [(0x1001, 'DISP32', '_external_function')]}]
        samples = sweep.section_base_samples(
            target, obj, 0x5000, 0x1000, '/tmp/AC.O', 'fn_a')
        self.assertEqual(len(samples), 1)
        self.assertEqual(samples[0]['symbol_address'], 0x3000)

    def test_external_symbol_consensus_requires_independent_functions(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000'},
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f2', 'function_id': '0x2000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_symbol_address_consensus(samples)
        self.assertEqual(inferred['/tmp/AC.O']['_global_value'], 0xb2020)
        self.assertEqual(evidence['/tmp/AC.O']['_global_value']['function_count'], 2)
        self.assertTrue(diagnostics['/tmp/AC.O']['_global_value']['accepted'])

    def test_external_symbol_single_function_requires_two_distinct_sites(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x101 + index * 0x100,
             'target_instruction_address': 0x100 + index * 0x100}
            for index in range(2)
        ]
        inferred, evidence, diagnostics = sweep.infer_symbol_address_consensus(samples)
        row = diagnostics['/tmp/AC.O']['_global_value']
        self.assertEqual(inferred['/tmp/AC.O']['_global_value'], 0xb2020)
        self.assertEqual(row['independent_site_count'], 2)
        self.assertEqual(row['acceptance_mode'],
                         'single_function_independent_relocations')


    def test_external_symbol_two_relocations_in_one_instruction_do_not_corroborate(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': field, 'target_instruction_address': 0x100}
            for field in (0x101, 0x102)
        ]
        inferred, evidence, diagnostics = sweep.infer_symbol_address_consensus(samples)
        row = diagnostics['/tmp/AC.O']['_global_value']
        self.assertEqual(inferred, {})
        self.assertEqual(row['raw_distinct_site_count'], 2)
        self.assertEqual(row['independent_site_count'], 0)

    def test_external_symbol_duplicate_sites_do_not_corroborate(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x101, 'target_instruction_address': 0x100}
            for _ in range(3)
        ]
        inferred, evidence, diagnostics = sweep.infer_symbol_address_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertIn('insufficient_independent_relocation_sites',
                      diagnostics['/tmp/AC.O']['_global_value']['rejection_reasons'])

    def test_external_symbol_conflicts_fail_closed(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': address, 'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x101 + index * 0x100,
             'target_instruction_address': 0x100 + index * 0x100}
            for index, address in enumerate((0xb2020, 0xb2020, 0xb3020))
        ]
        inferred, evidence, diagnostics = sweep.infer_symbol_address_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertIn('ambiguous_function_observations',
                      diagnostics['/tmp/AC.O']['_global_value']['rejection_reasons'])

    def test_inferred_external_symbol_address_is_used_for_exact_relocation(self):
        target = [{'addr': 6290, 'bytes': 'e855ec0900', 'text': 'call 0xa04ec',
                   'norm': 'call T', 'pad': False, 'nbytes': 5}]
        obj = [{'addr': 754, 'bytes': 'e809fdffff', 'text': 'call 0 <.text>',
                'norm': 'call T', 'pad': False, 'nbytes': 5,
                'relocs': [(755, 'DISP32', '_fread')]}]
        linked, applied, pads, unresolved, semantic, padding_ok = (
            sweep.apply_linked_instruction_bytes(
                target, obj, 6272, 736, {}, None, None, None, None,
                {'_fread': 656620}))
        self.assertEqual(linked, bytes.fromhex('e855ec0900'))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)




    def test_object_symbol_lookup_merges_consistent_global_evidence(self):
        old_global = sweep._global_symbol_address_maps
        old_object = sweep._object_symbol_address_maps
        try:
            sweep._global_symbol_address_maps = {'_global_value': 0xb2020}
            sweep._object_symbol_address_maps = {
                '/tmp/AC.O': {'_local_value': 0xb3030}
            }
            resolved = sweep.symbol_addresses_for_object('/tmp/AC.O')
            self.assertEqual(resolved['_global_value'], 0xb2020)
            self.assertEqual(resolved['_local_value'], 0xb3030)
        finally:
            sweep._global_symbol_address_maps = old_global
            sweep._object_symbol_address_maps = old_object

    def test_object_symbol_lookup_drops_conflicting_global_and_local_evidence(self):
        old_global = sweep._global_symbol_address_maps
        old_object = sweep._object_symbol_address_maps
        try:
            sweep._global_symbol_address_maps = {'_global_value': 0xb2020}
            sweep._object_symbol_address_maps = {
                '/tmp/AC.O': {'_global_value': 0xb3030}
            }
            resolved = sweep.symbol_addresses_for_object('/tmp/AC.O')
            self.assertNotIn('_global_value', resolved)
        finally:
            sweep._global_symbol_address_maps = old_global
            sweep._object_symbol_address_maps = old_object


class GlobalExternalSymbolConsensusTests(unittest.TestCase):
    def test_global_symbol_requires_two_objects_and_two_functions(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000'},
            {'object_path': '/tmp/ACSETUP.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f2', 'function_id': '0x2000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_global_symbol_address_consensus(samples)
        self.assertEqual(inferred['_global_value'], 0xb2020)
        self.assertEqual(evidence['_global_value']['object_count'], 2)
        self.assertTrue(diagnostics['_global_value']['accepted'])

    def test_global_symbol_rejects_single_object_even_with_two_functions(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000'},
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f2', 'function_id': '0x2000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_global_symbol_address_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertIn('insufficient_independent_objects',
                      diagnostics['_global_value']['rejection_reasons'])

    def test_global_symbol_rejects_aliases_of_one_function_across_objects(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000'},
            {'object_path': '/tmp/ACSETUP.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1_alias', 'function_id': '0x1000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_global_symbol_address_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertIn('insufficient_independent_functions',
                      diagnostics['_global_value']['rejection_reasons'])

    def test_global_symbol_conflicts_fail_closed(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'symbol': '_global_value',
             'symbol_address': 0xb2020, 'function': 'f1', 'function_id': '0x1000'},
            {'object_path': '/tmp/ACSETUP.O', 'symbol': '_global_value',
             'symbol_address': 0xb3020, 'function': 'f2', 'function_id': '0x2000'},
        ]
        inferred, evidence, diagnostics = sweep.infer_global_symbol_address_consensus(samples)
        self.assertEqual(inferred, {})
        self.assertIn('conflicting_symbol_addresses',
                      diagnostics['_global_value']['rejection_reasons'])



class FunctionLocalSectionBaseTests(unittest.TestCase):
    def _samples(self, count=3):
        return [
            {'object_path': '/tmp/AC.O', 'section': '.data',
             'object_offset': offset, 'target_address': 0xb0000 + offset,
             'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x100 + index * 0x100,
             'target_instruction_address': 0x2000 + index * 0x20}
            for index, offset in enumerate((0x10, 0x20, 0x30)[:count])
        ]

    def test_three_distinct_offsets_in_three_instructions_infer_local_base(self):
        samples = self._samples()
        mappings, evidence, diagnostics = sweep.infer_function_local_section_bases(samples)
        self.assertEqual(len(mappings), 3)
        self.assertEqual(mappings[('/tmp/AC.O', '.data', 0x20)][0]['base'], 0xb0000)
        self.assertTrue(diagnostics['/tmp/AC.O']['.data']['0x1000']['0xb0000']['accepted'])

    def test_two_offsets_are_not_enough_for_local_base(self):
        mappings, evidence, diagnostics = sweep.infer_function_local_section_bases(
            self._samples(2)
        )
        self.assertEqual(mappings, {})

    def test_three_relocations_in_one_instruction_are_not_independent(self):
        samples = [
            {'object_path': '/tmp/AC.O', 'section': '.data',
             'object_offset': 0x10 + index * 0x10,
             'target_address': 0xb0010 + index * 0x10,
             'function': 'f1', 'function_id': '0x1000',
             'relocation_address': 0x100 + index * 4,
             'target_instruction_address': 0x2000}
            for index in range(3)
        ]
        mappings, evidence, diagnostics = sweep.infer_function_local_section_bases(samples)
        self.assertEqual(mappings, {})

    def test_section_offset_uses_local_base_to_accept_single_site(self):
        samples = self._samples()
        inferred, evidence, diagnostics = sweep.infer_section_offset_consensus(samples)
        self.assertEqual(inferred['/tmp/AC.O']['.data'][0x20], 0xb0020)
        row = diagnostics['/tmp/AC.O']['.data']['0x20']
        self.assertEqual(row['acceptance_mode'], 'single_function_local_section_base')
        self.assertEqual(row['function_local_base_site_count'], 3)



class SectionOffsetInterpolationTests(unittest.TestCase):
    def test_large_bracketed_gap_is_only_a_candidate_until_field_matches(self):
        mapping = {
            ".data": {
                0x100: 0x1100,
                0x300: 0x1300,
            }
        }
        field = (0x1200).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x200, field
        )
        self.assertEqual(address, 0x1200)
        self.assertEqual(method, "bracketed_interpolation")
        self.assertEqual(evidence["gap"], 0x200)
        self.assertIsNone(error)

        wrong_field = (0x1204).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x200, wrong_field
        )
        self.assertIsNone(address)
        self.assertEqual(error, "no section candidate reproduces the original field")

    def test_before_extrapolation_requires_two_same_delta_anchors_and_exact_field(self):
        mapping = {
            ".data": {
                0x10: 0x1010,
                0x20: 0x1020,
            }
        }
        field = (0x1004).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x4, field
        )
        self.assertEqual(address, 0x1004)
        self.assertEqual(method, "before_extrapolation")
        self.assertEqual(evidence["distance"], 0xC)
        self.assertIsNone(error)

        wrong_field = (0x1008).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x4, wrong_field
        )
        self.assertIsNone(address)
        self.assertEqual(error, "no section candidate reproduces the original field")

        conflicting = {".data": {0x10: 0x1010, 0x20: 0x2020}}
        address, evidence = sweep.section_offset_lookup(conflicting, ".data", 0x4)
        self.assertIsNone(address)
        self.assertIsNone(evidence)

    def test_after_extrapolation_is_bounded_and_field_checked(self):
        mapping = {
            ".data": {
                0x100: 0x1100,
                0x120: 0x1120,
            }
        }
        field = (0x1300).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x300, field
        )
        self.assertEqual(address, 0x1300)
        self.assertEqual(method, "after_extrapolation")
        self.assertEqual(evidence["distance"], 0x1E0)
        self.assertIsNone(error)

        too_far, evidence = sweep.section_offset_lookup(mapping, ".data", 0x600)
        self.assertIsNone(too_far)
        self.assertIsNone(evidence)

    def test_interpolation_still_rejects_gaps_over_the_limit(self):
        mapping = {
            ".data": {
                0x100: 0x1100,
                0x700: 0x1700,
            }
        }
        field = (0x1400).to_bytes(4, "little")
        address, evidence, method, error = sweep.resolve_section_relocation(
            mapping, ".data", 0x400, field
        )
        self.assertIsNone(address)
        self.assertEqual(error, "no section candidate reproduces the original field")


class TextByteWindowRelocationTests(unittest.TestCase):
    def test_interior_text_relocation_targets_map_from_unique_exact_windows(self):
        import types

        object_data = bytes(range(1, 129))
        target_vma = 0x401000
        target_data = bytes([0xFE]) * 32 + object_data + bytes([0xFD]) * 32

        def dump(vma, data):
            lines = ["Contents of section .text:"]
            for offset in range(0, len(data), 16):
                chunk = data[offset:offset + 16]
                groups = [chunk[index:index + 4].hex()
                          for index in range(0, len(chunk), 4)]
                lines.append(" %08x %s  ........" % (vma + offset, " ".join(groups)))
            return "\n".join(lines)

        def fake_run(argv):
            if argv[:4] == ["objdump", "-s", "-j", ".text"]:
                if argv[-1] == "/tmp/interior.o":
                    return types.SimpleNamespace(stdout=dump(0, object_data))
                return types.SimpleNamespace(stdout=dump(target_vma, target_data))
            if argv[:2] == ["objdump", "-r"]:
                return types.SimpleNamespace(stdout="")
            raise AssertionError("unexpected objdump invocation: " + repr(argv))

        previous_cache = sweep._target_section_text_cache
        sweep._target_section_text_cache = None
        try:
            with (
                patch.object(sweep.J, "run", side_effect=fake_run),
                patch.object(sweep.J, "object_section_symbol_table",
                             return_value={(1, ".text"): 0}),
                patch.object(sweep.J, "image_sections",
                             return_value=[{"name": ".text", "vma": target_vma}]),
                patch.object(sweep.J, "ORIG", "/tmp/original.exe", create=True),
            ):
                mapping, diagnostics = sweep.infer_object_section_text_offset_map(
                    "/tmp/interior.o")
        finally:
            sweep._target_section_text_cache = previous_cache

        self.assertTrue(diagnostics["accepted"])
        self.assertGreaterEqual(diagnostics["anchor_count"], 4)
        self.assertIn(12, diagnostics["window_sizes"])
        self.assertEqual(mapping[0x20], target_vma + 0x20 + 32)
        self.assertEqual(mapping[0x5C], target_vma + 0x5C + 32)

class SectionBaseFixedPointDiagnosticsTests(unittest.TestCase):
    def test_fixed_point_metadata_is_separate_from_section_diagnostics(self):
        sweep.infer_object_section_bases([])

        self.assertEqual(
            sweep._object_section_base_fixed_point_diagnostics,
            {"passes": 1, "converged": True},
        )
        self.assertTrue(
            all(isinstance(sections, dict)
                for sections in sweep._object_section_base_diagnostics.values())
        )

class HeuristicExternalRelocationCandidateTests(unittest.TestCase):
    def test_only_unique_heuristic_external_addresses_enter_relocation_candidates(self):
        report = {"targets": [
            {"raw_symbol": "_good", "resolved_name": "_good", "target": 0x1234,
             "status": "candidate",
             "evidence": {"mode": "heuristic", "match_kind": "member_prologue"}},
            {"raw_symbol": "_ambiguous", "resolved_name": "_ambiguous", "target": 0x2000,
             "status": "candidate",
             "evidence": {"mode": "heuristic", "match_kind": "member_prologue"}},
            {"raw_symbol": "_ambiguous", "resolved_name": "_ambiguous", "target": 0x3000,
             "status": "candidate",
             "evidence": {"mode": "heuristic", "match_kind": "member_prologue"}},
            {"raw_symbol": "_unverified", "resolved_name": "_unverified", "target": 0x4000,
             "status": "resolved",
             "evidence": {"mode": "heuristic", "match_kind": "member_prologue"}},
        ]}
        self.assertEqual(
            sweep.external_symbol_address_candidates(report),
            {"_good": 0x1234},
        )

    def test_heuristic_candidate_is_accepted_only_when_relocation_field_matches(self):
        report = {"targets": [{
            "raw_symbol": "_fread", "resolved_name": "_fread", "target": 656620,
            "status": "candidate",
            "evidence": {"mode": "heuristic", "match_kind": "member_prologue"},
        }]}
        candidates = sweep.external_symbol_address_candidates(report)
        target = [{"addr": 6290, "bytes": "e855ec0900", "text": "call 0xa04ec",
                   "norm": "call T", "pad": False, "nbytes": 5}]
        obj = [{"addr": 754, "bytes": "e809fdffff", "text": "call 0 <.text>",
                "norm": "call T", "pad": False, "nbytes": 5,
                "relocs": [(755, "DISP32", "_fread")]}]

        linked, applied, _pads, unresolved, semantic, padding_ok = (
            apply_linked_instruction_bytes(target, obj, 6272, 736, candidates)
        )
        self.assertEqual(linked, bytes.fromhex("e855ec0900"))
        self.assertEqual(applied, 1)
        self.assertEqual(unresolved, [])
        self.assertTrue(semantic)
        self.assertTrue(padding_ok)

        wrong = {"_fread": 656621}
        _linked, applied, _pads, unresolved, _semantic, _padding_ok = (
            apply_linked_instruction_bytes(target, obj, 6272, 736, wrong)
        )
        self.assertEqual(applied, 0)
        self.assertTrue(unresolved)

