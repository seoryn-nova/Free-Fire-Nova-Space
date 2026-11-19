#!/usr/bin/env python3
"""Read-only Unity scene and MonoBehaviour-to-script GUID inventory (Python 3.8+)."""
import argparse
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

GUID_RE = re.compile(r"(?m)^guid:\s*([0-9a-fA-F]{32})\s*$")
BUILD_SCENE_RE = re.compile(
    r"(?m)^\s*-\s*enabled:\s*([01])\s*\n"
    r"\s*path:\s*(.*?)\s*\n"
    r"\s*guid:\s*([0-9a-fA-F]{32})\s*$"
)
DOC_RE = re.compile(
    r"(?ms)^--- !u!(\d+) &(-?\d+)(?:\s+stripped)?\s*\n"
    r"(.*?)(?=^--- !u!|\Z)"
)
NAME_RE = re.compile(r"(?m)^\s*m_Name:\s*(.*?)\s*$")
GAME_OBJECT_RE = re.compile(r"(?m)^\s*m_GameObject:\s*\{fileID:\s*(-?\d+)\s*\}")
FATHER_RE = re.compile(r"(?m)^\\s*m_Father:\\s*\\{fileID:\\s*(-?\\d+)\\s*\\}")\nSCRIPT_GUID_RE = re.compile(r"m_Script:\s*\{[^}]*?guid:\s*([0-9a-fA-F]{32})[^}]*\}")
DUMMY_MARKERS = ("Dummy class. This could have happened", "Script Content Level 0")
ZERO_GUID = "0" * 32


def read_text(path):
    try:
        return path.read_text(encoding="utf-8-sig", errors="replace")
    except OSError:
        return ""


def build_script_index(assets):
    """Index project C# scripts by .meta GUID; preserve duplicate GUIDs."""
    index = defaultdict(list)
    dummy_paths = []
    meta_paths = set(assets.rglob("*.cs.meta")) | set(assets.rglob("*.dll.meta"))
    for meta in sorted(meta_paths):
        match = GUID_RE.search(read_text(meta))
        if not match:
            continue
        asset = Path(str(meta)[:-5])
        if not asset.is_file():
            continue
        rel = asset.relative_to(assets.parent).as_posix()
        asset_type = "source" if asset.suffix.lower() == ".cs" else "assembly"
        is_dummy = asset_type == "source" and any(
            marker in read_text(asset) for marker in DUMMY_MARKERS
        )
        index[match.group(1).lower()].append({
            "path": rel,
            "asset_type": asset_type,
            "dummy_stub_marker": is_dummy,
        })
        if is_dummy:
            dummy_paths.append(rel)
    return index, sorted(dummy_paths)


def read_build_settings(project):
    settings_path = project / "ProjectSettings" / "EditorBuildSettings.asset"
    entries = []
    by_path = {}
    for enabled, raw_path, raw_guid in BUILD_SCENE_RE.findall(read_text(settings_path)):
        rel = raw_path.replace("\\", "/").strip()
        guid = raw_guid.lower()
        scene_path = project / Path(rel)
        meta_path = Path(str(scene_path) + ".meta")
        meta_match = GUID_RE.search(read_text(meta_path)) if meta_path.is_file() else None
        meta_guid = meta_match.group(1).lower() if meta_match else None
        entry = {
            "enabled": enabled == "1",
            "path": rel,
            "guid": guid,
            "scene_exists": scene_path.is_file(),
            "scene_meta_guid": meta_guid,
            "zero_guid": guid == ZERO_GUID,
            "guid_matches_meta": bool(meta_guid and meta_guid == guid),
        }
        entries.append(entry)
        by_path[rel] = entry
    return entries, by_path


