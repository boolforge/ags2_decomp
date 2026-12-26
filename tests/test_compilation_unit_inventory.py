import re
import unittest
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]


def makefile_sources(path):
    text = path.read_text(encoding="utf-8")
    match = re.search(r"(?ms)^SRCS\s*=\s*\\\n(.*?)(?:\n\n|\n[A-Z_]+\s*=)", text)
    if not match:
        raise AssertionError(f"SRCS block not found in {path}")
    return [
        line.strip().rstrip("\\").strip()
        for line in match.group(1).splitlines()
        if line.strip()
    ]


def markdown_sources(path):
    text = path.read_text(encoding="utf-8")
    return re.findall(r"^\|\s*\d+\s*\|\s*\x60src/([^\x60]+)\x60\s*\|\s*\x60obj/([^\x60]+)\x60\s*\|$", text, re.M)


class CompilationUnitInventoryTests(unittest.TestCase):
    def test_dos_makefile_and_markdown_inventory_are_identical(self):
        for version in ("ags206", "ags207"):
            with self.subTest(version=version):
                sources = makefile_sources(ROOT / version / "Makefile.dj")
                rows = markdown_sources(ROOT / version / "COMPILATION_UNITS.md")
                self.assertEqual([source for source, _ in rows], sources)
                self.assertEqual(
                    [obj for _, obj in rows],
                    [source.rsplit(".", 1)[0] + ".o" for source in sources],
                )
                self.assertEqual(len(sources), 10)

    def test_manifest_warns_that_linked_image_does_not_prove_original_object_boundaries(self):
        for version in ("ags206", "ags207"):
            content = (ROOT / version / "COMPILATION_UNITS.md").read_text(encoding="utf-8")
            self.assertIn("does not preserve the original object-file boundaries", content)
            self.assertIn("relocation", content.lower())


if __name__ == "__main__":
    unittest.main()
