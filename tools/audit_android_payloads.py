#!/usr/bin/env python3
"""Create a byte-level integrity inventory for the Free Fire 1.62.2 inputs.

The script is deliberately read-only with respect to APK/OBB sources. It hashes
files in streaming mode, records the first 16 bytes for signature triage, and
checks for the nine Compulsory Android gameassetbundles previously observed in
AssetStudio logs. Extra extracted roots can be supplied for those bundles.

It does not reconstruct missing payloads or claim that a hash proves semantic
validity; it provides reproducible byte-level evidence for the next import.
"""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import os
import sys
import tempfile
from pathlib import Path
from typing import Callable, Iterable

from prepare_assetripper_input import (
    SourceTree,
    scan_source,
    validate_android_layout,
    validate_combined_trees,
)


REQUIRED_CONFIG_BUNDLES: dict[str, str] = {
    "assetindexer": "assetindexer.Qaa9I6Iwj~2FVuXDptpSrMay3ipYo~3D",
    "clothesrecipes": "clothesrecipes.AuA5w5Iecb9zVDAaGP7I9OCeLKk~3D",
    "clothesrecipesbytes": "clothesrecipesbytes.CsR6WYoc37hMcxmjGTRDp6VTcXs~3D",
    "clothesslotoverlays": "clothesslotoverlays.2PPrP549wKDQNRIo1~2BIbCX9qAj0~3D",
    "gameentry": "gameentry.K22z8NYiDePalnRh5L~2BecGUfbvk~3D",
    "itemhotfix": "itemhotfix.3tfu~2BoCoL5o3pq1I9mMKQqrjvz4~3D",
    "locabconf": "locabconf.atD8k6aYeaH1NYxUKENCaA0DXhU~3D",
    "lochotfix": "lochotfix.qNNCVVLK~2FPDmxaN1RsjBygMYfPw~3D",
    "resconf": "resconf.4fNLgLoHYl8ktz8eDDD5F7ML9sQ~3D",
}

CSV_FIELDS = (
    "source",
    "relative_path",
    "staging_path",
    "size_bytes",
    "sha256",
    "signature",
    "header_hex",
)


def classify_signature(header: bytes) -> str:
    """Return a conservative label based only on well-known leading bytes."""
    checks = (
        (b"\x7fELF", "ELF"),
        (b"UnityFS", "UnityFS"),
        (b"UnityRaw", "UnityRaw"),
        (b"UnityWeb", "UnityWeb"),
        (b"PK\x03\x04", "ZIP"),
        (b"\x1f\x8b", "GZIP"),
        (b"\x89PNG\r\n\x1a\n", "PNG"),
        (b"\xff\xd8\xff", "JPEG"),
        (b"OggS", "OGG"),
        (b"SQLite format 3\x00", "SQLite"),
        (b"MZ", "PE/DOS"),
        (b"RIFF", "RIFF"),
    )
    for marker, label in checks:
        if header.startswith(marker):
            return label
    if not header:
        return "EMPTY"
    if all(byte in (9, 10, 13) or 32 <= byte <= 126 for byte in header):
        return "TEXT_OR_UNKNOWN"
    return "UNKNOWN_BINARY"


def hash_file(path: Path, chunk_size: int = 4 * 1024 * 1024) -> tuple[int, str, str, str]:
    """Return stable byte count, SHA-256, signature label, and first-16-byte hex.

    Size and mtime are checked before/after hashing so a concurrently changing
    input is not silently recorded as a valid snapshot.
    """
    before = path.stat()
    digest = hashlib.sha256()
    header = bytearray()
    total = 0

    with path.open("rb") as stream:
        while True:
            chunk = stream.read(chunk_size)
            if not chunk:
                break
            if len(header) < 16:
                header.extend(chunk[: 16 - len(header)])
            digest.update(chunk)
            total += len(chunk)

    after = path.stat()
    if (before.st_size, before.st_mtime_ns) != (after.st_size, after.st_mtime_ns):
        raise RuntimeError(f"Input changed while it was being hashed: {path}")
    if total != before.st_size:
        raise RuntimeError(
            f"Read size changed while hashing {path}: read {total}, stat {before.st_size}"
        )

    raw_header = bytes(header)
    return total, digest.hexdigest(), classify_signature(raw_header), raw_header.hex()


def collect_inventory(
    trees: Iterable[SourceTree],
    progress: Callable[[int, str], None] | None = None,
) -> list[dict[str, object]]:
    """Hash every file in the supplied source trees without modifying them."""
    records: list[dict[str, object]] = []
    count = 0
    for tree in trees:
        for entry in tree.files:
            size, sha256, signature, header_hex = hash_file(entry.source)
            records.append(
                {
                    "source": tree.label,
                    "relative_path": entry.source.relative_to(tree.root).as_posix(),
                    "staging_path": entry.relative_path.as_posix(),
                    "size_bytes": size,
                    "sha256": sha256,
                    "signature": signature,
                    "header_hex": header_hex,
                    "basename": entry.source.name,
                }
            )
            count += 1
            if progress and (count == 1 or count % 500 == 0):
                progress(count, tree.label)
    records.sort(
        key=lambda record: (
            str(record["source"]).casefold(),
            str(record["relative_path"]).casefold(),
        )
    )
    return records


