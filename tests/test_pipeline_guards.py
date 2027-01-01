import importlib.util
import json
import pathlib
import tempfile
import unittest
from unittest.mock import patch


ROOT = pathlib.Path(__file__).resolve().parents[1]


def load_module(name, path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


gate_report = load_module(
    "check_gate_report", ROOT / "tools" / "check_gate_report.py"
)
gate_paths = load_module(
    "ci_gate_paths", ROOT / "tools" / "ci_gate_paths.py"
)
decompiler_paths = load_module(
    "ci_decompiler_paths", ROOT / "tools" / "ci_decompiler_paths.py"
)
from tools import symtransfer
parasite_bulk = load_module(
    "parasite_bulk", ROOT / "tools" / "parasite_bulk.py"
)
select_draft_task = load_module(
    "select_draft_task", ROOT / "tools" / "select_draft_task.py"
)


minimize_regression = load_module(
    "minimize_regression", ROOT / "tools" / "minimize_regression.py"
)
source_patch_guard = load_module(
    "source_patch_guard", ROOT / "tools" / "validate_source_patch.py"
)


class GatePathTests(unittest.TestCase):
    def test_matching_inputs_trigger_the_expensive_gate(self):
        paths = [
            "ags206/src/ac.cpp",
            "ags206/orig/ac_symbols_resolved.txt",
            "tools/judge.py",
            "tools/judge_symbols_206.json",
            "tools/symtransfer.py",
            "tools/resolve_externals.py",
            "research/export_chain.json",
            ".github/workflows/engine-gate.yml",
        ]
        for path in paths:
            with self.subTest(path=path):
                self.assertTrue(gate_paths.requires_engine_gate([path]))

    def test_unrelated_paths_do_not_trigger_the_expensive_gate(self):
        paths = [
            "docs/BUILD.MD",
            "ags214/src/ac.cpp",
            "tools/status_report.py",
            "README.md",
            "research/build_numbers.json",
        ]
        self.assertFalse(gate_paths.requires_engine_gate(paths))

    def test_provider_and_decompiler_tools_do_not_trigger_dosbox_matching(self):
        paths = [
            "tools/parasite_ci.py",
            "tools/provider_scheduler.py",
            "tools/agentic_decompile.py",
            "tools/prepare_decompiler_inputs.py",
            "tools/corpus_inventory.py",
            "tools/game_archive_harvest.py",
            "tests/test_provider_scheduler.py",
        ]
        self.assertFalse(gate_paths.requires_engine_gate(paths))

    def test_native_coff_disassembly_and_alignment_changes_trigger_all_eligible_versions(self):
        with tempfile.TemporaryDirectory() as tmp:
            version = pathlib.Path(tmp) / "ags206"
            (version / "src").mkdir(parents=True)
            (version / "orig").mkdir()
            (version / "orig" / "ac.coff").write_bytes(b"coff")
            (version / "orig" / "ac_symbols.txt").write_text("_main;0;1\n")
            for path in (
                "tools/coff_parser.py",
                "tools/x86_disasm.py",
                "tools/golf_diff.py",
                "tools/native_tools.py",
                "tools/clang_matcher/ags_native_tools.cpp",
                "tools/clang_matcher/CMakeLists.txt",
            ):
                with self.subTest(path=path):
                    self.assertEqual(gate_paths.affected_versions([path], root=tmp), ["206"])

    def test_matching_oracle_and_toolchain_changes_still_trigger_all_eligible_versions(self):
        for path in (
            "tools/judge.py",
            "tools/djp_unpack.py",
            "tools/fix_coff.py",
            ".github/workflows/engine-gate.yml",
        ):
            with self.subTest(path=path):
                self.assertTrue(gate_paths.requires_engine_gate([path]))

    def test_path_detection_accepts_nul_delimited_names(self):
        import subprocess
        result = subprocess.run(
            ["python3", str(ROOT / "tools" / "ci_gate_paths.py")],
            input=b"README.md\0tools/judge_symbols_206.json\0",
            capture_output=True,
            check=True,
        )
        output = result.stdout.decode()
        self.assertIn('"2.06"', output)
        self.assertIn("engine_206_changed=true", output)

    def test_version_suffixes_keep_ags_minor_version_format(self):
        self.assertEqual(gate_paths.version_label("206"), "2.06")
        self.assertEqual(gate_paths.version_label("220"), "2.20")
        self.assertEqual(gate_paths.version_label("250"), "2.50")


class DecompilerPathTests(unittest.TestCase):
    def test_binary_and_decompiler_tool_changes_require_full_matrix(self):
        paths = [
            "ags214/orig/builds/2.14.118/ac.exe",
            "ags214/orig/ac.coff",
            "tools/agentic_decompile.py",
            "tools/prepare_decompiler_inputs.py",
            "tools/run_decompiler_shard.py",
            "tools/corpus_inventory.py",
            "tools/game_archive_harvest.py",
            "tools/harvest_versions.py",
            ".github/workflows/harvest-versions.yml",
            ".github/workflows/automerge.yml",
            "tools/ghidra_scripts/ExportFunctions.py",
        ]
        with patch("os.path.isfile", return_value=True):
            for path in paths:
                with self.subTest(path=path):
                    self.assertTrue(decompiler_paths.requires_decompiler_gate([path]))

    def test_workflow_and_path_detector_edits_skip_expensive_matrix(self):
        paths = [
            "tools/ci_decompiler_paths.py",
            "tests/test_pipeline_guards.py",
            ".github/workflows/repo-ci.yml",
        ]
        for path in paths:
            with self.subTest(path=path):
                self.assertFalse(decompiler_paths.requires_decompiler_gate([path]))
        self.assertTrue(
            decompiler_paths.requires_decompiler_gate(
                [".github/workflows/agentic-decompiler.yml"]
            )
        )

    def test_provider_and_general_ci_changes_skip_full_matrix(self):
        paths = [
            "tools/provider_scheduler.py",
            "tools/parasite_ci.py",
            "tools/openai_provider.py",
            "tools/ci_gate_paths.py",
            "tests/test_provider_scheduler.py",
            "docs/PRE250_CORPUS_COVERAGE.md",
            ".github/workflows/repo-ci.yml",
        ]
        self.assertFalse(decompiler_paths.requires_decompiler_gate(paths))

    def test_binary_only_changes_select_incremental_inputs_in_sparse_checkout(self):
        # The detector job does not checkout recovered/ or ags*/orig/ binaries.
        with patch("os.path.isfile", return_value=False):
            required, full, selected = decompiler_paths.select_decompiler_inputs([
                "ags214/orig/builds/2.14.118/ac.exe",
                "ags214/orig/ac.coff",
            ])
        self.assertTrue(required)
        self.assertFalse(full)
        self.assertEqual(selected, [
            "ags214/orig/ac.coff",
            "ags214/orig/builds/2.14.118/ac.exe",
        ])

    def test_deleted_binary_changes_force_full_matrix(self):
        required, full, selected, _ = decompiler_paths.select_decompiler_plan(
            ["ags214/orig/builds/2.14.118/deleted.exe"],
            {"ags214/orig/builds/2.14.118/deleted.exe"},
        )
        self.assertTrue(required)
        self.assertTrue(full)
        self.assertEqual(selected, [])

    def test_name_status_parser_preserves_added_modified_and_deleted_paths(self):
        stream = (
            b"A\\0ags214/orig/builds/2.14.118/new.exe\\0"
            b"M\\0ags214/orig/builds/2.14.118/changed.exe\\0"
            b"D\\0ags214/orig/builds/2.14.118/removed.exe\\0"
            b"R100\\0ags214/orig/builds/2.14.118/old.exe\\0"
            b"ags214/orig/builds/2.14.118/new-name.exe\\0"
        )
        paths, deleted = decompiler_paths.parse_name_status(stream)
        self.assertEqual(paths, [
            "ags214/orig/builds/2.14.118/new.exe",
            "ags214/orig/builds/2.14.118/changed.exe",
            "ags214/orig/builds/2.14.118/removed.exe",
            "ags214/orig/builds/2.14.118/new-name.exe",
        ])
        self.assertEqual(deleted, {
            "ags214/orig/builds/2.14.118/removed.exe",
            "ags214/orig/builds/2.14.118/old.exe",
        })

    def test_gate_detector_changes_and_deleted_binary_require_full_matrix(self):
        required, full, selected = decompiler_paths.select_decompiler_inputs([
            "tools/agentic_decompile.py",
        ])
        self.assertTrue(required)
        self.assertTrue(full)
        self.assertEqual(selected, [])

    def test_nul_delimited_cli_emits_boolean_output(self):
        import subprocess
        result = subprocess.run(
            ["python3", str(ROOT / "tools" / "ci_decompiler_paths.py")],
            input=b"README.md\0tools/agentic_decompile.py\0",
            capture_output=True,
            check=True,
        )
        output = result.stdout.decode()
        self.assertIn("decompiler_changed=true", output)
        self.assertIn("decompiler_full=true", output)
        self.assertIn("decompiler_paths=[]", output)


class DraftTaskFreshnessTests(unittest.TestCase):
    def test_stale_matched_queue_item_is_not_selected(self):
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp)
            queue = root / "queue.json"
            reports = root / "work"
            reports.mkdir()
            queue.write_text(json.dumps({"queue": [
                {"version": "2.06", "name": "already_fixed", "start": 10,
                 "end": 20, "reason": "mismatch", "gate": "ok"}
            ]}), encoding="utf-8")
            (reports / "sweep_final_verify.json").write_text(json.dumps({
                "results": [{"name": "already_fixed", "start": 10,
                             "end": 20, "status": "match"}]
            }), encoding="utf-8")
            selected, _ = select_draft_task.select(queue, reports, 1)
            self.assertIsNone(selected)

    def test_report_freshness_rejects_source_changes_after_sweep(self):
        import subprocess
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp)
            subprocess.run(["git", "init", "-q"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.name", "CI Test"], cwd=root, check=True)
            subprocess.run(["git", "config", "user.email", "ci@example.invalid"], cwd=root, check=True)
            paths = [
                "ags206/src/ac.cpp", "ags206/orig/ac.coff",
                "ags206/orig/ac_symbols.txt", "tools/judge.py",
                "tools/sweep.py", "tools/ci_tree.py",
                "tools/resolve_externals.py", "tools/symtransfer.py",
            ]
            for name in paths:
                target = root / name
                target.parent.mkdir(parents=True, exist_ok=True)
                target.write_text("input\\n", encoding="utf-8")
            subprocess.run(["git", "add", "."], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "inputs"], cwd=root, check=True)
            report = root / "work" / "sweep_final_verify.json"
            report.parent.mkdir(parents=True)
            report.write_text(json.dumps({"results": []}), encoding="utf-8")
            subprocess.run(["git", "add", "."], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "sweep report"], cwd=root, check=True)
            self.assertTrue(select_draft_task.report_is_fresh(root, "2.06", report))
            (root / "ags206" / "src" / "ac.cpp").write_text(
                "changed after sweep\\n", encoding="utf-8"
            )
            subprocess.run(["git", "add", "."], cwd=root, check=True)
            subprocess.run(["git", "commit", "-qm", "source changed"], cwd=root, check=True)
            self.assertFalse(select_draft_task.report_is_fresh(root, "2.06", report))

    def test_current_mismatches_are_selected_across_versions(self):
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp)
            reports = root / "work"
            reports.mkdir()
            queue = root / "queue.json"
            queue.write_text(json.dumps({"queue": [
                {"version": "2.06", "name": "fixed", "start": 10,
                 "end": 20, "reason": "mismatch", "gate": "ok"},
                {"version": "2.20", "name": "still_bad", "start": 30,
                 "end": 40, "reason": "mismatch", "gate": "ok"}
            ]}), encoding="utf-8")
            (reports / "sweep_final_verify.json").write_text(json.dumps({
                "results": [{"name": "fixed", "start": 10,
                             "end": 20, "status": "match"}]
            }), encoding="utf-8")
            (reports / "sweep_220.json").write_text(json.dumps({
                "results": [{"name": "still_bad", "start": 30,
                             "end": 40, "status": "mismatch"}]
            }), encoding="utf-8")
            selected, _ = select_draft_task.select(queue, reports, 1)
            self.assertEqual(selected["version"], "2.20")
            self.assertEqual(selected["name"], "still_bad")


