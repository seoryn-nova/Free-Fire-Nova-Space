#!/usr/bin/env python3
"""FFNOVA game-aware asset extraction orchestrator for Free Fire 1.62.2.

The tool is deliberately non-destructive: APK/OBB inputs are read only. It
probes Unity containers, assembles verified numbered split payloads in a
temporary directory, feeds candidate containers to UnityPy, exports selected
Unity object types, and writes machine-readable reports for every input.

It does not brute-force keys, patch the client, or attempt to defeat arbitrary
third-party encryption. UnityPy's documented Unity AssetBundle decryption hook
can be enabled only when the operator supplies a key via an environment
variable. Unknown/encrypted inputs are reported, not silently discarded.
"""
from __future__ import annotations

import argparse
import base64
import collections
import gc
import hashlib
import itertools
import json
import os
import re
import shutil
import sys
import tempfile
import struct
from dataclasses import dataclass, field
from pathlib import Path
from typing import Any, Iterable, Iterator, Optional

TOOL_VERSION = "0.2.0"
TARGET_GAME = "Free Fire 1.62.2"
SPLIT_RE = re.compile(r"^(?P<base>.+)\.split(?P<index>\d+)$", re.IGNORECASE)
TILDE_ESCAPE_RE = re.compile(r"~([0-9a-fA-F]{2})")

# Exact 1.62.2 names found in the saved AssetStudio import evidence.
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

UNITY_MAGICS = (
    (b"UnityFS", "UnityFS"),
    (b"UnityRaw", "UnityRaw"),
    (b"UnityWeb", "UnityWeb"),
)
OTHER_MAGICS = (
    (b"PK\x03\x04", "ZIP"),
    (b"\x1f\x8b", "GZIP"),
    (b"\x89PNG\r\n\x1a\n", "PNG"),
    (b"\xff\xd8\xff", "JPEG"),
    (b"OggS", "OGG"),
    (b"RIFF", "RIFF"),
    (b"SQLite format 3\x00", "SQLite"),
    (b"\x7fELF", "ELF"),
)

EXPORTABLE_TYPES = {
    "Texture2D", "Sprite", "TextAsset", "AudioClip", "Mesh",
    "MonoBehaviour", "Material", "Shader", "AnimationClip",
    "Animator", "AnimatorController", "AnimatorOverrideController", "RuntimeAnimatorController",
    "Avatar", "AvatarMask", "Font", "VideoClip", "MovieTexture",
    "Texture2DArray", "Cubemap", "GameObject", "Transform", "RectTransform",
    "MeshFilter", "MeshRenderer", "SkinnedMeshRenderer", "ParticleSystem",
    "ParticleSystemRenderer", "SpriteAtlas", "Animation", "BlendTree",
    "Canvas", "CanvasRenderer", "CanvasGroup", "MonoScript", "AssetBundle",
    "AudioSource", "Camera", "Light", "ReflectionProbe", "Terrain", "TerrainData",
    "Collider", "Rigidbody", "LODGroup", "TextMesh", "PlayableDirector",
    "AnimatorState", "AnimatorStateMachine", "AnimatorTransition",
}

TYPE_FOLDERS = {
    "Texture2D": "Textures",
    "Sprite": "Sprites",
    "TextAsset": "TextAssets",
    "AudioClip": "Audio",
    "Mesh": "Meshes",
    "MonoBehaviour": "MonoBehaviours",
    "Material": "Materials",
    "Shader": "Shaders",
    "AnimationClip": "Animations",
    "Animator": "Animations",
    "AnimatorController": "Animations",
    "Avatar": "Rigs",
    "Font": "Fonts",
    "VideoClip": "Video",
    "MovieTexture": "Video",
    "Texture2DArray": "Textures",
    "Cubemap": "Textures",
    "GameObject": "SceneObjects",
    "Transform": "SceneObjects",
    "RectTransform": "SceneObjects",
    "MeshRenderer": "SceneObjects",
    "SkinnedMeshRenderer": "SceneObjects",
    "ParticleSystem": "Effects",
    "ParticleSystemRenderer": "Effects",
    "SpriteAtlas": "Sprites",
    "Animation": "Animations",
    "BlendTree": "Animations",
    "RuntimeAnimatorController": "Animations",
    "Canvas": "UI",
    "CanvasRenderer": "UI",
    "MonoScript": "Scripts",
    "AssetBundle": "Containers",
}


@dataclass
class ContainerResult:
    source: str
    relative_path: str
    signature: str
    byte_size: int
    sha256: str
    status: str
    objects_seen: int = 0
    exported_objects: int = 0
    object_types: dict[str, int] = field(default_factory=dict)
    warnings: list[str] = field(default_factory=list)
    error: str = ""
    exported_paths: list[str] = field(default_factory=list)


