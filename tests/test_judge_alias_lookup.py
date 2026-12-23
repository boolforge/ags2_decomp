import unittest
from unittest.mock import patch

from tools import judge


class VersionAliasLookupTests(unittest.TestCase):
    def test_direct_and_alias_symbols_are_both_candidates(self):
        objects = {"engine.o": {
            "_DisplaySpeech": (1, 0x100),
            "__sc_displayspeech": (1, 0x500),
        }}
        with patch.object(judge, "list_objects", return_value=["engine.o"]), \
             patch.object(judge, "object_symbol_table", side_effect=lambda p: objects[p]), \
             patch.object(judge, "load_aliases", return_value={
                 "DisplaySpeech": "__sc_displayspeech"
             }):
            candidates = judge.find_object_symbol("DisplaySpeech")
        self.assertEqual([(r[1], r[3]) for r in candidates],
                         [("_DisplaySpeech", 0x100), ("__sc_displayspeech", 0x500)])

    def test_unknown_alias_does_not_change_direct_lookup(self):
        objects = {"engine.o": {"_RunDialog": (1, 0x20)}}
        with patch.object(judge, "list_objects", return_value=["engine.o"]), \
             patch.object(judge, "object_symbol_table", side_effect=lambda p: objects[p]), \
             patch.object(judge, "load_aliases", return_value={}):
            candidates = judge.find_object_symbol("RunDialog")
        self.assertEqual([r[1] for r in candidates], ["_RunDialog"])


if __name__ == "__main__":
    unittest.main()
