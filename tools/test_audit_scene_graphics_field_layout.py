import tempfile
import unittest
from pathlib import Path

from audit_scene_graphics_field_layout import parse_fields


class SceneGraphicsFieldLayoutTests(unittest.TestCase):
    def test_parses_offset_annotated_field_declarations(self):
        source = """
        public Texture2D m_terrainShadowTex; // +0x00C
        private int cacheValue; // +0x010
        public GrassSystem CurGrassSystem; // +0x1FC
        """
        fields = parse_fields(source)
        self.assertEqual(
            fields,
            [
                ("public", "Texture2D", "m_terrainShadowTex", 0x00C),
                ("private", "int", "cacheValue", 0x010),
                ("public", "GrassSystem", "CurGrassSystem", 0x1FC),
            ],
        )

    def test_ignores_fields_without_recovered_offset_comments(self):
        source = """
        public Texture2D m_terrainShadowTex; // +0x00C
        public void Start() { }
        public bool propertyName { get; }
        """
        self.assertEqual(len(parse_fields(source)), 1)


if __name__ == "__main__":
    unittest.main(verbosity=2)