def inspect_scene(scene_path, project, script_index):
    """Parse Unity text-YAML objects, transform hierarchy, and script references."""
    source = read_text(scene_path)
    game_objects = {}
    transforms = {}
    components = []
    class_counts = Counter()

    for class_text, file_id, body in DOC_RE.findall(source):
        class_id = int(class_text)
        class_counts[str(class_id)] += 1
        if class_id == 1:
            name = NAME_RE.search(body)
            game_objects[file_id] = name.group(1).strip().strip('"') if name else "<unnamed>"
        elif class_id in (4, 224):
            game_object = GAME_OBJECT_RE.search(body)
            father = FATHER_RE.search(body)
            transforms[file_id] = {
                "game_object_file_id": game_object.group(1) if game_object else None,
                "father_transform_file_id": father.group(1) if father else None,
                "class_id": class_id,
            }
        elif class_id == 114:
            game_object = GAME_OBJECT_RE.search(body)
            script_guid = SCRIPT_GUID_RE.search(body)
            components.append({
                "component_file_id": file_id,
                "game_object_file_id": game_object.group(1) if game_object else None,
                "game_object_name": None,
                "script_guid": script_guid.group(1).lower() if script_guid else None,
            })

    for component in components:
        object_id = component["game_object_file_id"]
        component["game_object_name"] = (
            game_objects.get(object_id, "<unresolved GameObject>")
            if object_id else "<no GameObject reference>"
        )
        guid = component["script_guid"]
        if not guid:
            component.update({"status": "missing_guid", "script_path": None, "dummy_stub_marker": False})
            continue
        matches = script_index.get(guid, [])
        if guid == ZERO_GUID:
            component.update({"status": "zero_guid", "script_path": None, "dummy_stub_marker": False})
        elif not matches:
            component.update({"status": "unresolved", "script_path": None, "dummy_stub_marker": False})
        elif len(matches) > 1:
            component.update({"status": "duplicate_guid", "script_path": None, "dummy_stub_marker": False})
        else:
            component.update({
                "status": "resolved_source" if matches[0]["asset_type"] == "source" else "resolved_assembly",
                "script_path": matches[0]["path"],
                "dummy_stub_marker": matches[0]["dummy_stub_marker"],
            })

    counts = Counter(x["status"] for x in components)
    transform_to_game_object = {
        transform_id: info["game_object_file_id"]
        for transform_id, info in transforms.items()
        if info["game_object_file_id"] is not None
    }
    direct_child_counts = Counter(
        info["father_transform_file_id"]
        for info in transforms.values()
        if info["father_transform_file_id"] not in (None, "0")
    )
    root_objects = []
    for transform_id, info in transforms.items():
        if info["father_transform_file_id"] in (None, "0") and info["game_object_file_id"] is not None:
            object_id = info["game_object_file_id"]
            root_objects.append({
                "game_object_file_id": object_id,
                "game_object_name": game_objects.get(object_id, "<unresolved GameObject>"),
                "transform_file_id": transform_id,
                "direct_child_count": direct_child_counts.get(transform_id, 0),
            })

    max_depth = 0
    broken_parent_references = 0
    for transform_id, info in transforms.items():
        depth = 0
        parent_id = info["father_transform_file_id"]
        seen = {transform_id}
        while parent_id not in (None, "0"):
            if parent_id not in transforms or parent_id in seen:
                broken_parent_references += 1
                break
            seen.add(parent_id)
            depth += 1
            parent_id = transforms[parent_id]["father_transform_file_id"]
        max_depth = max(max_depth, depth)

    transformed_game_objects = set(transform_to_game_object.values())
    return {
        "path": scene_path.relative_to(project).as_posix(),
        "game_object_count": len(game_objects),
        "mono_behaviour_count": len(components),
        "resolved_script_components": counts["resolved_source"] + counts["resolved_assembly"],
        "resolved_source_components": counts["resolved_source"],
        "resolved_assembly_components": counts["resolved_assembly"],
        "unresolved_script_components": counts["unresolved"],
        "zero_guid_script_components": counts["zero_guid"],
        "missing_guid_script_components": counts["missing_guid"],
        "duplicate_guid_script_components": counts["duplicate_guid"],
        "dummy_stub_components": sum(x["dummy_stub_marker"] for x in components),
        "transform_component_count": len(transforms),
        "root_game_object_count": len({x["game_object_file_id"] for x in root_objects}),
        "root_game_object_names": sorted({x["game_object_name"] for x in root_objects})[:100],
        "root_game_objects": sorted(
            root_objects, key=lambda x: (x["game_object_name"], x["game_object_file_id"])
        )[:100],
        "game_objects_without_transform": len(set(game_objects) - transformed_game_objects),
        "max_hierarchy_depth": max_depth,
        "broken_parent_reference_count": broken_parent_references,
        "class_id_counts": dict(sorted(class_counts.items(), key=lambda pair: int(pair[0]))),
        "game_object_names": sorted(set(game_objects.values()))[:100],
        "script_components": components,
    }


