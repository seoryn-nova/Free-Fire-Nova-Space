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


def main() -> int:
    parser = argparse.ArgumentParser(
        description="Reassemble and audit the APK's split Unity asset files without modifying source inputs."
    )
    parser.add_argument("data_dir", type=Path, help="APK extraction assets/bin/Data directory")
    parser.add_argument("--out-dir", type=Path, required=True, help="Temporary/output directory for reconstructed files and reports")
    parser.add_argument("--expected-unity-version", default="2018.4.11f1")
    parser.add_argument("--expected-platform", type=int, default=13, help="Unity Android platform enum (13)")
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
    print("CSV:", csv_path)
    print("JSON:", json_path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