class CoffSectionHeaderTests(unittest.TestCase):
    def test_symbol_transfer_reads_real_donor_image_text_sections_without_objdump(self):
        for version in ("ags214", "ags230", "ags251", "ags254", "ags256", "ags262"):
            path = ROOT / version / "orig" / "ac.coff"
            with self.subTest(version=version):
                self.assertTrue(path.is_file())
                sections = symtransfer.sections(path)
                self.assertIn(".text", sections)
                size, vma, raw_pointer = sections[".text"]
                self.assertGreater(size, 0)
                self.assertGreater(vma, 0)
                self.assertGreater(raw_pointer, 0)
                self.assertLessEqual(raw_pointer + size, path.stat().st_size)
                with patch.object(
                    symtransfer, "run_objdump",
                    side_effect=AssertionError("section parsing must not invoke objdump"),
                ) as run_objdump:
                    self.assertEqual(symtransfer.sections(path), sections)
                    run_objdump.assert_not_called()

    def test_objdump_nonzero_exit_is_not_silently_reported_as_empty_output(self):
        from subprocess import CompletedProcess
        with patch.object(
            symtransfer.subprocess, "run",
            return_value=CompletedProcess(["objdump", "-d"], 2, "", "unsupported COFF"),
        ):
            with self.assertRaisesRegex(RuntimeError, "unsupported COFF"):
                symtransfer.run_objdump(["-d", "sample.coff"])