def decode_tilde_escapes(value: str) -> str:
    """Decode the game's observed ~HH filename escapes for diagnostics only.

    This is not decryption. The original filename is always preserved and is
    the authoritative lookup key unless a separate format parser proves more.
    """
    return TILDE_ESCAPE_RE.sub(lambda m: chr(int(m.group(1), 16)), value)


def inspect_header(header: bytes, actual_size: Optional[int] = None) -> str:
    """Classify a prefix conservatively; never infer decryption from entropy."""
    for marker, label in UNITY_MAGICS:
        if header.startswith(marker):
            return label
    for marker, label in OTHER_MAGICS:
        if header.startswith(marker):
            return label
    if len(header) >= 16 and actual_size is not None:
        try:
            metadata_size, file_size, version, data_offset = struct.unpack(">IIII", header[:16])
            if (0 < file_size <= actual_size and 0 < metadata_size <= file_size
                    and 5 <= version <= 30 and 16 <= data_offset <= file_size):
                return f"SerializedFile-v{version}"
        except Exception:
            pass
    if not header:
        return "EMPTY"
    if all(b in (9, 10, 13) or 32 <= b <= 126 for b in header[:32]):
        return "TEXT_OR_UNKNOWN"
    return "UNKNOWN_BINARY"


def probe_file(path: Path) -> tuple[str, int, str, str]:
    stat_before = path.stat()
    digest = hashlib.sha256()
    prefix = bytearray()
    count = 0
    with path.open("rb") as stream:
        while True:
            block = stream.read(4 * 1024 * 1024)
            if not block:
                break
            if len(prefix) < 64:
                prefix.extend(block[:64 - len(prefix)])
            digest.update(block)
            count += len(block)
    stat_after = path.stat()
    if (stat_before.st_size, stat_before.st_mtime_ns) != (stat_after.st_size, stat_after.st_mtime_ns):
        raise RuntimeError(f"Source changed during read: {path}")
    if count != stat_before.st_size:
        raise RuntimeError(f"Read length mismatch for {path}: {count} != {stat_before.st_size}")
    signature = inspect_header(bytes(prefix), count)
    return signature, count, digest.hexdigest(), bytes(prefix).hex()


def iter_files(root: Path) -> Iterator[Path]:
    if root.is_symlink():
        raise ValueError(f"Refusing symlink input root: {root}")
    if not root.is_dir():
        raise FileNotFoundError(f"Input root is not a directory: {root}")
    for current, dirnames, filenames in os.walk(root, topdown=True, followlinks=False):
        base = Path(current)
        kept_dirs: list[str] = []
        for name in dirnames:
            candidate = base / name
            if candidate.is_symlink():
                continue
            kept_dirs.append(name)
        dirnames[:] = kept_dirs
        for name in filenames:
            path = base / name
            if path.is_symlink() or not path.is_file():
                continue
            yield path

def ensure_disjoint_paths(roots: Iterable[Path], output: Path) -> None:
    resolved_roots = [p.expanduser().resolve() for p in roots]
    out = output.expanduser().resolve()
    for root in resolved_roots:
        if out == root or root in out.parents or out in root.parents:
            raise ValueError(f"Output path overlaps an input tree: {out} <-> {root}")
    for i, left in enumerate(resolved_roots):
        for right in resolved_roots[i + 1:]:
            if left == right or left in right.parents or right in left.parents:
                raise ValueError(f"Input roots overlap: {left} <-> {right}")


def collect_split_groups(files: Iterable[Path]) -> dict[Path, list[tuple[int, Path]]]:
    groups: dict[Path, list[tuple[int, Path]]] = collections.defaultdict(list)
    for path in files:
        match = SPLIT_RE.match(path.name)
        if match:
            base = path.with_name(match.group("base"))
            groups[base].append((int(match.group("index")), path))
    for entries in groups.values():
        entries.sort(key=lambda item: item[0])
    return dict(groups)


def build_split_groups(files: Iterable[Path]) -> tuple[dict[Path, list[Path]], set[Path]]:
    """Return complete .splitN groups and the set of member paths.

    A group is assembled only when indexes start at zero, are contiguous, and
    the unsuffixed base file is not also present.
    """
    groups = collect_split_groups(files)
    complete: dict[Path, list[Path]] = {}
    members: set[Path] = set()
    for base, entries in groups.items():
        indices = [item[0] for item in entries]
        if base.is_file():
            continue
        if indices and indices == list(range(0, len(indices))):
            paths = [item[1] for item in entries]
            complete[base] = paths
            members.update(paths)
    return complete, members


