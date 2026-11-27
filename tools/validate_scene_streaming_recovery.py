#!/usr/bin/env python3
"""Validate FFNOVA's reconstructed 1.62.2 scene-streaming assets and bindings."""
import csv
import json
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROJECT = ROOT / "FF NOVA SPACE"
CONFIG = ROOT / "AuxiliaryFiles" / "FFNOVA_SCENE_STREAMING_CONFIG.json"
CSV_PATH = ROOT / "AuxiliaryFiles" / "scene_streaming_cells.csv"
STREAMER_GUID = "4faee3ac0b3179a8b2665bf3b953bf97"
COLLECTION_GUID = "f5b22932261ad7179f1ea4d0c0490cd4"
EXT_GUID = "4725a087c2a9b938fbc2e61298fe439e"
GUIDS = {
    "PVP_NeoParadise/AS": "c1000000000000000000000000000001",
    "PVP_NeoParadise/LS": "c1000000000000000000000000000002",
    "PVP_NeoParadise/PS": "c1000000000000000000000000000003",
    "PVP_NeoParadise/SS": "c1000000000000000000000000000004",
    "PVP_Paradise/AS": "c1000000000000000000000000000005",
    "PVP_Paradise/LS": "c1000000000000000000000000000006",
    "PVP_Paradise/PS": "c1000000000000000000000000000007",
    "PVP_Paradise/SS": "c1000000000000000000000000000008",
}


def require(condition, message):
    if not condition:
        raise AssertionError(message)


def component_block(scene_text, file_id):
    marker = "--- !u!114 &{}\nMonoBehaviour:\n".format(file_id)
    start = scene_text.find(marker)
    require(start >= 0, "Missing component fileID {}".format(file_id))
    end = scene_text.find("\n--- !u!", start + len(marker))
    return scene_text[start:] if end < 0 else scene_text[start:end]


def check_vector(block, name, values):
    expected = "{x: " + str(values[0]) + ", y: " + str(values[1]) + ", z: " + str(values[2]) + "}"
    require("  " + name + ": " + expected in block, "Vector mismatch: " + name)


