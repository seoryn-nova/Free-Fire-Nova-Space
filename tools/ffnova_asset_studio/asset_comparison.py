"""Streaming, hash-based comparison of independent asset export directories."""
from __future__ import annotations

import hashlib
import json
import os
import re
import sqlite3
import tempfile
from pathlib import Path
from typing import Any


CHUNK_SIZE = 4 * 1024 * 1024


def _safe_key(value: str) -> str:
    key = re.sub(r"[^A-Za-z0-9_.-]+", "_", value).strip("._-")
    if not key:
        raise ValueError("Comparison root names must contain letters or digits")
    return key[:64]


def _iter_files(root: Path):
    for current, directories, filenames in os.walk(root, topdown=True, followlinks=False):
        base = Path(current)
        directories[:] = sorted(
            name for name in directories
            if not (base / name).is_symlink()
        )
        for filename in sorted(filenames):
            path = base / filename
            if path.is_file() and not path.is_symlink():
                yield path


def _hash_file(path: Path) -> tuple[str, int]:
    before = path.stat()
    digest = hashlib.sha256()
    size = 0
    with path.open("rb") as stream:
        while True:
            block = stream.read(CHUNK_SIZE)
            if not block:
                break
            digest.update(block)
            size += len(block)
    after = path.stat()
    if (before.st_size, before.st_mtime_ns) != (after.st_size, after.st_mtime_ns):
        raise RuntimeError(f"Asset changed while comparison was reading it: {path}")
    if size != before.st_size:
        raise RuntimeError(f"Asset read length differs from its initial size: {path}")
    return digest.hexdigest(), size


def _atomic_json(path: Path, payload: Any) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temporary = path.with_name(path.name + ".tmp")
    try:
        temporary.write_text(
            json.dumps(payload, ensure_ascii=False, indent=2) + "\n",
            encoding="utf-8",
        )
        os.replace(temporary, path)
    finally:
        if temporary.exists():
            temporary.unlink()


