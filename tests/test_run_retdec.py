import hashlib
import tempfile
import unittest
from pathlib import Path

from tools.run_retdec import run_retdec


class RetDecRunnerTests(unittest.TestCase):
    def make_fake(self, root, body):
        fake = root / "retdec"
        fake.write_text("#!/usr/bin/env python3\n" + body, encoding="utf-8")
        fake.chmod(0o755)
        return fake

    def test_records_nonempty_output_and_before_after_hashes(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = self.make_fake(
                root,
                "import pathlib,sys\na=sys.argv\n"
                "out=pathlib.Path(a[a.index('--output')+1]); out.write_text('int f(void) { return 1; }\\n')\n",
            )
            result = run_retdec(binary, root / "out", str(fake), 10)
            digest = hashlib.sha256(binary.read_bytes()).hexdigest()
            self.assertEqual(result["status"], "complete")
            self.assertTrue(result["input_immutable"])
            self.assertEqual(result["input_sha256_before"], digest)
            self.assertEqual(result["input_sha256_after"], digest)
            self.assertEqual(result["input_sha256"], digest)

    def test_non_c_output_is_not_success(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = self.make_fake(
                root,
                "import pathlib,sys\n"
                "out=pathlib.Path(sys.argv[sys.argv.index('--output')+1]); out.write_text('garbage output only')\n",
            )
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "failed")
            self.assertFalse(result["output_validated_as_c"])

    def test_empty_output_is_not_success(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = self.make_fake(root, "import sys\nsys.exit(0)\n")
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "failed")

    def test_input_mutation_is_rejected_even_with_c_output(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            binary = root / "input.coff"
            binary.write_bytes(b"immutable input")
            fake = self.make_fake(
                root,
                "import pathlib,sys\na=sys.argv\n"
                "out=pathlib.Path(a[a.index('--output')+1]); out.write_text('int f(void) { return 1; }\\n')\n"
                "pathlib.Path(a[-1]).write_bytes(b'mutated input')\n",
            )
            result = run_retdec(binary, root / "out", str(fake), 10)
            self.assertEqual(result["status"], "failed")
            self.assertFalse(result["input_immutable"])


if __name__ == "__main__":
    unittest.main()