def main():
    config = json.loads(CONFIG.read_text(encoding="utf-8"))
    with CSV_PATH.open("r", encoding="utf-8-sig", newline="") as handle:
        rows = list(csv.DictReader(handle))

    require(len(rows) == 2480, "Expected 2,480 streamed cells")
    build_indices = [int(row["unity_build_index_0based"]) for row in rows]
    require(len(set(build_indices)) == 2480, "Duplicate streamed build indices")
    require(min(build_indices) == 40 and max(build_indices) == 2519, "Unexpected build-index range")
    require(config["resolved_streamer_collection_links"] == 8, "Expected eight resolved streamer links")
    require(config["unresolved_streamer_collection_links"] == 0, "Unresolved SceneCollection pointer found")
    require(config["build_settings_path_mismatch_count"] == 0, "Scene/build-settings path mismatch found")

    grouped = defaultdict(list)
    for row in rows:
        grouped[row["map_name"] + "/" + row["layer"]].append(row)
    for values in grouped.values():
        values.sort(key=lambda item: int(item["unity_build_index_0based"]))

    for collection in config["collections"]:
        key = collection["map_name"] + "/" + collection["prefix"]
        values = grouped.get(key, [])
        require(len(values) == collection["scene_count"], "Collection row count mismatch: " + key)
        require(collection["scene_count"] == collection["build_index_count"], "Collection build count mismatch: " + key)

        filename = "SC_{}_{}.prefab".format(collection["map_name"], collection["prefix"])
        prefab = PROJECT / "Assets" / "Resources" / "FFNOVA" / "Collections" / filename
        meta = Path(str(prefab) + ".meta")
        require(prefab.is_file() and meta.is_file(), "Missing prefab or .meta: " + filename)

        meta_guid_lines = [line.split(":", 1)[1].strip() for line in meta.read_text(encoding="utf-8").splitlines()
                           if line.startswith("guid:")]
        require(meta_guid_lines and meta_guid_lines[0] == GUIDS[key], "Prefab GUID mismatch: " + key)

        prefab_text = prefab.read_text(encoding="utf-8")
        require("guid: " + COLLECTION_GUID + ", type: 3" in prefab_text, "SceneCollection script ref missing: " + key)
        require("guid: " + EXT_GUID + ", type: 3" in prefab_text, "SceneCollectionExt script ref missing: " + key)
        require("m_Name: SC_{}_{}".format(collection["map_name"], collection["prefix"]) in prefab_text,
                "Prefab name mismatch: " + key)
        for row in values:
            require("  - " + row["scene_name"] in prefab_text, "Missing scene name: " + row["scene_name"])
            require("  - " + row["unity_build_index_0based"] in prefab_text,
                    "Missing build index: " + row["unity_build_index_0based"])

    by_source = defaultdict(list)
    for streamer in config["streamers"]:
        by_source[streamer["source_file"]].append(streamer)

    for source, streamers in by_source.items():
        scene_path = PROJECT / "Assets" / "Scenes" / (source + ".unity")
        scene_text = scene_path.read_text(encoding="utf-8")
        require(len(streamers) == 4, "{} should contain four streamer components".format(source))

        for streamer in streamers:
            block = component_block(scene_text, int(streamer["streamer_path_id"]))
            collection = streamer["resolved_collection"]
            key = collection["map_name"] + "/" + collection["prefix"]
            require("guid: " + STREAMER_GUID + ", type: 3" in block, source + " Streamer script GUID mismatch")
            require("sceneCollection: {fileID: 11400001, guid: " + GUIDS[key] + ", type: 3}" in block,
                    source + " SceneCollection prefab pointer mismatch")
            require("m_GameObject: {fileID: " + str(streamer["game_object_path_id"]) + "}" in block,
                    source + " GameObject pointer mismatch")
            require("m_Enabled: " + ("1" if streamer["component_enabled"] else "0") in block,
                    source + " component enabled state mismatch")
            require("streamerActive: " + ("1" if streamer["streamer_active"] else "0") in block,
                    source + " streamerActive mismatch")

            check_vector(block, "loadingRange", streamer["loading_range"])
            check_vector(block, "loadingRangeMin", streamer["loading_range_min"])
            check_vector(block, "deloadingRange", streamer["deloading_range"])
            require("positionCheckTime: " + str(streamer["position_check_time"]) in block,
                    source + " positionCheckTime mismatch")
            require("destroyTileDelay: " + str(streamer["destroy_tile_delay"]) in block,
                    source + " destroyTileDelay mismatch")
            require("maxParallelSceneLoading: " + str(streamer["max_parallel_scene_loading"]) in block,
                    source + " maxParallelSceneLoading mismatch")
            require("sceneLoadWaitFrames: " + str(streamer["scene_load_wait_frames"]) in block,
                    source + " sceneLoadWaitFrames mismatch")
            require("loadingMaxY: " + str(streamer["loading_max_y"]) in block,
                    source + " loadingMaxY mismatch")

    build_settings = (PROJECT / "ProjectSettings" / "EditorBuildSettings.asset").read_text(encoding="utf-8")
    require(build_settings.count("  - enabled: 1") == 2521, "Expected 2,521 enabled build scenes")

    print("PASS: 2,480 streamed cell records; 8 collection prefabs; 8 streamer bindings.")
    print("PASS: recovered ranges/settings match and the 2,521-scene build list is unchanged.")
    print("NOTE: Unity import/compile and runtime streaming still require Editor/device testing.")


if __name__ == "__main__":
    try:
        main()
    except Exception as exc:
        print("FAIL: {}".format(exc), file=sys.stderr)
        sys.exit(1)
