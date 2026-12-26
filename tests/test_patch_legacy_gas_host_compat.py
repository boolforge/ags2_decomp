import hashlib
import tempfile
import unittest
from pathlib import Path

from tools.patch_legacy_gas_host_compat import apply


class LegacyGasHostCompatTests(unittest.TestCase):
    def test_moves_only_the_i386_declarations(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            (root / "gas/config").mkdir(parents=True)
            header = root / "gas/config/tc-i386.h"
            tc_header = root / "gas/tc.h"
            source = root / "gas/config/tc-i386.c"
            header.write_bytes(
                b"extern const struct relax_type md_relax_table[];\r\n"
                b"#define TC_GENERIC_RELAX_TABLE md_relax_table\r\n"
                b"extern int flag_16bit_code;\r\n"
            )
            tc_header.write_bytes(
                b"struct relax_type { int x; };\n"
                b"typedef struct relax_type relax_typeS;\n"
                b"extern const int md_reloc_size;\n"
            )
            source.write_bytes(
                b"static int flag_16bit_code;\n"
                b"const relax_typeS md_relax_table[] = {{0}};\n"
            )
            source_before = source.read_bytes()
            provenance = root / "provenance"

            record = apply(root, provenance)

            patched_header = header.read_bytes()
            patched_tc = tc_header.read_bytes()
            self.assertNotIn(b"extern const struct relax_type md_relax_table[];", patched_header)
            self.assertNotIn(b"extern int flag_16bit_code;", patched_header)
            self.assertIn(
                b"typedef struct relax_type relax_typeS;\n"
                b"extern const relax_typeS md_relax_table[];\n",
                patched_tc,
            )
            self.assertEqual(source.read_bytes(), source_before)
            patch = (provenance / "host-compat.patch").read_bytes()
            self.assertEqual(hashlib.sha256(patch).hexdigest(), record["patch_sha256"])


if __name__ == "__main__":
    unittest.main()
