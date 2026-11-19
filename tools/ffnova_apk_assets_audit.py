#!/usr/bin/env python3
"""Read-only audit of split Unity SerializedFiles extracted from the APK."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
from collections import Counter
from pathlib import Path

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
    targets = ("level5", "level7", "sharedassets5.assets", "sharedassets7.assets")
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
            if class_name in ("Streamer", "SceneCollection", "SceneCollectionExt") and (
                (class_name == "Streamer" and namespace == "WorldStreamer")
                or (class_name in ("SceneCollection", "SceneCollectionExt") and not namespace)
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

    csv_path = out_dir / "FFNOVA_OBB_MONOBEHAVIOUR_TYPES.csv"
    with csv_path.open("w", newline="", encoding="utf-8-sig") as stream:
        fields = [
            "file_name", "object_path_id", "object_byte_size", "type_index",
            "script_type_index", "local_file_index", "local_path_id",
            "target_file", "resolved", "class_name", "namespace", "assembly_name",
            "raw_payload_file", "raw_payload_sha256",
        ]
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        writer.writerows(component_rows)

    result = {
        "obb_data_directory": str(obb_dir),
        "selected_files": summaries,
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


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Reassemble and audit the APK's split Unity asset files without modifying source inputs."
    )
    parser.add_argument("data_dir", type=Path, help="APK extraction assets/bin/Data directory")
    parser.add_argument("--out-dir", type=Path, required=True, help="Temporary/output directory for reconstructed files and reports")
    parser.add_argument("--expected-unity-version", default="2018.4.11f1")
    parser.add_argument("--expected-platform", type=int, default=13, help="Unity Android platform enum (13)")
    parser.add_argument("--obb-data-dir", type=Path, help="Optional extracted OBB bin/Data directory for targeted scene asset inspection")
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
    print("CSV:", csv_path)
    print("JSON:", json_path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
