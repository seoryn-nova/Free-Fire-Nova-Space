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
            r"Resources\.Load\(texturePath\)",
            r"Texture\s+texture\s*=\s*loadedTexture\s+as\s+Texture",
            r"material\.SetTexture\(textureNames\[i\],\s*texture\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_scenegraphics_visibility_native_side_effect_is_explicitly_flagged(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        self.assertIn(r"conditional side effect at RVA 0x775150", patterns)

    def test_scenegraphics_dynamic_mesh_visibility_refresh_loop_is_recovered(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        required = (
            r"foreach\s*\(RbVxQ_007CA\._0080eVf_007EbK\s+mesh\s+in\s+d_0060eYdd_005B\)",
            r"DynamicMeshVisibleHelper\s+helper\s*=\s*mesh\.AKGXkBM",
            r"if\s*\(helper\s*==\s*null\)\s*continue",
            r"mesh\.QnXUicc\s*=\s*helper\.NeedShowWithType\(\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_scenegraphics_constructor_initializes_texture_registry_collections(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        self.assertIn(r"z_007DGA_007FMi\s*=\s*new\s+Dictionary<string,\s*TextureOverride>\(\)", patterns)
        self.assertIn(r"d_0060eYdd_005B\s*=\s*new\s+HashSet<RbVxQ_007CA\._0080eVf_007EbK>\(\)", patterns)

    def test_scenegraphics_texture_override_registry_and_apply_dispatch(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        required = (
            r"if\s*\(!z_007DGA_007FMi\.ContainsKey\(key\)\)\s*z_007DGA_007FMi\.Add\(key,\s*value\)",
            r"if\s*\(z_007DGA_007FMi\.Count\s*<\s*1\)\s*return",
            r"foreach\s*\(KeyValuePair<string,\s*TextureOverride>\s+entry\s+in\s+z_007DGA_007FMi\)",
            r"if\s*\(textureOverride\s*!=\s*null\)\s*textureOverride\.ApplyOverrideTextures\(\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_scenegraphics_region_change_call_order_is_preserved(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        self.assertIn(r"RefreshDynamicPrefabMeshVisible\(\);\s*ApplyTextureOverrideType\(\);\s*ApplyBillboardCDNUrl\(\);", patterns)

    def test_scenegraphics_dynamic_prefab_registry_resets_and_adds(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"]
        self.assertIn(r"mesh\.QnXUicc\s*=\s*false", patterns)
        self.assertIn(r"if\s*\(!d_0060eYdd_005B\.Contains\(mesh\)\)\s*d_0060eYdd_005B\.Add\(mesh\)", patterns)

    def test_texture_override_constructor_initializes_mode_list(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]
        self.assertIn(r"public\s+TextureOverride\(\)[\s\S]*?overrideModeList\s*=\s*new\s+List<OverrideMode>\(\)", patterns)

    def test_texture_override_awake_restores_native_priority_sort(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]
        required = (
            r"private\s+sealed\s+class\s+_005DF_0080Aa_0081q",
            r"first\.type\s*==\s*second\.type",
            r"first\.sub_type\.CompareTo\(second\.sub_type\)",
            r"vImSGew\.TryGetValue\(first\.type,\s*out\s+firstPriority\)",
            r"if\s*\(!vImSGew\.TryGetValue\(first\.type,\s*out\s+firstPriority\)\)\s*firstPriority\s*=\s*4",
            r"if\s*\(!vImSGew\.TryGetValue\(second\.type,\s*out\s+secondPriority\)\)\s*secondPriority\s*=\s*4",
            r"return\s+firstPriority\.CompareTo\(secondPriority\)",
            r"overrideModeList\.Sort\(comparer\.ua_0081oetm\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_texture_override_priority_table_is_native_order(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]
        required = (
            r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_HD,\s*0\)",
            r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_RTShadow,\s*1\)",
            r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_Snow,\s*2\)",
            r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_RegionActivity,\s*3\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_texture_override_start_applies_only_in_play_mode(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]
        self.assertIn(r"Application\.isPlaying", patterns)
        self.assertIn(r"if\s*\(Application\.isPlaying\)\s*ApplyOverrideTextures\(\)", patterns)

    def test_texture_override_mode_selection_contract_is_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"
        ]
        required = (
            r"GameFacade\.LevelVisualStyle\s*&\s*0x02u",
            r"SceneGraphicsQuality\.shadowType\s*==\s*BNSo_007CW_007E\.RTShadow",
            r"GameFacade\.GetCurrentMatchTypeName\(\)",
            r"currentMatchType\.ToLower\(\)\s*==\s*mode\.sub_type\.ToLower\(\)",
            r"for\s*\(int\s+pathIndex\s*=\s*4;\s*pathIndex\s*<\s*pathCount",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_dynamic_mesh_visibility_match_contract_is_required(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs"]
        required = (
            r"global::COW\.GameFacade\.GetCurrentMatchTypeName\(\)",
            r"currentMatchType\.ToLower\(\)",
            r"ShowWithType\[i\]\.ToLower\(\)\s*==\s*normalizedMatchType",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_facade_current_game_setter_and_match_path_are_required(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/COW/GameFacade.cs"]
        required = (
            r"public\s+static\s+void\s+SetCurrentGame\(BaseGame\s+game\)",
            r"CurrentGame\s*=\s*game",
            r"public\s+static\s+_0060Z_0082tmgF\s+CurrentMatch\s*\(",
            r"currentGame\s+as\s+COWGameBase",
            r"cowGame\s+as\s+MatchGame",
            r"return\s+matchGame\.GetMatch\(\)",
            r"match\.JQ_007Dcw_005DN",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_preload_clear_assignability_contract_is_required(self):
        base_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/BaseGame.cs"
        ]
        match_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/MatchGame.cs"
        ]
        self.assertIn(
            r"ShouldClearPreloadAssets\(Type\s+nextGameType\)\s*\{\s*return\s+true;\s*\}",
            base_patterns,
        )
        self.assertIn(r"nextGameType.IsAssignableFrom", match_patterns)
        self.assertIn(r"GameFacade.CurrentGame.GetType", match_patterns)

    def test_match_game_assetbundle_flags_and_assignment_are_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/MatchGame.cs"
        ]
        required = (
            r"public\s+virtual\s+bool\s+IsOnlineGame\(\)\s*\{\s*return\s+false;\s*\}",
            r"public\s+override\s+bool\s+NotUsingAB\(\)\s*\{\s*return\s+!mUseAB;\s*\}",
            r"mUseAB\s*=\s*useAB",
            r"m_streamSceneAB\s*=\s*ab",
            r"mSceneABPath\s*=\s*abPath",
            r"mStreamSceneAbPath\s*=\s*streamABPath",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_current_match_inheritance_and_match_field_layout_are_required(self):
        base_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/BaseGame.cs"
        ]
        cow_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/COWGameBase.cs"
        ]
        match_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/COW/MatchGame.cs"
        ]
        self.assertIn(r"public\s+abstract\s+class\s+BaseGame", base_patterns)
        self.assertIn(r"public\s+abstract\s+class\s+COWGameBase\s*:\s*BaseGame", cow_patterns)
        self.assertIn(r"internal\s+abstract\s+class\s+MatchGame\s*:\s*COWGameBase", match_patterns)
        self.assertIn(r"protected\s+_0060Z_0082tmgF\s+m_Match\s*;\s*//\s*\+0x38", match_patterns)

    def test_match_type_string_field_offset_is_required(self):
        support_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs"
        ]
        self.assertIn(
            r"private\s+string\s+m_MatchTypeName\s*;\s*//\s*\+0x138",
            support_patterns,
        )
        self.assertIn(r"return\s+m_MatchTypeName", support_patterns)

    def test_facade_and_shadow_enum_contracts_are_audited(self):
        self.assertIn("Assets/Scripts/Assembly-CSharp/COW/GameFacade.cs", SOURCE_CONTRACTS)
        self.assertIn("Assets/Scripts/Assembly-CSharp/COW/GamePlay/SceneGraphicsQuality.cs", SOURCE_CONTRACTS)
        support_patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs"
        ]
        self.assertTrue(
            all(pattern in support_patterns for pattern in (
                r"enum\s+BNSo_007CW_007E",
                r"None\s*=\s*0",
                r"DummyShadow\s*=\s*1",
                r"RTShadow\s*=\s*2",
            ))
        )

    def test_game_engine_timer_setup_delay_and_cancel_contracts_are_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs"
        ]
        required = (
            r"GlobalTimerActionPool\s*=\s*new\s+ObjectPool<TimerAction>\(\)",
            r"m_EngineTimer\s*=\s*new\s+TimeService\(\)",
            r"m_UniqueIDGen\s*=\s*new\s+UniqueIDGenerator\(\)",
            r"TimerAction\s+timerAction\s*=\s*GlobalTimerActionPool\.AllocObject\(\)",
            r"timerAction\.SetActionAt\(gameTime,\s*expiryTime,\s*action,\s*isRepeated\)",
            r"m_TimerActions\.Add\(id,\s*timerAction\)",
            r"GlobalTimerActionPool\.CollectObject\(timerAction\)",
            r"m_TimerActions\.Remove\(id\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_game_engine_fixed_frame_forwarder_is_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs"
        ]
        required = (
            r"BaseGame\s+currentGame\s*=\s*m_CurrentGame",
            r"if\s*\(currentGame\s*==\s*null\)\s*return",
            r"currentGame\.FixedRunOneFrame\(\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_game_engine_field_layout_and_direct_accessors_are_required(self):
        expected = EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs"]
        self.assertEqual(len(expected), 17)
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs"]
        required = (
            r"private\s+BaseGame\s+m_CurrentGame\s*;\s*//\s*\+0x0C",
            r"return\s+m_CurrentGame",
            r"m_LoadingSceneResourceID\s*=\s*id",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_time_service_field_layout_getters_and_update_logic_are_required(self):
        expected = EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/GCommon/TimeService.cs"]
        self.assertEqual(len(expected), 7)
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/TimeService.cs"]
        required = (
            r"m_TickCount\s*=\s*m_TickCount\s*==\s*uint\.MaxValue",
            r"m_DeltaTime\s*\+=\s*m_FixedDeltaTime",
            r"m_DeltaTime\s*=\s*Time\.deltaTime",
            r"m_LastGameTime\s*=\s*m_GameTime",
            r"m_GameTime\s*\+=\s*Time\.deltaTime",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_base_game_native_boolean_and_mode_defaults_are_required(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/BaseGame.cs"]
        required = (
            r"NeedPreloadBeforeLoadScene\(\)\s*\{\s*return\s+true;\s*\}",
            r"SkipFixedUpdate\(\)\s*\{\s*return\s+true;\s*\}",
            r"GetGameType\(\)\s*\{\s*return\s+-1;\s*\}",
            r"GetSubGameType\(\)\s*\{\s*return\s+-1;\s*\}",
            r"IsGamePaused\(\)\s*\{\s*return\s+false;\s*\}",
            r"NeedAimAssist\(\)\s*\{\s*return\s+true;\s*\}",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_field_parser_includes_static_declarations(self):
        source = """
        public static GameEngine instance; // +0x00
        public static ObjectPool<TimerAction> GlobalTimerActionPool; // +0x04
        public static Action<string, string> BugReportSetKeyValue; // +0x08
        private BaseGame m_CurrentGame; // +0x0C
        """
        self.assertEqual(
            parse_fields(source),
            {
                "instance": 0x00,
                "GlobalTimerActionPool": 0x04,
                "BugReportSetKeyValue": 0x08,
                "m_CurrentGame": 0x0C,
            },
        )

    def test_object_pool_queue_internal_methods_are_recovered(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs"
        ]
        required = (
            r"m_FreeObjects\.Count\s*<\s*1",
            r"m_FreeObjects\.Dequeue\(\)",
            r"pooledObject\.IsInPool\(\)",
            r"m_FreeObjects\.Enqueue\(obj\)",
            r"m_FreeObjects\.Clear\(\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_object_pool_collect_object_native_sequence_is_required(self):
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs"
        ]
        required = (
            r"public\s+void\s+CollectObject\(T\s+obj\)[\s\S]*?if\s*\(obj\s*==\s*null\)\s*return",
            r"if\s*\(obj\.IsInPool\(\)\)\s*return",
            r"obj\.OnCollected\(\)",
            r"CollectObjectInternal\(obj\)",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_object_pool_callback_base_native_state_transitions_are_required(self):
        expected = EXPECTED_FIELDS[
            "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPoolCallbackBase.cs"
        ]
        self.assertEqual(expected, {"m_IsInPool": 0x08})
        patterns = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPoolCallbackBase.cs"
        ]
        required = (
            r"public\s+ObjectPoolCallbackBase\(\)[\s\S]*?m_IsInPool\s*=\s*true",
            r"OnAllocated\(\)[\s\S]*?m_IsInPool\s*=\s*false",
            r"OnCollected\(\)[\s\S]*?m_IsInPool\s*=\s*true",
            r"IsInPool\(\)[\s\S]*?return\s+m_IsInPool",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_timer_field_layout_and_expiry_contract_is_required(self):
        expected = EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/GCommon/Timer.cs"]
        self.assertEqual(expected, {"m_ExpiredTime": 0x08})
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/Timer.cs"]
        self.assertIn(r"return\s+m_ExpiredTime\s*<=\s*gameTime\s*&&\s*m_ExpiredTime\s*>=\s*0\.0f", patterns)

    def test_timer_action_repeat_and_deferred_dispatch_contract_is_required(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/TimerAction.cs"]
        required = (
            r"timerActionsToBeCalled\.Add\(actionId,\s*m_Action\)",
            r"m_ExpiredTime\s*\+=\s*m_Duration",
            r"m_Action\s*=\s*null",
        )
        self.assertTrue(all(pattern in patterns for pattern in required))

    def test_timer_action_pool_callback_state_transitions_are_ordered(self):
        source = SOURCE_CONTRACTS[
            "Assets/Scripts/Assembly-CSharp/GCommon/TimerAction.cs"
        ]
        self.assertIn(r"public\s+void\s+OnAllocated\(\)[\s\S]*?m_IsInPool\s*=\s*false", source)
        self.assertIn(r"public\s+void\s+OnCollected\(\)[\s\S]*?m_IsInPool\s*=\s*true", source)

    def test_unique_id_wrap_contract_is_required(self):
        patterns = SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/UniqueIDGenerator.cs"]
        self.assertIn(r"if\s*\(m_NextID\s*==\s*uint\.MaxValue\)", patterns)
        self.assertIn(r"m_NextID\+\+", patterns)
        self.assertIn(r"return\s+m_NextID", patterns)

    def test_object_pool_callback_is_interface_and_queue_constructor_is_present(self):
        self.assertIn(r"public\s+interface\s+IObjectPoolCallback", SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/IObjectPoolCallback.cs"])
        self.assertIn(r"m_FreeObjects\s*=\s*new\s+Queue<T>\(\)", SOURCE_CONTRACTS["Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs"])

    def test_expected_helper_field_manifests_are_complete(self):
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs"]), 7)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/CameraReflection.cs"]), 4)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGenerator.cs"]), 3)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGeneratorGroup.cs"]), 3)
        self.assertEqual(len(EXPECTED_FIELDS["Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs"]), 1)


if __name__ == "__main__":
    unittest.main(verbosity=2)
