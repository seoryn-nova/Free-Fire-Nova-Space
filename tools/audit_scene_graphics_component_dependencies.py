#!/usr/bin/env python3
"""Audit serialized helper types and recovered source contracts for SceneGraphics.

Checks source declarations, field offsets, support data types, Unity MonoScript GUIDs,
and ARMv7-backed TextureOverride resource loading and mode-selection logic. It does not
execute Unity rendering or the still-unresolved reflection / dynamic-mesh algorithms.
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path


FIELD_RE = re.compile(
    r"^\s*(public|private|protected)\s+(static\s+)?(.+?)\s+([A-Za-z_][A-Za-z0-9_]*)\s*;\s*//\s*\+(0x[0-9A-Fa-f]{2,3})\s*$",
    re.MULTILINE,
)

EXPECTED_FIELDS = {
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPoolCallbackBase.cs": {
        "m_IsInPool": 0x08,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/Timer.cs": {
        "m_ExpiredTime": 0x08,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/TimerAction.cs": {
        "m_Action": 0x0C,
        "m_IsRepeated": 0x10,
        "m_Duration": 0x14,
        "m_IsInPool": 0x18,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/UniqueIDGenerator.cs": {
        "m_NextID": 0x08,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs": {
        "m_FreeObjects": 0x08,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/TimeService.cs": {
        "m_GameTime": 0x08,
        "m_LastGameTime": 0x0C,
        "m_DeltaTime": 0x10,
        "m_DeltaTickCount": 0x14,
        "m_TickCount": 0x18,
        "m_UsingFixedDeltaTime": 0x1C,
        "m_FixedDeltaTime": 0x20,
    },
    "Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs": {
        "instance": 0x00,
        "GlobalTimerActionPool": 0x04,
        "m_CurrentGame": 0x0C,
        "m_EngineTimer": 0x10,
        "m_LoadingSceneResourceID": 0x14,
        "m_PendingGameType": 0x18,
        "m_PendingGameContext": 0x1C,
        "m_LoadingPreloadedResourceProgress": 0x20,
        "m_LoadingInProcess": 0x24,
        "m_UseAdditiveLoading": 0x25,
        "m_OnLoadAndRunFinished": 0x28,
        "m_UniqueIDGen": 0x2C,
        "m_TimerActions": 0x30,
        "m_ExpiredTimerActions": 0x34,
        "m_TimerActionsToBeCalled": 0x38,
        "BugReportSetKeyValue": 0x08,
        "m_LoadingPendingGameProgress": 0x3C,
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs": {
        "type": 0x08,
        "sub_type": 0x0C,
        "textureOverridePaths": 0x10,
        "textureNames": 0x0C,
        "texturePaths": 0x10,
        "overrideModeList": 0x14,
        "Rr_005DZW_0080q": 0x18,
    },
    "Assets/Scripts/Assembly-CSharp/CameraReflection.cs": {
        "clearFlag": 0x0C,
        "backgroundColor": 0x10,
        "sizeType": 0x20,
        "horizonY": 0x24,
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGenerator.cs": {
        "m_type": 0x0C,
        "m_streamCollider": 0x10,
        "m_isExclude": 0x11,
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGeneratorGroup.cs": {
        "m_dynamicPrefabList": 0x0C,
        "m_dynamicGroupPrefabList": 0x10,
        "m_distributionList": 0x14,
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs": {
        "ShowWithType": 0x0C,
    },
}

SOURCE_CONTRACTS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs": (
        r"private\s+Dictionary<string,\s*TextureOverride>\s+z_007DGA_007FMi\s*;\s*//\s*\+0x1C4",
        r"private\s+HashSet<RbVxQ_007CA\._0080eVf_007EbK>\s+d_0060eYdd_005B\s*;\s*//\s*\+0x1C8",
        r"z_007DGA_007FMi\s*=\s*new\s+Dictionary<string,\s*TextureOverride>\(\)",
        r"d_0060eYdd_005B\s*=\s*new\s+HashSet<RbVxQ_007CA\._0080eVf_007EbK>\(\)",
        r"if\s*\(!z_007DGA_007FMi\.ContainsKey\(key\)\)\s*z_007DGA_007FMi\.Add\(key,\s*value\)",
        r"mesh\.QnXUicc\s*=\s*false",
        r"if\s*\(!d_0060eYdd_005B\.Contains\(mesh\)\)\s*d_0060eYdd_005B\.Add\(mesh\)",
        r"RefreshDynamicPrefabMeshVisible\(\);\s*ApplyTextureOverrideType\(\);\s*ApplyBillboardCDNUrl\(\);",
        r"if\s*\(z_007DGA_007FMi\.Count\s*<\s*1\)\s*return",
        r"foreach\s*\(KeyValuePair<string,\s*TextureOverride>\s+entry\s+in\s+z_007DGA_007FMi\)",
        r"if\s*\(textureOverride\s*!=\s*null\)\s*textureOverride\.ApplyOverrideTextures\(\)",
        r"public\s+void\s+RefreshDynamicPrefabMeshVisible\(\)",
        r"foreach\s*\(RbVxQ_007CA\._0080eVf_007EbK\s+mesh\s+in\s+d_0060eYdd_005B\)",
        r"DynamicMeshVisibleHelper\s+helper\s*=\s*mesh\.AKGXkBM",
        r"if\s*\(helper\s*==\s*null\)\s*continue",
        r"mesh\.QnXUicc\s*=\s*helper\.NeedShowWithType\(\)",
        r"conditional side effect at RVA 0x775150",

    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPoolCallbackBase.cs": (
        r"class\s+ObjectPoolCallbackBase\s*:\s*IObjectPoolCallback",
        r"private\s+bool\s+m_IsInPool\s*;\s*//\s*\+0x08",
        r"public\s+ObjectPoolCallbackBase\(\)[\s\S]*?m_IsInPool\s*=\s*true",
        r"public\s+virtual\s+void\s+OnAllocated\(\)[\s\S]*?m_IsInPool\s*=\s*false",
        r"public\s+virtual\s+void\s+OnCollected\(\)[\s\S]*?m_IsInPool\s*=\s*true",
        r"public\s+virtual\s+bool\s+IsInPool\(\)[\s\S]*?return\s+m_IsInPool",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/Timer.cs": (
        r"class\s+Timer\s*\n\s*\{",
        r"protected\s+float\s+m_ExpiredTime\s*;\s*//\s*\+0x08",
        r"m_ExpiredTime\s*=\s*-1\.0f",
        r"return\s+m_ExpiredTime\s*<=\s*gameTime\s*&&\s*m_ExpiredTime\s*>=\s*0\.0f",
        r"m_ExpiredTime\s*=\s*timer\.m_ExpiredTime",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/TimerAction.cs": (
        r"class\s+TimerAction\s*:\s*Timer,\s*IObjectPoolCallback",
        r"m_ExpiredTime\s*=\s*expiredTime",
        r"m_Duration\s*=\s*expiredTime\s*-\s*gameTime",
        r"timerActionsToBeCalled\.Add\(actionId,\s*m_Action\)",
        r"m_ExpiredTime\s*\+=\s*m_Duration",
        r"m_Action\s*=\s*null",
        r"public\s+void\s+OnAllocated\(\)[\s\S]*?m_IsInPool\s*=\s*false",
        r"public\s+void\s+OnCollected\(\)[\s\S]*?m_IsInPool\s*=\s*true",
        r"m_ExpiredTime\s*=\s*-1\.0f",
        r"m_IsRepeated\s*=\s*false",
        r"m_Duration\s*=\s*0\.0f",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/UniqueIDGenerator.cs": (
        r"class\s+UniqueIDGenerator",
        r"private\s+uint\s+m_NextID\s*;\s*//\s*\+0x08",
        r"if\s*\(m_NextID\s*==\s*uint\.MaxValue\)",
        r"m_NextID\+\+",
        r"return\s+m_NextID",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/IObjectPoolCallback.cs": (
        r"public\s+interface\s+IObjectPoolCallback",
        r"void\s+OnAllocated\(\)",
        r"void\s+OnCollected\(\)",
        r"bool\s+IsInPool\(\)",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs": (
        r"public\s+T\s+AllocObject\(\)[\s\S]*?AllocObjectInternal\(\)",
        r"T\s+obj\s*=\s*pooled\s*==\s*null\s*\?\s*new\s+T\(\)\s*:\s*\(T\)pooled",
        r"obj\.OnAllocated\(\)",
        r"class\s+ObjectPool<T>\s+where\s+T\s*:\s*IObjectPoolCallback,\s*new\(\)",
        r"protected\s+Queue<T>\s+m_FreeObjects\s*;\s*//\s*\+0x08",
        r"m_FreeObjects\s*=\s*new\s+Queue<T>\(\)",
        r"m_FreeObjects\.Count\s*<\s*1",
        r"m_FreeObjects\.Dequeue\(\)",
        r"pooledObject\.IsInPool\(\)",
        r"m_FreeObjects\.Enqueue\(obj\)",
        r"m_FreeObjects\.Clear\(\)",
        r"public\s+void\s+CollectObject\(T\s+obj\)[\s\S]*?if\s*\(obj\s*==\s*null\)\s*return",
        r"if\s*\(obj\.IsInPool\(\)\)\s*return",
        r"obj\.OnCollected\(\)",
        r"CollectObjectInternal\(obj\)",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/TimeService.cs": (
        r"m_TickCount\s*=\s*m_TickCount\s*==\s*uint\.MaxValue\s*\?\s*1u\s*:\s*m_TickCount\s*\+\s*1u",
        r"if\s*\(m_UsingFixedDeltaTime\)",
        r"m_DeltaTime\s*\+=\s*m_FixedDeltaTime",
        r"m_DeltaTickCount\+\+",
        r"m_DeltaTime\s*=\s*Time\.deltaTime",
        r"m_DeltaTickCount\s*=\s*1u",
        r"m_LastGameTime\s*=\s*m_GameTime",
        r"m_GameTime\s*\+=\s*Time\.deltaTime",
        r"m_FixedDeltaTime\s*=\s*fixedDeltaTime",
        r"m_UsingFixedDeltaTime\s*=\s*true",
        r"m_DeltaTime\s*=\s*0f",
        r"m_DeltaTickCount\s*=\s*0u",
        r"class\s+TimeService\s*\n\s*\{",
        r"return\s+m_GameTime",
        r"return\s+m_LastGameTime",
        r"return\s+m_FixedDeltaTime",
        r"return\s+m_DeltaTime",
        r"return\s+m_DeltaTickCount",
        r"return\s+m_TickCount",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs": (
        r"static\s+GameEngine\(\)[\s\S]*?GlobalTimerActionPool\s*=\s*new\s+ObjectPool<TimerAction>\(\)",
        r"instance\s*=\s*this",
        r"m_EngineTimer\s*=\s*new\s+TimeService\(\)",
        r"m_UniqueIDGen\s*=\s*new\s+UniqueIDGenerator\(\)",
        r"m_TimerActions\s*=\s*new\s+Dictionary<uint,\s*TimerAction>\(\)",
        r"m_ExpiredTimerActions\s*=\s*new\s+List<uint>\(\)",
        r"m_TimerActionsToBeCalled\s*=\s*new\s+Dictionary<uint,\s*Action>\(\)",
        r"TimerAction\s+timerAction\s*=\s*GlobalTimerActionPool\.AllocObject\(\)",
        r"timerAction\.SetActionAt\(gameTime,\s*expiryTime,\s*action,\s*isRepeated\)",
        r"m_TimerActions\.Add\(id,\s*timerAction\)",
        r"GlobalTimerActionPool\.CollectObject\(timerAction\)",
        r"m_TimerActions\.Remove\(id\)",
        r"BaseGame\s+currentGame\s*=\s*m_CurrentGame",
        r"if\s*\(currentGame\s*==\s*null\)\s*return",
        r"currentGame\.FixedRunOneFrame\(\)",
        r"return\s+m_EngineTimer\.GameTime",
        r"class\s+GameEngine\s*:\s*MonoBehaviour",
        r"public\s+static\s+GameEngine\s+instance",
        r"private\s+BaseGame\s+m_CurrentGame\s*;\s*//\s*\+0x0C",
        r"private\s+ResourceID\s+m_LoadingSceneResourceID\s*;\s*//\s*\+0x14",
        r"return\s+m_LoadingPreloadedResourceProgress",
        r"return\s+m_LoadingPendingGameProgress",
        r"return\s+m_EngineTimer",
        r"return\s+m_PendingGameType",
        r"return\s+m_CurrentGame",
        r"m_LoadingSceneResourceID\s*=\s*id",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/GameFacade.cs": (
        r"internal\s+class\s+GameFacade",
        r"public\s+static\s+BaseGame\s+CurrentGame",
        r"public\s+static\s+uint\s+LevelVisualStyle",
        r"public\s+static\s+void\s+SetCurrentGame\(BaseGame\s+game\)",
        r"CurrentGame\s*=\s*game",
        r"public\s+static\s+_0060Z_0082tmgF\s+CurrentMatch\s*\(",
        r"currentGame\s+as\s+COWGameBase",
        r"cowGame\s+as\s+MatchGame",
        r"return\s+matchGame\.GetMatch\(\)",
        r"GetCurrentMatchTypeName",
        r"match\.JQ_007Dcw_005DN",
    ),
    "Assets/Scripts/Assembly-CSharp/GCommon/BaseGame.cs": (
        r"ShouldClearPreloadAssets\(Type\s+nextGameType\)\s*\{\s*return\s+true;\s*\}",
        r"NeedPreloadBeforeLoadScene\(\)\s*\{\s*return\s+true;\s*\}",
        r"SkipFixedUpdate\(\)\s*\{\s*return\s+true;\s*\}",
        r"GetGameType\(\)\s*\{\s*return\s+-1;\s*\}",
        r"GetSubGameType\(\)\s*\{\s*return\s+-1;\s*\}",
        r"IsGamePaused\(\)\s*\{\s*return\s+false;\s*\}",
        r"NeedAimAssist\(\)\s*\{\s*return\s+true;\s*\}",
        r"public\s+abstract\s+class\s+BaseGame",
        r"protected\s+UIBaseScene\s+m_UIScene\s*;\s*//\s*\+0x08",
        r"protected\s+bool\s+m_IsPaused\s*;\s*//\s*\+0x34",
        r"public\s+abstract\s+ResourceID\[\]\s+GetResourceID\(\)",
        r"public\s+abstract\s+Type\s+GetUISceneType\(\)",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/COWGameBase.cs": (
        r"public\s+abstract\s+class\s+COWGameBase\s*:\s*BaseGame",
        r"GameFacade\.SetCurrentGame\(this\)",
        r"protected\s+override\s+void\s+OnAwake\(\)",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/MatchGame.cs": (
        r"if\s*\(nextGameType\s*==\s*null\)\s*return\s+true",
        r"return\s+!nextGameType\.IsAssignableFrom\(GameFacade\.CurrentGame\.GetType\(\)\)",
        r"public\s+virtual\s+bool\s+IsOnlineGame\(\)\s*\{\s*return\s+false;\s*\}",
        r"public\s+override\s+bool\s+NotUsingAB\(\)\s*\{\s*return\s+!mUseAB;\s*\}",
        r"mUseAB\s*=\s*useAB",
        r"m_streamSceneAB\s*=\s*ab",
        r"mSceneABPath\s*=\s*abPath",
        r"mStreamSceneAbPath\s*=\s*streamABPath",
        r"internal\s+abstract\s+class\s+MatchGame\s*:\s*COWGameBase",
        r"protected\s+_0060Z_0082tmgF\s+m_Match\s*;\s*//\s*\+0x38",
        r"public\s+_0060Z_0082tmgF\s+GetMatch\(\)",
        r"return\s+m_Match\s*;",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/GamePlay/SceneGraphicsQuality.cs": (
        r"class\s+SceneGraphicsQuality\s*:\s*MonoBehaviour",
        r"public\s+static\s+BNSo_007CW_007E\s+shadowType",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs": (
        r"class\s+TextureOverride\s*:\s*MonoBehaviour",
        r"\[ExecuteInEditMode\]",
        r"enum\s+LsiXV_007EX",
        r"class\s+OverrideMode",
        r"public\s+bool\s+NeedRegistToSceneGraphics\s*\(",
        r"public\s+Material\s+GetMaterial\s*\(",
        r"public\s+Material\s+ApplyOverrideTextures\s*\(",
        r"public\s+TextureOverride\(\)[\s\S]*?overrideModeList\s*=\s*new\s+List<OverrideMode>\(\)",
        r"private\s+void\s+Start\(\)[\s\S]*?if\s*\(Application\.isPlaying\)\s*ApplyOverrideTextures\(\)",
        r"overrideModeList\s*==\s*null\s*\|\|\s*overrideModeList\.Count\s*<\s*1",
        r"overrideModeList\[i\]\.type\s*==\s*LsiXV_007EX\.Type_RegionActivity",
        r"Rr_005DZW_0080q\s*=\s*GetComponent<MeshRenderer>\(\)",
        r"Rr_005DZW_0080q\.sharedMaterial",
        "private\\s+Material\\s+vz_0060cBCV\\s*\\(\\s*string\\[\\]\\s+HAI_007Dmah\\s*\\)",
        "Rr_005DZW_0080q\\s*==\\s*null\\s*\\|\\|\\s*Rr_005DZW_0080q\\.sharedMaterial\\s*==\\s*null",
        "textureNames\\s*==\\s*null\\s*\\|\\|\\s*texturePaths\\s*==\\s*null",
        "textureNames\\.Length\\s*!=\\s*texturePaths\\.Length",
        "for\\s*\\(int\\s+i\\s*=\\s*0;\\s*i\\s*<\\s*texturePaths\\.Length;\\s*i\\+\\+\\)",
        "string\\.IsNullOrEmpty\\(texturePath\\)",
        "Resources\\.Load\\(texturePath\\)",
        "Texture\\s+texture\\s*=\\s*loadedTexture\\s+as\\s+Texture",
        "material\\.SetTexture\\(textureNames\\[i\\],\\s*texture\\)",
        "new string\\[pathCount\\]",
        "GameFacade\\.LevelVisualStyle\\s*&\\s*0x02u",
        "SceneGraphicsQuality\\.shadowType\\s*==\\s*BNSo_007CW_007E\\.RTShadow",
        "GameFacade\\.GetCurrentMatchTypeName\\(\\)",
        "currentMatchType\\.ToLower\\(\\)\\s*==\\s*mode\\.sub_type\\.ToLower\\(\\)",
        "for\\s*\\(int\\s+pathIndex\\s*=\\s*4;\\s*pathIndex\\s*<\\s*pathCount",
        "selectedPaths\\[pathIndex\\]\\s*=\\s*overridePath",
        "selectedPaths\\[pathIndex\\]\\s*=\\s*texturePaths\\[pathIndex\\]",
        r"private\s+sealed\s+class\s+_005DF_0080Aa_0081q",
        r"Dictionary<LsiXV_007EX,\s*int>\s+vImSGew",
        r"first\.type\s*==\s*second\.type",
        r"first\.sub_type\.CompareTo\(second\.sub_type\)",
        r"int\s+firstPriority\s*=\s*4",
        r"int\s+secondPriority\s*=\s*4",
        r"vImSGew\.TryGetValue\(first\.type,\s*out\s+firstPriority\)",
        r"vImSGew\.TryGetValue\(second\.type,\s*out\s+secondPriority\)",
        r"if\s*\(!vImSGew\.TryGetValue\(first\.type,\s*out\s+firstPriority\)\)\s*firstPriority\s*=\s*4",
        r"if\s*\(!vImSGew\.TryGetValue\(second\.type,\s*out\s+secondPriority\)\)\s*secondPriority\s*=\s*4",
        r"return\s+firstPriority\.CompareTo\(secondPriority\)",
        r"Rr_005DZW_0080q\s*=\s*GetComponent<MeshRenderer>\(\)",
        r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_Snow,\s*2\)",
        r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_RTShadow,\s*1\)",
        r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_HD,\s*0\)",
        r"comparer\.vImSGew\.Add\(LsiXV_007EX\.Type_RegionActivity,\s*3\)",
        r"overrideModeList\.Sort\(comparer\.ua_0081oetm\)",

    ),
    "Assets/Scripts/Assembly-CSharp/CameraReflection.cs": (
        r"class\s+CameraReflection\s*:\s*MonoBehaviour",
        r"enum\s+SizeEnum",
        r"Sixteenth\s*=\s*0x40",
        r"Eighth\s*=\s*0x80",
        r"Quarter\s*=\s*0x100",
        r"Half\s*=\s*0x200",
        r"One\s*=\s*0x400",
        r"enum\s+ReflectDistrict",
        r"public\s+const\s+int\s+DISTRICT_COUNT\s*=\s*3",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGenerator.cs": (
        r"class\s+DynamicGenerator\s*:\s*MonoBehaviour",
        r"enum\s+vBmRBI_005E",
        r"Type_Generic\s*=\s*0",
        r"Type_Pumpkin\s*=\s*6",
        r"Type_Total\s*=\s*7",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGeneratorGroup.cs": (
        r"class\s+DynamicGeneratorGroup\s*:\s*MonoBehaviour",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs": (
        r"global::COW\.GameFacade\.GetCurrentMatchTypeName\(\)",
        r"string\.IsNullOrEmpty\(currentMatchType\)",
        r"currentMatchType\.ToLower\(\)",
        r"ShowWithType\.Length",
        r"ShowWithType\[i\]\.ToLower\(\)",
        r"ShowWithType\[i\]\.ToLower\(\)\s*==\s*normalizedMatchType",
        r"class\s+DynamicMeshVisibleHelper\s*:\s*MonoBehaviour",
        r"public\s+bool\s+NeedShowWithType\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs": (
        r"class\s+_0060Z_0082tmgF",
        r"private\s+string\s+m_MatchTypeName\s*;\s*//\s*\+0x138",
        r"public\s+string\s+JQ_007Dcw_005DN",
        r"return\s+m_MatchTypeName",
        r"enum\s+BNSo_007CW_007E",
        r"None\s*=\s*0",
        r"DummyShadow\s*=\s*1",
        r"RTShadow\s*=\s*2",
        r"class\s+RbVxQ_007CA",
        r"class\s+DistributionData",
        r"class\s+DynamicPrefabInfo",
        r"class\s+_0080eVf_007EbK",
        r"class\s+KUkv_0082mP",
        r"public\s+DynamicGenerator\.vBmRBI_005E\s+m_type\s*;\s*//\s*\+0x0C",
        r"public\s+DynamicGenerator\.vBmRBI_005E\s+m_type\s*;\s*//\s*\+0x10",
        r"public\s+DynamicMeshVisibleHelper\s+AKGXkBM\s*;\s*//\s*\+0x0C",
    ),
}

EXPECTED_GUIDS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs.meta": "c1a4a3073e06b7333cf5290b058b8d66",
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPoolCallbackBase.cs.meta": "71d90de6c0a4534fbc93d74f8913c263",
    "Assets/Scripts/Assembly-CSharp/GCommon/Timer.cs.meta": "5eb6f1936882696fe8229442abdc6ddc",
    "Assets/Scripts/Assembly-CSharp/GCommon/UniqueIDGenerator.cs.meta": "98f6e9b87cf433d3ac7cbddade0c3143",
    "Assets/Scripts/Assembly-CSharp/GCommon/IObjectPoolCallback.cs.meta": "ec5b912baaa8ec7fc19a7981172fdc7a",
    "Assets/Scripts/Assembly-CSharp/GCommon/TimerAction.cs.meta": "d5df06e443985d85b5fb7174650a878f",
    "Assets/Scripts/Assembly-CSharp/GCommon/ObjectPool.cs.meta": "8e128b8265965e5183bc20b1f8392ed8",
    "Assets/Scripts/Assembly-CSharp/GCommon/TimeService.cs.meta": "853aef425bb84226f5348d9e7c98b5a5",
    "Assets/Scripts/Assembly-CSharp/GCommon/GameEngine.cs.meta": "04cf974047d2ffa0201ea851bbc84a43",
    "Assets/Scripts/Assembly-CSharp/GCommon/BaseGame.cs.meta": "c6e2ea577932105193040081d825fa69",
    "Assets/Scripts/Assembly-CSharp/COW/COWGameBase.cs.meta": "e9977f6b0a2521175136c71ee347285d",
    "Assets/Scripts/Assembly-CSharp/COW/MatchGame.cs.meta": "e1bd65a17787978e11d6e6fe4666b4f2",
    "Assets/Scripts/Assembly-CSharp/COW/GameFacade.cs.meta": "303e3212627edbcc27eeb56b264be7f9",
    "Assets/Scripts/Assembly-CSharp/COW/GamePlay/SceneGraphicsQuality.cs.meta": "8dcff79766126f3600210e8154cb5f24",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TextureOverride.cs.meta": "54c5332ac46f19f02747bc653ef8f20e",
    "Assets/Scripts/Assembly-CSharp/CameraReflection.cs.meta": "37087ea9bc4e5185113d2a431ce6c247",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGenerator.cs.meta": "3dd3211549a2767a933038996ae25670",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicGeneratorGroup.cs.meta": "0f2130fd021cce392133246a3432d899",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/DynamicMeshVisibleHelper.cs.meta": "99e6b5a52ac7f7c9bb9bb23bf5d48a75",
}


def parse_fields(source: str) -> dict[str, int]:
    return {
        field_name: int(offset, 16)
        for _visibility, _static_modifier, _type_name, field_name, offset in FIELD_RE.findall(source)
    }


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []

    for relative_path, expected_offsets in EXPECTED_FIELDS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing source file: {relative_path}")
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        actual_offsets = parse_fields(source)
        if set(actual_offsets) != set(expected_offsets):
            failures.append(
                f"{relative_path}: field-name mismatch; "
                f"missing={sorted(set(expected_offsets) - set(actual_offsets))}, "
                f"extra={sorted(set(actual_offsets) - set(expected_offsets))}"
            )
        for field_name, expected_offset in expected_offsets.items():
            actual_offset = actual_offsets.get(field_name)
            if actual_offset != expected_offset:
                failures.append(
                    f"{relative_path}: {field_name} expected +{expected_offset:#x}, "
                    f"found {'missing' if actual_offset is None else f'+{actual_offset:#x}'}"
                )

    for relative_path, patterns in SOURCE_CONTRACTS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing dependency/support source: {relative_path}")
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        for pattern in patterns:
            if not re.search(pattern, source, re.MULTILINE):
                failures.append(f"{relative_path}: missing source contract /{pattern}/")

    for relative_path, expected_guid in EXPECTED_GUIDS.items():
        meta_path = project_root / relative_path
        if not meta_path.is_file():
            failures.append(f"Missing Unity meta file: {relative_path}")
            continue
        meta = meta_path.read_text(encoding="utf-8-sig")
        match = re.search(r"^guid:\s*([0-9a-f]{32})\s*$", meta, re.MULTILINE)
        actual_guid = match.group(1) if match else None
        if actual_guid != expected_guid:
            failures.append(
                f"{relative_path}: expected GUID {expected_guid}, found {actual_guid or '<missing>'}"
            )

    return failures


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--project-root", type=Path, default=Path("FF NOVA SPACE"))
    args = parser.parse_args()

    failures = audit(args.project_root)
    if failures:
        for failure in failures:
            print(f"FAIL: {failure}", file=sys.stderr)
        return 1

    print("PASS: TextureOverride, CameraReflection, DynamicGenerator, DynamicGeneratorGroup and DynamicMeshVisibleHelper layouts match.")
    print("PASS: dynamic prefab support types and original Unity GUIDs are present.")
    print("PASS: GameFacade.CurrentMatch follows the COWGameBase -> MatchGame -> m_Match source path.")
    print("PASS: BaseGame, COWGameBase and MatchGame declaration hierarchy and original sidecar GUIDs are present.")
    print("PASS: TextureOverride resource loading and indexed Material.SetTexture assignment match the recovered ARMv7 source contract.")
    print("PASS: GameEngine and TimeService field manifests and direct accessors match recovered ARMv7 offsets.")
    print("PASS: Timer expiry, TimerAction deferred/repeating dispatch, and UniqueIDGenerator overflow behavior match ARMv7.")
    print("PASS: IObjectPoolCallback interface and ObjectPool<T> queue storage/constructor contracts are present.")
    print("PASS: TimeService reset/fixed-step/frame-time logic and BaseGame native defaults match source contracts.")
    print("PASS: CurrentMatch -> MatchGame.m_Match -> match type string (+0x138) contracts are present.")
    print("LIMIT: SceneGraphics.RefreshDynamicPrefabMeshVisible still lacks the opaque native side effect at RVA 0x775150; ObjectPool<T> bookkeeping, GameEngine.RunOneFrame, and full match-state logic remain incomplete. Unity compilation is still required.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