def split_group_diagnostics(files: Iterable[Path]) -> list[dict[str, Any]]:
    diagnostics: list[dict[str, Any]] = []
    for base, entries in collect_split_groups(files).items():
        indices = [index for index, _ in entries]
        if base.is_file():
            status = "SPLIT_BASE_AND_PARTS_BOTH_PRESENT"
            missing: list[int] = []
        else:
            expected = list(range(0, (max(indices) + 1) if indices else 0))
            missing = [index for index in expected if index not in indices]
            status = "SPLIT_SEQUENCE_INCOMPLETE" if indices != expected else "SPLIT_SEQUENCE_COMPLETE"
        if status != "SPLIT_SEQUENCE_COMPLETE":
            diagnostics.append({
                "base_path": str(base),
                "parts": [{"index": index, "path": str(path)} for index, path in entries],
                "missing_indexes": missing,
                "status": status,
            })
    return diagnostics


def assemble_split_files(parts: list[Path], destination: Path, chunk_size: int = 4 * 1024 * 1024) -> str:
    """Concatenate already-numbered contiguous split parts into a temp file."""
    if not parts:
        raise ValueError("No split segments supplied")
    with destination.open("xb") as output:
        for part in parts:
            with part.open("rb") as source:
                shutil.copyfileobj(source, output, length=chunk_size)
    signature, _, _, _ = probe_file(destination)
    return signature


def safe_name(value: str, max_length: int = 100) -> str:
    value = (value or "unnamed").strip()
    value = re.sub(r"[<>:\"/\\|?*\x00-\x1f]", "_", value)
    value = re.sub(r"\s+", "_", value)
    value = value.strip("._ ") or "unnamed"
    return value[:max_length]


def json_default(value: Any) -> Any:
    if isinstance(value, (bytes, bytearray, memoryview)):
        return {"__bytes_base64__": base64.b64encode(bytes(value)).decode("ascii")}
    if isinstance(value, Path):
        return str(value)
    if hasattr(value, "name"):
        try:
            return value.name
        except Exception:
            pass
    if hasattr(value, "__dict__"):
        return {k: v for k, v in vars(value).items() if not k.startswith("_")}
    return repr(value)


def atomic_write_json(path: Path, payload: Any) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    try:
        temp.write_text(json.dumps(payload, ensure_ascii=False, indent=2, default=json_default) + "\n", encoding="utf-8")
        os.replace(temp, path)
    except Exception:
        temp.unlink(missing_ok=True)
        raise


def safe_relative(root: Path, path: Path) -> str:
    return path.resolve().relative_to(root.resolve()).as_posix()


def is_game_config_name(filename: str) -> bool:
    lower = filename.casefold()
    return any(lower == expected.casefold() for expected in REQUIRED_CONFIG_BUNDLES.values())


def expected_config_report(records: list[dict[str, Any]]) -> list[dict[str, Any]]:
    by_name: dict[str, list[dict[str, Any]]] = collections.defaultdict(list)
    for record in records:
        by_name[str(record["filename"]).casefold()].append(record)
    result: list[dict[str, Any]] = []
    for logical, expected in REQUIRED_CONFIG_BUNDLES.items():
        exact = by_name.get(expected.casefold(), [])
        variants = [] if exact else [r for r in records if str(r["filename"]).casefold().startswith((logical + ".").casefold())]
        if len(exact) == 1:
            status = "FOUND_EXACT"
        elif len(exact) > 1:
            status = "DUPLICATE_IDENTICAL" if len({r["sha256"] for r in exact}) == 1 else "DUPLICATE_DIVERGENT"
        elif variants:
            status = "FOUND_NAME_VARIANT"
        else:
            status = "MISSING"
        result.append({
            "logical_name": logical,
            "expected_filename": expected,
            "decoded_suffix_candidate": decode_tilde_escapes(expected),
            "status": status,
            "matches": [{"source": r["source"], "relative_path": r["relative_path"], "sha256": r["sha256"], "size_bytes": r["size_bytes"]} for r in (exact or variants)],
        })
    return result

def object_name(obj: Any) -> str:
    try:
        name = obj.peek_name()
        if name:
            return str(name)
    except Exception:
        pass
    return "unnamed"


def object_path_id(obj: Any) -> str:
    for attr in ("path_id", "m_PathID"):
        try:
            value = getattr(obj, attr)
            if value is not None:
                return str(value)
        except Exception:
            pass
    return "unknown"