def run_inventory(project):
    project = Path(project).resolve()
    assets = project / "Assets"
    if not assets.is_dir() or not (project / "ProjectSettings").is_dir():
        raise ValueError("project_root must contain Assets/ and ProjectSettings/")

    script_index, dummy_scripts = build_script_index(assets)
    build_entries, build_by_path = read_build_settings(project)
    scene_paths = sorted(p for p in assets.rglob("*.unity") if p.is_file())

    scenes = []
    guid_usage = defaultdict(lambda: {
        "component_count": 0,
        "status_counts": Counter(),
        "script_paths": set(),
        "scenes": set(),
        "game_object_samples": set(),
    })

    for scene_path in scene_paths:
        scene = inspect_scene(scene_path, project, script_index)
        build_entry = build_by_path.get(scene["path"])
        scene["in_build_settings"] = build_entry is not None
        scene["build_enabled"] = build_entry["enabled"] if build_entry else False
        scene["build_settings_guid"] = build_entry["guid"] if build_entry else None
        scenes.append(scene)

        for component in scene["script_components"]:
            guid = component["script_guid"]
            if not guid:
                continue
            usage = guid_usage[guid]
            usage["component_count"] += 1
            usage["status_counts"][component["status"]] += 1
            usage["scenes"].add(scene["path"])
            if component.get("script_path"):
                usage["script_paths"].add(component["script_path"])
            if len(usage["game_object_samples"]) < 20:
                usage["game_object_samples"].add(component["game_object_name"])

    guid_rows = []
    for guid, usage in sorted(guid_usage.items()):
        guid_rows.append({
            "guid": guid,
            "component_count": usage["component_count"],
            "status_counts": dict(usage["status_counts"]),
            "script_paths": sorted(usage["script_paths"]),
            "scene_count": len(usage["scenes"]),
            "scene_samples": sorted(usage["scenes"])[:20],
            "game_object_samples": sorted(usage["game_object_samples"]),
        })

    unresolved = [
        row for row in guid_rows
        if any(row["status_counts"].get(k, 0) for k in
               ("unresolved", "duplicate_guid", "zero_guid"))
    ]
    unresolved.sort(key=lambda row: (-row["component_count"], row["guid"]))
    duplicate_script_guids = [
        {"guid": guid, "script_paths": [x["path"] for x in records]}
        for guid, records in sorted(script_index.items()) if len(records) > 1
    ]
    build_missing = [x for x in build_entries if not x["scene_exists"]]

    report = {
        "project_root": str(project),
        "unity_version": read_text(project / "ProjectSettings" / "ProjectVersion.txt").strip(),
        "scene_file_count": len(scenes),
        "scene_game_object_count": sum(x["game_object_count"] for x in scenes),
        "scene_mono_behaviour_component_count": sum(x["mono_behaviour_count"] for x in scenes),
        "scene_transform_component_count": sum(x["transform_component_count"] for x in scenes),
        "scene_root_game_object_count": sum(x["root_game_object_count"] for x in scenes),
        "scene_max_hierarchy_depth": max((x["max_hierarchy_depth"] for x in scenes), default=0),
        "scene_game_objects_without_transform": sum(x["game_objects_without_transform"] for x in scenes),
        "scene_broken_parent_reference_count": sum(x["broken_parent_reference_count"] for x in scenes),
        "unique_scene_script_guid_count": len(guid_rows),
        "resolved_script_component_count": sum(x["resolved_script_components"] for x in scenes),
        "resolved_source_component_count": sum(x["resolved_source_components"] for x in scenes),
        "resolved_assembly_component_count": sum(x["resolved_assembly_components"] for x in scenes),
        "unresolved_script_component_count": sum(x["unresolved_script_components"] for x in scenes),
        "zero_guid_script_component_count": sum(x["zero_guid_script_components"] for x in scenes),
        "missing_guid_script_component_count": sum(x["missing_guid_script_components"] for x in scenes),
        "duplicate_guid_script_component_count": sum(x["duplicate_guid_script_components"] for x in scenes),
        "dummy_stub_component_count": sum(x["dummy_stub_components"] for x in scenes),
        "script_file_guid_count": len(script_index),
        "script_files_with_dummy_markers": len(dummy_scripts),
        "duplicate_script_guid_count": len(duplicate_script_guids),
        "build_settings_entry_count": len(build_entries),
        "build_settings_missing_scene_count": len(build_missing),
        "build_settings_zero_guid_count": sum(x["zero_guid"] for x in build_entries),
        "scenes_with_no_mono_behaviours": sum(x["mono_behaviour_count"] == 0 for x in scenes),
        "scenes_with_unresolved_script_refs": sum(
            x["unresolved_script_components"] + x["zero_guid_script_components"]
            + x["missing_guid_script_components"] + x["duplicate_guid_script_components"] > 0
            for x in scenes
        ),
        "scenes": scenes,
        "script_guid_usage": guid_rows,
        "unresolved_script_guid_usage": unresolved,
        "duplicate_script_guids": duplicate_script_guids,
        "dummy_script_sample": dummy_scripts[:100],
        "build_settings_missing_scenes": [x["path"] for x in build_missing[:100]],
        "build_settings_scenes_not_found_in_assets": [
            x["path"] for x in build_entries
            if not (project / Path(x["path"])).is_file()
        ][:100],
    }

    lines = [
        "# FF Nova Space — Scene & Script GUID Inventory", "",
        f"Unity version: {report['unity_version'] or 'UNKNOWN'}",
        "Method: read-only parser for Unity text YAML and .meta GUID files; not a Unity import, compile, or runtime test.", "",
        "## Summary", "",
        "| Metric | Count |", "|---|---:|",
        f"| Scene files | {report['scene_file_count']} |",
        f"| GameObjects across scenes | {report['scene_game_object_count']} |",
        f"| MonoBehaviour components | {report['scene_mono_behaviour_component_count']} |",
        f"| Unique script GUIDs referenced | {report['unique_scene_script_guid_count']} |",
        f"| Resolved components (source + DLL) | {report['resolved_script_component_count']} |",
        f"| Resolved C# source components | {report['resolved_source_component_count']} |",
        f"| Resolved DLL assembly components | {report['resolved_assembly_component_count']} |",
        f"| Unresolved components | {report['unresolved_script_component_count']} |",
        f"| Zero-GUID components | {report['zero_guid_script_component_count']} |",
        f"| Components missing a script GUID | {report['missing_guid_script_component_count']} |",
        f"| Duplicate-GUID components | {report['duplicate_guid_script_component_count']} |",
        f"| Components mapped to marked dummy scripts | {report['dummy_stub_component_count']} |",
        f"| C# script GUID entries | {report['script_file_guid_count']} |",
        f"| Duplicate GUIDs among C# script metas | {report['duplicate_script_guid_count']} |",
        f"| Build Settings entries | {report['build_settings_entry_count']} |",
        f"| Build Settings paths missing from disk | {report['build_settings_missing_scene_count']} |",
        "", "## Unresolved / ambiguous script GUIDs", "",
    ]
    if unresolved:
        lines += ["| GUID | Components | Status counts | Example scene |", "|---|---:|---|---|"]
        for row in unresolved[:100]:
            status_text = ", ".join(
                f"{key}={value}" for key, value in sorted(row["status_counts"].items())
            )
            example = row["scene_samples"][0] if row["scene_samples"] else "—"
            lines.append(
                f"| {row['guid']} | {row['component_count']} | {status_text} | {example} |"
            )
    else:
        lines.append("No unresolved script GUIDs were detected.")

    lines += [
        "", "## Scene inventory (largest component counts first)", "",
        "| Scene | GameObjects | MonoBehaviours | Resolved | Unresolved / zero / duplicate | Build enabled |",
        "|---|---:|---:|---:|---:|---|",
    ]
    for scene in sorted(
        scenes, key=lambda x: (-x["mono_behaviour_count"], x["path"])
    )[:200]:
        bad = (
            scene["unresolved_script_components"] + scene["zero_guid_script_components"]
            + scene["missing_guid_script_components"] + scene["duplicate_guid_script_components"]
        )
        lines.append(
            f"| {scene['path']} | {scene['game_object_count']} | {scene['mono_behaviour_count']} | "
            f"{scene['resolved_script_components']} | {bad} | "
            f"{'yes' if scene['build_enabled'] else 'no'} |"
        )
    lines += [
        "", "## Interpretation limits", "",
        "- A resolved GUID proves only that a scene component points to a .cs file with the same GUID; it does not prove the source is complete or compiles.",
        "- A dummy-stub marker is a textual heuristic, not proof that every class in that file is unusable.",
        "- External/package scripts outside Assets/**/*.cs.meta are reported as unresolved by this Assets-local index; they may belong to a package or plugin.",
        "- No GUIDs, scenes, scripts, or project settings are written or repaired by this tool.",
        "",
    ]
    return report, "\n".join(lines)


def main():
    parser = argparse.ArgumentParser(description="Read-only Unity scene and script GUID inventory.")
    parser.add_argument("project_root", help="Unity project folder containing Assets and ProjectSettings")
    parser.add_argument("--out", default="FFNOVA_SCENE_INVENTORY.md")
    parser.add_argument("--json", dest="json_out", default="FFNOVA_SCENE_INVENTORY.json")
    args = parser.parse_args()
    try:
        report, markdown = run_inventory(Path(args.project_root).expanduser())
    except ValueError as exc:
        parser.error(str(exc))
    md_path = Path(args.out).resolve()
    json_path = Path(args.json_out).resolve()
    md_path.write_text(markdown, encoding="utf-8")
    json_path.write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")
    print("Scenes:", report["scene_file_count"])
    print("GameObjects:", report["scene_game_object_count"])
    print("MonoBehaviour references:", report["scene_mono_behaviour_component_count"])
    print("Resolved / unresolved / zero GUID:",
          report["resolved_script_component_count"], "/",
          report["unresolved_script_component_count"], "/",
          report["zero_guid_script_component_count"])
    print("Reports:", md_path, "and", json_path)


if __name__ == "__main__":
    main()
