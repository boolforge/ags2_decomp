#!/usr/bin/env python3

import ast
"""Unit tests for sweep.py & matching-pipeline optimization roadmap.

Covers:
  1. Native C++ GO32 i386 COFF parser (tools/coff_parser.py) & sweep._coff_cache_sha256
  2. Persistent linker context for --only + fixed-point multi-pass inference (tools/sweep.py)
  3. Weighted golf-score differ, GCC 2.8.1 cause hints, and --agent-packet (tools/golf_diff.py)
  4. Cross-version relocation-masked hash propagator (tools/propagate.py)
  5. GCC 2.8.1 x86 C AST permuter hill-climber with rollback (tools/permuter.py)
"""

import hashlib
import json
import os
from pathlib import Path
import struct
import sys
import tempfile
import unittest
from unittest.mock import patch

REPO_ROOT = Path(__file__).resolve().parent.parent
TOOLS_DIR = REPO_ROOT / "tools"
if str(TOOLS_DIR) not in sys.path:
    sys.path.insert(0, str(TOOLS_DIR))

import coff_parser as CP  # noqa: E402
import golf_diff as GD  # noqa: E402
import permuter as PM  # noqa: E402
import propagate as PR  # noqa: E402
import sweep as S  # noqa: E402
import x86_disasm as XD  # noqa: E402


def _build_synthetic_coff(
    *,
    timestamp: int = 12345,
    text_bytes: bytes = b"\x55\x89\xe5\xe8\x00\x00\x00\x00\x5d\xc3",
    data_bytes: bytes = b"\x01\x02\x03\x04",
    relocs=None,
    symbols=None,
    extra_padding: bytes = b"",
    opt_header: bytes = b"",
    text_vaddr: int = 0,
    data_vaddr: int = 0x100,
    long_sec_name: str = None,
) -> bytes:
    """Build a valid i386 COFF object or linked COFF image for unit tests."""
    relocs = list(relocs if relocs is not None else [(4, 1, CP.REL_DISP32)])
    symbols = list(symbols if symbols is not None else [
        ("_my_func", 0, 1, 0x20, CP.C_EXT, ()),
        ("_very_long_external_symbol_name", 0, 0, 0, CP.C_EXT, ()),
        ("_g_var", 0, 2, 0, CP.C_EXT, ()),
    ])

    strtab = bytearray(4)

    def add_str(s: str) -> int:
        off = len(strtab)
        strtab.extend(s.encode("ascii") + b"\x00")
        return off

    sec_specs = [
        (long_sec_name or ".text", text_vaddr, text_bytes, relocs, 0x20),
        (".data", data_vaddr, data_bytes, [], 0x40),
    ]

    num_sections = len(sec_specs)
    hdr_size = 20 + len(opt_header) + num_sections * 40
    cursor = hdr_size + len(extra_padding)

    sec_headers = bytearray()
    sec_payloads = bytearray(extra_padding)

    for sname, svma, sbytes, srelocs, sflags in sec_specs:
        if len(sname) <= 8:
            raw_name = sname.encode("ascii").ljust(8, b"\x00")
        else:
            soff = add_str(sname)
            raw_name = f"/{soff}".encode("ascii").ljust(8, b"\x00")
        raw_ptr = cursor if sbytes else 0
        sec_payloads.extend(sbytes)
        cursor += len(sbytes)
        if extra_padding:
            sec_payloads.extend(extra_padding)
            cursor += len(extra_padding)
        reloc_ptr = cursor if srelocs else 0
        for rvaddr, rsymndx, rtype in srelocs:
            sec_payloads.extend(struct.pack("<IIH", rvaddr, rsymndx, rtype))
            cursor += 10
        sec_headers.extend(struct.pack(
            "<8sIIIIIIHHI",
            raw_name, svma, svma, len(sbytes), raw_ptr, reloc_ptr,
            0, len(srelocs), 0, sflags,
        ))

    symtab_ptr = cursor if symbols else 0
    symtab = bytearray()
    total_sym_slots = 0
    for name, val, secnum, stype, sclass, aux_list in symbols:
        name_b = name.encode("ascii")
        if len(name_b) <= 8:
            raw8 = name_b.ljust(8, b"\x00")
        else:
            soff = add_str(name)
            raw8 = struct.pack("<II", 0, soff)
        symtab.extend(struct.pack("<8sIhHBB", raw8, val, secnum, stype, sclass, len(aux_list)))
        total_sym_slots += 1
        for aux in aux_list:
            symtab.extend(aux.ljust(18, b"\x00")[:18])
            total_sym_slots += 1

    struct.pack_into("<I", strtab, 0, len(strtab))

    file_hdr = struct.pack(
        "<HHIIIHH",
        CP.I386_MAGIC,
        num_sections,
        timestamp,
        symtab_ptr,
        total_sym_slots,
        len(opt_header),
        0,
    )
    return bytes(file_hdr + opt_header + sec_headers + sec_payloads + symtab + strtab)