def audit_required_bundles(records: list[dict[str, object]]) -> list[dict[str, object]]:
    """Resolve each known config bundle by exact basename; flag variants separately."""
    results: list[dict[str, object]] = []
    by_basename: dict[str, list[dict[str, object]]] = {}
    for record in records:
        by_basename.setdefault(str(record["basename"]).casefold(), []).append(record)

    for logical_name, expected_name in REQUIRED_CONFIG_BUNDLES.items():
        exact = by_basename.get(expected_name.casefold(), [])
        variants: list[dict[str, object]] = []
        if not exact:
            prefix = (logical_name + ".").casefold()
            variants = [
                record
                for record in records
                if str(record["basename"]).casefold().startswith(prefix)
            ]

        if len(exact) == 1:
            status = "FOUND_EXACT"
        elif len(exact) > 1:
            unique_hashes = {str(item["sha256"]) for item in exact}
            status = "DUPLICATE_IDENTICAL" if len(unique_hashes) == 1 else "DUPLICATE_DIVERGENT"
        elif variants:
            status = "FOUND_NAME_VARIANT"
        else:
            status = "MISSING"

        matches = exact if exact else variants
        results.append(
            {
                "logical_name": logical_name,
                "expected_filename": expected_name,
                "expected_path": f"assets/android/gameassetbundles/{expected_name}",
                "status": status,
                "match_count": len(matches),
                "matches": [
                    {
                        "source": item["source"],
                        "relative_path": item["relative_path"],
                        "size_bytes": item["size_bytes"],
                        "sha256": item["sha256"],
                    }
                    for item in matches
                ],
            }
        )
    return results