def compare_asset_roots(
    roots: dict[str, Path],
    report_path: Path,
    *,
    sample_limit: int = 200,
) -> dict[str, Any]:
    """Hash each export once and compare path/content overlap using SQLite.

    The SQLite index keeps path/hash metadata on disk; payload bytes are streamed
    through a small buffer and are never loaded into memory as a whole.
    """
    if len(roots) < 2:
        raise ValueError("Provide at least two asset-export directories to compare")
    if sample_limit < 0:
        raise ValueError("sample_limit cannot be negative")

    normalized: dict[str, Path] = {}
    for name, value in roots.items():
        key = _safe_key(name)
        if key in normalized:
            raise ValueError(f"Duplicate comparison root key: {key}")
        path = value.expanduser().resolve()
        if not path.is_dir():
            raise FileNotFoundError(f"Comparison root is not a directory: {path}")
        normalized[key] = path

    root_values = list(normalized.values())
    for index, left in enumerate(root_values):
        for right in root_values[index + 1:]:
            if left == right or left in right.parents or right in left.parents:
                raise ValueError(f"Comparison roots overlap: {left} <-> {right}")

    report_path = report_path.expanduser().resolve()
    manifest_directory = report_path.parent / (report_path.stem + "_manifests")
    for input_root in root_values:
        if report_path == input_root or input_root in report_path.parents:
            raise ValueError(f"Comparison report path overlaps an input: {input_root}")
        if manifest_directory == input_root or input_root in manifest_directory.parents:
            raise ValueError(f"Comparison manifest path overlaps an input: {input_root}")

    report_path.parent.mkdir(parents=True, exist_ok=True)
    manifest_directory.mkdir(parents=True, exist_ok=True)
    summary: dict[str, Any] = {
        "schema_version": "1.0",
        "status": "completed",
        "comparison_type": "sha256-content-and-relative-path",
        "inputs": {name: str(path) for name, path in normalized.items()},
        "manifest_directory": str(manifest_directory),
        "roots": {},
        "pairs": [],
        "warnings": [],
        "completeness_proven": False,
        "completeness_note": (
            "Hash overlap measures exported-file identity only. It does not prove that "
            "all source assets, sub-objects, references or proprietary payloads were decoded."
        ),
    }

    with tempfile.TemporaryDirectory(
        prefix="ffnova-asset-compare-",
        dir=str(report_path.parent),
    ) as temporary_directory:
        database_path = Path(temporary_directory) / "comparison.sqlite3"
        connection = sqlite3.connect(str(database_path))
        try:
            connection.execute(
                "CREATE TABLE files (engine TEXT NOT NULL, relpath TEXT NOT NULL, "
                "path_key TEXT NOT NULL, size INTEGER NOT NULL, digest TEXT NOT NULL)"
            )
            connection.execute("CREATE INDEX idx_files_hash ON files(engine, digest)")
            connection.execute("CREATE INDEX idx_files_path ON files(engine, path_key)")

            for engine, root in normalized.items():
                manifest_path = manifest_directory / f"{engine}.jsonl"
                file_count = 0
                total_bytes = 0
                errors = 0
                with manifest_path.open("w", encoding="utf-8", newline="\n") as manifest:
                    for path in _iter_files(root):
                        relative = path.relative_to(root).as_posix()
                        try:
                            digest, size = _hash_file(path)
                            connection.execute(
                                "INSERT INTO files(engine, relpath, path_key, size, digest) "
                                "VALUES(?, ?, ?, ?, ?)",
                                (engine, relative, relative.casefold(), size, digest),
                            )
                            manifest.write(json.dumps({
                                "path": relative,
                                "size_bytes": size,
                                "sha256": digest,
                            }, ensure_ascii=False) + "\n")
                            file_count += 1
                            total_bytes += size
                        except (OSError, RuntimeError) as exc:
                            errors += 1
                            summary["warnings"].append(
                                f"{engine}/{relative}: {type(exc).__name__}: {exc}"
                            )
                connection.commit()
                summary["roots"][engine] = {
                    "path": str(root),
                    "files": file_count,
                    "bytes": total_bytes,
                    "read_errors": errors,
                    "manifest": str(manifest_path),
                }

            engine_names = list(normalized)
            for left_index, left_engine in enumerate(engine_names):
                for right_engine in engine_names[left_index + 1:]:
                    left_total = summary["roots"][left_engine]["files"]
                    right_total = summary["roots"][right_engine]["files"]

                    same_content_left = connection.execute(
                        "SELECT COUNT(*) FROM files a WHERE a.engine=? AND EXISTS "
                        "(SELECT 1 FROM files b WHERE b.engine=? AND b.digest=a.digest)",
                        (left_engine, right_engine),
                    ).fetchone()[0]
                    same_content_right = connection.execute(
                        "SELECT COUNT(*) FROM files b WHERE b.engine=? AND EXISTS "
                        "(SELECT 1 FROM files a WHERE a.engine=? AND a.digest=b.digest)",
                        (right_engine, left_engine),
                    ).fetchone()[0]
                    same_path = connection.execute(
                        "SELECT COUNT(*) FROM files a WHERE a.engine=? AND EXISTS "
                        "(SELECT 1 FROM files b WHERE b.engine=? AND b.path_key=a.path_key)",
                        (left_engine, right_engine),
                    ).fetchone()[0]
                    same_path_same_content = connection.execute(
                        "SELECT COUNT(*) FROM files a WHERE a.engine=? AND EXISTS "
                        "(SELECT 1 FROM files b WHERE b.engine=? "
                        "AND b.path_key=a.path_key AND b.digest=a.digest)",
                        (left_engine, right_engine),
                    ).fetchone()[0]
                    path_conflicts = connection.execute(
                        "SELECT COUNT(*) FROM files a WHERE a.engine=? AND EXISTS "
                        "(SELECT 1 FROM files b WHERE b.engine=? "
                        "AND b.path_key=a.path_key AND b.digest<>a.digest)",
                        (left_engine, right_engine),
                    ).fetchone()[0]
                    common_hashes = connection.execute(
                        "SELECT COUNT(DISTINCT a.digest) FROM files a WHERE a.engine=? AND EXISTS "
                        "(SELECT 1 FROM files b WHERE b.engine=? AND b.digest=a.digest)",
                        (left_engine, right_engine),
                    ).fetchone()[0]
                    left_unique = left_total - same_content_left
                    right_unique = right_total - same_content_right

                    conflict_rows = connection.execute(
                        "SELECT a.relpath, a.digest, b.relpath, b.digest "
                        "FROM files a JOIN files b ON a.path_key=b.path_key "
                        "WHERE a.engine=? AND b.engine=? AND a.digest<>b.digest "
                        "ORDER BY a.relpath LIMIT ?",
                        (left_engine, right_engine, sample_limit),
                    ).fetchall()
                    pair = {
                        "left": left_engine,
                        "right": right_engine,
                        "left_files": left_total,
                        "right_files": right_total,
                        "left_files_with_matching_content_in_right": same_content_left,
                        "right_files_with_matching_content_in_left": same_content_right,
                        "unique_common_sha256_hashes": common_hashes,
                        "left_files_without_content_match": left_unique,
                        "right_files_without_content_match": right_unique,
                        "same_relative_path_count": same_path,
                        "same_path_and_same_content_count": same_path_same_content,
                        "same_path_different_content_count": path_conflicts,
                        "path_conflict_samples": [
                            {
                                "left_path": row[0],
                                "left_sha256": row[1],
                                "right_path": row[2],
                                "right_sha256": row[3],
                            }
                            for row in conflict_rows
                        ],
                    }
                    summary["pairs"].append(pair)
        finally:
            connection.close()

    for engine, details in summary["roots"].items():
        if details["files"] == 0:
            summary["warnings"].append(
                f"{engine}: no regular files were found in the supplied export directory"
            )
    if any(
        item["read_errors"] or item["files"] == 0
        for item in summary["roots"].values()
    ):
        summary["status"] = "partial"
    _atomic_json(report_path, summary)
    summary["report"] = str(report_path)
    return summary
