#!/usr/bin/env python3
"""
Prepare an AssetRipper-compatible Android game root from:
  - com.dts.freefireth/      (the complete extracted APK tree)
  - bin/Data                 (the OBB-extracted Unity Data files)

The output preserves the Android layout expected by AssetRipper:
  assets/bin/Data/           (APK Data overlaid with OBB Data)
  lib/<abi>/                 (native libraries including libil2cpp.so)

This matters for IL2CPP detection. AssetRipper's Android game structure looks
for assets/bin/Data and libil2cpp.so below the root directory. A standalone
Data/ folder is not a complete Android game root and can be classified as an
unknown scripting backend.

The source trees are never modified. Hardlinks are the default to avoid
duplicating ~1.8 GB, but the resulting staging tree must be treated as
READ-ONLY because editing a hardlinked file also changes its source.
Use --mode copy for independent files.
"""

from __future__ import annotations

import argparse
import os
import shutil
import sys
import tempfile
from dataclasses import dataclass
from pathlib import Path


@dataclass(frozen=True)
class FileEntry:
    source: Path
    relative_path: Path
    size: int


@dataclass
class SourceTree:
    label: str
    root: Path
    files: list[FileEntry]
    directories: set[Path]


def is_inside(path: Path, parent: Path) -> bool:
    try:
        path.relative_to(parent)
        return True
    except ValueError:
        return False


def scan_source(
    label: str,
    root: Path,
    destination_prefix: Path = Path(),
) -> SourceTree:
    root = root.expanduser()
    if root.is_symlink():
        raise RuntimeError(f"Refusing to scan a symlink source directory: {root}")
    root = root.resolve()
    if not root.exists():
        raise FileNotFoundError(f"{label} source directory does not exist: {root}")
    if not root.is_dir():
        raise NotADirectoryError(f"{label} source is not a directory: {root}")

    prefix = Path(destination_prefix)
    if prefix.is_absolute() or any(part in ("..", "") for part in prefix.parts):
        raise ValueError(f"Unsafe destination prefix for {label}: {prefix}")

    files: list[FileEntry] = []
    directories: set[Path] = set()

    for current, dirnames, filenames in os.walk(root, topdown=True, followlinks=False):
        current_path = Path(current)

        for dirname in list(dirnames):
            directory = current_path / dirname
            if directory.is_symlink():
                raise RuntimeError(f"Symlink directory found; refusing ambiguous input: {directory}")
            directories.add(prefix / directory.relative_to(root))

        for filename in filenames:
            source_file = current_path / filename
            if source_file.is_symlink():
                raise RuntimeError(f"Symlink file found; refusing ambiguous input: {source_file}")
            if not source_file.is_file():
                raise RuntimeError(f"Non-regular file found; refusing to stage it: {source_file}")
            relative = prefix / source_file.relative_to(root)
            files.append(FileEntry(source_file, relative, source_file.stat().st_size))

    files.sort(key=lambda item: item.relative_path.as_posix().casefold())
    return SourceTree(label, root, files, directories)


def validate_android_layout(apk_tree: SourceTree) -> None:
    """Check that the APK tree can expose the Android + IL2CPP layout AssetRipper expects."""
    paths = {entry.relative_path.as_posix() for entry in apk_tree.files}
    required = (
        "assets/bin/Data/Managed/Metadata/global-metadata.dat",
        "lib/armeabi-v7a/libil2cpp.so",
        "lib/armeabi-v7a/libunity.so",
    )
    missing = [path for path in required if path not in paths]
    if missing:
        raise RuntimeError(
            "The extracted APK tree is missing required Android/IL2CPP files:\n  "
            + "\n  ".join(missing)
            + "\nExpected an APK root containing assets/bin/Data and lib/armeabi-v7a."
        )