class TestBoundedLlmBrief(unittest.TestCase):
    def test_brief_limits_candidates_and_orders_by_golf_score(self):
        rows = [
            {"name": "_hard", "start": 10, "end": 20, "status": "mismatch", "bitmatch_status": "mismatch", "golf_score": 500},
            {"name": "_easy", "start": 30, "end": 40, "status": "mismatch", "bitmatch_status": "mismatch", "golf_score": 25},
            {"name": "_exact", "start": 50, "end": 60, "status": "match", "bitmatch_status": "exact", "golf_score": 0},
        ]
        with patch.object(S, "generate_agent_packet", side_effect=lambda name, *_a, **_k: f"PACKET {name}") as build:
            brief = S.generate_llm_brief(rows, limit=1, max_tokens=500)
        self.assertIn("_easy", brief)
        self.assertNotIn("_hard", brief)
        self.assertNotIn("_exact", brief)
        build.assert_called_once_with("_easy", 30, 40, max_tokens=500)


class TestSweepCandidateRanking(unittest.TestCase):
    def test_weighted_golf_score_precedes_first_difference_position(self):
        later_but_better = {
            "bitmatch_status": "mismatch", "status": "mismatch",
            "golf_score": 135, "first_diff_index": 8, "object": "a.o",
        }
        early_but_worse = {
            "bitmatch_status": "mismatch", "status": "mismatch",
            "golf_score": 420, "first_diff_index": 1, "object": "b.o",
        }
        self.assertLess(S.candidate_rank(later_but_better), S.candidate_rank(early_but_worse))


class TestInProcessX86Disassembly(unittest.TestCase):
    @unittest.skipUnless(XD.available(), "native C++ Capstone extension is not built")
    def test_disassembles_i386_and_attaches_coff_relocations(self):
        raw = _build_synthetic_coff(
            text_bytes=bytes.fromhex("55 89 e5 e8 00 00 00 00 5d c3"),
            relocs=[(4, 1, CP.REL_DISP32)],
        )
        with tempfile.TemporaryDirectory() as tmpdir:
            obj_path = Path(tmpdir) / "decode.o"
            obj_path.write_bytes(raw)
            _coff, section, insns = XD.disassemble_coff_section(
                str(obj_path), ".text", allow_opt_header=False)
        self.assertEqual(section.vaddr, 0)
        call = next(insn for insn in insns if insn["text"].startswith("call "))
        self.assertEqual(call["bytes"], "e800000000")
        self.assertEqual(call["relocs"], [(4, "DISP32", "_very_long_external_symbol_name")])


class TestSweepSourceIntegrity(unittest.TestCase):
    def test_sweep_has_no_duplicate_top_level_function_definitions(self):
        source_path = TOOLS_DIR / "sweep.py"
        tree = ast.parse(source_path.read_text(encoding="utf-8"), filename=str(source_path))
        names = [node.name for node in tree.body if isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef))]
        duplicates = sorted({name for name in names if names.count(name) > 1})
        self.assertEqual(duplicates, [], f"duplicate top-level sweep definitions: {duplicates}")