def export_unity_object(obj: Any, object_type: str, name: str, destination: Path) -> list[str]:
    """Export a decoded representation and preserve its original serialized bytes."""
    destination.mkdir(parents=True, exist_ok=True)
    data = obj.parse_as_object()
    exported: list[Path] = []

    if object_type in ("Texture2D", "Sprite", "Cubemap", "Texture2DArray"):
        images = getattr(data, "images", None) if object_type == "Texture2DArray" else None
        if images:
            for index, image in enumerate(images):
                target = destination / (safe_name(name) + f"_{index:03d}.png")
                image.save(target)
                exported.append(target)
        else:
            image = getattr(data, "image", None)
            if image is not None:
                target = destination / (safe_name(name) + ".png")
                image.save(target)
                exported.append(target)

    elif object_type == "Font":
        font_data = getattr(data, "m_FontData", None)
        if font_data:
            raw_font = bytes(font_data)
            extension = ".otf" if raw_font.startswith(b"OTTO") else (
                ".ttf" if raw_font.startswith((b"\x00\x01\x00\x00", b"true", b"typ1")) else ".font"
            )
            target = destination / (safe_name(name) + extension)
            target.write_bytes(raw_font)
            exported.append(target)

    elif object_type == "TextAsset":
        text_data = getattr(data, "m_Script", b"")
        raw = text_data.encode("utf-8", "surrogateescape") if isinstance(text_data, str) else bytes(text_data)
        target = destination / (safe_name(name) + ".bytes")
        target.write_bytes(raw)
        exported.append(target)

    elif object_type == "AudioClip":
        samples = getattr(data, "samples", None)
        if isinstance(samples, dict) and samples:
            for sample_name, sample_bytes in samples.items():
                target = destination / (safe_name(str(sample_name)) or safe_name(name))
                if target.suffix == "":
                    target = target.with_suffix(".wav")
                target.write_bytes(bytes(sample_bytes))
                exported.append(target)
        else:
            audio_data = getattr(data, "m_AudioData", None)
            if audio_data:
                target = destination / (safe_name(name) + ".audio")
                target.write_bytes(bytes(audio_data))
                exported.append(target)

    elif object_type == "Mesh":
        exporter = getattr(data, "export", None)
        if callable(exporter):
            exporter(str(destination))
            exported.extend(p for p in destination.rglob("*") if p.is_file() and p.suffix.lower() != ".raw")

    if not exported:
        # Typetree JSON is useful for rigs, scene objects, materials, shaders,
        # animation controllers and MonoBehaviours even without a renderer.
        try:
            tree = obj.parse_as_dict()
            target = destination / (safe_name(name) + ".json")
            target.write_text(
                json.dumps(tree, ensure_ascii=False, indent=2, default=json_default),
                encoding="utf-8",
            )
            exported.append(target)
        except Exception:
            pass

    # Retain the original serialized object for lossless fallback/reprocessing.
    # Typed exports alone can omit import settings, platform data or unknown fields.
    try:
        raw_paths = export_raw_unity_object(obj, name, destination / "_serialized")
        exported.extend(Path(path) for path in raw_paths)
    except Exception:
        # Preserve a valid decoded export even when UnityPy cannot expose raw bytes.
        pass

    return [path.as_posix() for path in exported]


def export_raw_unity_object(obj: Any, name: str, destination: Path) -> list[str]:
    """Preserve the raw serialized payload for object types without a decoder."""
    raw_getter = getattr(obj, "get_raw_data", None)
    if not callable(raw_getter):
        return []
    raw = raw_getter()
    if raw is None:
        return []
    destination.mkdir(parents=True, exist_ok=True)
    target = destination / (safe_name(name) + ".raw")
    target.write_bytes(bytes(raw))
    return [target.as_posix()]


def configure_assetbundle_decryption_key(key: str) -> bool:
    """Apply UnityPy's built-in Unity-CN AssetBundle key, if supplied.

    UnityPy documents a 16-byte key for this specific Unity encryption mode.
    This is not a generic Garena cipher detector or key-recovery mechanism.
    """
    if not key:
        return False
    encoded = key.encode("utf-8", "surrogateescape")
    if len(encoded) != 16:
        raise ValueError(
            "UnityPy's built-in AssetBundle decrypt key must be exactly 16 bytes; "
            "this hook does not handle arbitrary game-specific encryption."
        )
    import UnityPy  # type: ignore
    UnityPy.set_assetbundle_decrypt_key(key)
    return True


_TYPE_TREE_GENERATOR_CACHE: dict[tuple[Any, ...], Any] = {}


