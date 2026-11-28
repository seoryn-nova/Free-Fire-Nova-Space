"""Safe archive staging for FFNOVA Asset Studio's game-asset extraction pipeline.

This module expands APK/XAPK/OBB and nested archive inputs into isolated temporary
roots, then delegates Unity object parsing to the existing game-aware extractor.
Original source directories are never modified.
"""
from __future__ import annotations

import argparse
import bz2
import gzip
import hashlib
import json
import lzma
import os
import shutil
import stat
import subprocess
import tarfile
import tempfile
import urllib.error
import urllib.parse
import urllib.request
import zipfile
from collections import deque
from dataclasses import dataclass, field
from pathlib import Path, PurePosixPath, PureWindowsPath
from types import SimpleNamespace
from urllib.parse import urlsplit
from typing import Any, BinaryIO, Callable, Iterable, Optional

from tools.ffnova_asset_extractor import (
    atomic_write_json,
    iter_files,
    run as run_unity_extractor,
)
from tools.ffnova_asset_studio.asset_comparison import compare_asset_roots

ARCHIVE_SKIP_DIRS = {
    ".git", "Library", "Temp", "Obj", "Build", "Builds",
    "node_modules", "__pycache__", ".venv", "venv", "raw_unparsed",
}

def _notify(callback: Optional[Callable[[str], None]], message: str) -> None:
    if callback is None:
        return
    try:
        callback(message)
    except Exception:
        # UI/logging callbacks must never break a data extraction run.
        pass


MAX_ARCHIVE_DEPTH = 5
MAX_ARCHIVE_MEMBERS = 250_000
MAX_EXPANDED_BYTES = 64 * 1024 * 1024 * 1024
COPY_CHUNK_SIZE = 1024 * 1024


@dataclass
class ExpansionBudget:
    max_members: int = MAX_ARCHIVE_MEMBERS
    max_bytes: int = MAX_EXPANDED_BYTES
    members: int = 0
    bytes_written: int = 0

    def reserve_member(self) -> None:
        if self.members >= self.max_members:
            raise ValueError(f"Archive member limit exceeded ({self.max_members})")
        self.members += 1

    def add_bytes(self, count: int) -> None:
        if count < 0 or self.bytes_written + count > self.max_bytes:
            raise ValueError(f"Expanded archive byte limit exceeded ({self.max_bytes})")
        self.bytes_written += count


@dataclass
class ExpansionReport:
    inputs: list[dict[str, Any]] = field(default_factory=list)
    archives: list[dict[str, Any]] = field(default_factory=list)
    warnings: list[str] = field(default_factory=list)
    staged_roots: list[str] = field(default_factory=list)
    budget: ExpansionBudget = field(default_factory=ExpansionBudget)
    max_depth: int = MAX_ARCHIVE_DEPTH

    def to_dict(self) -> dict[str, Any]:
        return {
            "schema_version": "1.0",
            "target": "Free Fire 1.62.2",
            "inputs": self.inputs,
            "archives": self.archives,
            "warnings": self.warnings,
            "staged_roots": self.staged_roots,
            "limits": {
                "max_archive_depth": self.max_depth,
                "max_members": self.budget.max_members,
                "max_expanded_bytes": self.budget.max_bytes,
            },
            "actual": {
                "members_written": self.budget.members,
                "expanded_bytes_written": self.budget.bytes_written,
            },
        }


def _digest_file(path: Path) -> tuple[str, int]:
    digest = hashlib.sha256()
    size = 0
    with path.open("rb") as stream:
        while True:
            chunk = stream.read(4 * 1024 * 1024)
            if not chunk:
                break
            digest.update(chunk)
            size += len(chunk)
    return digest.hexdigest(), size


def _archive_kind(path: Path) -> Optional[str]:
    try:
        with path.open("rb") as stream:
            head = stream.read(16)
    except OSError:
        return None
    if head.startswith(b"PK\x03\x04") or head.startswith(b"PK\x05\x06") or head.startswith(b"PK\x07\x08"):
        return "zip"
    if head.startswith(b"\x1f\x8b"):
        return "gzip"
    if head.startswith(b"BZh"):
        return "bzip2"
    if head.startswith(b"\xfd7zXZ\x00"):
        return "xz"
    if head.startswith(b"\x04\x22\x4d\x18"):
        return "lz4"
    if head.startswith(b"\x28\xb5\x2f\xfd"):
        return "zstd"
    if head.startswith(b"7z\xbc\xaf\x27\x1c"):
        return "7z"
    if head.startswith(b"Rar!\x1a\x07"):
        return "rar"
    try:
        if tarfile.is_tarfile(path):
            return "tar"
    except (OSError, tarfile.TarError):
        pass
    return None


