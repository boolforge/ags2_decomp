import unittest

from tools import gen_build_numbers as builds


class BuildNumberCatalogTests(unittest.TestCase):
    def test_version_labels_are_derived_from_canonical_root_names(self):
        for root, expected in (
            ("ags200", "2.00"),
            ("ags206", "2.06"),
            ("ags241", "2.41"),
            ("ags300", "3.00"),
            ("ags321", "3.21"),
        ):
            with self.subTest(root=root):
                self.assertEqual(builds.tree_label(root), expected)

    def test_noncanonical_roots_are_not_silently_normalized(self):
        for root in ("ags20", "ags206b", "agsx06", "2.06"):
            with self.subTest(root=root):
                self.assertIsNone(builds.tree_label(root))

    def test_build_reports_only_iterate_trees_with_declared_original_anchors(self):
        data = {"by_path": {}, "binaries": []}
        for root in builds.TREE_IMAGE:
            with self.subTest(root=root):
                report = builds.build_md(root, data)
                self.assertIn(f"({builds.tree_label(root)});", report)
                self.assertIn(builds.TREE_IMAGE[root], report)
        self.assertNotIn("ags241", builds.TREE_IMAGE)
        self.assertNotIn("ags300", builds.TREE_IMAGE)


if __name__ == "__main__":
    unittest.main()
