import tempfile
import unittest
from pathlib import Path

from audit_scene_graphics_component_dependencies import EXPECTED_FIELDS, SOURCE_CONTRACTS, parse_fields


class SceneGraphicsDependencyFieldTests(unittest.TestCase):
    def test_parses_required_helper_offsets(self):
        source = """
        public string[] textureNames; // +0x0C
        private float horizonY; // +0x24
        public bool m_isExclude; // +0x11
        """
        self.assertEqual(
            parse_fields(source),
            {
                "textureNames": 0x0C,
                "horizonY": 0x24,
                "m_isExclude": 0x11,
            },
        )

    def test_texture_override_recovered_helper_contract_is_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"
        ]
        required = (
            "Resources\\\\.Load\\\\(texturePath\\\\)",
            "Texture\\\\s+texture\\\\s*=\\\\s*\\\\(Texture\\\\)loadedTexture",
            "material\\\\.SetTexture\\\\(textureNames\\\\[i\\\\],\\\\s*texture\\\\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_expected_helper_field_manifests_are_complete(self):
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]), 7)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/CameraReflection.cs"]), 4)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGenerator.cs"]), 3)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGeneratorGroup.cs"]), 3)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs"]), 1)


if __name__ == "__main__":
    unittest.main(verbosity=2)