def maybe_attach_typetree_generator(
    env: Any,
    il2cpp_root: Optional[Path],
    warnings: list[str],
    unity_version: Optional[str] = None,
) -> bool:
    if il2cpp_root is None:
        return False
    metadata_candidates = [
        il2cpp_root / "assets/bin/Data/Managed/Metadata/global-metadata.dat",
        il2cpp_root / "global-metadata.dat",
        il2cpp_root / "Managed/Metadata/global-metadata.dat",
    ]
    library_candidates = [
        il2cpp_root / "lib/armeabi-v7a/libil2cpp.so",
        il2cpp_root / "libil2cpp.so",
    ]
    metadata = next((p for p in metadata_candidates if p.is_file()), None)
    library = next((p for p in library_candidates if p.is_file()), None)
    if not metadata or not library:
        warnings.append("IL2CPP typetree generator skipped: matching global-metadata.dat/libil2cpp.so not found")
        return False
    try:
        from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator  # type: ignore
        version = unity_version or "2018.4.11f1"
        library_stat = library.stat()
        metadata_stat = metadata.stat()
        cache_key = (
            version,
            str(library.resolve()), library_stat.st_size, library_stat.st_mtime_ns,
            str(metadata.resolve()), metadata_stat.st_size, metadata_stat.st_mtime_ns,
        )
        generator = _TYPE_TREE_GENERATOR_CACHE.get(cache_key)
        if generator is None:
            generator = TypeTreeGenerator(version)
            generator.load_il2cpp(library.read_bytes(), metadata.read_bytes())
            _TYPE_TREE_GENERATOR_CACHE[cache_key] = generator
        env.typetree_generator = generator
        return True
    except Exception as exc:
        warnings.append(f"IL2CPP typetree generator unavailable: {type(exc).__name__}: {exc}")
        return False

def process_container(
    source_root: Path,
    source_path: Path,
    unity_path: Path,
    source_label: str,
    output_root: Path,
    il2cpp_root: Optional[Path],
    object_manifest_stream: Any = None,
) -> ContainerResult:
    relative = safe_relative(source_root, source_path)
    signature, size, digest, _ = probe_file(unity_path)
    result = ContainerResult(source_label, relative, signature, size, digest, "PROBING")

    if signature not in {"UnityFS", "UnityRaw", "UnityWeb"} and not signature.startswith("SerializedFile-v"):
        result.status = "NOT_UNITY_CONTAINER"
        return result

    try:
        import UnityPy  # type: ignore
    except ImportError:
        result.status = "DEPENDENCY_MISSING"
        result.error = "UnityPy is not installed. Run: py -3 -m pip install -r requirements-asset-extractor.txt"
        return result

    try:
        env = UnityPy.load(str(unity_path))
        object_iterator = iter(env.objects)
        first_object = next(object_iterator, None)
        if first_object is None:
            result.status = "LOADED_NO_OBJECTS"
            result.warnings.append("UnityPy accepted the container but found no objects")
            return result
        if il2cpp_root is not None:
            unity_version = None
            try:
                unity_version = str(first_object.assets_file.unity_version)
            except Exception:
                pass
            maybe_attach_typetree_generator(env, il2cpp_root, result.warnings, unity_version)

        relative_key = hashlib.sha256((source_label + "/" + relative).encode("utf-8")).hexdigest()[:12]
        for index, obj in enumerate(itertools.chain((first_object,), object_iterator)):
            result.objects_seen += 1
            try:
                object_type = str(obj.type.name)
            except Exception:
                object_type = "Unknown"
            result.object_types[object_type] = result.object_types.get(object_type, 0) + 1
            name = object_name(obj)
            path_id = object_path_id(obj)
            object_row: dict[str, Any] = {
                "source": source_label,
                "container": relative,
                "object_index": index,
                "path_id": path_id,
                "type": object_type,
                "name": name,
                "status": "INDEXED_NOT_EXPORTED",
                "exported_paths": [],
                "error": "",
            }
            folder = TYPE_FOLDERS.get(object_type, "RawObjects")
            destination = output_root / "assets" / folder / safe_name(source_label) / f"{relative_key}_{index:05d}_{safe_name(path_id, 32)}"
            try:
                if object_type in EXPORTABLE_TYPES:
                    written = export_unity_object(obj, object_type, name, destination)
                    export_status = "EXPORTED"
                else:
                    written = export_raw_unity_object(obj, name, destination)
                    export_status = "RAW_EXPORTED"
                if written:
                    result.exported_objects += 1
                    relative_written: list[str] = []
                    for path_text in written:
                        written_path = Path(path_text)
                        try:
                            relative_written.append(written_path.resolve().relative_to(output_root.resolve()).as_posix())
                        except ValueError:
                            relative_written.append(path_text)
                    result.exported_paths.extend(relative_written)
                    object_row["exported_paths"] = relative_written
                    object_row["status"] = export_status
                    object_row["raw_payload_preserved"] = any(path.lower().endswith(".raw") for path in relative_written)
                else:
                    object_row["status"] = "NO_EXPORT_WRITTEN" if object_type in EXPORTABLE_TYPES else "RAW_UNAVAILABLE"
                    object_row["raw_payload_preserved"] = False
            except Exception as exc:
                message = f"{type(exc).__name__}: {exc}"
                # Even when decoding/typetree export fails, preserve this object's
                # original serialized bytes whenever UnityPy exposes them.
                try:
                    raw_written = export_raw_unity_object(obj, name, destination)
                except Exception as raw_exc:
                    raw_written = []
                    message += f"; raw fallback failed: {type(raw_exc).__name__}: {raw_exc}"
                if raw_written:
                    result.exported_objects += 1
                    relative_written = []
                    for path_text in raw_written:
                        written_path = Path(path_text)
                        try:
                            relative_written.append(written_path.resolve().relative_to(output_root.resolve()).as_posix())
                        except ValueError:
                            relative_written.append(path_text)
                    result.exported_paths.extend(relative_written)
                    object_row["exported_paths"] = relative_written
                    object_row["status"] = "RAW_EXPORTED_AFTER_FAILURE"
                    object_row["raw_payload_preserved"] = True
                    object_row["error"] = message
                else:
                    object_row["status"] = "EXPORT_FAILED"
                    object_row["raw_payload_preserved"] = False
                    object_row["error"] = message
                result.warnings.append(
                    f"Object export issue: type={object_type}, name={name!r}, path_id={path_id}: {message}"
                )
            if object_manifest_stream is not None:
                object_manifest_stream.write(json.dumps(object_row, ensure_ascii=False, default=json_default) + "\n")
        result.status = "EXTRACTED" if result.exported_objects else "LOADED_NO_EXPORTS"
        return result
    except Exception as exc:
        result.status = "UNITYPY_LOAD_FAILED"
        result.error = f"{type(exc).__name__}: {exc}"
        return result


