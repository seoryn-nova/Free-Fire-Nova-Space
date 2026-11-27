import unittest

from audit_vegetation_system_field_layout import EXPECTED_MANIFESTS, parse_manifest


class VegetationFieldManifestTests(unittest.TestCase):
    def test_parses_public_and_private_field_records(self):
        source = """
        // Recovered native field offset: +0x0C
        public List<GameObject> m_objects;
        // Recovered native field offset: +0x10
        private static int m_index;
        """
        records = parse_manifest(source)
        self.assertEqual(
            records,
            [
                ("public", "List<GameObject>", "m_objects", 0x0C),
                ("private", "static int", "m_index", 0x10),
            ],
        )

    def test_expected_manifest_sizes_are_pinned(self):
        self.assertEqual(
            EXPECTED_MANIFESTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs"]["count"],
            162,
        )
        self.assertEqual(
            EXPECTED_MANIFESTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs"]["count"],
            86,
        )


if __name__ == "__main__":
    unittest.main(verbosity=2)
