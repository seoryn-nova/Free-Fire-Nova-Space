#!/usr/bin/env python3
"""Read-only inventory and log cross-check for Free Fire 1.62.2 APK/OBB Data.

No extraction, modification, decryption, or file copying is performed.
The outputs are CSV/JSON reports containing paths, sizes, signatures and matches.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path, PureWindowsPath
from typing import Dict, Iterable, List, Optional, Tuple


ASSETSTUDIO_PREFIX = "[Info] Loading "
ASSETRIPPER_DEP_PREFIX = "Import : Dependency '"
ASSETRIPPER_DEP_SUFFIX = "' wasn't found"


def classify_file(path: Path) -> str:
    name = path.name.lower()
    if name == "globalgamemanagers.assets":
        return "globalgamemanagers"
    if name == "sharedassets0.assets":
        return "apk_sharedassets0"
    if re.fullmatch(r"sharedassets\d+\.assets", name):
        return "sharedassets_serialized_file"
    if re.fullmatch(r"level\d+(?:\.assets)?", name):
        return "level_scene_or_cell"
    if name.endswith(".resource") or name.endswith(".ress"):
        return "resource_payload"
    if ".split" in name:
        return "split_payload"
    if len(name) == 32 and all(ch in "0123456789abcdef" for ch in name):
        return "hash_named_data"
    if path.suffix.lower() in {".assets", ".assetbundle", ".bundle"}:
        return "other_unity_container"
    return "other"


def inspect_header(path: Path) -> str:
    try:
        with path.open("rb") as handle:
            header = handle.read(32)
    except OSError:
        return "unreadable"

    if header.startswith(b"UnityFS"):
        return "UnityFS"
    if header.startswith(b"UnityWeb"):
        return "UnityWeb"
    if header.startswith(b"UnityRaw"):
        return "UnityRaw"
    if len(header) >= 16:
        try:
            metadata_size, file_size, version, data_offset = struct.unpack(">IIII", header[:16])
            actual_size = path.stat().st_size
            if (
                0 < file_size <= actual_size
                and 0 < metadata_size <= file_size
                and 5 <= version <= 30
                and 16 <= data_offset <= file_size
            ):
                return "SerializedFile_header_candidate_v{}".format(version)
        except (OSError, struct.error):
            pass
    if header.startswith(b"Unity"):
        return "Unity_signature_other"
    return "unknown_or_raw_resource"


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for block in iter(lambda: handle.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def scan_root(label: str, root: Path, include_hash: bool = False) -> List[dict]:
    if not root.is_dir():
        raise FileNotFoundError("Input directory not found ({}): {}".format(label, root))

    rows: List[dict] = []
    for path in root.rglob("*"):
        if not path.is_file():
            continue
        try:
            size = path.stat().st_size
            row = {
                "root": label,
                "relative_path": path.relative_to(root).as_posix(),
                "filename": path.name,
                "extension": path.suffix.lower(),
                "size_bytes": size,
                "category": classify_file(path),
                "header_signature": inspect_header(path),
                "sha256": sha256_file(path) if include_hash else "",
            }
            rows.append(row)
        except OSError as exc:
            rows.append({
                "root": label,
                "relative_path": path.relative_to(root).as_posix(),
                "filename": path.name,
                "extension": path.suffix.lower(),
                "size_bytes": -1,
                "category": "unreadable",
                "header_signature": str(exc),
                "sha256": "",
            })
    return rows


def parse_assetstudio_log(path: Path) -> List[dict]:
    text = path.read_text(encoding="utf-8", errors="replace")
    rows = []
    for line_number, line in enumerate(text.splitlines(), start=1):
        if line.startswith(ASSETSTUDIO_PREFIX):
            raw_path = line[len(ASSETSTUDIO_PREFIX):].strip()
            rows.append({
                "log_file": str(path),
                "line": line_number,
                "raw_path": raw_path,
                "filename": PureWindowsPath(raw_path).name,
            })
    return rows


def parse_assetripper_dependencies(path: Path) -> List[dict]:
    text = path.read_text(encoding="utf-8", errors="replace")
    rows = []
    for line_number, line in enumerate(text.splitlines(), start=1):
        if line.startswith(ASSETRIPPER_DEP_PREFIX) and line.endswith(ASSETRIPPER_DEP_SUFFIX):
            dependency = line[len(ASSETRIPPER_DEP_PREFIX):-len(ASSETRIPPER_DEP_SUFFIX)]
            rows.append({
                "log_file": str(path),
                "line": line_number,
                "dependency": dependency,
                "filename": PureWindowsPath(dependency).name,
            })
    return rows


def write_csv(path: Path, rows: Iterable[dict], fieldnames: List[str]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", newline="", encoding="utf-8-sig") as handle:
        writer = csv.DictWriter(handle, fieldnames=fieldnames)
        writer.writeheader()
        writer.writerows(rows)


def build_reports(
    roots: List[Tuple[str, Path]],
    assetstudio_logs: List[Path],
    assetripper_logs: List[Path],
    output_dir: Path,
    include_hash: bool = False,
) -> dict:
    inventory: List[dict] = []
    for label, root in roots:
        inventory.extend(scan_root(label, root, include_hash))

    by_filename: Dict[str, List[dict]] = defaultdict(list)
    for row in inventory:
        by_filename[row["filename"].lower()].append(row)

    assetstudio_rows: List[dict] = []
    for log_path in assetstudio_logs:
        for row in parse_assetstudio_log(log_path):
            candidates = by_filename.get(row["filename"].lower(), [])
            assetstudio_rows.append({
                **row,
                "found_in_input": bool(candidates),
                "candidate_count": len(candidates),
                "candidate_roots": ";".join(sorted({c["root"] for c in candidates})),
                "candidate_paths": ";".join(c["root"] + "/" + c["relative_path"] for c in candidates),
            })

    dependency_rows: List[dict] = []
    for log_path in assetripper_logs:
        for row in parse_assetripper_dependencies(log_path):
            candidates = by_filename.get(row["filename"].lower(), [])
            dependency_rows.append({
                **row,
                "present_in_combined_input": bool(candidates),
                "candidate_count": len(candidates),
                "candidate_roots": ";".join(sorted({c["root"] for c in candidates})),
                "candidate_paths": ";".join(c["root"] + "/" + c["relative_path"] for c in candidates),
            })

    counts = Counter(row["category"] for row in inventory)
    totals_by_root = {}
    for label, _ in roots:
        subset = [row for row in inventory if row["root"] == label]
        totals_by_root[label] = {
            "files": len(subset),
            "bytes": sum(max(0, row["size_bytes"]) for row in subset),
            "categories": dict(Counter(row["category"] for row in subset)),
        }

    summary = {
        "read_only": True,
        "roots": {label: str(path.resolve()) for label, path in roots},
        "totals_by_root": totals_by_root,
        "total_files": len(inventory),
        "total_bytes": sum(max(0, row["size_bytes"]) for row in inventory),
        "categories": dict(counts),
        "assetstudio_log_entries": len(assetstudio_rows),
        "assetstudio_filenames_found": sum(row["found_in_input"] for row in assetstudio_rows),
        "assetstudio_filenames_missing": sum(not row["found_in_input"] for row in assetstudio_rows),
        "assetripper_missing_dependency_messages": len(dependency_rows),
        "assetripper_dependencies_present_in_combined_input": sum(
            row["present_in_combined_input"] for row in dependency_rows
        ),
        "assetripper_dependencies_still_missing": sum(
            not row["present_in_combined_input"] for row in dependency_rows
        ),
        "sha256_included": include_hash,
    }

    output_dir.mkdir(parents=True, exist_ok=True)
    write_csv(
        output_dir / "ff1622_apk_obb_inventory.csv",
        inventory,
        ["root", "relative_path", "filename", "extension", "size_bytes", "category", "header_signature", "sha256"],
    )
    write_csv(
        output_dir / "ff1622_assetstudio_log_matches.csv",
        assetstudio_rows,
        ["log_file", "line", "raw_path", "filename", "found_in_input", "candidate_count", "candidate_roots", "candidate_paths"],
    )
    write_csv(
        output_dir / "ff1622_assetripper_dependency_check.csv",
        dependency_rows,
        ["log_file", "line", "dependency", "filename", "present_in_combined_input", "candidate_count", "candidate_roots", "candidate_paths"],
    )
    (output_dir / "ff1622_apk_obb_inventory_summary.json").write_text(
        json.dumps(summary, indent=2, ensure_ascii=False),
        encoding="utf-8",
    )
    return summary


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--apk-data", type=Path, required=True, help="Extracted APK assets/bin/Data directory")
    parser.add_argument("--obb-data", type=Path, required=True, help="Extracted OBB assets/bin/Data directory")
    parser.add_argument("--assetstudio-log", type=Path, action="append", default=[], help="AssetStudio log; repeat for multiple logs")
    parser.add_argument("--assetripper-log", type=Path, action="append", default=[], help="AssetRipper log; repeat for multiple logs")
    parser.add_argument("--output-dir", type=Path, default=Path("ff1622_apk_obb_audit"))
    parser.add_argument("--sha256", action="store_true", help="Compute SHA-256 for every file (slower)")
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    try:
        summary = build_reports(
            [("APK", args.apk_data), ("OBB", args.obb_data)],
            args.assetstudio_log,
            args.assetripper_log,
            args.output_dir,
            args.sha256,
        )
    except (OSError, ValueError) as exc:
        print("AUDIT ERROR: {}".format(exc), file=sys.stderr)
        return 2

    print("Read-only FF1622 APK/OBB input audit")
    print("Files: {}  Bytes: {}".format(summary["total_files"], summary["total_bytes"]))
    print("Categories: {}".format(json.dumps(summary["categories"], ensure_ascii=False)))
    print("AssetStudio log entries: {} / found: {} / missing: {}".format(
        summary["assetstudio_log_entries"],
        summary["assetstudio_filenames_found"],
        summary["assetstudio_filenames_missing"],
    ))
    print("AssetRipper dependency messages: {} / present: {} / still missing: {}".format(
        summary["assetripper_missing_dependency_messages"],
        summary["assetripper_dependencies_present_in_combined_input"],
        summary["assetripper_dependencies_still_missing"],
    ))
    print("Reports: {}".format(args.output_dir.resolve()))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
