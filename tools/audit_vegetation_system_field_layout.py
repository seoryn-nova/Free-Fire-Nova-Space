#!/usr/bin/env python3
"""Audit Free Fire 1.62.2 TreeSystem and GrassSystem declaration recovery."""
from __future__ import annotations

import argparse
import hashlib
import re
import sys
from pathlib import Path


EXPECTED_MANIFESTS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": {
        "count": 162,
        "sha256": "f38fdfe0442f43778517d5917142cb784d8afdcc601bde89354998a5c1d23856",
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs": {
        "count": 86,
        "sha256": "ffaf952e250e3f2c3fbc7c2bd8ebbe5272b65bfefc825bc419e0fa4db47855b8",
    },
}

REQUIRED_FIELDS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": {
        "m_vegetationTypeList": 0x0C,
        "m_distributionDataList": 0x10,
        "m_BillboardList": 0x14,
        "m_mapWidth": 0x84,
        "m_mapHeight": 0x88,
        "m_mapStartPosX": 0x8C,
        "m_mapStartPosZ": 0x90,
        "m_treeTypeBias": 0x134,
        "m_IsVariableTreeTypeBias": 0x138,
        "m_treeRootGO": 0x174,
        "m_grassSystem": 0x178,
    },
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs": {
        "m_mapName": 0x0C,
        "m_grassPrefab0": 0x10,
        "m_grassPrefab1": 0x14,
        "m_grassPrefab2": 0x18,
        "m_grassBillboardPrefab": 0x1C,
        "m_grassMaskStartX": 0x30,
        "m_grassMaskSizeY": 0x44,
        "m_grassCellNumW": 0x48,
        "m_grassCellNumH": 0x4C,
        "m_spriteScale": 0xF0,
        "m_treeSystem": 0xF4,
    },
}

EXPECTED_GUIDS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs.meta": "33e5300e8896629266f85444864faef0",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs.meta": "cb3ae3982ff5d543dbebbe520178655a",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassInstListObject.cs.meta": "b7ccaf5c24501bd574c53f7e69740cd5",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassCellObject.cs.meta": "5dc3bc9298336237edd253eb47fa3264",
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/VegColorComponent.cs.meta": "66a15c18952e73dc144b1ebedeb0ac2c",
}

REQUIRED_TYPES = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": (
        "TreeSystem", "DistributionData", "_0081Y_007DC_0081_005Ej",
        "SimulationSetting", "WQ_005Efvaa", "e_007Frosuy",
        "N_007BY_005DTgY", "ceVqEHP", "fHK_007DTco",
        "_007FtA_005DFwC", "iZnQCzr",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs": (
        "GrassSystem", "ICsh_005BZN", "NVgYqq_007D", "FfoGGX_0080",
    ),
}

REQUIRED_ACCESSORS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": (
        r"get \{ return sFoUm_0080_005D; \}",
        r"private set \{ sFoUm_0080_005D = value; \}",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs": (
        r"get \{ return KpyXJOd; \}",
        r"private set \{ KpyXJOd = value; \}",
        r"get \{ return jwFmeg_007E; \}",
        r"private set \{ jwFmeg_007E = value; \}",
    ),
}

REQUIRED_NATIVE_METHODS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": (
        r"WQ_005Efvaa\s+group\s*=\s*LH_007BrgGb\[s_007FmHBQG\._0060eAuqPr\]",
        r"return\s+group\.G_0080NEAfE\[s_007FmHBQG\._005ETfNEWn\]",
        r"return\s+group\.kNvuNjC\[s_007FmHBQG\._005ETfNEWn\]",
    ),
}

REQUIRED_ACCESSORS = {
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/TreeSystem.cs": (
        r"get \{ return sFoUm_0080_005D; \}",
        r"private set \{ sFoUm_0080_005D = value; \}",
    ),
    "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassSystem.cs": (
        r"get \{ return KpyXJOd; \}",
        r"private set \{ KpyXJOd = value; \}",
        r"get \{ return jwFmeg_007E; \}",
        r"private set \{ jwFmeg_007E = value; \}",
    ),
}


