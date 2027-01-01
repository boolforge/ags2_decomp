import tempfile
import unittest
from pathlib import Path

from tools.match_archive_externals import fingerprint_source_tree, sha256_file


class ExternalSourceProvenanceTests(unittest.TestCase):
    def test_source_tree_fingerprint_is_stable_and_content_sensitive(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            (root / 'src').mkdir()
            (root / 'src' / 'a.c').write_text('int a;\n', encoding='ascii')
            (root / 'src' / 'b.h').write_text('#define B 2\n', encoding='ascii')
            first = fingerprint_source_tree(root)
            second = fingerprint_source_tree(root)
            self.assertEqual(first, second)
            self.assertEqual(first['file_count'], 2)
            self.assertEqual(first['size_bytes'], 19)
            (root / 'src' / 'b.h').write_text('#define B 3\n', encoding='ascii')
            third = fingerprint_source_tree(root)
            self.assertNotEqual(first['sha256'], third['sha256'])

    def test_file_hash_uses_exact_bytes(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / 'candidate.a'
            path.write_bytes(b'archive-member-bytes')
            self.assertEqual(len(sha256_file(path)), 64)


if __name__ == '__main__':
    unittest.main()