def validate_combined_trees(trees: list[SourceTree]) -> tuple[int, int]:
    """
    Detect file/file collisions (case-insensitive, safe for Windows) and
    file/directory conflicts before creating any output.
    """
    file_paths: dict[str, FileEntry] = {}
    directory_paths: dict[str, Path] = {}
    total_files = 0
    total_bytes = 0

    for tree in trees:
        for directory in tree.directories:
            key = directory.as_posix().casefold()
            if key in directory_paths and directory_paths[key].as_posix() != directory.as_posix():
                raise RuntimeError(
                    "Directory path collision detected (case differs; unsafe on Windows):\n"
                    f"  {directory_paths[key].as_posix()}\n"
                    f"  {directory.as_posix()}"
                )
            directory_paths.setdefault(key, directory)

        for entry in tree.files:
            key = entry.relative_path.as_posix().casefold()
            if key in file_paths:
                previous = file_paths[key]
                raise RuntimeError(
                    "Path collision detected before staging:\n"
                    f"  {previous.source}\n"
                    f"  {entry.source}\n"
                    f"  Relative path: {entry.relative_path.as_posix()}"
                )
            file_paths[key] = entry
            total_files += 1
            total_bytes += entry.size

    for key, entry in file_paths.items():
        if key in directory_paths:
            raise RuntimeError(
                "A path is a file in one source and a directory in another:\n"
                f"  File: {entry.source}\n"
                f"  Directory path: {directory_paths[key]}"
            )

        parts = key.split("/")
        for index in range(1, len(parts)):
            parent_key = "/".join(parts[:index])
            if parent_key in file_paths:
                raise RuntimeError(
                    "A file path conflicts with a nested path:\n"
                    f"  File: {file_paths[parent_key].source}\n"
                    f"  Nested file: {entry.source}"
                )

    for key, directory in directory_paths.items():
        if key in file_paths:
            raise RuntimeError(
                "A path is a directory in one source and a file in another:\n"
                f"  Directory: {directory}\n"
                f"  File: {file_paths[key].source}"
            )
        parts = key.split("/")
        for index in range(1, len(parts)):
            parent_key = "/".join(parts[:index])
            if parent_key in file_paths:
                raise RuntimeError(
                    "A file path conflicts with a nested directory:\n"
                    f"  File: {file_paths[parent_key].source}\n"
                    f"  Directory: {directory}"
                )

    return total_files, total_bytes


def parse_args() -> argparse.Namespace:
    repo_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(
        description=(
            "Build a complete AssetRipper Android root from the extracted APK tree "
            "plus OBB Unity Data."
        )
    )
    parser.add_argument(
        "--obb-dir",
        type=Path,
        default=repo_root / "bin" / "Data",
        help="OBB-extracted Data directory (default: <repo>/bin/Data)",
    )
    parser.add_argument(
        "--apk-root-dir",
        type=Path,
        default=repo_root / "com.dts.freefireth",
        help="Complete extracted APK root (default: <repo>/com.dts.freefireth)",
    )
    parser.add_argument(
        "--output-dir",
        type=Path,
        default=repo_root / "FFNOVA_ASSETRIPPER_ANDROID",
        help="Output Android root directory (must not already exist)",
    )
    parser.add_argument(
        "--mode",
        choices=("hardlink", "copy"),
        default="hardlink",
        help="hardlink avoids duplicating data on the same volume; copy creates independent files",
    )
    parser.add_argument(
        "--dry-run",
        action="store_true",
        help="Validate the complete Android layout and report the merge without creating files",
    )
    return parser.parse_args()


