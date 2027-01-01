import tempfile
import unittest
from pathlib import Path

from tools.reconstruction_matrix import discover, load_toolchain_allowlist


class ReconstructionMatrixTests(unittest.TestCase):
    def test_only_explicitly_verified_source_builds_enter_agent_matrix(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            manifest = root / "toolchains.md"
            manifest.write_text(
                "# Toolchains\n\n## Agentic reconstruction gates\n\n"
                "| version | binutils_variant | status | evidence |\n"
                "|---|---|---|---|\n"
                "| 2.06 | 2.8.1 | agent-ready | verified gate |\n"
                "| 2.05 | 2.8.1 | baseline-only | donor only |\n",
                encoding="utf-8",
            )
            for name in ("ags100", "ags206", "ags205", "ags214"):
                version = root / name
                (version / "orig").mkdir(parents=True)
            (root / "ags100" / "orig" / "old.exe").write_bytes(b"MZ")
            (root / "ags206" / "src").mkdir()
            (root / "ags206" / "src" / "ac.cpp").write_text("int main() {}", encoding="utf-8")
            (root / "ags206" / "Makefile").write_text("all:\\n", encoding="utf-8")
            (root / "ags206" / "orig" / "ac.coff").write_bytes(b"coff")
            (root / "ags206" / "orig" / "ac_symbols.txt").write_text("_main;1;2\n")
            (root / "ags205" / "src").mkdir()
            (root / "ags205" / "src" / "ac.cpp").write_text("int main() {}", encoding="utf-8")
            (root / "ags205" / "Makefile").write_text("all:\\n", encoding="utf-8")
            (root / "ags205" / "orig" / "ac.coff").write_bytes(b"coff")
            (root / "ags205" / "orig" / "ac_symbols.txt").write_text("_main;1;2\n")
            (root / "ags214" / "orig" / "ac.exe").write_bytes(b"MZ")

            report = discover(root, manifest)
            states = {item["directory"]: item["status"] for item in report["versions"]}
            self.assertEqual(states["ags100"], "missing-source")
            self.assertEqual(states["ags206"], "agent-ready")
            self.assertEqual(states["ags205"], "baseline-only")
            self.assertEqual(states["ags214"], "missing-source")
            self.assertEqual(
                report["matrix"],
                [{"version": "2.06", "binutils_variant": "2.8.1"}],
            )
            self.assertEqual(report["summary"]["pre200"]["versions"], 1)
            self.assertEqual(report["summary"]["pre250"]["versions"], 3)

    def test_manifest_rejects_unreviewed_or_unsupported_toolchains(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "toolchains.md"
            path.write_text(
                "# Toolchains\n\n## Agentic reconstruction gates\n\n"
                "| version | binutils_variant | status | evidence |\n"
                "|---|---|---|---|\n"
                "| 2.08 | 2.6 | agent-ready | guessed |\n",
                encoding="utf-8",
            )
            with self.assertRaisesRegex(ValueError, "unsupported Binutils"):
                load_toolchain_allowlist(path)


if __name__ == "__main__":
    unittest.main()
