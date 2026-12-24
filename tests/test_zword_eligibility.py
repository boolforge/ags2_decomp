import unittest

from tools.run_zword_sweep import zword_eligibility


class ZwordEligibilityTests(unittest.TestCase):
    def row(self, fmt, machine, architecture):
        return {"format": fmt, "machine": machine, "architecture": architecture}

    def test_linked_i386_images_are_eligible(self):
        for row in (
            self.row("pe", 0x014C, "i386"),
            self.row("elf", 3, "i386"),
        ):
            with self.subTest(row=row):
                self.assertEqual(zword_eligibility(row), (True, None))

    def test_supported_linked_64_bit_images_are_eligible(self):
        for row in (
            self.row("pe", 0x8664, "x86_64"),
            self.row("pe", 0xAA64, "aarch64"),
            self.row("elf", 62, "x86_64"),
            self.row("elf", 183, "aarch64"),
        ):
            with self.subTest(row=row):
                self.assertEqual(zword_eligibility(row), (True, None))

    def test_only_supported_coff_relocation_architectures_are_eligible(self):
        for row in (
            self.row("coff", 0x8664, "x86_64"),
            self.row("coff", 0xAA64, "aarch64"),
        ):
            with self.subTest(row=row):
                self.assertEqual(zword_eligibility(row), (True, None))

    def test_coff_i386_is_preserved_but_not_sent_to_zword(self):
        eligible, reason = zword_eligibility(self.row("coff", 0x014C, "i386"))
        self.assertFalse(eligible)
        self.assertIn("coff", reason)
        self.assertIn("i386", reason)

    def test_converted_i386_coff_wrapper_is_eligible_for_zword(self):
        row = self.row("coff", 0x014C, "i386")
        row["zword_adapter"] = {
            "kind": "analysis-only-pe32-wrapper",
            "status": "converted",
            "analysis_only": True,
            "path": "normalized/ags206/ac-zword-pe32.exe",
            "sha256": "a" * 64,
            "format": "pe",
            "machine": 0x014C,
        }
        self.assertEqual(zword_eligibility(row), (True, None))

    def test_failed_i386_coff_conversion_stays_excluded(self):
        row = self.row("coff", 0x014C, "i386")
        row["zword_adapter"] = {
            "status": "unsupported",
            "reason": "unresolved COFF relocations",
        }
        eligible, reason = zword_eligibility(row)
        self.assertFalse(eligible)
        self.assertIn("relocations", reason)

    def test_unknown_machine_and_format_fail_closed(self):
        for row in (
            self.row("pe", 0x01C0, "arm"),
            self.row("elf", None, "unknown"),
            self.row("unknown", None, "unknown"),
        ):
            with self.subTest(row=row):
                eligible, reason = zword_eligibility(row)
                self.assertFalse(eligible)
                self.assertTrue(reason)


if __name__ == "__main__":
    unittest.main()
