import tempfile
import unittest
from pathlib import Path
from tools.audit_bfd_coff_sources import index_sources

class BfdSourceIndexTests(unittest.TestCase):
    def test_indexes_required_sources_and_anchors(self):
        with tempfile.TemporaryDirectory() as d:
            root = Path(d) / "bfd"
            root.mkdir()
            for name in ("coff-i386.c", "coffcode.h", "coffgen.c", "cofflink.c", "coffswap.h", "i386.h", "internal.h"):
                (root / name).write_text("coff_i386_reloc CALC_ADDEND coff_slurp_reloc_table coff_link_add_symbols coff_swap_reloc_in R_DIR32 R_PCRLONG struct internal_reloc struct internal_syment")
            result = index_sources(root)
            self.assertEqual(result["missing_required_files"], [])
            self.assertTrue(result["files"]["coff-i386.c"]["anchors"]["coff_i386_reloc"])

if __name__ == "__main__":
    unittest.main()