def parse_manifest(source: str) -> list[tuple[str, str, str, int]]:
    lines = source.splitlines()
    records: list[tuple[str, str, str, int]] = []

    for index, line in enumerate(lines):
        offset_match = re.match(
            r"^\s*// Recovered native field offset:\s*\+(0x[0-9A-Fa-f]+)\s*$",
            line,
        )
        if not offset_match:
            continue

        declaration_index = index + 1
        while declaration_index < len(lines):
            candidate = lines[declaration_index].strip()
            if not candidate:
                declaration_index += 1
                continue
            while candidate.startswith("[") and "]" in candidate:
                candidate = candidate[candidate.index("]") + 1 :].strip()
            if not candidate:
                declaration_index += 1
                continue
            break

        if declaration_index >= len(lines):
            continue

        declaration = lines[declaration_index].strip()
        while declaration.startswith("[") and "]" in declaration:
            declaration = declaration[declaration.index("]") + 1 :].strip()

        match = re.match(
            r"^(public|private|protected)\s+(.+?)\s+([A-Za-z_][A-Za-z0-9_]*)\s*;\s*$",
            declaration,
        )
        if not match:
            continue

        visibility, field_type, field_name = match.groups()
        records.append((
            visibility,
            " ".join(field_type.split()),
            field_name,
            int(offset_match.group(1), 16),
        ))

    return records


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []

    for relative_path, expected in EXPECTED_MANIFESTS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing source file: {relative_path}")
            continue

        source = source_path.read_text(encoding="utf-8-sig")
        records = parse_manifest(source)
        canonical = "\n".join(
            f"{visibility}|{field_type}|{field_name}|{offset:03X}"
            for visibility, field_type, field_name, offset in records
        )
        digest = hashlib.sha256(canonical.encode("utf-8")).hexdigest()

        if len(records) != expected["count"]:
            failures.append(
                f"{relative_path}: expected {expected['count']} fields, found {len(records)}"
            )
        if digest != expected["sha256"]:
            failures.append(
                f"{relative_path}: field visibility/type/name/offset manifest mismatch ({digest})"
            )

        by_name = {field_name: offset for _, _, field_name, offset in records}
        for field_name, expected_offset in REQUIRED_FIELDS.get(relative_path, {}).items():
            actual = by_name.get(field_name)
            if actual != expected_offset:
                failures.append(
                    f"{relative_path}: {field_name} expected +{expected_offset:#x}, "
                    f"found {'missing' if actual is None else f'+{actual:#x}'}"
                )

        for type_name in REQUIRED_TYPES.get(relative_path, ()):
            if not re.search(
                rf"\b(?:class|struct)\s+{re.escape(type_name)}\b",
                source,
            ):
                failures.append(f"{relative_path}: missing type {type_name}")

    for relative_path, patterns in REQUIRED_ACCESSORS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        for pattern in patterns:
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing ARMv7-verified accessor /{pattern}/")

    for relative_path, patterns in REQUIRED_ACCESSORS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        for pattern in patterns:
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing ARMv7-verified accessor /{pattern}/")

    for relative_path, patterns in REQUIRED_NATIVE_METHODS.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        for pattern in patterns:
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing ARMv7-backed method logic /{pattern}/")

    support_path = project_root / "Assets/Scripts/Assembly-CSharp/COW/Graphics/FFNOVA_VegetationDataTypes.cs"
    if not support_path.is_file():
        failures.append("Missing FFNOVA_VegetationDataTypes.cs")
    else:
        support = support_path.read_text(encoding="utf-8-sig")
        for type_name in ("GrassInst", "GrassCell", "GrassSubCell", "VegColorRatio"):
            if not re.search(rf"\bclass\s+{type_name}\b", support):
                failures.append(f"Missing vegetation data type {type_name}")

    component_contracts = {
        "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassInstListObject.cs": (
            r"class\s+GrassInstListObject\s*:\s*ScriptableObject",
            r"public\s+List<GrassInst>\s+m_grassInstList",
        ),
        "Assets/Scripts/Assembly-CSharp/COW/Graphics/GrassCellObject.cs": (
            r"class\s+GrassCellObject\s*:\s*ScriptableObject",
            r"public\s+GrassCell\[\]\s+m_grassCell",
        ),
        "Assets/Scripts/Assembly-CSharp/COW/Graphics/VegColorComponent.cs": (
            r"class\s+VegColorComponent\s*:\s*MonoBehaviour",
            r"public\s+List<VegColorRatio>\s+m_vegColorRatioList",
            r"public\s+bool\s+m_randomScaleSize",
        ),
    }
    for relative_path, patterns in component_contracts.items():
        source_path = project_root / relative_path
        if not source_path.is_file():
            failures.append(f"Missing source file: {relative_path}")
            continue
        source = source_path.read_text(encoding="utf-8-sig")
        for pattern in patterns:
            if not re.search(pattern, source):
                failures.append(f"{relative_path}: missing contract /{pattern}/")

    for relative_path, expected_guid in EXPECTED_GUIDS.items():
        meta_path = project_root / relative_path
        if not meta_path.is_file():
            failures.append(f"Missing meta file: {relative_path}")
            continue
        meta = meta_path.read_text(encoding="utf-8-sig")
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

    print("PASS: TreeSystem's 162 and GrassSystem's 86 field type/name/offset records match the source manifest.")
    print("PASS: TreeSystem/GrassSystem list accessors point at the ARMv7-verified backing fields.")
    print("PASS: TreeSystem/GrassSystem list accessors map to ARMv7-verified backing fields.")
    print("PASS: TreeSystem material/property-block lookups use the recovered nested list indexes.")
    print("PASS: nested vegetation types, Grass ScriptableObjects, and VegColorComponent declarations are present.")
    print("PASS: original Tree/Grass MonoScript GUIDs remain unchanged.")
    print("LIMIT: all vegetation generation/simulation methods remain metadata stubs; no Unity build is performed.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