class TestJudgeCoffParserIntegration(unittest.TestCase):
    def test_object_symbol_and_section_tables_do_not_spawn_objdump(self):
        raw = _build_synthetic_coff()
        with tempfile.TemporaryDirectory() as tmpdir:
            obj_path = str(Path(tmpdir) / "symbols.o")
            Path(obj_path).write_bytes(raw)
            S.J._obj_sym_cache.pop(obj_path, None)
            S.J._obj_func_sym_cache.pop(obj_path, None)
            S.J._obj_section_sym_cache.pop(obj_path, None)
            with patch.object(S.J, "run", side_effect=AssertionError("COFF parser must avoid objdump")):
                symbols = S.J.object_symbol_table(obj_path)
                functions = S.J.object_function_symbol_table(obj_path)
                sections = S.J.object_section_symbol_table(obj_path)
            self.assertEqual(symbols["_my_func"], (1, 0))
            self.assertEqual(symbols["_g_var"], (2, 0))
            self.assertEqual(functions, {"_my_func": (1, 0), "_g_var": (2, 0)})
            self.assertEqual(sections[(1, ".text")], 0)
            self.assertEqual(sections[(2, ".data")], 0x100)


class TestCoffParser(unittest.TestCase):
    def test_parse_headers_sections_relocs_symbols_and_string_table(self):
        raw = _build_synthetic_coff(
            timestamp=999,
            long_sec_name=".text.very_long",
            symbols=[
                ("_my_func", 0, 1, 0x20, CP.C_EXT, (b"\x01" * 18,)),
                ("_very_long_external_symbol_name", 0, 0, 0, CP.C_EXT, ()),
            ],
            relocs=[(4, 2, CP.REL_DISP32)],  # index 2 because _my_func has 1 aux record
        )
        obj = CP.parse_coff(raw, allow_opt_header=False)
        self.assertEqual(obj.header.machine, 0x014C)
        self.assertEqual(obj.header.num_sections, 2)
        self.assertEqual(obj.header.timestamp, 999)
        sec0 = obj.section_by_name(".text.very_long")
        self.assertIsNotNone(sec0)
        self.assertEqual(len(sec0.relocations), 1)
        self.assertEqual(sec0.relocations[0].symbol_name, "_very_long_external_symbol_name")
        self.assertEqual(sec0.relocations[0].type_name, "DISP32")
        self.assertEqual(obj.symbol_by_index(0).num_aux, 1)
        self.assertEqual(obj.symbol_by_index(2).name, "_very_long_external_symbol_name")

    def test_semantic_sha256_ignores_timestamp_and_padding_but_tracks_code_and_relocs(self):
        a = _build_synthetic_coff(timestamp=100, extra_padding=b"")
        b = _build_synthetic_coff(timestamp=999999, extra_padding=b"\x00" * 16)
        c = _build_synthetic_coff(timestamp=100, text_bytes=b"\x55\x89\xe5\xe8\x00\x00\x00\x00\x90\xc3")
        d = _build_synthetic_coff(timestamp=100, relocs=[(4, 1, CP.REL_DIR32)])

        self.assertNotEqual(hashlib.sha256(a).hexdigest(), hashlib.sha256(b).hexdigest())
        self.assertEqual(CP.coff_semantic_sha256(a), CP.coff_semantic_sha256(b))
        self.assertNotEqual(CP.coff_semantic_sha256(a), CP.coff_semantic_sha256(c))
        self.assertNotEqual(CP.coff_semantic_sha256(a), CP.coff_semantic_sha256(d))

    def test_sweep_coff_cache_sha256_uses_native_parser_with_zero_objdump_spawns(self):
        a = _build_synthetic_coff(timestamp=111)
        b = _build_synthetic_coff(timestamp=222, extra_padding=b"\x00\x00\x00\x00")
        with tempfile.TemporaryDirectory() as tmpdir:
            fa = Path(tmpdir) / "a.o"
            fb = Path(tmpdir) / "b.o"
            fa.write_bytes(a)
            fb.write_bytes(b)
            with patch.object(S.J, "run", side_effect=AssertionError("objdump must not be called")):
                ha = S._coff_cache_sha256(fa)
                hb = S._coff_cache_sha256(fb)
            self.assertEqual(ha, hb)

    def test_sweep_reads_coff_relocation_offsets_without_objdump(self):
        raw = _build_synthetic_coff(relocs=[(4, 1, CP.REL_DISP32), (8, 2, CP.REL_DIR32)])
        with tempfile.TemporaryDirectory() as tmpdir:
            obj = Path(tmpdir) / 'relocations.o'
            obj.write_bytes(raw)
            with patch.object(S.J, 'run', side_effect=AssertionError('valid COFF must not spawn objdump')):
                self.assertEqual(S.object_section_relocation_offsets(str(obj), '.text'), [4, 8])
                self.assertEqual(S.object_section_relocation_offsets(str(obj), '.data'), [])

    def test_sweep_coff_cache_sha256_fallbacks_for_non_coff_pe_and_malformed(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            # Non-COFF
            raw_bin = Path(tmpdir) / "plain.bin"
            raw_bin.write_bytes(b"hello world")
            self.assertEqual(
                S._coff_cache_sha256(raw_bin),
                hashlib.sha256(b"hello world").hexdigest(),
            )
            # PE (opt_header_size = 224) keeps timestamp sensitivity
            pe1 = bytearray(20)
            pe1[0:2] = (0x014C).to_bytes(2, "little")
            pe1[4:8] = (10).to_bytes(4, "little")
            pe1[16:18] = (224).to_bytes(2, "little")
            pe2 = bytearray(pe1)
            pe2[4:8] = (20).to_bytes(4, "little")
            p1, p2 = Path(tmpdir) / "p1.exe", Path(tmpdir) / "p2.exe"
            p1.write_bytes(bytes(pe1) + b"x")
            p2.write_bytes(bytes(pe2) + b"x")
            self.assertNotEqual(S._coff_cache_sha256(p1), S._coff_cache_sha256(p2))

            # Malformed i386 COFF object falls back to timestamp-normalized raw hash
            m1 = bytearray(20)
            m1[0:2] = (0x014C).to_bytes(2, "little")
            m1[2:4] = (5).to_bytes(2, "little")  # claims 5 sections but truncated
            m1[4:8] = (100).to_bytes(4, "little")
            m2 = bytearray(m1)
            m2[4:8] = (200).to_bytes(4, "little")
            f1, f2 = Path(tmpdir) / "m1.o", Path(tmpdir) / "m2.o"
            f1.write_bytes(bytes(m1) + b"trunc")
            f2.write_bytes(bytes(m2) + b"trunc")
            self.assertEqual(S._coff_cache_sha256(f1), S._coff_cache_sha256(f2))


class TestGolfDiff(unittest.TestCase):
    def test_exact_scoring_weights(self):
        self.assertEqual(GD.instruction_pair_cost("push ebp", "push ebp"), (0, "exact"))
        self.assertEqual(GD.instruction_pair_cost("call 0x1000", "call 0x2000"), (5, "reloc_imm"))
        self.assertEqual(GD.instruction_pair_cost("mov eax, edx", "mov ecx, ebx"), (15, "reg_swap"))
        self.assertEqual(
            GD.instruction_pair_cost("mov eax, [ebp-0x4]", "mov eax, [ebp-0x8]"),
            (20, "stack_disp"),
        )
        self.assertEqual(GD.instruction_pair_cost("add eax, 1", "sub eax, 1"), (100, "opcode_diff"))

    def test_gcc281_cause_attribution_all_six_patterns(self):
        t = [
            "push ebp",
            "mov ebp, esp",
            "sub esp, 0x10",
            "movsx eax, byte ptr [ebp-0x4]",
            "lea eax, [eax+eax*2]",
            "je 0x1234",
            "add esp, 0x8",
            "ret",
        ]
        o = [
            "push ebp",
            "mov ebp, esp",
            "sub esp, 0x14",
            "movzx eax, byte ptr [ebp-0x4]",
            "imul eax, eax, 3",
            "jne 0x1238",
            "ret",
        ]
        res = GD.score_diff(t, o)
        codes = {h["code"] for h in res["cause_hints"]}
        self.assertIn("stack_frame_size_delta", codes)
        self.assertIn("signedness_mismatch", codes)
        self.assertIn("strength_reduction_lea_vs_imul", codes)
        self.assertIn("branch_inversion", codes)
        self.assertIn("defer_pop_add_esp", codes)

        # Short-circuit vs bitwise
        t2 = ["test eax, eax", "je 0x10", "test edx, edx", "je 0x10", "ret"]
        o2 = ["and eax, edx", "je 0x10", "ret"]
        res2 = GD.score_diff(t2, o2)
        self.assertIn("short_circuit_vs_bitwise", {h["code"] for h in res2["cause_hints"]})

    def test_agent_packet_stays_under_600_tokens_and_includes_c_body(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            src_file = Path(tmpdir) / "TEST.CPP"
            # Deliberately large function body to verify hard <600 token budget enforcement
            body_lines = ["int demo_fn(int a, int b) {"] + [f"    a += {i};" for i in range(120)] + ["    return a + b;\n}"]
            src_file.write_text("\n".join(body_lines), encoding="latin-1")

            t = ["push ebp", "mov ebp, esp", "movsx eax, byte ptr [ebp+0x8]", "ret"]
            o = ["push ebp", "mov ebp, esp", "movzx eax, byte ptr [ebp+0x8]", "ret"]
            pkt = GD.build_agent_packet("_demo_fn", t, o, src_dir=tmpdir, version="ags207", max_tokens=600)
            self.assertLessEqual(GD.estimate_tokens(pkt), 600)
            self.assertIn("AGENT PACKET: _demo_fn (ags207)", pkt)
            self.assertIn("signedness_mismatch", pkt)
            self.assertIn("Source (TEST.CPP):", pkt)
            self.assertIn("TARGET", pkt)
            self.assertIn("OBJECT", pkt)


class TestLinkerContextAndFixedPoint(unittest.TestCase):
    def test_linker_context_save_and_load_roundtrip(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            obj_a = str((Path(tmpdir) / "A.O").resolve())
            ctx_path = Path(tmpdir) / "linker_context_ags207.json"

            S._object_section_bases_by_path = {obj_a: {".text": 0x1000, ".data": 0x5000}}
            S._object_section_offset_maps = {obj_a: {".data": {0x10: 0x5010, 0x24: 0x5024}}}
            S._object_symbol_address_maps = {obj_a: {"_foo": 0x1234}}
            S._global_symbol_address_maps = {"_g_bar": 0x6000}

            S.save_linker_context(str(ctx_path))
            self.assertTrue(ctx_path.is_file())

            # Reset module globals and reload
            S._object_section_bases_by_path = {}
            S._object_section_offset_maps = {}
            S._object_symbol_address_maps = {}
            S._global_symbol_address_maps = {}

            loaded = S.load_linker_context(str(ctx_path))
            self.assertTrue(loaded)
            self.assertEqual(S._object_section_bases_by_path[obj_a][".data"], 0x5000)
            self.assertEqual(S._object_section_offset_maps[obj_a][".data"][0x10], 0x5010)
            self.assertEqual(S._object_symbol_address_maps[obj_a]["_foo"], 0x1234)
            self.assertEqual(S._global_symbol_address_maps["_g_bar"], 0x6000)

    def test_linker_context_rejects_stale_input_fingerprint(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            ctx_path = Path(tmpdir) / "linker_context.json"
            S._object_section_bases_by_path = {}
            S._object_section_offset_maps = {}
            S._object_symbol_address_maps = {}
            S._global_symbol_address_maps = {}
            S.save_linker_context(str(ctx_path))
            payload = json.loads(ctx_path.read_text(encoding="utf-8"))
            payload["input_fingerprint"] = "stale-input-fingerprint"
            ctx_path.write_text(json.dumps(payload), encoding="utf-8")
            self.assertFalse(S.load_linker_context(str(ctx_path)))

    def test_single_function_sweep_recomputes_missing_context_from_all_symbols(self):
        symbols = [("_first", 0x1000, 0x1010), ("_target", 0x2000, 0x2010)]
        inferred = ({"/tmp/object.o": {".data": 0x5000}}, {"evidence": True})
        with patch.object(S, "load_linker_context", return_value=False), \
             patch.object(S, "infer_object_section_bases", return_value=inferred) as infer, \
             patch.object(S, "save_linker_context") as save:
            status = S.load_or_infer_linker_context("/tmp/context.json", symbols)
        self.assertEqual(status, "recomputed")
        infer.assert_called_once_with(symbols)
        save.assert_called_once_with("/tmp/context.json")
        self.assertEqual(S._object_section_bases_by_path, inferred[0])

    def test_fixed_point_inference_stops_early_and_respects_max_passes(self):
        S._object_section_base_diagnostics = {}
        with patch.object(S, "orig_from", return_value=([], None)), \
             patch.object(S, "extract_target", return_value=[]):
            bases, _ev = S.infer_object_section_bases([("_empty", 0x1000, 0x1010)], max_passes=3)
        self.assertEqual(bases, {})
        self.assertEqual(S._object_section_base_fixed_point_diagnostics.get("passes"), 1)
        self.assertTrue(S._object_section_base_fixed_point_diagnostics.get("converged"))


class TestPropagate(unittest.TestCase):
    def test_relocation_masking_uses_only_recorded_coff_offsets(self):
        fn_v1 = bytes.fromhex("b8 11 22 33 44 e8 aa bb cc dd a1 10 20 30 40")
        fn_v2 = bytes.fromhex("b8 99 88 77 66 e8 12 34 56 78 a1 fe dc ba 98")
        offsets = [1, 6, 11]
        h1 = PR.compute_function_hashes(fn_v1, offsets)
        h2 = PR.compute_function_hashes(fn_v2, offsets)
        self.assertNotEqual(h1["raw_sha256"], h2["raw_sha256"])
        self.assertEqual(h1["masked_sha256"], h2["masked_sha256"])
        self.assertEqual(h1["masked_relocation_count"], 3)

    def test_unrelocated_immediates_are_not_masked(self):
        fn_v1 = bytes.fromhex("b8 11 22 33 44 e8 aa bb cc dd a1 10 20 30 40")
        fn_v2 = bytes.fromhex("b8 99 88 77 66 e8 aa bb cc dd a1 10 20 30 40")
        h1 = PR.compute_function_hashes(fn_v1, [6])
        h2 = PR.compute_function_hashes(fn_v2, [6])
        self.assertNotEqual(h1["masked_sha256"], h2["masked_sha256"])

    def test_relocation_mask_rejects_out_of_range_fields(self):
        with self.assertRaisesRegex(ValueError, "outside function bytes"):
            PR.mask_x86_relocations(b"\x90\xc3", [1])

    def test_index_find_clones_and_report_across_versions(self):
        fn_a1 = bytes.fromhex("55 89 e5 b8 11 22 33 44 e8 01 02 03 04 c9 c3")
        fn_a2 = bytes.fromhex("55 89 e5 b8 55 66 77 88 e8 05 06 07 08 c9 c3")
        fn_b1 = bytes.fromhex("55 89 e5 8b 45 08 83 c0 01 c9 c3")
        fn_b2 = bytes.fromhex("55 89 e5 8b 45 08 83 c0 01 c9 c3")

        with tempfile.TemporaryDirectory() as tmpdir:
            for ver, fa, fb in (("ags205", fn_a1, fn_b1), ("ags206", fn_a2, fn_b2)):
                orig = Path(tmpdir) / ver / "orig"
                orig.mkdir(parents=True)
                coff_bytes = _build_synthetic_coff(
                    opt_header=b"\x00" * 28,
                    text_vaddr=0x1000,
                    text_bytes=fa + fb,
                    relocs=[
                        (0x1004, 1, CP.REL_DIR32),
                        (0x1009, 1, CP.REL_DISP32),
                    ],
                    symbols=[],
                )
                (orig / "ac.coff").write_bytes(coff_bytes)
                s1_end = 0x1000 + len(fa) - 1
                s2_start = 0x1000 + len(fa)
                s2_end = s2_start + len(fb) - 1
                (orig / "ac_symbols.txt").write_text(
                    f"_reloc_fn;{0x1000};{s1_end}\n_identical_fn;{s2_start};{s2_end}\n"
                )

            idx = PR.build_index(tmpdir, versions=["ags205", "ags206"])
            self.assertEqual(idx["total_functions"], 4)

            clones_reloc = PR.find_clones(idx, "ags205", "_reloc_fn", repo_root=tmpdir)
            self.assertTrue(clones_reloc["found"])
            self.assertEqual(len(clones_reloc["clones"]), 1)
            self.assertEqual(clones_reloc["clones"][0]["version"], "ags206")
            self.assertEqual(clones_reloc["clones"][0]["match_type"], "exact_masked")

            clones_raw = PR.find_clones(idx, "ags205", "_identical_fn", repo_root=tmpdir)
            self.assertEqual(clones_raw["clones"][0]["match_type"], "exact_raw")

            rep = PR.summarize_report(idx)
            self.assertEqual(rep["cross_version_clone_groups"], 2)
            self.assertEqual(rep["zero_token_propagatable_functions"], 2)


class TestPermuter(unittest.TestCase):
    SAMPLE_C = """
int helper(int x) { return x; }

int target_fn(int a, int b) {
    int x;
    short y;
    x = a;
    y = b;
    if (x == 0 && y > 1) {
        x++;
        return x;
    } else {
        y--;
        return y;
    }
}
"""

    def test_safe_mutations_exclude_semantics_changing_experiments(self):
        span = PM.find_function_span(self.SAMPLE_C, "_target_fn")
        self.assertIsNotNone(span)
        body = self.SAMPLE_C[span[0]:span[1]]

        decls = PM.gen_local_decl_permutations(body)
        self.assertTrue(any("short y;" in candidate and candidate.index("short y;") < candidate.index("int x;") for _, candidate in decls))
        self.assertEqual(PM.gen_local_decl_permutations(body.replace("int x;", "int x = a;")), [])
        self.assertEqual(PM.gen_local_decl_permutations(body.replace("x = a;", "consume(&x);")), [])
        self.assertEqual(PM.gen_local_decl_permutations(body.replace("x = a;", "consume(x);")), [])

        inversions = PM.gen_if_else_inversions(body)
        self.assertTrue(any("if (!(x == 0 && y > 1))" in candidate for _, candidate in inversions))
        self.assertEqual(PM._invert_condition("x < y"), "!(x < y)")

        self.assertTrue(PM.gen_signed_unsigned_toggles(body))
        self.assertTrue(PM.gen_bitwise_logical_toggles(body))
        self.assertTrue(PM.gen_inc_dec_toggles(body))
        labels = [label for label, _ in PM.generate_mutations(body)]
        self.assertTrue(labels)
        self.assertTrue(all(label.startswith(("permute_local_decls:", "invert_if_else@")) for label in labels))

    def test_permuter_uses_c_ast_and_rejects_unparseable_extensions(self):
        span = PM.find_function_span(self.SAMPLE_C, "_target_fn")
        body = self.SAMPLE_C[span[0]:span[1]]
        c_ast, function = PM._parse_function_ast(body)
        self.assertIsNotNone(c_ast)
        self.assertIsInstance(function, c_ast.FuncDef)
        self.assertEqual(len(PM.gen_local_decl_permutations(body)), 1)
        self.assertEqual(
            PM.gen_local_decl_permutations(
                "int target_fn(void) { __asm__ volatile(\"nop\"); int x; int y; return 0; }"
            ),
            [],
        )

    def test_clang_ast_parses_cpp_and_keeps_scope_aware_declarations(self):
        body = """
int target_fn(int a) {
    int x;
    short y;
    x = a;
    y = 1;
    return x + y + (nullptr == nullptr);
}
"""
        c_ast, function = PM._parse_function_ast(body)
        self.assertIsNotNone(c_ast)
        self.assertEqual(c_ast.frontend, "clang")
        self.assertIsInstance(function, c_ast.FuncDef)
        self.assertEqual(len(PM.gen_local_decl_permutations(body)), 1)

    def test_clang_ast_does_not_skip_over_unsupported_local_declarations(self):
        body = """
class Thing {};
int target_fn(int a) {
    int x;
    Thing object;
    short y;
    x = a;
    y = 1;
    return x + y;
}
"""
        _ast, function = PM._parse_function_ast(body)
        self.assertIsNotNone(function)
        self.assertEqual(PM.gen_local_decl_permutations(body), [])

    def test_clang_ast_fingerprint_matches_formatting_only_changes(self):
        first = "int target_fn(int a) { int x; x = a; return x; }"
        second = """
int target_fn( int a )
{
    int x;
    x = a;
    return x;
}
"""
        _first_ast, first_fn = PM._parse_function_ast(first)
        _second_ast, second_fn = PM._parse_function_ast(second)
        self.assertEqual(first_fn.fingerprint, second_fn.fingerprint)

    def test_clang_ast_fingerprint_distinguishes_expression_changes(self):
        first = "int target_fn(int a) { return a + 1; }"
        second = "int target_fn(int a) { return a + 2; }"
        _first_ast, first_fn = PM._parse_function_ast(first)
        _second_ast, second_fn = PM._parse_function_ast(second)
        self.assertNotEqual(first_fn.fingerprint, second_fn.fingerprint)

    def test_clang_ast_handles_cpp_class_method(self):
        body = """
class Matcher {
public:
    int target_fn(int a) {
        int x;
        short y;
        x = a;
        y = 1;
        return x + y;
    }
};
"""
        c_ast, function = PM._parse_function_ast(body)
        self.assertIsNotNone(c_ast)
        self.assertEqual(function.name, "target_fn")
        self.assertEqual(len(PM.gen_local_decl_permutations(body[body.index("int target_fn"):body.rindex("    }") + 5])), 1)

    def test_comments_and_literals_do_not_create_mutation_sites(self):
        source = '''
/* int target_fn(void) { if (x) { fake(); } else { fake(); } } */
int target_fn(int x) {
    const char *text = "if (x) { fake(); } else { fake(); }";
    // if (x) { fake(); } else { fake(); }
    if (x) { return 1; } else { return 0; }
}
'''
        span = PM.find_function_span(source, "target_fn")
        self.assertIsNotNone(span)
        body = source[span[0]:span[1]]
        mutations = PM.gen_if_else_inversions(body)
        self.assertEqual(len(mutations), 1)
        self.assertIn('const char *text = "if (x) { fake(); } else { fake(); }";', mutations[0][1])

    def test_if_inversion_skips_unknown_or_overloaded_expression_shapes(self):
        body = "int f(int x) { if (object.ready()) { return 1; } else { return 0; } }"
        self.assertEqual(PM.gen_if_else_inversions(body), [])
        shadowed = "int f(int x) { if (x) { return 1; } else { return 0; } { Foo x; if (x) { return 2; } else { return 3; } } }"
        self.assertEqual(PM.gen_if_else_inversions(shadowed), [])


    def test_hill_climb_accepts_safe_improvement_and_rolls_back_regressions(self):
        with tempfile.TemporaryDirectory() as tmpdir:
            src = Path(tmpdir) / "UNIT.CPP"
            src.write_text(self.SAMPLE_C, encoding="latin-1")

            def fake_evaluator(path: str):
                text = Path(path).read_text(encoding="latin-1")
                score = 100
                if "if (!(x == 0 && y > 1))" in text:
                    score = 0
                if text.find("short y;") < text.find("int x;"):
                    score += 50
                return score, (score == 0), ""

            rep = PM.hill_climb(str(src), "_target_fn", fake_evaluator, max_iters=30)
            self.assertEqual(rep["baseline_score"], 100)
            self.assertEqual(rep["best_score"], 0)
            self.assertTrue(rep["exact"])
            self.assertGreater(rep["rollbacks"], 0)

            final_text = src.read_text(encoding="latin-1")
            self.assertIn("if (!(x == 0 && y > 1))", final_text)
            self.assertLess(final_text.find("int x;"), final_text.find("short y;"))
            self.assertNotIn("unsigned short y", final_text)
            self.assertIn("x++", final_text)
            self.assertIn("y--", final_text)



class TestPermuterSourceDeduplication(unittest.TestCase):
    def test_permuter_has_one_if_matcher_and_no_dead_declaration_helpers(self):
        source_path = TOOLS_DIR / "permuter.py"
        source = source_path.read_text(encoding="utf-8")
        tree = ast.parse(source, filename=str(source_path))
        function_names = [
            node.name for node in tree.body
            if isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef))
        ]
        duplicates = sorted({name for name in function_names if function_names.count(name) > 1})
        self.assertEqual(duplicates, [])
        matcher_definitions = [
            node for node in tree.body
            if isinstance(node, ast.Assign)
            and any(isinstance(target, ast.Name) and target.id == "_IF_RE" for target in node.targets)
        ]
        self.assertEqual(len(matcher_definitions), 1)
        self.assertNotIn("_local_decl_match", source)
        self.assertNotIn("_is_local_decl_line", source)
        self.assertNotIn("_NON_DECL_KW", source)


if __name__ == "__main__":
    unittest.main()