def main() -> int:
    args = parse_args()

    try:
        apk_tree = scan_source("APK root", args.apk_root_dir)
        obb_tree = scan_source(
            "OBB Data",
            args.obb_dir,
            destination_prefix=Path("assets") / "bin" / "Data",
        )
        validate_android_layout(apk_tree)

        trees = [apk_tree, obb_tree]
        for tree in trees:
            if is_inside(args.output_dir.expanduser().resolve(), tree.root) or is_inside(
                tree.root, args.output_dir.expanduser().resolve()
            ):
                raise RuntimeError(
                    f"Output directory overlaps the {tree.label} source: {args.output_dir}"
                )

        output_dir = args.output_dir.expanduser().resolve()
        if output_dir.exists():
            raise FileExistsError(
                f"Output already exists; nothing was changed:\n  {output_dir}\n"
                "Choose a new --output-dir or move the old staging directory first."
            )

        total_files, total_bytes = validate_combined_trees(trees)
        total_gib = total_bytes / (1024 ** 3)

        print("AssetRipper Android-root preflight")
        print("----------------------------------")
        for tree in trees:
            source_bytes = sum(item.size for item in tree.files)
            print(
                f"{tree.label}: {len(tree.files):,} files, "
                f"{source_bytes:,} bytes, {tree.root}"
            )
        print("Path collisions: 0")
        print(f"Combined files: {total_files:,}")
        print(f"Combined size: {total_bytes:,} bytes ({total_gib:.2f} GiB)")
        print(f"Mode: {args.mode}")
        print(f"Android root destination: {output_dir}")
        print("Verified layout: assets/bin/Data + lib/armeabi-v7a")
        print("Verified IL2CPP inputs: global-metadata.dat + libil2cpp.so")

        if args.dry_run:
            print("\nDry run complete. No files or directories were created.")
            return 0

        output_dir.parent.mkdir(parents=True, exist_ok=True)
        staging = Path(
            tempfile.mkdtemp(prefix=f".{output_dir.name}-staging-", dir=output_dir.parent)
        )
        created = 0

        try:
            all_directories: set[Path] = set()
            for tree in trees:
                all_directories.update(tree.directories)

            for relative_directory in sorted(
                all_directories, key=lambda p: (len(p.parts), p.as_posix().casefold())
            ):
                (staging / relative_directory).mkdir(parents=True, exist_ok=True)

            for tree in trees:
                for entry in tree.files:
                    target = staging / entry.relative_path
                    target.parent.mkdir(parents=True, exist_ok=True)

                    if args.mode == "hardlink":
                        try:
                            os.link(entry.source, target)
                        except OSError as exc:
                            raise RuntimeError(
                                "Hard-link creation failed. The source and destination may be "
                                "on different volumes or the filesystem may not support hardlinks.\n"
                                f"Failed file: {entry.source}\n"
                                "No automatic copy fallback was attempted. Re-run with --mode copy "
                                "to create independent files."
                            ) from exc
                    else:
                        shutil.copy2(entry.source, target)

                    if target.stat().st_size != entry.size:
                        raise IOError(f"Size verification failed after staging: {target}")
                    if args.mode == "hardlink" and not os.path.samefile(entry.source, target):
                        raise IOError(f"Hard-link verification failed: {target}")

                    created += 1
                    if created % 5000 == 0:
                        print(f"Staged {created:,}/{total_files:,} files...")

            if created != total_files:
                raise IOError(f"File-count verification failed: {created} != {total_files}")

            required_output = (
                staging / "assets" / "bin" / "Data" / "Managed" / "Metadata" / "global-metadata.dat",
                staging / "lib" / "armeabi-v7a" / "libil2cpp.so",
                staging / "lib" / "armeabi-v7a" / "libunity.so",
            )
            missing_output = [str(path) for path in required_output if not path.is_file()]
            if missing_output:
                raise IOError(
                    "Staged Android root failed final IL2CPP layout verification:\n  "
                    + "\n  ".join(missing_output)
                )

            if output_dir.exists():
                raise FileExistsError(
                    f"Destination appeared during staging; refusing to replace it: {output_dir}"
                )

            os.replace(staging, output_dir)

        except Exception:
            shutil.rmtree(staging, ignore_errors=True)
            raise

        print("\nAndroid-root staging completed successfully.")
        print(f"Files verified: {created:,}")
        print(f"AssetRipper Android root: {output_dir}")
        print(f"Unity Data: {output_dir / 'assets' / 'bin' / 'Data'}")
        print(f"Native libraries: {output_dir / 'lib'}")

        if args.mode == "hardlink":
            print(
                "\nIMPORTANT: This is a read-only staging view. Do not edit, rename, "
                "or delete files inside it; hardlinked content shares data with the sources. "
                "Use --mode copy if AssetRipper or another tool must modify input files."
            )
        else:
            print("\nIndependent copies were created; the source directories were not modified.")

        return 0

    except Exception as exc:
        print(f"\nERROR: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