def _safe_member_name(name: str) -> PurePosixPath:
    normalized = (name or "").replace("\\", "/")
    posix = PurePosixPath(normalized)
    windows = PureWindowsPath(name or "")
    parts = [part for part in normalized.split("/") if part not in ("", ".")]
    if (
        not normalized
        or posix.is_absolute()
        or windows.is_absolute()
        or windows.drive
        or any(part == ".." for part in parts)
        or any("\x00" in part for part in parts)
    ):
        raise ValueError(f"Unsafe archive member path: {name!r}")
    if not parts:
        raise ValueError(f"Empty archive member path: {name!r}")
    return PurePosixPath(*parts)


def _target_path(root: Path, member_name: str) -> Path:
    relative = _safe_member_name(member_name)
    root_resolved = root.resolve()
    target = root_resolved.joinpath(*relative.parts)
    resolved_parent = target.parent.resolve()
    if resolved_parent != root_resolved and root_resolved not in resolved_parent.parents:
        raise ValueError(f"Archive member escapes staging root: {member_name!r}")
    return target


def _copy_bounded(source: BinaryIO, destination: Path, budget: ExpansionBudget) -> int:
    destination.parent.mkdir(parents=True, exist_ok=True)
    written = 0
    with destination.open("xb") as output:
        while True:
            chunk = source.read(COPY_CHUNK_SIZE)
            if not chunk:
                break
            budget.add_bytes(len(chunk))
            output.write(chunk)
            written += len(chunk)
    return written


def _extract_zip(path: Path, destination: Path, budget: ExpansionBudget) -> int:
    count = 0
    destination.mkdir(parents=True, exist_ok=False)
    with zipfile.ZipFile(path, "r") as archive:
        infos = archive.infolist()
        if len(infos) > budget.max_members - budget.members:
            raise ValueError("ZIP entry count exceeds the remaining archive-member budget")
        reported_total = sum(max(0, int(info.file_size)) for info in infos if not info.is_dir())
        if reported_total > budget.max_bytes - budget.bytes_written:
            raise ValueError("ZIP declared expanded size exceeds the remaining byte budget")
        for info in infos:
            if info.is_dir():
                continue
            mode = (info.external_attr >> 16) & 0xFFFF
            if stat.S_ISLNK(mode):
                raise ValueError(f"ZIP symlink entry refused: {info.filename!r}")
            target = _target_path(destination, info.filename)
            budget.reserve_member()
            with archive.open(info, "r") as source:
                _copy_bounded(source, target, budget)
            count += 1
    return count


def _extract_tar(path: Path, destination: Path, budget: ExpansionBudget) -> int:
    count = 0
    destination.mkdir(parents=True, exist_ok=False)
    with tarfile.open(path, "r:*") as archive:
        members = archive.getmembers()
        if len(members) > budget.max_members - budget.members:
            raise ValueError("TAR entry count exceeds the remaining archive-member budget")
        declared_total = sum(member.size for member in members if member.isfile())
        if declared_total > budget.max_bytes - budget.bytes_written:
            raise ValueError("TAR declared expanded size exceeds the remaining byte budget")
        for member in members:
            if member.isdir():
                continue
            if not member.isfile():
                raise ValueError(f"TAR link or special entry refused: {member.name!r}")
            target = _target_path(destination, member.name)
            budget.reserve_member()
            source = archive.extractfile(member)
            if source is None:
                raise ValueError(f"Could not read TAR member: {member.name!r}")
            with source:
                _copy_bounded(source, target, budget)
            count += 1
    return count