def write_json_atomic(path: Path, payload: dict[str, object]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temporary: Path | None = None
    try:
        with tempfile.NamedTemporaryFile(
            "w", encoding="utf-8", newline="", dir=path.parent,
            prefix=f".{path.name}.", suffix=".tmp", delete=False
        ) as stream:
            temporary = Path(stream.name)
            json.dump(payload, stream, ensure_ascii=False, indent=2)
            stream.write("\n")
        os.replace(temporary, path)
    except Exception:
        if temporary is not None:
            temporary.unlink(missing_ok=True)
        raise


def write_csv_atomic(path: Path, records: list[dict[str, object]]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temporary: Path | None = None
    try:
        with tempfile.NamedTemporaryFile(
            "w", encoding="utf-8-sig", newline="", dir=path.parent,
            prefix=f".{path.name}.", suffix=".tmp", delete=False
        ) as stream:
            temporary = Path(stream.name)
            writer = csv.DictWriter(stream, fieldnames=CSV_FIELDS, extrasaction="ignore")
            writer.writeheader()
            writer.writerows(records)
        os.replace(temporary, path)
    except Exception:
        if temporary is not None:
            temporary.unlink(missing_ok=True)
        raise


def ensure_input_roots_disjoint(roots: Iterable[Path]) -> None:
    """Reject nested roots so one payload is never silently hashed twice."""
    resolved = [root.expanduser().resolve() for root in roots]
    for index, left in enumerate(resolved):
        for right in resolved[index + 1 :]:
            try:
                right.relative_to(left)
            except ValueError:
                pass
            else:
                raise RuntimeError(
                    "Input roots overlap; a nested tree would be scanned twice:\n"
                    f"  Parent: {left}\n  Child: {right}"
                )
            try:
                left.relative_to(right)
            except ValueError:
                pass
            else:
                raise RuntimeError(
                    "Input roots overlap; a nested tree would be scanned twice:\n"
                    f"  Parent: {right}\n  Child: {left}"
                )


def ensure_outputs_outside_sources(output_paths: Iterable[Path], roots: Iterable[Path]) -> None:
    output_paths = list(output_paths)
    resolved_outputs = [path.expanduser().resolve() for path in output_paths]
    if len(set(resolved_outputs)) != len(resolved_outputs):
        raise RuntimeError("JSON and CSV audit outputs must use different file paths.")
    resolved_roots = [root.resolve() for root in roots]
    for output in output_paths:
        resolved_output = output.expanduser().resolve()
        for root in resolved_roots:
            try:
                resolved_output.relative_to(root)
            except ValueError:
                pass
            else:
                raise RuntimeError(
                    f"Audit output must be outside scanned source roots: {resolved_output}"
                )


def parse_args() -> argparse.Namespace:
    repo_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(
        description="Hash and inventory Free Fire 1.62.2 APK/OBB payloads; verify the nine config bundles."
    )
    parser.add_argument(
        "--apk-root-dir", type=Path, default=repo_root / "com.dts.freefireth",
        help="Complete extracted APK root (default: <repo>/com.dts.freefireth)",
    )
    parser.add_argument(
        "--obb-dir", type=Path, default=repo_root / "bin" / "Data",
        help="Extracted OBB Data directory (default: <repo>/bin/Data)",
    )
    parser.add_argument(
        "--extra-root", type=Path, action="append", default=[],
        help="Additional extracted contentcache/gameassetbundles directory; repeatable.",
    )
    parser.add_argument(
        "--output-json", type=Path, default=repo_root / "asset_payload_audit.json",
        help="JSON audit report path (default: <repo>/asset_payload_audit.json)",
    )
    parser.add_argument(
        "--output-csv", type=Path, default=repo_root / "asset_payload_inventory.csv",
        help="CSV file inventory path (default: <repo>/asset_payload_inventory.csv)",
    )
    parser.add_argument(
        "--allow-missing-config-bundles", action="store_true",
        help="Write a report and exit successfully even if one or more required bundles are missing.",
    )
    parser.add_argument(
        "--skip-android-layout-check", action="store_true",
        help="Skip the required APK Android/IL2CPP directory-layout check (for isolated fixtures only).",
    )
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    roots = [args.apk_root_dir, args.obb_dir, *args.extra_root]
    try:
        ensure_outputs_outside_sources([args.output_json, args.output_csv], roots)
        apk_tree = scan_source("APK root", args.apk_root_dir)
        obb_tree = scan_source(
            "OBB Data", args.obb_dir, destination_prefix=Path("assets") / "bin" / "Data"
        )
        extra_trees = [
            scan_source(f"Extra root {index + 1}", path)
            for index, path in enumerate(args.extra_root)
        ]
        ensure_input_roots_disjoint(tree.root for tree in [apk_tree, obb_tree, *extra_trees])

        if not args.skip_android_layout_check:
            validate_android_layout(apk_tree)
        combined_files, combined_bytes = validate_combined_trees([apk_tree, obb_tree])

        total_sources = [apk_tree, obb_tree, *extra_trees]
        expected_file_count = sum(len(tree.files) for tree in total_sources)
        expected_bytes = sum(entry.size for tree in total_sources for entry in tree.files)

        def report_progress(count: int, label: str) -> None:
            print(f"Hashed {count:,}/{expected_file_count:,} files (latest source: {label})...")

        records = collect_inventory(total_sources, progress=report_progress)
        if len(records) != expected_file_count:
            raise RuntimeError(
                f"Inventory count mismatch: {len(records)} != {expected_file_count}"
            )
        actual_bytes = sum(int(record["size_bytes"]) for record in records)
        if actual_bytes != expected_bytes:
            raise RuntimeError(f"Inventory byte-count mismatch: {actual_bytes} != {expected_bytes}")

        bundles = audit_required_bundles(records)
        status_counts: dict[str, int] = {}
        for bundle in bundles:
            status = str(bundle["status"])
            status_counts[status] = status_counts.get(status, 0) + 1

        payload: dict[str, object] = {
            "schema_version": 1,
            "target": "Free Fire 1.62.2",
            "hash_algorithm": "SHA-256",
            "hashing_mode": "streaming",
            "apk_root": str(apk_tree.root),
            "obb_root": str(obb_tree.root),
            "extra_roots": [str(tree.root) for tree in extra_trees],
            "apk_obb_path_collision_check": "PASS",
            "apk_obb_file_count": combined_files,
            "apk_obb_bytes": combined_bytes,
            "total_scanned_file_count": len(records),
            "total_scanned_bytes": actual_bytes,
            "config_bundle_status_counts": status_counts,
            "required_config_bundles": bundles,
            "files": records,
        }
        write_json_atomic(args.output_json, payload)
        write_csv_atomic(args.output_csv, records)

        missing = [bundle for bundle in bundles if bundle["status"] == "MISSING"]
        variants = [bundle for bundle in bundles if bundle["status"] == "FOUND_NAME_VARIANT"]
        divergent = [bundle for bundle in bundles if bundle["status"] == "DUPLICATE_DIVERGENT"]
        print("\nFree Fire 1.62.2 byte-level payload audit")
        print("----------------------------------------")
        print(f"APK + OBB files: {combined_files:,}")
        print(f"APK + OBB bytes: {combined_bytes:,}")
        print(f"All scanned files (including extra roots): {len(records):,}")
        print(f"All scanned bytes: {actual_bytes:,}")
        print(f"Required bundles exact/identical: {sum(b['status'] in ('FOUND_EXACT', 'DUPLICATE_IDENTICAL') for b in bundles)}/9")
        print(f"Missing: {len(missing)} | name variants: {len(variants)} | divergent duplicates: {len(divergent)}")
        print(f"JSON report: {args.output_json.resolve()}")
        print(f"CSV inventory: {args.output_csv.resolve()}")

        if (missing or variants or divergent) and not args.allow_missing_config_bundles:
            print("\nBLOCKED: required original config bundles are not all resolved exactly.", file=sys.stderr)
            return 3
        return 0

    except Exception as exc:
        print(f"\nERROR: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
