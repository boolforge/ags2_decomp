import io
import unittest
import zipfile

from tools.verify_archive_provenance import DOC, expected_gap_counts, parse_manifest, transform, unique_member


class ArchiveProvenanceTests(unittest.TestCase):
    def test_markdown_manifest_has_fixed_schema_and_expected_scope(self):
        text = DOC.read_text(encoding="utf-8")
        rows = parse_manifest(text)
        self.assertEqual(len(rows), 13)
        self.assertEqual(len({row["build"] for row in rows}), 11)
        self.assertEqual(len(expected_gap_counts(text)), 31)
        self.assertEqual(sum(expected_gap_counts(text).values()), 51)
        self.assertTrue(all(row["output_path"].startswith("ags") for row in rows))

    def test_unique_member_resolves_nested_case_insensitive_basename(self):
        buffer = io.BytesIO()
        with zipfile.ZipFile(buffer, "w") as archive:
            archive.writestr("nested/path/AC.EXE", b"engine")
        with zipfile.ZipFile(io.BytesIO(buffer.getvalue())) as archive:
            self.assertEqual(unique_member(archive, "ac.exe"), "nested/path/AC.EXE")

    def test_duplicate_member_basenames_are_rejected(self):
        buffer = io.BytesIO()
        with zipfile.ZipFile(buffer, "w") as archive:
            archive.writestr("one/AC.EXE", b"one")
            archive.writestr("two/ac.exe", b"two")
        with zipfile.ZipFile(io.BytesIO(buffer.getvalue())) as archive:
            with self.assertRaises(ValueError):
                unique_member(archive, "AC.EXE")

    def test_identity_transform_preserves_bytes(self):
        payload = b"MZ\x00original sample"
        output, metadata = transform(payload, "identity")
        self.assertEqual(output, payload)
        self.assertEqual(metadata["kind"], "identity")


if __name__ == "__main__":
    unittest.main()