def _extract_single_stream(
    path: Path,
    destination: Path,
    kind: str,
    budget: ExpansionBudget,
) -> int:
    suffixes = {
        "gzip": (".gz",),
        "bzip2": (".bz2",),
        "xz": (".xz",),
        "lz4": (".lz4",),
        "zstd": (".zstd", ".zst"),
    }[kind]
    lowered_name = path.name.lower()
    suffix = next((value for value in suffixes if lowered_name.endswith(value)), None)
    name = path.name[:-len(suffix)] if suffix else path.name + ".decompressed"
    if not name or name in (".", ".."):
        name = "decompressed_payload.bin"
    destination.mkdir(parents=True, exist_ok=False)
    target = _target_path(destination, name)
    budget.reserve_member()

    if kind in ("gzip", "bzip2", "xz"):
        opener = {"gzip": gzip.open, "bzip2": bz2.open, "xz": lzma.open}[kind]
        with opener(path, "rb") as source:
            _copy_bounded(source, target, budget)
    elif kind == "lz4":
        try:
            import lz4.frame
        except ImportError as exc:
            raise RuntimeError("LZ4 Frame payload found; install the optional lz4 package") from exc
        with lz4.frame.open(path, mode="rb") as source:
            _copy_bounded(source, target, budget)
    elif kind == "zstd":
        try:
            import zstandard
        except ImportError as exc:
            raise RuntimeError("Zstandard payload found; install the optional zstandard package") from exc
        with path.open("rb") as compressed:
            with zstandard.ZstdDecompressor().stream_reader(compressed) as source:
                _copy_bounded(source, target, budget)
    else:
        raise ValueError(f"Unsupported single-stream compression kind: {kind}")
    return 1


