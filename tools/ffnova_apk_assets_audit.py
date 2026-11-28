#!/usr/bin/env python3
"""Read-only audit of split Unity SerializedFiles extracted from the APK."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
import struct
from collections import Counter, defaultdict
from pathlib import Path

try:
    from .ffnova_monoscript_catalog import (
        parse_serialized_file,
        resolve_script_type_references,
        write_catalog_outputs,
    )
except ImportError:  # Support direct execution as a script from the tools directory.
    from ffnova_monoscript_catalog import (
        parse_serialized_file,
        resolve_script_type_references,
        write_catalog_outputs,
    )


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def join_split_pair(data_dir: Path, stem: str, output_dir: Path) -> dict:
    parts = [
        data_dir / f"{stem}.split0",
        data_dir / f"{stem}.split1",
    ]
    missing = [str(path) for path in parts if not path.is_file()]
    if missing:
        raise FileNotFoundError("Missing split part(s): " + ", ".join(missing))

    output_dir.mkdir(parents=True, exist_ok=True)
    output = output_dir / stem
    total = 0
    with output.open("wb") as destination:
        for part in parts:
            with part.open("rb") as source:
                while True:
                    block = source.read(1024 * 1024)
                    if not block:
                        break
                    destination.write(block)
                    total += len(block)

    return {
        "output_name": output.name,
        "output_size": total,
        "output_sha256": sha256_file(output),
        "parts": [
            {
                "name": part.name,
                "size": part.stat().st_size,
                "sha256": sha256_file(part),
            }
            for part in parts
        ],
    }



def inspect_obb_scene_assets(obb_dir: Path, global_catalog: dict, out_dir: Path):
    """Resolve MonoBehaviour script identities in selected OBB scene/shared assets."""
    catalog_by_path_id = {
        row["path_id"]: row for row in global_catalog["monoscripts"]
    }
    catalogs = {global_catalog["file_name"]: catalog_by_path_id}
    targets = (
        "level5", "level7", "level36",
        "sharedassets5.assets", "sharedassets7.assets", "sharedassets36.assets",
    ) + tuple(f"level{index}" for index in range(2494, 2520))
    summaries = {}
    component_rows = []

    for relative in targets:
        path = obb_dir / relative
        if not path.is_file():
            summaries[relative] = {"status": "missing"}
            continue
        details = {
            "size": path.stat().st_size,
            "sha256": sha256_file(path),
        }
        try:
            parsed = parse_serialized_file(path)
        except Exception as exc:
            details["status"] = "parse_error"
            details["reason"] = f"{type(exc).__name__}: {exc}"
            summaries[relative] = details
            continue

        resolved_refs = resolve_script_type_references(parsed, catalogs)
        refs_by_index = {
            row["script_type_index"]: row for row in resolved_refs
        }
        source_bytes = path.read_bytes()
        for obj in parsed["objects"]:
            if obj["type_id"] != 114:
                continue
            type_info = parsed["types"][obj["type_index"]]
            script_index = type_info["script_type_index"]
            ref = refs_by_index.get(script_index)
            component_rows.append({
                "file_name": path.name,
                "object_path_id": obj["path_id"],
                "object_byte_size": obj["byte_size"],
                "type_index": obj["type_index"],
                "script_type_index": script_index,
                "local_file_index": ref.get("local_file_index") if ref else None,
                "local_path_id": ref.get("local_path_id") if ref else None,
                "target_file": ref.get("target_file") if ref else None,
                "resolved": bool(ref and ref.get("resolved")),
                "class_name": ref.get("class_name") if ref else None,
                "namespace": ref.get("namespace") if ref else None,
                "assembly_name": ref.get("assembly_name") if ref else None,
            })
            class_name = ref.get("class_name") if ref else None
            namespace = ref.get("namespace") if ref else None
            if class_name in (
                "Streamer", "SceneCollection", "SceneCollectionExt",
                "SceneSplitManager", "SceneSplitterSettings",
            ) and (
                (class_name == "Streamer" and namespace == "WorldStreamer")
                or (
                    class_name in (
                        "SceneCollection", "SceneCollectionExt",
                        "SceneSplitManager", "SceneSplitterSettings",
                    ) and not namespace
                )
            ):
                payload_start = parsed["data_offset"] + obj["byte_start"]
                payload_end = payload_start + obj["byte_size"]
                payload = source_bytes[payload_start:payload_end]
                safe_class = f"{namespace}_{class_name}" if namespace else class_name
                payload_name = f"FFNOVA_RAW_{path.stem}__{safe_class}__{obj['path_id']}.bin"
                (out_dir / payload_name).write_bytes(payload)
                component_rows[-1]["raw_payload_file"] = payload_name
                component_rows[-1]["raw_payload_sha256"] = hashlib.sha256(payload).hexdigest()

        details["status"] = "parsed"
        details["unity_version"] = parsed["unity_version"]
        details["format_version"] = parsed["format_version"]
        details["target_platform"] = parsed["target_platform"]
        details["type_tree_enabled"] = parsed["type_tree_enabled"]
        details["object_count"] = parsed["object_count"]
        details["object_type_counts"] = parsed["object_type_counts"]
        details["script_type_reference_count"] = len(resolved_refs)
        details["externals"] = parsed["externals"]
        details["resolved_script_type_reference_count"] = sum(
            row["resolved"] for row in resolved_refs
        )
        details["monobehaviour_object_count"] = parsed["object_type_counts"].get("114", 0)
        summaries[relative] = details


    # AlphaIsland's root scene and its shared assets reference hashed companion files.
    # Inspect those direct dependencies rather than scanning the entire 1.8 GB Data tree.
    dependency_sources = {}
    alpha_root_files = (
        "level36", "sharedassets36.assets",
        *(f"level{index}" for index in range(2494, 2520)),
    )
    for source_name in alpha_root_files:
        source_details = summaries.get(source_name, {})
        for external in source_details.get("externals", []):
            raw_path = external.get("path_name", "").replace("\\", "/")
            dependency_name = Path(raw_path).name
            if (
                re.fullmatch(r"[0-9a-f]{32}", dependency_name)
                or re.fullmatch(r"sharedassets[0-9]+\.assets", dependency_name)
                or re.fullmatch(r"level[0-9]+", dependency_name)
            ) and dependency_name not in summaries:
                dependency_sources.setdefault(dependency_name, set()).add(source_name)

    dependency_scan = {
        "candidate_count": len(dependency_sources),
        "parsed_count": 0,
        "parse_error_count": 0,
        "missing_count": 0,
        "files_with_target_components": [],
    }
    for relative in sorted(dependency_sources):
        path = obb_dir / relative
        details = {
            "size": path.stat().st_size if path.is_file() else None,
            "dependency_sources": sorted(dependency_sources[relative]),
        }
        if not path.is_file():
            details["status"] = "missing"
            dependency_scan["missing_count"] += 1
            summaries[relative] = details
            continue
        details["sha256"] = sha256_file(path)
        try:
            parsed = parse_serialized_file(path)
        except Exception as exc:
            details["status"] = "parse_error"
            details["reason"] = f"{type(exc).__name__}: {exc}"
            dependency_scan["parse_error_count"] += 1
            summaries[relative] = details
            continue

        resolved_refs = resolve_script_type_references(parsed, catalogs)
        refs_by_index = {
            row["script_type_index"]: row for row in resolved_refs
        }
        source_bytes = path.read_bytes()
        target_component_count = 0
        for obj in parsed["objects"]:
            if obj["type_id"] != 114:
                continue
            type_info = parsed["types"][obj["type_index"]]
            script_index = type_info["script_type_index"]
            ref = refs_by_index.get(script_index)
            class_name = ref.get("class_name") if ref else None
            namespace = ref.get("namespace") if ref else None
            component_rows.append({
                "file_name": path.name,
                "object_path_id": obj["path_id"],
                "object_byte_size": obj["byte_size"],
                "type_index": obj["type_index"],
                "script_type_index": script_index,
                "local_file_index": ref.get("local_file_index") if ref else None,
                "local_path_id": ref.get("local_path_id") if ref else None,
                "target_file": ref.get("target_file") if ref else None,
                "resolved": bool(ref and ref.get("resolved")),
                "class_name": class_name,
                "namespace": namespace,
                "assembly_name": ref.get("assembly_name") if ref else None,
                "dependency_sources": ";".join(sorted(dependency_sources[relative])),
            })
            if class_name in (
                "Streamer", "SceneCollection", "SceneCollectionExt",
                "SceneSplitManager", "SceneSplitterSettings",
            ) and (
                (class_name == "Streamer" and namespace == "WorldStreamer")
                or (
                    class_name in (
                        "SceneCollection", "SceneCollectionExt",
                        "SceneSplitManager", "SceneSplitterSettings",
                    ) and not namespace
                )
            ):
                payload_start = parsed["data_offset"] + obj["byte_start"]
                payload_end = payload_start + obj["byte_size"]
                payload = source_bytes[payload_start:payload_end]
                safe_class = f"{namespace}_{class_name}" if namespace else class_name
                payload_name = f"FFNOVA_RAW_{path.stem}__{safe_class}__{obj['path_id']}.bin"
                (out_dir / payload_name).write_bytes(payload)
                component_rows[-1]["raw_payload_file"] = payload_name
                component_rows[-1]["raw_payload_sha256"] = hashlib.sha256(payload).hexdigest()
                target_component_count += 1

        details["status"] = "parsed"
        details["unity_version"] = parsed["unity_version"]
        details["format_version"] = parsed["format_version"]
        details["target_platform"] = parsed["target_platform"]
        details["type_tree_enabled"] = parsed["type_tree_enabled"]
        details["object_count"] = parsed["object_count"]
        details["object_type_counts"] = parsed["object_type_counts"]
        details["script_type_reference_count"] = len(resolved_refs)
        details["externals"] = parsed["externals"]
        details["resolved_script_type_reference_count"] = sum(
            row["resolved"] for row in resolved_refs
        )
        details["monobehaviour_object_count"] = parsed["object_type_counts"].get("114", 0)
        details["target_streaming_component_count"] = target_component_count
        if target_component_count:
            dependency_scan["files_with_target_components"].append(relative)
        dependency_scan["parsed_count"] += 1
        summaries[relative] = details

    dependency_scan["files_with_target_components"].sort()

    csv_path = out_dir / "FFNOVA_OBB_MONOBEHAVIOUR_TYPES.csv"
    with csv_path.open("w", newline="", encoding="utf-8-sig") as stream:
        fields = [
            "file_name", "object_path_id", "object_byte_size", "type_index",
            "script_type_index", "local_file_index", "local_path_id",
            "target_file", "resolved", "class_name", "namespace", "assembly_name",
            "raw_payload_file", "raw_payload_sha256", "dependency_sources",
        ]
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(component_rows)

    result = {
        "obb_data_directory": str(obb_dir),
        "selected_files": summaries,
        "alpha_dependency_scan": dependency_scan,
        "monobehaviour_object_count": len(component_rows),
        "resolved_monobehaviour_script_count": sum(row["resolved"] for row in component_rows),
        "unresolved_monobehaviour_script_count": sum(not row["resolved"] for row in component_rows),
        "component_csv": csv_path.name,
        "raw_payload_files": [
            row["raw_payload_file"] for row in component_rows if "raw_payload_file" in row
        ],
        "raw_payload_count": sum("raw_payload_file" in row for row in component_rows),
    }
    manifest_path = out_dir / "FFNOVA_STREAMING_COMPONENT_PAYLOAD_MANIFEST.json"
    manifest_path.write_text(json.dumps({
        "selected_files": summaries,
        "payload_objects": [
            row for row in component_rows if "raw_payload_file" in row
        ],
    }, indent=2, ensure_ascii=False), encoding="utf-8")
    result["payload_manifest"] = manifest_path.name
    return result, csv_path



def _i32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<i", data, offset)[0]


def _f32(data: bytes, offset: int) -> float:
    return struct.unpack_from("<f", data, offset)[0]


def _read_bool32(data: bytes, offset: int):
    return bool(_i32(data, offset)), offset + 4


def _read_pptr(data: bytes, offset: int):
    return {
        "file_id": _i32(data, offset),
        "path_id": struct.unpack_from("<q", data, offset + 4)[0],
    }, offset + 12


def _read_unity_string(data: bytes, offset: int):
    length = _i32(data, offset)
    offset += 4
    if length < 0 or offset + length > len(data):
        raise ValueError(f"invalid Unity string length {length} at {offset - 4}")
    value = data[offset:offset + length].decode("utf-8", errors="replace")
    offset = (offset + length + 3) & ~3
    return value, offset


def _read_vec3(data: bytes, offset: int):
    return struct.unpack_from("<3f", data, offset), offset + 12


def _parse_scene_split_manager(payload: bytes):
    """Decode the original serialized SceneSplitManager MonoBehaviour payload."""
    game_object, _ = _read_pptr(payload, 0)
    if len(payload) < 32:
        raise ValueError("SceneSplitManager payload is shorter than its MonoBehaviour header")
    enabled = bool(payload[12])
    script_pointer, _ = _read_pptr(payload, 16)
    offset = 28
    component_name, offset = _read_unity_string(payload, offset)
    scene_name, offset = _read_unity_string(payload, offset)
    if offset + 40 > len(payload):
        raise ValueError("SceneSplitManager payload is missing color/position/size fields")
    color = struct.unpack_from("<4f", payload, offset)
    offset += 16
    position = struct.unpack_from("<3f", payload, offset)
    offset += 12
    size = struct.unpack_from("<3f", payload, offset)
    offset += 12
    if offset != len(payload):
        raise ValueError(
            f"SceneSplitManager payload length mismatch: parsed {offset}, actual {len(payload)}"
        )
    if not scene_name:
        raise ValueError("SceneSplitManager sceneName is empty")
    return {
        "game_object": game_object,
        "component_enabled": enabled,
        "script_pointer": script_pointer,
        "component_name": component_name,
        "scene_name": scene_name,
        "color_rgba": list(color),
        "position": list(position),
        "size": list(size),
        "serialized_bytes_consumed": offset,
    }


def analyze_alpha_island_scene_splits(out_dir: Path, scene_index_csv: Path | None = None):
    """Decode AlphaIsland's original SceneSplitManager components and cross-check Build Settings."""
    out_dir = Path(out_dir)
    manifest_path = out_dir / "FFNOVA_STREAMING_COMPONENT_PAYLOAD_MANIFEST.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    expected_rows = {}
    if scene_index_csv is not None:
        with Path(scene_index_csv).open("r", newline="", encoding="utf-8-sig") as stream:
            for row in csv.DictReader(stream):
                if row.get("map_name") == "PVP_AlphaIsland" and row.get("scene_kind") == "streaming_cell":
                    expected_rows[int(row["build_index"])] = row

    parsed_rows = []
    for item in manifest.get("payload_objects", []):
        if item.get("class_name") != "SceneSplitManager" or item.get("namespace"):
            continue
        match = re.fullmatch(r"level(\d+)", Path(item["file_name"]).stem)
        if not match:
            continue
        build_index = int(match.group(1))
        payload_path = out_dir / item["raw_payload_file"]
        decoded = _parse_scene_split_manager(payload_path.read_bytes())
        settings = expected_rows.get(build_index)
        name_match = bool(settings and decoded["scene_name"] == settings["scene_name"])
        coordinates_match = False
        size_match = False
        grid = re.fullmatch(
            r"(?P<prefix>PS|LS|SS)_x(?P<x>-?\d+)_z(?P<z>-?\d+)",
            decoded["scene_name"],
        )
        if grid:
            prefix = grid.group("prefix")
            x = int(grid.group("x"))
            z = int(grid.group("z"))
            horizontal_size = {"PS": 100.0, "LS": 50.0, "SS": 30.0}[prefix]
            actual_position = decoded["position"]
            coordinates_match = (
                abs(actual_position[0] - x * horizontal_size) < 0.001
                and abs(actual_position[2] - z * horizontal_size) < 0.001
                and abs(actual_position[1]) < 0.001
            )
            actual_size = decoded["size"]
            size_match = all(
                abs(actual - expected) < 0.001
                for actual, expected in zip(
                    actual_size, (horizontal_size, 100.0, horizontal_size)
                )
            )
            if settings:
                coordinates_match = coordinates_match and (
                    prefix == settings["prefix"]
                    and x == int(settings["x"])
                    and z == int(settings["z"])
                )
        parsed_rows.append({
            "map_name": settings.get("map_name") if settings else None,
            "build_index": build_index,
            "file_name": item["file_name"],
            "object_path_id": item["object_path_id"],
            "game_object_path_id": decoded["game_object"]["path_id"],
            "scene_name": decoded["scene_name"],
            "layer": grid.group("prefix") if grid else None,
            "grid_x": int(grid.group("x")) if grid else None,
            "grid_z": int(grid.group("z")) if grid else None,
            "position_x": decoded["position"][0],
            "position_y": decoded["position"][1],
            "position_z": decoded["position"][2],
            "size_x": decoded["size"][0],
            "size_y": decoded["size"][1],
            "size_z": decoded["size"][2],
            "color_r": decoded["color_rgba"][0],
            "color_g": decoded["color_rgba"][1],
            "color_b": decoded["color_rgba"][2],
            "color_a": decoded["color_rgba"][3],
            "component_enabled": decoded["component_enabled"],
            "build_settings_name_match": name_match,
            "grid_position_match": coordinates_match,
            "layer_size_match": size_match,
            "raw_payload_sha256": item.get("raw_payload_sha256"),
            "serialized_bytes_consumed": decoded["serialized_bytes_consumed"],
        })

    parsed_rows.sort(key=lambda row: row["build_index"])
    layer_counts = {
        layer: sum(row["layer"] == layer for row in parsed_rows)
        for layer in ("PS", "LS", "SS")
    }
    parsed_indices = [row["build_index"] for row in parsed_rows]
    expected_indices = sorted(expected_rows)
    unique_names = len({row["scene_name"] for row in parsed_rows}) == len(parsed_rows)
    unique_indices = len(set(parsed_indices)) == len(parsed_indices)
    summary = {
        "source": "original SceneSplitManager MonoBehaviour payloads from AlphaIsland cell SerializedFiles",
        "scene_split_manager_count": len(parsed_rows),
        "expected_build_settings_cell_count": len(expected_rows),
        "layer_counts": layer_counts,
        "coordinate_bounds": {
            axis: {
                "min": min((row[f"position_{axis}"] for row in parsed_rows), default=None),
                "max": max((row[f"position_{axis}"] for row in parsed_rows), default=None),
            }
            for axis in ("x", "y", "z")
        },
        "validation": {
            "all_expected_cells_have_component": (
                set(parsed_indices) == set(expected_indices) if scene_index_csv is not None else True
            ),
            "all_scene_names_match_build_settings": (
                all(row["build_settings_name_match"] for row in parsed_rows)
                if scene_index_csv is not None else True
            ),
            "all_grid_positions_match_scene_names": all(row["grid_position_match"] for row in parsed_rows),
            "all_layer_sizes_match_expected": all(row["layer_size_match"] for row in parsed_rows),
            "unique_scene_names": unique_names,
            "unique_build_indices": unique_indices,
            "all_components_enabled": all(row["component_enabled"] for row in parsed_rows),
            "all_payloads_consumed_exactly": all(
                row["serialized_bytes_consumed"] == next(
                    item["object_byte_size"] for item in manifest["payload_objects"]
                    if item.get("raw_payload_file") and item["object_path_id"] == row["object_path_id"]
                    and item["file_name"] == row["file_name"]
                )
                for row in parsed_rows
            ),
        },
        "cells": parsed_rows,
    }
    json_path = out_dir / "FFNOVA_ALPHAISLAND_SCENE_SPLITS.json"
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")
    csv_path = out_dir / "FFNOVA_ALPHAISLAND_SCENE_SPLITS.csv"
    fields = list(parsed_rows[0]) if parsed_rows else [
        "map_name", "build_index", "file_name", "scene_name", "layer",
        "grid_x", "grid_z", "position_x", "position_y", "position_z",
        "size_x", "size_y", "size_z", "color_r", "color_g", "color_b",
        "color_a", "component_enabled", "build_settings_name_match",
        "grid_position_match", "layer_size_match", "raw_payload_sha256",
    ]
    with csv_path.open("w", newline="", encoding="utf-8-sig") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(parsed_rows)
    failed_checks = [name for name, passed in summary["validation"].items() if not passed]
    if failed_checks:
        raise ValueError("AlphaIsland SceneSplitManager integrity checks failed: " + ", ".join(failed_checks))
    summary["json_report"] = json_path.name
    summary["csv_report"] = csv_path.name
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")
    return summary