class GateReportTests(unittest.TestCase):
    def report(self):
        return {
            "total": 3,
            "engine_functions": 2,
            "counts": {"match": 2, "not_in_objects": 1},
            "results": [
                {"name": "a", "start": 10, "end": 11, "status": "match"},
                {"name": "b", "start": 20, "end": 21, "status": "match"},
                {"name": "c", "start": 30, "end": 31, "status": "not_in_objects"},
            ],
        }

    def test_accepts_consistent_report_and_exact_baseline(self):
        problems, summary = gate_report.validate(self.report(), 2, True)
        self.assertEqual(problems, [])
        self.assertEqual(summary["matches"], 2)

    def test_rejects_regression_against_exact_baseline(self):
        report = self.report()
        report["results"][1]["status"] = "mismatch"
        report["counts"]["mismatch"] = 1
        problems, _ = gate_report.validate(report, 2, True)
        self.assertTrue(any("expected 2 matches" in item for item in problems))
        self.assertTrue(any("zero mismatches" in item for item in problems))

    def test_rejects_truncated_symbol_list(self):
        report = self.report()
        report["results"].pop()
        report["counts"]["not_in_objects"] = 0
        report["total"] = len(report["results"])
        problems, _ = gate_report.validate(
            report, 2, True, expected_total=3, expected_engine_functions=2
        )
        self.assertTrue(any("expected 3 total symbols" in item for item in problems))

    def test_rejects_inconsistent_or_duplicate_rows(self):
        report = self.report()
        report["results"][1]["name"] = "a"
        report["results"][1]["start"] = 10
        report["results"][1]["end"] = 11
        problems, _ = gate_report.validate(report, None, False)
        self.assertTrue(any("duplicate result identity" in item for item in problems))

    def test_rejects_malformed_types_without_crashing(self):
        report = self.report()
        report["total"] = True
        report["results"][0]["start"] = []
        report["results"][0]["status"] = {}
        problems, _ = gate_report.validate(report, None, False)
        self.assertTrue(any("start/end" in item for item in problems))
        self.assertTrue(any("unknown status" in item for item in problems))
        self.assertTrue(any("total must be" in item for item in problems))

    def test_accepts_numeric_string_offsets(self):
        report = self.report()
        report["results"][0]["start"] = "10"
        report["results"][0]["end"] = "11"
        problems, _ = gate_report.validate(report, None, False)
        self.assertEqual(problems, [])

    def test_accepts_zero_width_anchor_only_when_object_is_missing(self):
        report = self.report()
        report["results"][2]["start"] = 610124
        report["results"][2]["end"] = 610124
        problems, _ = gate_report.validate(report, None, False)
        self.assertEqual(problems, [])

    def test_rejects_zero_width_anchor_claimed_as_a_match(self):
        report = self.report()
        report["results"][0]["start"] = 10
        report["results"][0]["end"] = 10
        problems, _ = gate_report.validate(report, None, False)
        self.assertTrue(any("zero-width not_in_objects anchors" in item
                            for item in problems))

    def test_rejects_empty_object_sweep_for_eligible_version(self):
        report = {
            "total": 1,
            "engine_functions": 0,
            "counts": {"not_in_objects": 1},
            "results": [{"name": "unbuilt", "start": 10, "end": 11,
                         "status": "not_in_objects"}],
        }
        problems, _ = gate_report.validate(report, None, False,
                                           min_engine_functions=1)
        self.assertTrue(any("at least 1 engine functions" in item
                            for item in problems))


