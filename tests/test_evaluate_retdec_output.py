import hashlib
import json
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

from tools.evaluate_retdec_output import (
    c_function_addresses, compare_function_addresses, evaluate, syntax_check,
)


class RetDecQualityTests(unittest.TestCase):
    def test_counts_only_function_definitions(self):
        source = """
int32_t function_10f8(void);
int32_t function_10f8(void) {
    return 1;
}
void function_12d0(int32_t x) {
    (void)x;
}
"""
        self.assertEqual(c_function_addresses(source), {0x10F8, 0x12D0})

    def test_comparison_uses_only_verified_mapped_entries(self):
        result = compare_function_addresses(
            {0x1000, 0x1010, 0x1020},
            {0x1000, 0x1010, 0x1020, 0x1030},
            {0x1000, 0x1010},
        )
        self.assertEqual(result["eligible_ghidra_entries"], 2)
        self.assertEqual(result["overlap_count"], 2)
        self.assertEqual(result["overlap_ratio"], 1.0)

    def test_exact_normalized_input_uses_identity_mapping(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            source_binary = root / "ags206/orig/ac.coff"
            source_binary.parent.mkdir(parents=True)
            source_binary.write_bytes(b"original COFF source")
            source_sha = hashlib.sha256(source_binary.read_bytes()).hexdigest()

            normalized = root / "work/decompiler-inputs/normalized/ags206/ac-normalized.coff"
            normalized.parent.mkdir(parents=True)
            normalized.write_bytes(b"normalized COFF bytes")
            input_sha = hashlib.sha256(normalized.read_bytes()).hexdigest()

            result_dir = root / "ags206" / "decomp" / "2.06.054" / "input" / "run"
            (result_dir / "ghidra").mkdir(parents=True)
            (result_dir / "manifest.json").write_text(json.dumps({
                "input_sha256": input_sha, "source_sha256": source_sha
            }))
            (result_dir / "ghidra/functions.jsonl").write_text(
                json.dumps({"entry": "00001000"}) + "\n" +
                json.dumps({"entry": "00002000"}) + "\n"
            )
            index = root / "DECOMPILATIONS.json"
            index.write_text(json.dumps({"results": [{
                "version": "ags206", "source_path": "ags206/orig/ac.coff",
                "path": "ags206/decomp/2.06.054/input/run"
            }]}))

            out = root / "work/retdec/ags206"
            out.mkdir(parents=True)
            c_source = (
                "#include <stdint.h>\n"
                "int32_t function_1000(void) { return 1; }\n"
                "int32_t function_2000(void) { return 2; }\n"
            )
            output = out / (normalized.name + ".c")
            output.write_text(c_source)
            output_sha = hashlib.sha256(output.read_bytes()).hexdigest()
            (out / (normalized.name + ".config.json")).write_text(
                json.dumps({"functions": [{}, {}]})
            )
            (out / "retdec.manifest.json").write_text(json.dumps({
                "engine": "retdec", "engine_version": "v5.0", "status": "complete",
                "binary": str(normalized), "input_sha256": input_sha,
                "input_sha256_before": input_sha, "input_sha256_after": input_sha,
                "input_immutable": True, "output_sha256": output_sha,
            }))

            with patch("tools.evaluate_retdec_output.verify_address_map",
                       side_effect=AssertionError("exact input must not need address guessing")):
                report = evaluate(
                    root, index, "ags206", "ags206/orig/ac.coff", normalized, out
                )
            self.assertEqual(report["analysis_input_kind"], "byte-identical-ghidra-input")
            self.assertEqual(report["address_mapping"]["method"], "byte-identical-analysis-input")
            self.assertEqual(report["cross_engine_comparison"], "compared_exact_input_hash")
            self.assertEqual(report["exact_entry_overlap_count"], 2)
            self.assertEqual(report["exact_entry_overlap_ratio"], 1.0)
            self.assertEqual(report["quality_status"], "complete")

    def test_syntax_check_reports_failure(self):
        with tempfile.TemporaryDirectory() as temp:
            source = Path(temp) / "bad.c"
            source.write_text("int main( { return 0; }\n", encoding="utf-8")
            result = syntax_check("gcc", source)
            self.assertTrue(result["available"])
            self.assertEqual(result["status"], "failed")
            self.assertGreater(result["error_count"], 0)


if __name__ == "__main__":
    unittest.main()