def _read_scene_split(data: bytes, offset: int):
    pos_x, pos_y, pos_z = struct.unpack_from("<3i", data, offset)
    offset += 12
    scene_name, offset = _read_unity_string(data, offset)
    scene_go, offset = _read_pptr(data, offset)
    loaded, offset = _read_bool32(data, offset)
    pos_x_limit = _f32(data, offset)
    x_deload = _i32(data, offset + 4)
    pos_y_limit = _f32(data, offset + 8)
    y_deload = _i32(data, offset + 12)
    pos_z_limit = _f32(data, offset + 16)
    z_deload = _i32(data, offset + 20)
    scene_name_id = _i32(data, offset + 24)
    scene_build_id = _i32(data, offset + 28)
    offset += 32
    return {
        "pos_x": pos_x, "pos_y": pos_y, "pos_z": pos_z,
        "scene_name": scene_name, "scene_game_object": scene_go,
        "loaded": loaded, "pos_x_limit_move": pos_x_limit,
        "x_deload_limit": x_deload, "pos_y_limit_move": pos_y_limit,
        "y_deload_limit": y_deload, "pos_z_limit_move": pos_z_limit,
        "z_deload_limit": z_deload, "scene_name_id": scene_name_id,
        "scene_build_id": scene_build_id,
    }, offset


