#!/usr/bin/env python3
"""Read-only Unity 2018.4 / SerializedFile v17 MonoScript catalog extractor."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import struct
from pathlib import Path


class SerializedFileError(ValueError):
    pass


def align(position: int, boundary: int = 4) -> int:
    return (position + boundary - 1) // boundary * boundary


def read_i32(data: bytes, position: int, endian: str):
    return struct.unpack_from(endian + "i", data, position)[0], position + 4


def read_u32(data: bytes, position: int, endian: str):
    return struct.unpack_from(endian + "I", data, position)[0], position + 4


def read_i16(data: bytes, position: int, endian: str):
    return struct.unpack_from(endian + "h", data, position)[0], position + 2


def read_cstring(data: bytes, position: int):
    end = data.find(b"\0", position)
    if end < 0:
        raise SerializedFileError(f"unterminated string at 0x{position:x}")
    return data[position:end].decode("utf-8", "replace"), end + 1


def read_aligned_string(data: bytes, position: int, endian: str):
    length, position = read_i32(data, position, endian)
    if length < 0 or length > len(data) - position:
        raise SerializedFileError(f"invalid string length {length}")
    value = data[position:position + length].decode("utf-8", "replace")
    return value, align(position + length, 4)


def parse_monoscript_payload(payload: bytes, path_id: int, endian: str):
    position = 0
    name, position = read_aligned_string(payload, position, endian)
    if position + 20 > len(payload):
        raise SerializedFileError(f"MonoScript {path_id}: truncated execution/hash fields")
    execution_order = struct.unpack_from(endian + "i", payload, position)[0]
    position += 4
    properties_hash = payload[position:position + 16].hex()
    position += 16
    class_name, position = read_aligned_string(payload, position, endian)
    namespace, position = read_aligned_string(payload, position, endian)
    assembly_name, position = read_aligned_string(payload, position, endian)
    return {
        "path_id": path_id,
        "byte_size": len(payload),
        "name": name,
        "execution_order": execution_order,
        "properties_hash": properties_hash,
        "class_name": class_name,
        "namespace": namespace,
        "assembly_name": assembly_name,
        "trailing_bytes": len(payload) - position,
    }


def parse_serialized_file(path: str | Path):
    path = Path(path)
    data = path.read_bytes()
    if len(data) < 20:
        raise SerializedFileError("file is shorter than the 20-byte header")
    metadata_size, declared_size, generation, data_offset = struct.unpack_from(">IIII", data, 0)
    if declared_size != len(data):
        raise SerializedFileError(f"declared file size {declared_size} != actual {len(data)}")
    if generation != 17:
        raise SerializedFileError(f"expected format 17, got {generation}")
    endian_flag = data[16]
    if endian_flag not in (0, 1):
        raise SerializedFileError(f"invalid endian flag {endian_flag}")
    endian = ">" if endian_flag else "<"
    position = 20

    unity_version, position = read_cstring(data, position)
    target_platform, position = read_u32(data, position, endian)
    if position >= len(data):
        raise SerializedFileError("missing TypeTree flag")
    type_tree_enabled = data[position] != 0
    position += 1
    if type_tree_enabled:
        raise SerializedFileError("TypeTree-enabled files are outside this focused parser's scope")

    type_count, position = read_i32(data, position, endian)
    if not 0 <= type_count <= 100_000:
        raise SerializedFileError(f"invalid type count {type_count}")
    types = []
    for index in range(type_count):
        type_id, position = read_i32(data, position, endian)
        if position >= len(data):
            raise SerializedFileError("truncated stripped-type flag")
        stripped = data[position] != 0
        position += 1
        script_type_index, position = read_i16(data, position, endian)
        has_script_id = type_id in (-1, 114) or script_type_index >= 0
        script_id = None
        if has_script_id:
            script_id = data[position:position + 16].hex()
            if len(script_id) != 32:
                raise SerializedFileError("truncated script ID")
            position += 16
        old_type_hash = data[position:position + 16].hex()
        if len(old_type_hash) != 32:
            raise SerializedFileError("truncated type hash")
        position += 16
        types.append({
            "index": index,
            "type_id": type_id,
            "is_stripped": stripped,
            "script_type_index": script_type_index,
            "script_id": script_id,
            "old_type_hash": old_type_hash,
        })

    object_count, position = read_i32(data, position, endian)
    if not 0 <= object_count <= 10_000_000:
        raise SerializedFileError(f"invalid object count {object_count}")
    objects = []
    for index in range(object_count):
        position = align(position, 4)
        path_id = struct.unpack_from(endian + "q", data, position)[0]
        position += 8
        byte_start, position = read_u32(data, position, endian)
        byte_size, position = read_i32(data, position, endian)
        type_index, position = read_i32(data, position, endian)
        if not 0 <= type_index < len(types):
            raise SerializedFileError(f"object {index} has invalid type index {type_index}")
        if byte_size < 0 or data_offset + byte_start + byte_size > len(data):
            raise SerializedFileError(f"object {index} payload lies outside file")
        objects.append({
            "path_id": path_id,
            "byte_start": byte_start,
            "byte_size": byte_size,
            "type_index": type_index,
            "type_id": types[type_index]["type_id"],
        })

    script_type_count, position = read_i32(data, position, endian)
    if not 0 <= script_type_count <= 2_000_000:
        raise SerializedFileError(f"invalid script type count {script_type_count}")
    script_types = []
    for index in range(script_type_count):
        local_file_index, position = read_i32(data, position, endian)
        position = align(position, 4)
        local_path_id = struct.unpack_from(endian + "q", data, position)[0]
        position += 8
        script_types.append({
            "script_type_index": index,
            "local_file_index": local_file_index,
            "local_path_id": local_path_id,
        })

    external_count, position = read_i32(data, position, endian)
    if not 0 <= external_count <= 2_000_000:
        raise SerializedFileError(f"invalid external count {external_count}")
    externals = []
    for index in range(external_count):
        asset_path, position = read_cstring(data, position)
        guid = data[position:position + 16].hex()
        if len(guid) != 32:
            raise SerializedFileError("truncated external GUID")
        position += 16
        asset_type, position = read_i32(data, position, endian)
        path_name, position = read_cstring(data, position)
        externals.append({
            "index": index + 1,
            "asset_path": asset_path,
            "guid": guid,
            "asset_type": asset_type,
            "path_name": path_name,
        })
    user_info, position = read_cstring(data, position)
    if position > data_offset:
        raise SerializedFileError("metadata cursor exceeds data offset")

    monoscripts = []
    for obj in objects:
        if obj["type_id"] != 115:
            continue
        start = data_offset + obj["byte_start"]
        payload = data[start:start + obj["byte_size"]]
        monoscripts.append(parse_monoscript_payload(payload, obj["path_id"], endian))

    counts = {}
    for obj in objects:
        key = str(obj["type_id"])
        counts[key] = counts.get(key, 0) + 1
    return {
        "file_name": path.name,
        "file_path": str(path),
        "sha256": hashlib.sha256(data).hexdigest(),
        "file_size": len(data),
        "metadata_size": metadata_size,
        "format_version": generation,
        "data_offset": data_offset,
        "endian": "big" if endian_flag else "little",
        "unity_version": unity_version,
        "target_platform": target_platform,
        "type_tree_enabled": type_tree_enabled,
        "type_count": type_count,
        "types": types,
        "object_count": object_count,
        "object_type_counts": counts,
        "objects": objects,
        "script_type_references": script_types,
        "externals": externals,
        "user_info": user_info,
        "monoscripts": monoscripts,
    }


def resolve_script_type_references(source, catalogs):
    normalized = {
        name.replace("\\", "/").split("/")[-1].lower(): catalog
        for name, catalog in catalogs.items()
    }
    resolved = []
    for entry in source["script_type_references"]:
        index = entry["local_file_index"]
        if index == 0:
            target_file = source["file_name"].lower()
        elif 1 <= index <= len(source["externals"]):
            target_file = source["externals"][index - 1]["path_name"].replace("\\", "/").split("/")[-1].lower()
        else:
            target_file = "<invalid-local-file-index>"
        script = normalized.get(target_file, {}).get(entry["local_path_id"])
        resolved.append({
            **entry,
            "target_file": target_file,
            "resolved": script is not None,
            "class_name": script.get("class_name") if script else None,
            "namespace": script.get("namespace") if script else None,
            "assembly_name": script.get("assembly_name") if script else None,
        })
    return resolved


def write_catalog_outputs(source, csv_path, json_path, crosscheck_path=None):
    csv_path = Path(csv_path)
    json_path = Path(json_path)
    csv_path.parent.mkdir(parents=True, exist_ok=True)
    json_path.parent.mkdir(parents=True, exist_ok=True)
    fields = [
        "path_id", "name", "class_name", "namespace", "assembly_name",
        "execution_order", "properties_hash", "byte_size", "trailing_bytes",
    ]
    with csv_path.open("w", newline="", encoding="utf-8-sig") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(source["monoscripts"])

    interesting = {
        ("", "SceneCollection"),
        ("", "SceneCollectionExt"),
        ("", "SceneSplitManager"),
        ("", "SceneSplitterSettings"),
        ("WorldStreamer", "Streamer"),
    }
    target_types = [
        row for row in source["monoscripts"]
        if (row["namespace"], row["class_name"]) in interesting
    ]
    assembly_counts = {}
    for row in source["monoscripts"]:
        assembly_counts[row["assembly_name"]] = assembly_counts.get(row["assembly_name"], 0) + 1
    summary = {
        "source_file": source["file_name"],
        "source_sha256": source["sha256"],
        "unity_version": source["unity_version"],
        "format_version": source["format_version"],
        "target_platform": source["target_platform"],
        "type_tree_enabled": source["type_tree_enabled"],
        "monoscript_count": len(source["monoscripts"]),
        "unique_path_id_count": len({row["path_id"] for row in source["monoscripts"]}),
        "assembly_counts": dict(sorted(assembly_counts.items(), key=lambda item: (-item[1], item[0]))),
        "scene_streaming_types": target_types,
        "crosscheck": None,
    }
    if crosscheck_path:
        reference_file = parse_serialized_file(crosscheck_path)
        catalog = {
            source["file_name"]: {
                row["path_id"]: row for row in source["monoscripts"]
            }
        }
        references = resolve_script_type_references(reference_file, catalog)
        summary["crosscheck"] = {
            "file_name": reference_file["file_name"],
            "sha256": reference_file["sha256"],
            "script_type_reference_count": len(references),
            "resolved_reference_count": sum(row["resolved"] for row in references),
            "references": references,
            "externals": reference_file["externals"],
        }
    json_path.write_text(json.dumps(summary, indent=2, ensure_ascii=False), encoding="utf-8")
    return summary


def main():
    parser = argparse.ArgumentParser(description="Read-only MonoScript catalog extractor for Unity SerializedFile v17.")
    parser.add_argument("source", help="2018.4 SerializedFile containing MonoScript objects")
    parser.add_argument("--crosscheck", help="Optional serialized file whose scriptTypes table should be resolved")
    parser.add_argument("--csv", default="FFNOVA_MONOSCRIPT_CATALOG.csv")
    parser.add_argument("--json", dest="json_path", default="FFNOVA_MONOSCRIPT_REPORT.json")
    args = parser.parse_args()
    source = parse_serialized_file(args.source)
    result = write_catalog_outputs(source, args.csv, args.json_path, args.crosscheck)
    print("Unity:", result["unity_version"], "format:", result["format_version"])
    print("MonoScripts:", result["monoscript_count"], "unique PathIDs:", result["unique_path_id_count"])
    print("Assemblies:", result["assembly_counts"])
    for row in result["scene_streaming_types"]:
        full_name = (row["namespace"] + "." if row["namespace"] else "") + row["class_name"]
        print(f"{full_name}: PathID={row['path_id']} ({row['assembly_name']})")
    if result["crosscheck"]:
        cross = result["crosscheck"]
        print("Cross-file script refs:", cross["resolved_reference_count"], "/", cross["script_type_reference_count"], "resolved")
        for row in cross["references"]:
            print(row)
    print("CSV:", Path(args.csv).resolve())
    print("JSON:", Path(args.json_path).resolve())


if __name__ == "__main__":
    main()
