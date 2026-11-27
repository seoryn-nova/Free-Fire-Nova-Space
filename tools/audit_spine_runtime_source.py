#!/usr/bin/env python3
"""Audit the restored Spine 3.7 C# source contracts used by FFNOVA.

This checks source-file/type/method presence only. It is not a C# compiler and
does not validate Unity serialization, runtime behavior, or Android builds.
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path
from typing import Iterable


REQUIRED = {
    "Assets/Plugins/Assembly-CSharp-firstpass/Spine/Unity/SpineMesh.cs": {
        "types": (
            "SubmeshInstruction",
            "MeshGeneratorBuffers",
            "MeshGenerator",
            "MeshRendererBuffers",
            "SkeletonRendererInstruction",
        ),
        "methods": (),
    },
    "Assets/Plugins/Assembly-CSharp-firstpass/Spine/SkeletonExtensions.cs": {
        "types": ("BoneMatrix",),
        "methods": (
            "CalculateSetupWorld",
            "IsWeighted",
            "InheritsRotation",
            "InheritsScale",
            "PoseSkeleton",
            "SetKeyedItemsToSetupPose",
        ),
    },
    "Assets/Plugins/Assembly-CSharp-firstpass/Spine/Unity/SkeletonRenderer.cs": {
        "types": ("SkeletonRenderer",),
        "methods": ("Initialize", "SetMeshSettings", "LateUpdate"),
    },
    "Assets/Plugins/Assembly-CSharp-firstpass/Spine/Unity/SkeletonDataAsset.cs": {
        "types": ("SkeletonDataAsset",),
        "methods": ("GetSkeletonData", "GetAnimationStateData"),
    },
    "Assets/Plugins/Assembly-CSharp-firstpass/SpineAttributes.cs": {
        "types": (
            "SpineBone",
            "SpineSlot",
            "SpineAnimation",
            "SpineAttachment",
            "SpineSkin",
        ),
        "methods": (),
    },
}


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []

    for relative_path, requirements in REQUIRED.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing required source file: {relative_path}")
            continue

        try:
            source = source_path.read_text(encoding="utf-8-sig")
        except OSError as exc:
            failures.append(f"Cannot read {relative_path}: {exc}")
            continue

        for type_name in requirements["types"]:
            pattern = rf"\b(?:class|struct|interface|enum)\s+{re.escape(type_name)}\b"
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing type declaration {type_name}")

        for method_name in requirements["methods"]:
            pattern = rf"\b{re.escape(method_name)}\s*\("
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing method declaration/call {method_name}")

    return failures


def main(argv: Iterable[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project-root",
        type=Path,
        default=Path("FF NOVA SPACE"),
        help="Unity project root (default: FF NOVA SPACE)",
    )
    args = parser.parse_args(argv)

    failures = audit(args.project_root)
    if failures:
        for failure in failures:
            print(f"FAIL: {failure}", file=sys.stderr)
        return 1

    print("PASS: required Spine 3.7 source files are present.")
    print("PASS: mesh-generation, renderer, and skeleton-asset types are declared.")
    print("PASS: BoneMatrix and the restored skeleton extension methods are declared.")
    print("PASS: Spine Inspector attribute types are declared.")
    print("LIMIT: static source audit only; no Unity/C# compile or runtime is performed.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
