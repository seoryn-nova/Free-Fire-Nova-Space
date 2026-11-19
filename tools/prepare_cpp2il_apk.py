#!/usr/bin/env python3
"""Build a minimal, correctly laid-out APK archive for Cpp2IL analysis.

This is an analysis input only; it is not an installable Android APK.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import sys
import zipfile
from pathlib import Path

FILES = (
    (
        "com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat",
        "assets/bin/Data/Managed/Metadata/global-metadata.dat",
        1_000_000,
    ),
    (
        "com.dts.freefireth/assets/bin/Data/globalgamemanagers",
        "assets/bin/Data/globalgamemanagers",
        1_000_000,
    ),
    (
        "com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so",
        "lib/armeabi-v7a/libil2cpp.so",
        10_000_000,
    ),
)


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def build_input(root: Path, output: Path) -> dict:
    root = root.resolve()
    output = output.resolve()
    output.parent.mkdir(parents=True, exist_ok=True)

    source_files = []
    manifest_files = []
    for relative, archive_name, minimum_size in FILES:
        source = root / Path(*relative.split("/"))
        if not source.is_file():
            raise FileNotFoundError("Required IL2CPP input is missing: {}".format(source))
        size = source.stat().st_size
        if size < minimum_size:
            raise ValueError(
                "Input appears truncated or is not the expected game file: {} ({} bytes)"
                .format(source, size)
            )
        source_files.append((source, archive_name))
        manifest_files.append(
            {
                "repository_path": relative,
                "archive_path": archive_name,
                "size_bytes": size,
                "sha256": sha256(source),
            }
        )

    with zipfile.ZipFile(output, "w", compression=zipfile.ZIP_STORED) as archive:
        for source, archive_name in source_files:
            archive.write(source, archive_name)

    with zipfile.ZipFile(output, "r") as archive:
        expected = {archive_name for _, archive_name, _ in FILES}
        actual = set(archive.namelist())
        if actual != expected:
            raise ValueError(
                "Unexpected APK archive entries. Missing: {}; extra: {}"
                .format(sorted(expected - actual), sorted(actual - expected))
            )
        corrupt = archive.testzip()
        if corrupt is not None:
            raise ValueError("ZIP CRC verification failed for {}".format(corrupt))

    return {
        "artifact": output.name,
        "analysis_only": True,
        "installable_apk": False,
        "entries": manifest_files,
        "archive_size_bytes": output.stat().st_size,
        "archive_sha256": sha256(output),
    }


def parse_args() -> argparse.Namespace:
    default_root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(
        description="Package the repository's Free Fire 1.62.2 IL2CPP inputs for Cpp2IL."
    )
    parser.add_argument("--root", type=Path, default=default_root)
    parser.add_argument("--output", type=Path, required=True)
    return parser.parse_args()


def main() -> int:
    args = parse_args()
    try:
        manifest = build_input(args.root, args.output)
        print(json.dumps(manifest, indent=2))
        return 0
    except Exception as exc:
        print("ERROR: {}".format(exc), file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