def _seven_zip_listing(executable: str, path: Path, budget: ExpansionBudget) -> None:
    completed = subprocess.run(
        [executable, "l", "-slt", str(path)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=180,
        check=False,
    )
    if completed.returncode != 0:
        raise RuntimeError(f"7-Zip listing failed ({completed.returncode}): {completed.stderr[-1200:]}")
    blocks = completed.stdout.split("\n\n")
    valid_entries = 0
    declared_bytes = 0
    for block in blocks:
        fields: dict[str, str] = {}
        for line in block.splitlines():
            if " = " in line:
                key, value = line.split(" = ", 1)
                fields[key.strip()] = value.strip()
        member_name = fields.get("Path")
        if not member_name or member_name == str(path):
            continue
        _safe_member_name(member_name)
        attributes = fields.get("Attributes", "")
        link_fields = (
            fields.get("Symbolic Link"),
            fields.get("Hard Link"),
            fields.get("Link"),
        )
        unix_mode_text = fields.get("Unix Mode", "")
        try:
            is_unix_symlink = stat.S_ISLNK(int(unix_mode_text, 8))
        except (TypeError, ValueError):
            is_unix_symlink = False
        attribute_tokens = attributes.casefold().split()
        has_link_mode = any(token.startswith("lrwx") for token in attribute_tokens)
        if (
            any(value for value in link_fields)
            or is_unix_symlink
            or has_link_mode
            or "symlink" in attributes.casefold()
            or "symbolic link" in attributes.casefold()
            or "hard link" in attributes.casefold()
        ):
            raise ValueError(f"7-Zip link entry refused: {member_name!r}")
        if fields.get("Folder") == "+":
            continue
        size = int(fields.get("Size", "0") or "0")
        if size < 0:
            raise ValueError("7-Zip reported a negative member size")
        valid_entries += 1
        declared_bytes += size
    if valid_entries > budget.max_members - budget.members:
        raise ValueError("7-Zip entry count exceeds the remaining archive-member budget")
    if declared_bytes > budget.max_bytes - budget.bytes_written:
        raise ValueError("7-Zip declared expanded size exceeds the remaining byte budget")


def _extract_7zip(
    path: Path,
    destination: Path,
    executable: str,
    budget: ExpansionBudget,
) -> int:
    _seven_zip_listing(executable, path, budget)
    destination.mkdir(parents=True, exist_ok=False)
    completed = subprocess.run(
        [executable, "x", str(path), f"-o{destination}", "-y", "-aos", "-bd"],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=3600,
        check=False,
    )
    if completed.returncode != 0:
        raise RuntimeError(f"7-Zip extraction failed ({completed.returncode}): {completed.stderr[-1200:]}")
    count = 0
    for extracted in iter_files(destination):
        relative = extracted.relative_to(destination).as_posix()
        _safe_member_name(relative)
        budget.reserve_member()
        size = extracted.stat().st_size
        budget.add_bytes(size)
        count += 1
    return count


def _expand_archive(
    path: Path,
    destination: Path,
    kind: str,
    budget: ExpansionBudget,
    seven_zip: Optional[str],
) -> int:
    if kind == "zip":
        return _extract_zip(path, destination, budget)
    if kind == "tar":
        return _extract_tar(path, destination, budget)
    if kind in ("gzip", "bzip2", "xz", "lz4", "zstd"):
        return _extract_single_stream(path, destination, kind, budget)
    if kind in ("7z", "rar"):
        if not seven_zip:
            raise RuntimeError(f"{kind.upper()} archive found, but 7z.exe was not detected or supplied")
        return _extract_7zip(path, destination, seven_zip, budget)
    raise ValueError(f"Unsupported archive kind: {kind}")


def _iter_tree_files(root: Path) -> Iterable[Path]:
    for current, directories, filenames in os.walk(root, topdown=True, followlinks=False):
        directories[:] = sorted(
            name for name in directories
            if name not in ARCHIVE_SKIP_DIRS and not (Path(current) / name).is_symlink()
        )
        for filename in sorted(filenames):
            path = Path(current) / filename
            if path.is_file() and not path.is_symlink():
                yield path


def _assert_safe_output(inputs: list[Path], output: Path) -> None:
    out = output.expanduser().resolve()
    for source in inputs:
        src = source.expanduser().resolve()
        if out == src or out in src.parents or src in out.parents:
            raise ValueError(f"Output path overlaps an input: {out} <-> {src}")


def _expand_input_archives(
    input_path: Path,
    label: str,
    staging: Path,
    report: ExpansionReport,
    seven_zip: Optional[str],
    max_depth: int,
) -> list[Path]:
    staged_roots: list[Path] = []
    seen_archive_hashes: set[str] = set()
    queue: deque[tuple[Path, str, int]] = deque()

    if input_path.is_dir():
        # Keep only archive candidates in the work queue; game asset trees may
        # contain hundreds of thousands of ordinary payload files.
        for path in _iter_tree_files(input_path):
            if _archive_kind(path):
                queue.append((path, path.relative_to(input_path).as_posix(), 0))
    else:
        kind = _archive_kind(input_path)
        if kind:
            queue.append((input_path, input_path.name, 0))
        else:
            direct_root = staging / (label + "_files")
            direct_root.mkdir(parents=True, exist_ok=False)
            shutil.copy2(input_path, direct_root / input_path.name)
            staged_roots.append(direct_root)
            report.inputs.append({
                "source": str(input_path),
                "status": "STAGED_SINGLE_FILE",
                "format": "non-archive",
            })
            return staged_roots

    while queue:
        archive_path, relative, depth = queue.popleft()
        kind = _archive_kind(archive_path)
        if not kind:
            continue
        try:
            digest, size = _digest_file(archive_path)
            if digest in seen_archive_hashes:
                report.archives.append({
                    "source": str(input_path),
                    "path": relative,
                    "format": kind,
                    "sha256": digest,
                    "size_bytes": size,
                    "status": "DUPLICATE_ARCHIVE_CONTENT",
                })
                continue
            seen_archive_hashes.add(digest)
            if depth >= max_depth:
                raise ValueError(f"Maximum archive nesting depth reached ({max_depth})")
            destination = staging / f"{label}_{digest[:16]}_{depth}"
            member_count = _expand_archive(
                archive_path, destination, kind, report.budget, seven_zip
            )
            staged_roots.append(destination)
            report.archives.append({
                "source": str(input_path),
                "path": relative,
                "format": kind,
                "sha256": digest,
                "size_bytes": size,
                "status": "EXTRACTED",
                "members_extracted": member_count,
                "depth": depth,
                "staged_path": "temporary staging; removed after extraction completes",
            })
            for child in _iter_tree_files(destination):
                child_relative = f"{relative}!{child.relative_to(destination).as_posix()}"
                child_kind = _archive_kind(child)
                if child_kind:
                    queue.append((child, child_relative, depth + 1))
        except Exception as exc:
            report.archives.append({
                "source": str(input_path),
                "path": relative,
                "format": kind,
                "status": "EXPANSION_FAILED",
                "error": f"{type(exc).__name__}: {exc}",
                "depth": depth,
            })
            report.warnings.append(f"{relative}: {type(exc).__name__}: {exc}")
    return staged_roots


def _validate_assetripper_url(base_url: str) -> str:
    """Allow only a local AssetRipper server; never send local paths to remote hosts."""
    parsed = urlsplit(base_url)
    if (
        parsed.scheme != "http"
        or parsed.hostname not in {"127.0.0.1", "localhost", "::1"}
        or parsed.username
        or parsed.password
        or parsed.query
        or parsed.fragment
    ):
        raise ValueError(
            "AssetRipper API must be a plain HTTP localhost URL such as http://127.0.0.1:50815"
        )
    if parsed.path not in ("", "/"):
        raise ValueError("AssetRipper base URL must not include an API path")
    return base_url.rstrip("/")


class _LocalAssetRipperRedirectHandler(urllib.request.HTTPRedirectHandler):
    """Prevent a local AssetRipper endpoint from redirecting local paths off-device."""

    def __init__(self, base_url: str) -> None:
        super().__init__()
        self.allowed_netloc = urlsplit(base_url).netloc.casefold()

    def redirect_request(self, req, fp, code, msg, headers, newurl):
        destination = urlsplit(newurl)
        if (
            destination.scheme != "http"
            or destination.hostname not in {"127.0.0.1", "localhost", "::1"}
            or destination.netloc.casefold() != self.allowed_netloc
        ):
            raise urllib.error.URLError(
                "Refusing AssetRipper redirect outside the exact configured localhost endpoint"
            )
        return super().redirect_request(req, fp, code, msg, headers, newurl)


def _assetripper_request(
    base_url: str,
    endpoint: str,
    fields: Optional[list[tuple[str, str]]],
    timeout: int,
) -> dict[str, Any]:
    url = base_url + endpoint
    if fields is None:
        request = urllib.request.Request(url, data=b"", method="POST")
    else:
        body = urllib.parse.urlencode(fields).encode("utf-8")
        request = urllib.request.Request(
            url,
            data=body,
            headers={"Content-Type": "application/x-www-form-urlencoded"},
            method="POST",
        )
    try:
        opener = urllib.request.build_opener(_LocalAssetRipperRedirectHandler(base_url))
        with opener.open(request, timeout=timeout) as response:
            return {
                "endpoint": endpoint,
                "http_status": int(response.status),
                "final_url": response.geturl(),
                "status": "completed" if 200 <= response.status < 400 else "http_error",
                "response_preview": response.read(1024).decode("utf-8", "replace"),
            }
    except urllib.error.HTTPError as exc:
        preview = ""
        try:
            preview = exc.read(2048).decode("utf-8", "replace")
        except Exception:
            pass
        return {
            "endpoint": endpoint,
            "http_status": int(exc.code),
            "status": "http_error",
            "error": str(exc),
            "response_preview": preview,
        }
    except (urllib.error.URLError, TimeoutError, OSError) as exc:
        return {
            "endpoint": endpoint,
            "status": "connection_error",
            "error": f"{type(exc).__name__}: {exc}",
        }


def run_assetripper_api(
    base_url: str,
    input_roots: list[Path],
    output_root: Path,
    modes: tuple[str, ...] = ("primary", "unity"),
    timeout: int = 3600,
    progress_callback: Optional[Callable[[str], None]] = None,
) -> dict[str, Any]:
    """Use the official local AssetRipper web API for an independent export pass."""
    base_url = _validate_assetripper_url(base_url)
    if not input_roots:
        raise ValueError("AssetRipper needs at least one input root")
    if not modes or any(mode not in {"primary", "unity"} for mode in modes):
        raise ValueError("AssetRipper modes must contain primary and/or unity")
    if len(set(modes)) != len(modes):
        raise ValueError("AssetRipper export modes must not be repeated")
    if timeout <= 0:
        raise ValueError("AssetRipper timeout must be positive")

    roots: list[Path] = []
    seen: set[str] = set()
    for root in input_roots:
        resolved = root.expanduser().resolve()
        if not resolved.is_dir():
            continue
        key = str(resolved).casefold()
        if key not in seen:
            seen.add(key)
            roots.append(resolved)
    if not roots:
        raise ValueError("No directory inputs are available for AssetRipper")
    output_root = output_root.expanduser().resolve()
    output_root.mkdir(parents=True, exist_ok=True)

    result: dict[str, Any] = {
        "status": "running",
        "base_url": base_url,
        "inputs": [str(path) for path in roots],
        "requested_modes": list(modes),
        "exports": [],
        "warning": (
            "AssetRipper is a separate parser/exporter pass. Compare its export with "
            "UnityPy output; neither exporter alone proves full game-specific payload coverage."
        ),
    }

    _notify(progress_callback, "AssetRipper: resetting its local import session")
    reset = _assetripper_request(base_url, "/Reset", None, min(timeout, 60))
    result["reset"] = reset
    if reset.get("status") != "completed":
        result["status"] = "failed"
        return result

    _notify(progress_callback, f"AssetRipper: loading {len(roots)} staged/input roots")
    load_fields = [("Path", str(path)) for path in roots]
    loaded = _assetripper_request(base_url, "/LoadFolder", load_fields, timeout)
    result["load"] = loaded
    if loaded.get("status") != "completed":
        result["status"] = "failed"
        return result

    for mode in modes:
        _notify(progress_callback, f"AssetRipper: exporting {mode}")
        export_dir = output_root / (
            "AssetRipper_PrimaryContent" if mode == "primary" else "AssetRipper_UnityProject"
        )
        if export_dir.exists():
            raise FileExistsError(
                f"AssetRipper export path already exists; choose a fresh output root: {export_dir}"
            )
        export_dir.parent.mkdir(parents=True, exist_ok=True)
        endpoint = "/Export/PrimaryContent" if mode == "primary" else "/Export/UnityProject"
        export_result = _assetripper_request(
            base_url,
            endpoint,
            [("Path", str(export_dir)), ("CreateSubfolder", "false")],
            timeout,
        )
        export_result["mode"] = mode
        export_result["output"] = str(export_dir)
        result["exports"].append(export_result)
        if export_result.get("status") != "completed":
            result["status"] = "failed"
            return result
        export_result["output_exists"] = export_dir.is_dir()
        if export_dir.is_dir():
            export_result["output_file_count"] = sum(1 for _ in _iter_tree_files(export_dir))
            if export_result["output_file_count"] == 0:
                result["status"] = "failed"
                export_result["status"] = "empty_output"
                export_result["error"] = "AssetRipper returned success but exported no files"
                return result
        else:
            result["status"] = "failed"
            export_result["status"] = "missing_output"
            export_result["error"] = "AssetRipper returned success but output directory was not created"
            return result

    result["status"] = "completed"
    return result


def run_from_inputs(
    inputs: list[Path],
    output: Path,
    *,
    il2cpp_root: Optional[Path] = None,
    seven_zip: Optional[str] = None,
    assetbundle_key_env: str = "FFNOVA_ASSETBUNDLE_KEY",
    copy_unparsed: bool = False,
    limit: int = 0,
    probe_only: bool = False,
    max_depth: int = MAX_ARCHIVE_DEPTH,
    max_members: int = MAX_ARCHIVE_MEMBERS,
    max_expanded_bytes: int = MAX_EXPANDED_BYTES,
    assetripper_url: Optional[str] = None,
    assetripper_modes: tuple[str, ...] = ("primary", "unity"),
    assetripper_timeout: int = 3600,
    progress_callback: Optional[Callable[[str], None]] = None,
) -> int:
    if not inputs:
        raise ValueError("Provide at least one --input path")
    normalized = [path.expanduser().resolve() for path in inputs]
    for path in normalized:
        if not path.exists():
            raise FileNotFoundError(f"Input does not exist: {path}")
    if len(set(normalized)) != len(normalized):
        raise ValueError("The same input path was supplied more than once")
    _assert_safe_output(normalized, output)
    if limit < 0:
        raise ValueError("Container limit cannot be negative")
    if max_depth < 0 or max_members <= 0 or max_expanded_bytes <= 0:
        raise ValueError("Archive expansion limits are invalid")
    if assetripper_timeout <= 0:
        raise ValueError("AssetRipper timeout must be positive")
    if assetripper_url and probe_only:
        raise ValueError("AssetRipper export cannot run together with --probe-only")
    if assetripper_url:
        _validate_assetripper_url(assetripper_url)

    report = ExpansionReport(budget=ExpansionBudget(max_members, max_expanded_bytes), max_depth=max_depth)
    primary_roots: list[Path] = []
    extra_roots: list[Path] = []
    discovered_roots: list[Path] = []
    seven_zip_path = seven_zip or shutil.which("7z") or shutil.which("7za") or shutil.which("7z.exe")

    assetripper_result: Optional[dict[str, Any]] = None
    comparison_result: Optional[dict[str, Any]] = None

    with tempfile.TemporaryDirectory(prefix="ffnova-asset-staging-") as temp_dir:
        staging = Path(temp_dir)
        for index, path in enumerate(normalized, 1):
            label = f"INPUT_{index:02d}"
            _notify(progress_callback, f"Scanning input {index}/{len(normalized)}: {path.name}")
            report.inputs.append({"source": str(path), "kind": "directory" if path.is_dir() else "file"})
            expanded = _expand_input_archives(
                path, label, staging, report, seven_zip_path, max_depth
            )
            if path.is_dir():
                primary_roots.append(path)
                extra_roots.extend(expanded)
            elif expanded:
                # Keep one top-level root for each supplied file before assigning
                # the remaining nested archive roots as additional inputs.
                primary_roots.append(expanded[0])
                extra_roots.extend(expanded[1:])
            else:
                # A failed/corrupt archive must not shift the positional mapping
                # of later inputs from APK to OBB or vice versa.
                failed_root = staging / f"{label}_FAILED_INPUT"
                failed_root.mkdir(parents=True, exist_ok=False)
                primary_roots.append(failed_root)
        # Reserve the first two legacy slots for the user's first two inputs.
        # Nested archives always remain additional roots; they must not be
        # mistaken for a separate OBB merely because the first APK contains one.
        placeholders: list[Path] = []
        while len(primary_roots) < 2:
            placeholder = staging / f"EMPTY_INPUT_{len(placeholders) + 1}"
            placeholder.mkdir(parents=True, exist_ok=False)
            placeholders.append(placeholder)
            primary_roots.append(placeholder)
        discovered_roots = primary_roots + extra_roots

        _notify(progress_callback, "UnityPy: starting game-asset extraction")
        args = SimpleNamespace(
            apk_root=discovered_roots[0],
            obb_data=discovered_roots[1],
            extra_root=discovered_roots[2:],
            output=output,
            il2cpp_root=il2cpp_root,
            assetbundle_key_env=assetbundle_key_env,
            copy_unparsed=copy_unparsed,
            limit=limit,
            probe_only=probe_only,
        )
        result_code = run_unity_extractor(args)
        unitypy_result_code = result_code
        _notify(progress_callback, f"UnityPy: extraction stage finished with exit code {result_code}")
        if assetripper_url:
            try:
                assetripper_result = run_assetripper_api(
                    assetripper_url,
                    discovered_roots,
                    output / "assetripper",
                    modes=assetripper_modes,
                    timeout=assetripper_timeout,
                    progress_callback=progress_callback,
                )
            except Exception as exc:
                assetripper_result = {
                    "status": "failed",
                    "error": f"{type(exc).__name__}: {exc}",
                }

    output = output.expanduser().resolve()
    if assetripper_result is not None:
        atomic_write_json(output / "reports" / "assetripper_integration.json", assetripper_result)
        if assetripper_result.get("status") == "completed":
            _notify(progress_callback, "Comparing UnityPy and AssetRipper export trees")
            comparison_roots: dict[str, Path] = {}
            unitypy_assets = output / "assets"
            primary_content = output / "assetripper" / "AssetRipper_PrimaryContent"
            unity_project = output / "assetripper" / "AssetRipper_UnityProject"
            unity_project_assets = unity_project / "Assets"
            if unitypy_assets.is_dir():
                comparison_roots["unitypy_assets"] = unitypy_assets
            if primary_content.is_dir():
                comparison_roots["assetripper_primary"] = primary_content
            if unity_project_assets.is_dir():
                comparison_roots["assetripper_unity_assets"] = unity_project_assets
            elif unity_project.is_dir():
                comparison_roots["assetripper_unity_project"] = unity_project
            if len(comparison_roots) >= 2:
                try:
                    comparison_result = compare_asset_roots(
                        comparison_roots,
                        output / "reports" / "asset_export_comparison.json",
                    )
                    if comparison_result.get("status") != "completed" and result_code == 0:
                        result_code = 10
                except Exception as exc:
                    comparison_result = {
                        "status": "failed",
                        "error": f"{type(exc).__name__}: {exc}",
                    }
                    atomic_write_json(
                        output / "reports" / "asset_export_comparison_error.json",
                        comparison_result,
                    )
                    if result_code == 0:
                        result_code = 10
            else:
                comparison_result = {
                    "status": "skipped",
                    "reason": "Fewer than two independent export directories were available",
                }
                atomic_write_json(
                    output / "reports" / "asset_export_comparison.json",
                    comparison_result,
                )
        if assetripper_result.get("status") != "completed" and result_code == 0:
            result_code = 9
    atomic_write_json(output / "reports" / "archive_expansion_report.json", report.to_dict())
    summary_path = output / "reports" / "extraction_summary.json"
    if summary_path.is_file():
        try:
            summary = json.loads(summary_path.read_text(encoding="utf-8"))
            archive_failures = sum(
                1 for row in report.archives if row.get("status") == "EXPANSION_FAILED"
            )
            summary["archive_expansion"] = {
                "archives_seen": len(report.archives),
                "archives_extracted": sum(1 for row in report.archives if row.get("status") == "EXTRACTED"),
                "archives_failed": archive_failures,
                "members_written": report.budget.members,
                "expanded_bytes_written": report.budget.bytes_written,
                "warnings": report.warnings,
            }
            # A successful parser pass is not proof that every game payload is
            # decoded. Keep this false until independent AssetRipper/Unity import
            # comparison and all source/container gaps are audited.
            summary["complete"] = False
            summary["completeness_proven"] = False
            summary["completeness_status"] = "AUDIT_REQUIRED"
            summary["completeness_note"] = (
                "Extraction success is not proof of full game-asset coverage. "
                "Audit every source payload, unknown signature, failed Unity object, "
                "required config bundle, and cross-container dependency before claiming completeness."
            )
            summary["completion_precheck"] = {
                "unitypy_exit_code": unitypy_result_code,
                "unitypy_exit_code_zero": unitypy_result_code == 0,
                "overall_exit_code_zero": result_code == 0,
                "archive_expansion_failures": archive_failures,
                "partial_run": bool(summary.get("partial_run", False)),
                "unknown_binary_files": int(summary.get("unknown_binary_file_count", 0)),
            }
            if assetripper_result is not None:
                summary["external_exporters"] = {
                    "assetripper": {
                        "status": assetripper_result.get("status"),
                        "outputs": assetripper_result.get("exports", []),
                    },
                    "unitypy": {
                        "status": "executed" if not probe_only else "probe_only",
                        "exit_code": unitypy_result_code,
                    },
                    "comparison": comparison_result or {"status": "not_run"},
                }
            atomic_write_json(summary_path, summary)
            if archive_failures and result_code == 0:
                return 8
        except Exception as exc:
            report.warnings.append(f"Could not merge archive report into extraction summary: {exc}")
            atomic_write_json(output / "reports" / "archive_expansion_report.json", report.to_dict())
    _notify(progress_callback, f"Pipeline finished with exit code {result_code}")
    return result_code


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(
        description="Safely expand APK/XAPK/OBB archives and run the FFNOVA Unity asset extractor."
    )
    parser.add_argument("--input", action="append", type=Path, required=True,
                        help="Input file or directory; repeat for APK, OBB, caches and extracted roots")
    parser.add_argument("--output", type=Path, required=True,
                        help="New output directory, separate from all input paths")
    parser.add_argument("--il2cpp-root", type=Path, default=None,
                        help="Optional root containing libil2cpp.so and global-metadata.dat")
    parser.add_argument("--seven-zip", default=None,
                        help="Optional 7z/7za executable for 7z and RAR archives")
    parser.add_argument("--assetripper-url", default=None,
                        help="Optional running AssetRipper localhost API URL, e.g. http://127.0.0.1:50815")
    parser.add_argument("--assetripper-mode", action="append", choices=("primary", "unity"), default=[],
                        help="AssetRipper output to run; repeat primary/unity. Default: both")
    parser.add_argument("--assetripper-timeout", type=int, default=3600,
                        help="Timeout in seconds for each AssetRipper API stage")
    parser.add_argument("--assetbundle-key-env", default="FFNOVA_ASSETBUNDLE_KEY")
    parser.add_argument("--copy-unparsed", action="store_true",
                        help="Copy all non-exported source payloads verbatim; may require substantial free disk")
    parser.add_argument("--limit", type=int, default=0,
                        help="Process at most N Unity containers; any nonzero value marks the run partial")
    parser.add_argument("--probe-only", action="store_true",
                        help="Inventory and signature-probe only; do not load UnityPy")
    parser.add_argument("--max-depth", type=int, default=MAX_ARCHIVE_DEPTH)
    parser.add_argument("--max-members", type=int, default=MAX_ARCHIVE_MEMBERS)
    parser.add_argument("--max-expanded-gib", type=int, default=64)
    return parser


def main(argv: Optional[list[str]] = None) -> int:
    args = build_parser().parse_args(argv)
    try:
        if args.max_depth < 0 or args.max_members <= 0 or args.max_expanded_gib <= 0:
            raise ValueError("Archive limits must be positive (max-depth may be zero)")
        return run_from_inputs(
            args.input,
            args.output,
            il2cpp_root=args.il2cpp_root,
            seven_zip=args.seven_zip,
            assetbundle_key_env=args.assetbundle_key_env,
            copy_unparsed=args.copy_unparsed,
            limit=args.limit,
            probe_only=args.probe_only,
            max_depth=args.max_depth,
            max_members=args.max_members,
            max_expanded_bytes=args.max_expanded_gib * 1024 * 1024 * 1024,
            assetripper_url=args.assetripper_url,
            assetripper_modes=tuple(args.assetripper_mode or ("primary", "unity")),
            assetripper_timeout=args.assetripper_timeout,
        )
    except Exception as exc:
        print(f"FFNOVA deep extraction error: {type(exc).__name__}: {exc}")
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