class RegressionMinimizerTests(unittest.TestCase):
    def test_ddmin_finds_interacting_minimal_pair(self):
        def fails(items):
            return "left" in items and "right" in items

        result = minimize_regression.ddmin(
            ["noise-a", "left", "noise-b", "right", "noise-c"], fails
        )
        self.assertEqual(set(result), {"left", "right"})

    def test_ddmin_rejects_non_reproducing_input(self):
        with self.assertRaises(ValueError):
            minimize_regression.ddmin(["a", "b"], lambda _items: False)

    def test_ddmin_rejects_duplicate_identifiers(self):
        with self.assertRaises(ValueError):
            minimize_regression.ddmin(["a", "a"], lambda _items: True)


class SourcePatchGuardTests(unittest.TestCase):
    def test_function_finder_ignores_comments_and_string_braces(self):
        source = """
/* void target() { fake } */
const char *s = "target() { not a definition }";
int target(int x)
{
    if (x) { return x; }
    return 0;
}
"""
        spans = source_patch_guard.find_definitions(source, "target")
        self.assertEqual(len(spans), 1)
        self.assertIn("int target", source[spans[0][0]:spans[0][1]])

    def test_function_finder_rejects_unbalanced_body(self):
        with self.assertRaises(ValueError):
            source_patch_guard.find_definitions("int target() {", "target")

    def test_validator_stages_one_function_and_never_edits_checkout(self):
        import subprocess
        from unittest.mock import patch
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp) / "repo"
            source_dir = root / "ags206" / "src"
            source_dir.mkdir(parents=True)
            original = source_dir / "unit.cpp"
            original.write_text("int target() { return 0; }" + chr(10), encoding="latin-1")
            candidate = pathlib.Path(temp) / "candidate.cpp"
            candidate.write_text("int target() { return 1; }" + chr(10), encoding="latin-1")
            captured = {}

            def fake_run(argv, **kwargs):
                staged_root = pathlib.Path(argv[argv.index("--root") + 1])
                staged_source = staged_root / "ags206" / "src" / "unit.cpp"
                captured["staged"] = staged_source.read_text(encoding="latin-1")
                report_path = pathlib.Path(argv[argv.index("--report") + 1])
                report_path.write_text(json.dumps({
                    "results": [{"name": "target", "status": "match"}]
                }), encoding="utf-8")
                return subprocess.CompletedProcess(argv, 0, "", "")

            oracle = ["fake-oracle", "--root", "{repo_root}", "--version",
                      "{version}", "--symbol", "{symbol}", "--report", "{report}"]
            with patch.object(source_patch_guard.subprocess, "run", fake_run):
                result = source_patch_guard.validate(
                    root, "2.06", "target", "src/unit.cpp", candidate, oracle, 30
                )
            self.assertEqual(result["status"], "match")
            self.assertIn("return 1", captured["staged"])
            self.assertEqual(original.read_text(encoding="latin-1"),
                             "int target() { return 0; }" + chr(10))

    def test_validator_rejects_code_outside_target_function(self):
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp) / "repo"
            source_dir = root / "ags206" / "src"
            source_dir.mkdir(parents=True)
            (source_dir / "unit.cpp").write_text(
                "int target() { return 0; }" + chr(10), encoding="latin-1"
            )
            candidate = pathlib.Path(temp) / "candidate.cpp"
            candidate.write_text(
                "#define SIDE_EFFECT 1" + chr(10) +
                "int target() { return 1; }" + chr(10), encoding="latin-1"
            )
            oracle = ["fake", "--root", "{repo_root}", "--version",
                      "{version}", "--symbol", "{symbol}", "--report", "{report}"]
            with self.assertRaises(ValueError):
                source_patch_guard.validate(
                    root, "2.06", "target", "src/unit.cpp", candidate,
                    oracle, 30
                )

    def test_validator_returns_first_difference_when_oracle_exits_nonzero(self):
        import subprocess
        from unittest.mock import patch
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp) / "repo"
            source_dir = root / "ags206" / "src"
            source_dir.mkdir(parents=True)
            (source_dir / "unit.cpp").write_text(
                "int target() { return 0; }" + chr(10), encoding="latin-1"
            )
            candidate = pathlib.Path(temp) / "candidate.cpp"
            candidate.write_text(
                "int target() { return 1; }" + chr(10), encoding="latin-1"
            )

            def fake_run(argv, **kwargs):
                report_path = pathlib.Path(argv[argv.index("--report") + 1])
                report_path.write_text(json.dumps({
                    "results": [{"name": "target", "status": "mismatch",
                                 "first_diff_index": 3,
                                 "first_diff": {"target": {"text": "mov"},
                                                "object": {"text": "xor"}}}]
                }), encoding="utf-8")
                return subprocess.CompletedProcess(argv, 1, "", "oracle rejected")

            oracle = ["fake-oracle", "--root", "{repo_root}", "--version",
                      "{version}", "--symbol", "{symbol}", "--report", "{report}"]
            with patch.object(source_patch_guard.subprocess, "run", fake_run):
                with self.assertRaisesRegex(RuntimeError, "first_diff_index"):
                    source_patch_guard.validate(
                        root, "2.06", "target", "src/unit.cpp", candidate,
                        oracle, 30
                    )

    def test_validator_rejects_preprocessor_side_effect_inside_function(self):
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp) / "repo"
            source_dir = root / "ags206" / "src"
            source_dir.mkdir(parents=True)
            (source_dir / "unit.cpp").write_text(
                "int target() { return 0; }" + chr(10), encoding="latin-1"
            )
            candidate = pathlib.Path(temp) / "candidate.cpp"
            candidate.write_text(
                "int target() {" + chr(10) +
                "#define SIDE_EFFECT 1" + chr(10) +
                "return SIDE_EFFECT;" + chr(10) + "}" + chr(10),
                encoding="latin-1"
            )
            oracle = ["fake", "--root", "{repo_root}", "--version",
                      "{version}", "--symbol", "{symbol}", "--report", "{report}"]
            with self.assertRaisesRegex(ValueError, "preprocessor side effects"):
                source_patch_guard.validate(
                    root, "2.06", "target", "src/unit.cpp", candidate,
                    oracle, 30
                )

    def test_validator_rejects_nonmatching_oracle_report(self):
        import subprocess
        from unittest.mock import patch
        with tempfile.TemporaryDirectory() as temp:
            root = pathlib.Path(temp) / "repo"
            source_dir = root / "ags206" / "src"
            source_dir.mkdir(parents=True)
            (source_dir / "unit.cpp").write_text(
                "int target() { return 0; }" + chr(10), encoding="latin-1"
            )
            candidate = pathlib.Path(temp) / "candidate.cpp"
            candidate.write_text(
                "int target() { return 1; }" + chr(10), encoding="latin-1"
            )

            def fake_run(argv, **kwargs):
                report_path = pathlib.Path(argv[argv.index("--report") + 1])
                report_path.write_text(json.dumps({
                    "results": [{"name": "target", "status": "mismatch"}]
                }), encoding="utf-8")
                return subprocess.CompletedProcess(argv, 0, "", "")

            oracle = ["fake-oracle", "--root", "{repo_root}", "--version",
                      "{version}", "--symbol", "{symbol}", "--report", "{report}"]
            with patch.object(source_patch_guard.subprocess, "run", fake_run):
                with self.assertRaises(RuntimeError):
                    source_patch_guard.validate(
                        root, "2.06", "target", "src/unit.cpp", candidate, oracle, 30
                    )


class SecretTransportTests(unittest.TestCase):
    def test_gemini_key_uses_header_not_url(self):
        calls = []

        class Response:
            status = 200
            headers = {}

            def __enter__(self):
                return self

            def __exit__(self, *_args):
                return False

            def read(self):
                return b'{"candidates":[{"content":{"parts":[{"text":"ok"}]}}]}'

        def fake_urlopen(request, timeout):
            calls.append((request, timeout))
            return Response()

        with patch.dict("os.environ", {"TEST_GEMINI_KEY": "secret-value"}):
            provider = parasite_bulk.Provider(
                "gemini-test",
                "gemini",
                "https://example.test/v1beta/models",
                "test-model",
                ("TEST_GEMINI_KEY",),
                1.0,
                1,
                1,
            )
            with patch.object(parasite_bulk.urllib.request, "urlopen", fake_urlopen):
                result = parasite_bulk.call_provider(provider, "prompt")

        self.assertTrue(result["ok"])
        request, _timeout = calls[0]
        self.assertNotIn("secret-value", request.full_url)
        headers = {key.lower(): value for key, value in request.header_items()}
        self.assertEqual(headers["x-goog-api-key"], "secret-value")


if __name__ == "__main__":
    unittest.main()