def is_container_fully_exported(result: ContainerResult) -> bool:
    """True only when every parsed object has an exported representation.

    A partially exported container must remain eligible for raw preservation;
    one successful object must not hide a failed sibling object.
    """
    return (
        result.status == "EXTRACTED"
        and result.objects_seen > 0
        and result.exported_objects == result.objects_seen
    )


def copy_unparsed_payload(source_path: Path, source_root: Path, output_root: Path, label: str) -> str:
    relative = source_path.relative_to(source_root)
    destination = output_root / "raw_unparsed" / safe_name(label) / relative
    destination.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(source_path, destination)
    return destination.relative_to(output_root).as_posix()


def parse_args(argv: Optional[list[str]] = None) -> argparse.Namespace:
    repo_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--apk-root", type=Path, default=repo_root / "com.dts.freefireth", help="Extracted APK root")
    parser.add_argument("--obb-data", type=Path, default=repo_root / "bin" / "Data", help="Extracted OBB assets/bin/Data directory")
    parser.add_argument("--extra-root", type=Path, action="append", default=[], help="Additional extracted cache/config/asset root; repeatable")
    parser.add_argument("--output", type=Path, default=repo_root / "FFNOVA_GAME_ASSET_EXPORT", help="New output directory; must be outside source roots")
    parser.add_argument("--il2cpp-root", type=Path, default=None, help="Optional staged Android root containing libil2cpp.so and global-metadata.dat")
    parser.add_argument("--assetbundle-key-env", default="FFNOVA_ASSETBUNDLE_KEY", help="Environment variable holding an authorized Unity AssetBundle key; value is never logged")
    parser.add_argument("--copy-unparsed", action="store_true", help="Copy unknown/failed source payloads to raw_unparsed (can require several GB)")
    parser.add_argument("--limit", type=int, default=0, help="Process at most N Unity containers; 0 means no limit")
    parser.add_argument("--probe-only", action="store_true", help="Only inventory/probe payloads; do not import UnityPy")
    return parser.parse_args(argv)