def _parse_scene_collection(payload: bytes):
    game_object, _ = _read_pptr(payload, 0)
    offset = 32  # MonoBehaviour header + empty m_Name
    prefix_name, offset = _read_unity_string(payload, offset)
    prefix_scene, offset = _read_unity_string(payload, offset)
    collection_path, offset = _read_unity_string(payload, offset)
    name_count = _i32(payload, offset)
    offset += 4
    if not 0 <= name_count <= 100_000:
        raise ValueError(f"invalid SceneCollection.names count {name_count}")
    names = []
    for _ in range(name_count):
        value, offset = _read_unity_string(payload, offset)
        names.append(value)
    split_x, offset = _read_bool32(payload, offset)
    split_y, offset = _read_bool32(payload, offset)
    split_z, offset = _read_bool32(payload, offset)
    bounds = struct.unpack_from("<9i", payload, offset)
    offset += 36
    collapsed, offset = _read_bool32(payload, offset)
    layer_number = _i32(payload, offset)
    offset += 4
    color = struct.unpack_from("<4f", payload, offset)
    offset += 16
    if offset != len(payload):
        raise ValueError(
            f"SceneCollection payload length mismatch: parsed {offset}, actual {len(payload)}"
        )
    return {
        "game_object": game_object,
        "prefix_name": prefix_name,
        "prefix_scene": prefix_scene,
        "path": collection_path,
        "names": names,
        "split_x": split_x, "split_y": split_y, "split_z": split_z,
        "x_size": bounds[0], "y_size": bounds[1], "z_size": bounds[2],
        "x_limits": [bounds[3], bounds[4]],
        "y_limits": [bounds[5], bounds[6]],
        "z_limits": [bounds[7], bounds[8]],
        "collapsed": collapsed,
        "layer_number": layer_number,
        "color": list(color),
        "serialized_bytes_consumed": offset,
    }


