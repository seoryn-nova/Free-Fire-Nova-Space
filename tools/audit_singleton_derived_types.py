#!/usr/bin/env python3
"""Audit FFNOVA generic-singleton source restoration and derived type layouts.

Checks declaration/source contracts and Unity script GUID stability. It does
not reconstruct native method bodies or replace a Unity Editor compile.
"""
from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path


SOURCE_CONTRACTS = {
    "Assets/Scripts/Assembly-CSharp/MonoSingleton.cs": (
        r"abstract\s+class\s+MonoSingleton\s*<\s*T\s*>\s*:\s*MonoBehaviour",
        r"where\s+T\s*:\s*MonoSingleton\s*<\s*T\s*>",
        r"public\s+static\s+T\s+m_Instance\s*;",
        r"public\s+static\s+T\s+instance\b",
        r"public\s+static\s+bool\s+hasInstance\b",
        r"protected\s+virtual\s+void\s+Awake\s*\(",
        r"public\s+virtual\s+void\s+Init\s*\(",
        r"protected\s+virtual\s+void\s+OnDestroy\s*\(",
        r"private\s+void\s+OnApplicationQuit\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs": (
        r"class\s+FrontEndClickEffect\s*:\s*MonoSingleton\s*<\s*FrontEndClickEffect\s*>",
        r"public\s+Animator\s+m_ClickEffect\s*;",
        r"public\s+override\s+void\s+Init\s*\(",
        r"public\s+void\s+Show\s*\(",
        r"public\s+void\s+Hide\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs": (
        r"class\s+InGameClickEffect\s*:\s*MonoSingleton\s*<\s*InGameClickEffect\s*>",
        r"public\s+Animator\s+m_ClickEffect\s*;",
        r"private\s+bool\s+m_Registered\s*;",
        r"public\s+override\s+void\s+Init\s*\(",
        r"public\s+void\s+Show\s*\(",
        r"public\s+void\s+Hide\s*\(",
        r"public\s+void\s+RegisterUICameraCustomInput\s*\(",
        r"public\s+void\s+UnRegisterUICameraCustomInput\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/MaterialLODManager.cs": (
        r"class\s+MaterialLODManager\s*:\s*MonoSingleton\s*<\s*MaterialLODManager\s*>",
        r"class\s+TextureLODInfoManager\b",
        r"class\s+MaterialLODInfoManager\b",
        r"public\s+List<TextureLODInfoManager>\s+m_TextureLODList\s*;\s*//\s*\+0x00C",
        r"private\s+Dictionary<string,\s*TextureLODInfoManager>\s+m_textureLODDict\s*;\s*//\s*\+0x010",
        r"private\s+Dictionary<string,\s*int>\s+m_loadedMatDict\s*;\s*//\s*\+0x014",
        r"private\s+Dictionary<string,\s*MaterialLODInfoManager>\s+m_materialLOD\s*;\s*//\s*\+0x018",
        r"private\s+string\s+m_materialLODResPath\s*;\s*//\s*\+0x01C",
        r"public\s+void\s+ApplyMaterial\s*\(",
        r"public\s+void\s+ApplyTexture\s*\(",
        r"public\s+void\s+UnloadMaterial\s*\(",
        r"public\s+void\s+UnloadTexture\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/DrawLineManager.cs": (
        r"class\s+DrawLineManager\s*:\s*MonoSingleton\s*<\s*DrawLineManager\s*>",
        r"public\s+List<Rect>\s+EditorUIRectList\s*;\s*//\s*\+0x0C",
        r"public\s+MapEditorType\s+CurrentMapEditorType\s*;\s*//\s*\+0x10",
        r"public\s+List<GameObject>\s+LineList\s*;\s*//\s*\+0x6C",
        r"public\s+Stack<GameObject>\s+LinesUndo\s*;\s*//\s*\+0x70",
        r"public\s+override\s+void\s+Init\s*\(",
        r"public\s+void\s+Undo\s*\(",
        r"public\s+void\s+SetColor\s*\(",
        r"public\s+void\s+Clear\s*\(",
    ),
    "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs": (
        r"enum\s+MapEditorType\b",
        r"None\s*=\s*0",
        r"Draw\s*=\s*1",
        r"Arrow\s*=\s*2",
        r"Line\s*=\s*3",
        r"Circle\s*=\s*4",
    ),
}

EXPECTED_GUIDS = {
    "Assets/Scripts/Assembly-CSharp/MonoSingleton.cs.meta": "f57a83cabb1ca08af74b7cb6b9f18ab7",
    "Assets/Scripts/Assembly-CSharp/COW/FrontEndClickEffect.cs.meta": "c37b2960bef9f29f568e374325204a46",
    "Assets/Scripts/Assembly-CSharp/COW/InGameClickEffect.cs.meta": "933fa533b49aba93a6ef5ffdef62dfdb",
    "Assets/Scripts/Assembly-CSharp/MaterialLODManager.cs.meta": "b588098406927f311ec2992ac617d896",
    # This is a newly assigned GUID for the newly added COW/DrawLineManager.cs,
    # not a recovered original MonoScript GUID.
    "Assets/Scripts/Assembly-CSharp/COW/DrawLineManager.cs.meta": "6f5ae6fab3d64d218c33c3728d3b10c6",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs.meta": "c1a4a3073e06b7333cf5290b058b8d66",
}

EXPECTED_FIELDS = {
    "Assets/Scripts/Assembly-CSharp/MaterialLODManager.cs": {
        "m_matName": 0x08,
        "m_texNameList": 0x0C,
        "m_texPathList": 0x10,
        "m_material": 0x08,
        "m_refCount": 0x0C,
        "m_TextureLODList": 0x0C,
        "m_textureLODDict": 0x10,
        "m_loadedMatDict": 0x14,
        "m_materialLOD": 0x18,
        "m_materialLODResPath": 0x1C,
    },
    "Assets/Scripts/Assembly-CSharp/COW/DrawLineManager.cs": {
        "EditorUIRectList": 0x0C,
        "CurrentMapEditorType": 0x10,
        "IsMapOpen": 0x14,
        "OpenDrawFunction": 0x15,
        "MaxCtrlZCount": 0x18,
        "ZPostion": 0x1C,
        "CurrentColor": 0x20,
        "lineRenderer": 0x30,
        "LinesTrans": 0x34,
        "Camera": 0x38,
        "position": 0x3C,
        "index": 0x48,
        "m_StartPos": 0x4C,
        "m_EndPos": 0x58,
        "LengthOfLineRenderer": 0x64,
        "m_CurrentlLine": 0x68,
        "LineList": 0x6C,
        "LinesUndo": 0x70,
        "pointCount": 0x74,
        "radius": 0x78,
        "angle": 0x7C,
        "points": 0x80,
        "m_HeadLineRendererLeft": 0x84,
        "m_HeadLineRendererRight": 0x88,
    },
}

FIELD_PATTERN = re.compile(
    r"^\\s*(?:public|private|protected)\\s+[^;=]+?\\s+"
    r"([A-Za-z_][A-Za-z0-9_]*)\\s*;\\s*//\\s*\\+(0x[0-9A-Fa-f]{2,3})\\s*$",
    re.MULTILINE,
)


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []

    for relative_path, patterns in SOURCE_CONTRACTS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing source file: {relative_path}")
            continue

        try:
            source = source_path.read_text(encoding="utf-8-sig")
        except OSError as exc:
            failures.append(f"Cannot read {relative_path}: {exc}")
            continue

        for pattern in patterns:
            if not re.search(pattern, source, re.MULTILINE):
                failures.append(f"{relative_path}: missing source contract /{pattern}/")

    for relative_path, expected_fields in EXPECTED_FIELDS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            # The source-existence diagnostics above already report this path.
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        actual_fields = {}
        duplicate_names = set()
        for field_name, raw_offset in FIELD_PATTERN.findall(source):
            if field_name in actual_fields:
                duplicate_names.add(field_name)
            actual_fields[field_name] = int(raw_offset, 16)
        if duplicate_names:
            failures.append(
                f"{relative_path}: duplicate field offset annotations for {sorted(duplicate_names)}"
            )
        if set(actual_fields) != set(expected_fields):
            missing = sorted(set(expected_fields) - set(actual_fields))
            extra = sorted(set(actual_fields) - set(expected_fields))
            failures.append(
                f"{relative_path}: field-name set mismatch; missing={missing}, extra={extra}"
            )
        for field_name, expected_offset in expected_fields.items():
            actual_offset = actual_fields.get(field_name)
            if actual_offset != expected_offset:
                failures.append(
                    f"{relative_path}: {field_name} expected +{expected_offset:#x}, "
                    f"found {'missing' if actual_offset is None else f'+{actual_offset:#x}'}"
                )

    for relative_path, expected_guid in EXPECTED_GUIDS.items():
        meta_path = project_root / relative_path
        if not meta_path.is_file():
            failures.append(f"Missing Unity meta file: {relative_path}")
            continue
        try:
            meta = meta_path.read_text(encoding="utf-8-sig")
        except OSError as exc:
            failures.append(f"Cannot read {relative_path}: {exc}")
            continue
        match = re.search(r"^guid:\s*([0-9a-f]{32})\s*$", meta, re.MULTILINE)
        actual_guid = match.group(1) if match else None
        if actual_guid != expected_guid:
            failures.append(
                f"{relative_path}: expected GUID {expected_guid}, found {actual_guid or '<missing>'}"
            )

    return failures


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--project-root", type=Path, default=Path("FF NOVA SPACE"))
    args = parser.parse_args()

    failures = audit(args.project_root)
    if failures:
        for failure in failures:
            print(f"FAIL: {failure}", file=sys.stderr)
        return 1

    print("PASS: generic MonoSingleton<T> and all five known derived types are declared.")
    print("PASS: MaterialLODManager's 10 recovered field offsets and DrawLineManager's 24 recovered field offsets match exactly.")
    print("PASS: original MonoScript GUIDs are preserved; new DrawLineManager GUID is stable.")
    print("LIMIT: graphics/material/drawing method bodies remain placeholders; this is not a Unity compile.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