def run(args: argparse.Namespace) -> int:
    roots = [("APK", args.apk_root.expanduser().resolve()), ("OBB", args.obb_data.expanduser().resolve())]
    roots.extend(
        (f"EXTRA_{index:02d}", path.expanduser().resolve())
        for index, path in enumerate(args.extra_root, start=1)
    )
    ensure_disjoint_paths([r for _, r in roots], args.output)
    output = args.output.expanduser().resolve()
    if output.exists():
        raise FileExistsError(f"Output directory already exists; choose a new path: {output}")
    key = os.environ.get(args.assetbundle_key_env, "").strip()
    key_applied = False
    unitypy_version: Optional[str] = None
    if not args.probe_only:
        try:
            import UnityPy  # type: ignore
            unitypy_version = str(getattr(UnityPy, "__version__", "unknown"))
        except ImportError:
            unitypy_version = None
    if key and not args.probe_only:
        try:
            key_applied = configure_assetbundle_decryption_key(key)
        except Exception as exc:
            raise RuntimeError(f"Could not configure UnityPy AssetBundle key: {type(exc).__name__}: {exc}") from exc

    inventory: list[dict[str, Any]] = []
    file_paths: list[tuple[str, Path, Path]] = []
    for label, root in roots:
        for path in iter_files(root):
            signature, size, digest, header = probe_file(path)
            record = {
                "source": label,
                "filename": path.name,
                "relative_path": safe_relative(root, path),
                "decoded_filename_candidate": decode_tilde_escapes(path.name),
                "signature": signature,
                "size_bytes": size,
                "sha256": digest,
                "header_hex": header[:32],
                "is_required_game_config": is_game_config_name(path.name),
            }
            inventory.append(record)
            file_paths.append((label, root, path))

    output.mkdir(parents=True, exist_ok=False)
    configs = expected_config_report(inventory)
    atomic_write_json(output / "reports" / "input_inventory.json", {
        "tool_version": TOOL_VERSION, "target": TARGET_GAME,
        "total_files": len(inventory), "total_bytes": sum(int(r["size_bytes"]) for r in inventory),
        "config_bundle_status": configs, "files": inventory,
    })

    all_paths = [p for _, _, p in file_paths]
    split_groups, split_members = build_split_groups(all_paths)
    single_container_candidates = 0
    inventory_by_path = {(row["source"], row["relative_path"]): row for row in inventory}
    for label, root, path in file_paths:
        if path in split_members or SPLIT_RE.match(path.name):
            continue
        signature = inventory_by_path[(label, safe_relative(root, path))]["signature"]
        if signature in {"UnityFS", "UnityRaw", "UnityWeb"} or str(signature).startswith("SerializedFile-v"):
            single_container_candidates += 1
    unity_candidate_count_total = len(split_groups) + single_container_candidates
    result_rows: list[dict[str, Any]] = []
    loaded_source_paths: set[Path] = set()
    processed_count = 0
    unity_candidate_count = 0

    split_diagnostics = split_group_diagnostics(all_paths)
    with (output / "reports" / "object_inventory.jsonl").open("w", encoding="utf-8") as object_manifest_stream, tempfile.TemporaryDirectory(prefix="ffnova-split-") as temp_dir:
        temp_root = Path(temp_dir)
        split_lookup: dict[Path, tuple[str, Path, list[Path]]] = {}
        for base, parts in split_groups.items():
            for label, root in roots:
                try:
                    base.relative_to(root)
                    split_lookup[base] = (label, root, parts)
                    break
                except ValueError:
                    continue

        handled_split_bases: set[Path] = set()
        for label, root, source_path in file_paths:
            if source_path in split_members:
                base = source_path.with_name(SPLIT_RE.match(source_path.name).group("base"))  # type: ignore[union-attr]
                if base in handled_split_bases:
                    continue
                handled_split_bases.add(base)
                if base not in split_lookup:
                    continue
                group_label, group_root, parts = split_lookup[base]
                combined = temp_root / (hashlib.sha1(str(base).encode()).hexdigest() + "_" + base.name)
                try:
                    combined_signature = assemble_split_files(parts, combined)
                except Exception as exc:
                    result_rows.append({"source": group_label, "relative_path": safe_relative(group_root, base), "signature": "SPLIT_INVALID", "status": "SPLIT_ASSEMBLY_FAILED", "error": str(exc), "parts": [p.name for p in parts]})
                    continue
                unity_candidate_count += 1
                if not args.probe_only:
                    row = process_container(group_root, parts[0], combined, group_label, output, args.il2cpp_root, object_manifest_stream)
                    combined_signature, combined_size, combined_hash, _ = probe_file(combined)
                    row.relative_path = safe_relative(group_root, base)
                    row.signature = combined_signature
                    row.byte_size = combined_size
                    row.sha256 = combined_hash
                else:
                    _, combined_size, combined_hash, _ = probe_file(combined)
                    row = ContainerResult(group_label, safe_relative(group_root, base), combined_signature, combined_size, combined_hash, "PROBE_ONLY_SPLIT")
                data = row.__dict__
                data["split_parts"] = [safe_relative(group_root, p) for p in parts]
                result_rows.append(data)
                if is_container_fully_exported(row):
                    loaded_source_paths.update(parts)
                processed_count += 1
                if processed_count % 10 == 0:
                    gc.collect()
            else:
                signature = inventory_by_path[(label, safe_relative(root, source_path))]["signature"]
                if signature not in {"UnityFS", "UnityRaw", "UnityWeb"} and not str(signature).startswith("SerializedFile-v"):
                    continue
                unity_candidate_count += 1
                if not args.probe_only:
                    row = process_container(root, source_path, source_path, label, output, args.il2cpp_root, object_manifest_stream)
                else:
                    _, size, digest, _ = probe_file(source_path)
                    row = ContainerResult(label, safe_relative(root, source_path), signature, size, digest, "PROBE_ONLY")
                result_rows.append(row.__dict__)
                if is_container_fully_exported(row):
                    loaded_source_paths.add(source_path)
                processed_count += 1
                if processed_count % 10 == 0:
                    gc.collect()
            if args.limit and processed_count >= args.limit:
                break
        for diagnostic in split_diagnostics:
            if diagnostic["status"] != "SPLIT_SEQUENCE_COMPLETE":
                result_rows.append({
                    "source": "MULTI_ROOT",
                    "relative_path": diagnostic["base_path"],
                    "signature": "SPLIT_SEQUENCE",
                    "status": diagnostic["status"],
                    "split_diagnostic": diagnostic,
                })

    if args.copy_unparsed:
        copied = 0
        for label, root, path in file_paths:
            if path in loaded_source_paths:
                continue
            raw_path = copy_unparsed_payload(path, root, output, label)
            copied += 1
        raw_copy_count = copied
    else:
        raw_copy_count = 0

    status_counts = collections.Counter(str(row["status"]) for row in result_rows)
    signature_counts = collections.Counter(str(row["signature"]) for row in inventory)
    type_counts: collections.Counter[str] = collections.Counter()
    for row in result_rows:
        type_counts.update(row.get("object_types", {}))
    summary = {
        "tool_version": TOOL_VERSION,
        "target": TARGET_GAME,
        "input_roots": {label: str(root) for label, root in roots},
        "extra_roots_count": len(args.extra_root),
        "output_root": str(output),
        "total_input_files": len(inventory),
        "total_input_bytes": sum(int(r["size_bytes"]) for r in inventory),
        "signature_counts": dict(signature_counts),
        "unknown_binary_file_count": signature_counts.get("UNKNOWN_BINARY", 0),
        "unity_candidate_count": unity_candidate_count,
        "unity_candidate_count_total": unity_candidate_count_total,
        "containers_processed": processed_count,
        "partial_run": processed_count < unity_candidate_count_total,
        "processing_limit": args.limit,
        "container_status_counts": dict(status_counts),
        "split_group_diagnostics": split_diagnostics,
        "unity_object_type_counts": dict(type_counts),
        "objects_seen": sum(int(row.get("objects_seen", 0)) for row in result_rows),
        "objects_exported": sum(int(row.get("exported_objects", 0)) for row in result_rows),
        "raw_unparsed_files_copied": raw_copy_count,
        "required_config_bundles": configs,
        "assetbundle_key_applied": key_applied,
        "assetbundle_decryption_mode": "UnityPy_Unity_CN_16_byte_key" if key_applied else "not_configured",
        "unitypy_version": unitypy_version,
        "probe_only": bool(args.probe_only),
        "limitations": [
            "UnityPy processes containers one by one to bound memory. Cross-file external references may require a full AssetRipper import.",
            "Unknown binary payloads and failed UnityPy candidates are not declared decrypted or extracted; use --copy-unparsed to preserve unhandled source files as raw files.",
            "UnityPy key support is limited to its documented Unity-CN AssetBundle cipher and a supplied 16-byte key; no Garena-specific cipher is assumed, discovered or brute-forced.",
            "A successful parse/export of one container does not prove every asset in the game was exported; inspect per-container and object warnings.",
        ],
    }
    atomic_write_json(output / "reports" / "container_results.json", result_rows)
    atomic_write_json(output / "reports" / "extraction_summary.json", summary)
    print(json.dumps({k: summary[k] for k in (
        "total_input_files", "unity_candidate_count", "containers_processed",
        "container_status_counts", "signature_counts", "unknown_binary_file_count",
        "objects_seen", "objects_exported",
        "raw_unparsed_files_copied", "assetbundle_key_applied", "probe_only",
    )}, indent=2, ensure_ascii=False))
    print(f"\nReports: {output / 'reports'}")
    print(f"Extracted assets: {output / 'assets'}")

    if any(item["status"] in ("MISSING", "FOUND_NAME_VARIANT", "DUPLICATE_DIVERGENT") for item in configs):
        print("WARNING: one or more required 1.62.2 config bundles are absent or ambiguous.", file=sys.stderr)
    if status_counts.get("UNITYPY_LOAD_FAILED", 0):
        return 4
    if status_counts.get("DEPENDENCY_MISSING", 0):
        return 5
    if status_counts.get("SPLIT_ASSEMBLY_FAILED", 0) or status_counts.get("SPLIT_SEQUENCE_INCOMPLETE", 0) or status_counts.get("SPLIT_BASE_AND_PARTS_BOTH_PRESENT", 0):
        return 6
    if summary["partial_run"]:
        return 7
    if any(item["status"] in ("MISSING", "FOUND_NAME_VARIANT", "DUPLICATE_DIVERGENT") for item in configs):
        return 3
    return 0


def main(argv: Optional[list[str]] = None) -> int:
    args = parse_args(argv)
    try:
        return run(args)
    except Exception as exc:
        print(f"FFNOVA extractor error: {type(exc).__name__}: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