def _parse_scene_collection_ext(payload: bytes):
    game_object, _ = _read_pptr(payload, 0)
    count = _i32(payload, 32)
    if not 0 <= count <= 100_000 or 36 + count * 4 != len(payload):
        raise ValueError(f"invalid SceneCollectionExt.buildIndex count {count}")
    values = list(struct.unpack_from(f"<{count}i", payload, 36)) if count else []
    return {"game_object": game_object, "build_indices": values}


def _parse_streamer(payload: bytes):
    game_object, _ = _read_pptr(payload, 0)
    enabled = bool(_i32(payload, 12))
    script_pointer, _ = _read_pptr(payload, 16)
    offset = 32
    active, offset = _read_bool32(payload, offset)
    scene_collection, offset = _read_pptr(payload, offset)
    split_count = _i32(payload, offset)
    offset += 4
    if not 0 <= split_count <= 100_000:
        raise ValueError(f"invalid Streamer.splits count {split_count}")
    splits = []
    for _ in range(split_count):
        split, offset = _read_scene_split(payload, offset)
        splits.append(split)
    loading_range, offset = _read_vec3(payload, offset)
    use_min, offset = _read_bool32(payload, offset)
    loading_range_min, offset = _read_vec3(payload, offset)
    deloading_range, offset = _read_vec3(payload, offset)
    loading_max_y = _f32(payload, offset)
    position_check_time = _f32(payload, offset + 4)
    destroy_tile_delay = _f32(payload, offset + 8)
    max_parallel_scene_loading = _i32(payload, offset + 12)
    scene_load_wait_frames = _i32(payload, offset + 16)
    offset += 20
    is_preview_layer, offset = _read_bool32(payload, offset)
    looping, offset = _read_bool32(payload, offset)
    player, offset = _read_pptr(payload, offset)
    spawned_player, offset = _read_bool32(payload, offset)
    player_tag, offset = _read_unity_string(payload, offset)
    show_loading_screen, offset = _read_bool32(payload, offset)
    initialized, offset = _read_bool32(payload, offset)
    tiles_to_load = _i32(payload, offset)
    tiles_loaded = _i32(payload, offset + 4)
    offset += 8
    current_move, offset = _read_vec3(payload, offset)
    current_range, offset = _read_vec3(payload, offset)
    return {
        "game_object": game_object,
        "component_enabled": enabled,
        "script_pointer": script_pointer,
        "streamer_active": active,
        "scene_collection_pointer": scene_collection,
        "splits_count": split_count,
        "splits": splits,
        "loading_range": list(loading_range),
        "use_loading_range_min": use_min,
        "loading_range_min": list(loading_range_min),
        "deloading_range": list(deloading_range),
        "loading_max_y": loading_max_y,
        "position_check_time": position_check_time,
        "destroy_tile_delay": destroy_tile_delay,
        "max_parallel_scene_loading": max_parallel_scene_loading,
        "scene_load_wait_frames": scene_load_wait_frames,
        "is_preview_layer": is_preview_layer,
        "looping": looping,
        "player_pointer": player,
        "spawned_player": spawned_player,
        "player_tag": player_tag,
        "show_loading_screen": show_loading_screen,
        "initialized": initialized,
        "tiles_to_load": tiles_to_load,
        "tiles_loaded": tiles_loaded,
        "current_move": list(current_move),
        "current_range": list(current_range),
        "unparsed_trailing_bytes": len(payload) - offset,
    }


def analyze_scene_streaming_payloads(out_dir: Path, scene_index_csv: Path | None = None):
    manifest_path = out_dir / "FFNOVA_STREAMING_COMPONENT_PAYLOAD_MANIFEST.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    parsed_components = []
    component_lookup = {}
    collection_ext_by_game_object = {}
    external_tables = {
        name: details.get("externals", [])
        for name, details in manifest["selected_files"].items()
    }

    for row in manifest["payload_objects"]:
        payload_path = out_dir / row["raw_payload_file"]
        payload = payload_path.read_bytes()
        class_name = row.get("class_name")
        namespace = row.get("namespace")
        item = dict(row)
        if class_name == "Streamer" and namespace == "WorldStreamer":
            item["decoded"] = _parse_streamer(payload)
        elif class_name == "SceneCollection" and not namespace:
            item["decoded"] = _parse_scene_collection(payload)
        elif class_name == "SceneCollectionExt" and not namespace:
            item["decoded"] = _parse_scene_collection_ext(payload)
        else:
            continue
        parsed_components.append(item)
        component_lookup[(row["file_name"], row["object_path_id"])] = item
        if class_name == "SceneCollectionExt":
            go = item["decoded"]["game_object"]
            collection_ext_by_game_object[(row["file_name"], go["file_id"], go["path_id"])] = item

    collections = []
    collection_lookup = {}
    for item in parsed_components:
        if item.get("class_name") != "SceneCollection":
            continue
        decoded = item["decoded"]
        game_object = decoded["game_object"]
        ext = collection_ext_by_game_object.get((
            item["file_name"], game_object["file_id"], game_object["path_id"]
        ))
        if ext is None:
            raise ValueError(
                f"SceneCollection {item['file_name']}:{item['object_path_id']} "
                "has no SceneCollectionExt on the same GameObject"
            )
        build_indices = ext["decoded"]["build_indices"]
        names = decoded["names"]
        if len(names) != len(build_indices):
            raise ValueError(
                f"{item['file_name']}:{item['object_path_id']} names/buildIndex "
                f"length mismatch ({len(names)} != {len(build_indices)})"
            )
        path_parts = decoded["path"].rstrip("/").split("/")
        if len(path_parts) < 2:
            raise ValueError(f"cannot infer map/layer from {decoded['path']}")
        map_name, layer_prefix = path_parts[-2], path_parts[-1]
        if decoded["prefix_scene"] != layer_prefix:
            raise ValueError(
                f"prefixScene {decoded['prefix_scene']} does not match path layer {layer_prefix}"
            )
        summary = {
            "map_name": map_name,
            "prefix": layer_prefix,
            "collection_file": item["file_name"],
            "collection_path_id": item["object_path_id"],
            "collection_ext_path_id": ext["object_path_id"],
            "game_object_path_id": game_object["path_id"],
            "collection_path": decoded["path"],
            "prefix_name": decoded["prefix_name"],
            "prefix_scene": decoded["prefix_scene"],
            "scene_count": len(names),
            "build_index_count": len(build_indices),
            "build_index_min": min(build_indices) if build_indices else None,
            "build_index_max": max(build_indices) if build_indices else None,
            "split_axes": {
                "x": decoded["split_x"], "y": decoded["split_y"], "z": decoded["split_z"]
            },
            "grid_size": {
                "x": decoded["x_size"], "y": decoded["y_size"], "z": decoded["z_size"]
            },
            "coordinate_limits": {
                "x": decoded["x_limits"], "y": decoded["y_limits"], "z": decoded["z_limits"]
            },
            "layer_number": decoded["layer_number"],
        }
        collections.append(summary)
        collection_lookup[(item["file_name"], item["object_path_id"])] = {
            "summary": summary, "decoded": decoded, "build_indices": build_indices
        }

    scene_rows = []
    scene_index_rows = {}
    if scene_index_csv and scene_index_csv.is_file():
        with scene_index_csv.open("r", newline="", encoding="utf-8-sig") as stream:
            scene_index_rows = {
                int(row["build_index"]): row for row in csv.DictReader(stream)
            }

    for key, value in collection_lookup.items():
        file_name, collection_path_id = key
        decoded = value["decoded"]
        build_indices = value["build_indices"]
        full_names = [
            f"{decoded['path']}{name}" for name in decoded["names"]
        ]
        for position, (name, build_index, original_path) in enumerate(
            zip(decoded["names"], build_indices, full_names)
        ):
            reference = scene_index_rows.get(build_index)
            path_match = (
                reference is None or reference.get("original_scene_path") == original_path
            )
            scene_rows.append({
                "map_name": value["summary"]["map_name"],
                "prefix": decoded["prefix_scene"],
                "collection_file": file_name,
                "collection_path_id": collection_path_id,
                "scene_position": position,
                "scene_name": name,
                "original_scene_path": original_path,
                "build_index": build_index,
                "flattened_scene_path": (
                    reference.get("flattened_scene_path") if reference else None
                ),
                "build_settings_path_match": path_match,
            })

    streamers = []
    for item in parsed_components:
        if item.get("class_name") != "Streamer":
            continue
        decoded = item["decoded"]
        source_name = item["file_name"]
        file_id = decoded["scene_collection_pointer"]["file_id"]
        external_table = external_tables.get(source_name, [])
        external = next((entry for entry in external_table if entry["index"] == file_id), None)
        target_file = Path(external["path_name"]).name if external else None
        target = collection_lookup.get((
            target_file, decoded["scene_collection_pointer"]["path_id"]
        )) if target_file else None
        streamers.append({
            "source_file": source_name,
            "streamer_path_id": item["object_path_id"],
            "game_object_path_id": decoded["game_object"]["path_id"],
            "streamer_active": decoded["streamer_active"],
            "component_enabled": decoded["component_enabled"],
            "scene_collection_pointer": decoded["scene_collection_pointer"],
            "scene_collection_file": target_file,
            "resolved_collection": target["summary"] if target else None,
            "splits_count": decoded["splits_count"],
            "loading_range": decoded["loading_range"],
            "use_loading_range_min": decoded["use_loading_range_min"],
            "loading_range_min": decoded["loading_range_min"],
            "deloading_range": decoded["deloading_range"],
            "loading_max_y": decoded["loading_max_y"],
            "position_check_time": decoded["position_check_time"],
            "destroy_tile_delay": decoded["destroy_tile_delay"],
            "max_parallel_scene_loading": decoded["max_parallel_scene_loading"],
            "scene_load_wait_frames": decoded["scene_load_wait_frames"],
            "is_preview_layer": decoded["is_preview_layer"],
            "looping": decoded["looping"],
            "spawned_player": decoded["spawned_player"],
            "player_tag": decoded["player_tag"],
            "show_loading_screen": decoded["show_loading_screen"],
            "initialized": decoded["initialized"],
            "tiles_to_load": decoded["tiles_to_load"],
            "tiles_loaded": decoded["tiles_loaded"],
        })

    by_map = defaultdict(list)
    for collection in collections:
        by_map[collection["map_name"]].append(collection)
    map_summaries = {}
    for map_name, items in sorted(by_map.items()):
        indices = sorted(
            index
            for row in scene_rows if row["map_name"] == map_name
            for index in [row["build_index"]]
        )
        map_summaries[map_name] = {
            "layers": {
                item["prefix"]: {
                    "scene_count": item["scene_count"],
                    "build_index_min": item["build_index_min"],
                    "build_index_max": item["build_index_max"],
                }
                for item in sorted(items, key=lambda row: row["prefix"])
            },
            "scene_count": sum(item["scene_count"] for item in items),
            "build_indices_unique": len(indices) == len(set(indices)),
            "build_indices_contiguous": (
                not indices or indices == list(range(min(indices), max(indices) + 1))
            ),
        }

    duplicate_build_indices = len({row["build_index"] for row in scene_rows}) != len(scene_rows)
    path_mismatches = [
        row for row in scene_rows if not row["build_settings_path_match"]
    ]
    unresolved_streamers = [row for row in streamers if row["resolved_collection"] is None]
    summary = {
        "source": "original serialized SceneCollection/SceneCollectionExt/WorldStreamer.Streamer payloads",
        "scene_collection_count": len(collections),
        "streamer_component_count": len(streamers),
        "resolved_streamer_collection_links": len(streamers) - len(unresolved_streamers),
        "unresolved_streamer_collection_links": len(unresolved_streamers),
        "scene_name_count": len(scene_rows),
        "build_index_unique": not duplicate_build_indices,
        "build_settings_path_mismatch_count": len(path_mismatches),
        "build_settings_path_match_count": len(scene_rows) - len(path_mismatches),
        "maps": map_summaries,
        "collections": sorted(collections, key=lambda row: (row["map_name"], row["prefix"])),
        "streamers": sorted(streamers, key=lambda row: (row["source_file"], row["streamer_path_id"])),
        "validation": {
            "every_collection_has_ext_pair": len(collections) == sum(
                item.get("class_name") == "SceneCollection" for item in parsed_components
            ),
            "all_names_match_build_index_length": all(
                item["scene_count"] == item["build_index_count"] for item in collections
            ),
            "all_streamer_pointers_resolved": not unresolved_streamers,
            "no_duplicate_build_indices": not duplicate_build_indices,
            "build_settings_path_matches": not path_mismatches,
        },
    }
    json_path = out_dir / "FFNOVA_SCENE_STREAMING_CONFIG.json"
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")
    csv_path = out_dir / "FFNOVA_SCENE_STREAMING_SCENE_INDEX.csv"
    with csv_path.open("w", newline="", encoding="utf-8-sig") as stream:
        fields = [
            "map_name", "prefix", "collection_file", "collection_path_id",
            "scene_position", "scene_name", "original_scene_path", "build_index",
            "flattened_scene_path", "build_settings_path_match",
        ]
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(sorted(scene_rows, key=lambda row: row["build_index"]))
    streamer_csv = out_dir / "FFNOVA_SCENE_STREAMING_STREAMERS.csv"
    with streamer_csv.open("w", newline="", encoding="utf-8-sig") as stream:
        fields = [
            "source_file", "streamer_path_id", "game_object_path_id", "streamer_active",
            "component_enabled", "scene_collection_pointer", "scene_collection_file",
            "resolved_collection", "splits_count", "loading_range", "use_loading_range_min", "loading_range_min",
            "deloading_range", "loading_max_y", "position_check_time",
            "destroy_tile_delay", "max_parallel_scene_loading", "scene_load_wait_frames",
            "is_preview_layer", "looping", "spawned_player", "player_tag",
            "show_loading_screen", "initialized", "tiles_to_load", "tiles_loaded",
        ]
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(streamers)
    summary["scene_index_csv"] = csv_path.name
    summary["streamer_csv"] = streamer_csv.name
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")
    failed_checks = [
        name for name, passed in summary["validation"].items() if not passed
    ]
    if failed_checks:
        raise ValueError(
            "Scene streaming integrity checks failed: " + ", ".join(failed_checks)
        )
    return summary


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Reassemble and audit the APK's split Unity asset files without modifying source inputs."
    )
    parser.add_argument("data_dir", type=Path, help="APK extraction assets/bin/Data directory")
    parser.add_argument("--out-dir", type=Path, required=True, help="Temporary/output directory for reconstructed files and reports")
    parser.add_argument("--expected-unity-version", default="2018.4.11f1")
    parser.add_argument("--expected-platform", type=int, default=13, help="Unity Android platform enum (13)")
    parser.add_argument("--obb-data-dir", type=Path, help="Optional extracted OBB bin/Data directory for targeted scene asset inspection")
    parser.add_argument("--scene-index-csv", type=Path, help="Original EditorBuildSettings scene index CSV for path cross-checking")
    args = parser.parse_args()

    data_dir = args.data_dir.resolve()
    out_dir = args.out_dir.resolve()
    if not data_dir.is_dir():
        raise NotADirectoryError(data_dir)

    global_info = join_split_pair(data_dir, "globalgamemanagers.assets", out_dir)
    shared_info = join_split_pair(data_dir, "sharedassets0.assets", out_dir)

    global_path = out_dir / "globalgamemanagers.assets"
    shared_path = out_dir / "sharedassets0.assets"
    global_catalog = parse_serialized_file(global_path)
    if global_catalog["unity_version"] != args.expected_unity_version:
        raise ValueError(
            f"Unity version mismatch: expected {args.expected_unity_version}, "
            f"found {global_catalog['unity_version']}"
        )
    if global_catalog["target_platform"] != args.expected_platform:
        raise ValueError(
            f"Target platform mismatch: expected {args.expected_platform}, "
            f"found {global_catalog['target_platform']}"
        )
    if global_catalog["type_tree_enabled"]:
        raise ValueError("Unexpected TypeTree-enabled globalgamemanagers.assets")

    csv_path = out_dir / "FFNOVA_APK_MONOSCRIPT_CATALOG.csv"
    json_path = out_dir / "FFNOVA_APK_ASSET_AUDIT.json"
    summary = write_catalog_outputs(global_catalog, csv_path, json_path, shared_path)
    summary["input_directory"] = str(data_dir)
    summary["reassembly"] = {
        "method": "byte-for-byte concatenation in split index order (.split0 then .split1)",
        "globalgamemanagers": global_info,
        "sharedassets0": shared_info,
    }
    extra_files = {}
    parsed_extra_files = {}
    for relative in (
        "globalgamemanagers",
        "level0",
        "unity default resources",
        "Resources/unity_builtin_extra",
    ):
        candidate = data_dir / relative
        if not candidate.is_file():
            continue
        details = {
            "size": candidate.stat().st_size,
            "sha256": sha256_file(candidate),
        }
        try:
            parsed = parse_serialized_file(candidate)
        except Exception as exc:  # Preserve the audit even when a file uses another format.
            details["serialized_file_parse"] = "not parsed by focused v17 MonoScript parser"
            details["reason"] = f"{type(exc).__name__}: {exc}"
        else:
            parsed_extra_files[relative] = parsed
            details["serialized_file_parse"] = "parsed"
            details["unity_version"] = parsed["unity_version"]
            details["format_version"] = parsed["format_version"]
            details["target_platform"] = parsed["target_platform"]
            details["type_tree_enabled"] = parsed["type_tree_enabled"]
            details["type_count"] = parsed["type_count"]
            details["object_count"] = parsed["object_count"]
            details["object_type_counts"] = parsed["object_type_counts"]
            details["script_type_reference_count"] = len(parsed["script_type_references"])
            details["external_count"] = len(parsed["externals"])
            details["monoscript_count"] = len(parsed["monoscripts"])
        extra_files[relative] = details
    summary["additional_apk_data_files"] = extra_files
    crosscheck = summary.get("crosscheck") or {}
    if args.obb_data_dir:
        obb_summary, _ = inspect_obb_scene_assets(args.obb_data_dir.resolve(), global_catalog, out_dir)
        summary["obb_scene_asset_inspection"] = obb_summary
        streaming_summary = analyze_scene_streaming_payloads(
            out_dir, args.scene_index_csv.resolve() if args.scene_index_csv else None
        )
        summary["scene_streaming_config"] = streaming_summary
        alpha_summary = analyze_alpha_island_scene_splits(
            out_dir,
            args.scene_index_csv.resolve() if args.scene_index_csv else None,
        )
        summary["alpha_island_scene_splits"] = alpha_summary

    summary["validation"] = {
        "unity_version_matches": global_catalog["unity_version"] == args.expected_unity_version,
        "android_platform_matches": global_catalog["target_platform"] == args.expected_platform,
        "type_tree_disabled": not global_catalog["type_tree_enabled"],
        "monoscript_catalog_nonempty": len(global_catalog["monoscripts"]) > 0,
        "cross_file_reference_count": crosscheck.get("script_type_reference_count", 0),
        "cross_file_resolved_reference_count": crosscheck.get("resolved_reference_count", 0),
        "cross_file_unresolved_reference_count": sum(
            1 for row in crosscheck.get("references", []) if not row.get("resolved")
        ),
    }
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")

    print("APK Unity asset audit completed.")
    print("Unity:", global_catalog["unity_version"])
    print("Format:", global_catalog["format_version"])
    print("Platform:", global_catalog["target_platform"])
    print("MonoScript objects:", len(global_catalog["monoscripts"]))
    print("Unique MonoScript PathIDs:", len({row["path_id"] for row in global_catalog["monoscripts"]}))
    print("Cross-file script references:", summary["validation"]["cross_file_resolved_reference_count"],
          "/", summary["validation"]["cross_file_reference_count"], "resolved")
    print("Global asset SHA-256:", global_info["output_sha256"])
    print("Shared asset SHA-256:", shared_info["output_sha256"])
    if "obb_scene_asset_inspection" in summary:
        obb = summary["obb_scene_asset_inspection"]
        print("OBB MonoBehaviour objects:", obb["monobehaviour_object_count"])
        print("Resolved OBB scripts:", obb["resolved_monobehaviour_script_count"])
        print("Unresolved OBB scripts:", obb["unresolved_monobehaviour_script_count"])
        if "alpha_island_scene_splits" in summary:
            alpha = summary["alpha_island_scene_splits"]
            print("AlphaIsland SceneSplitManager cells:", alpha["scene_split_manager_count"])
            print("AlphaIsland layer counts:", alpha["layer_counts"])
    print("CSV:", csv_path)
    print("JSON:", json_path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
