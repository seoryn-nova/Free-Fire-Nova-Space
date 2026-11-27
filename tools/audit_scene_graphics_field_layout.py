#!/usr/bin/env python3
"""Audit the recovered Free Fire 1.62.2 SceneGraphics field layout.

This is a source-contract check. It does not execute SceneGraphics behavior or
replace a Unity 2018.4.11f1 import/compile and serialized-scene validation.
"""
from __future__ import annotations

import argparse
import hashlib
import re
import sys
from pathlib import Path


FIELD_RE = re.compile(
    r"^\s*(public|private|protected)\s+(.+?)\s+([A-Za-z_][A-Za-z0-9_]*)\s*;\s*//\s*\+(0x[0-9A-Fa-f]{3})\s*$",
    re.MULTILINE,
)

# SHA-256 of the ordered (visibility|type|name|decoded-offset) tuples parsed
# from the matching Free Fire 1.62.2 ILSpy declaration artifact.
EXPECTED_FIELD_MANIFEST_SHA256 = "c48cefd109730acc82ab201dc5ca6b2bacc2e5b02a76c1ead873af8569df3ba0"

REQUIRED_OFFSETS = {
    "m_terrainShadowTex": 0x00C,
    "m_waterGO": 0x010,
    "m_lightDirection": 0x018,
    "m_waterPosition": 0x024,
    "m_mapWidth": 0x034,
    "m_dynamicGenGroupList": 0x0C8,
    "m_treeShadowMat": 0x144,
    "m_terrainGO": 0x16C,
    "m_terrainMatPreview": 0x194,
    "m_sandStormGO": 0x1B0,
    "m_IsDesertMap": 0x1C0,
    "InitTerrainPreviewProc": 0x1E0,
    "CurTreeSystem": 0x1F8,
    "CurGrassSystem": 0x1FC,
}

REQUIRED_SOURCE_CONTRACTS = (
    r"class\s+SceneGraphics\s*:\s*MonoSingleton\s*<\s*SceneGraphics\s*>",
    r"public\s+delegate\s+void\s+_007F_0082HnsuV\s*\(\s*Material",
    r"public\s+void\s+SetLUTEffect\s*\(",
    r"public\s+void\s+SetCameraPerspective\s*\(",
    r"public\s+void\s+RegistDynamicPrefabMesh\s*\(",
    r"public\s+void\s+RegistNetworkMaterials\s*\(",
    r"protected\s+override\s+void\s+OnDestroy\s*\(",
)

EXPECTED_META_GUID = "c1a4a3073e06b7333cf5290b058b8d66"


def parse_fields(source: str) -> list[tuple[str, str, str, int]]:
    return [
        (visibility, type_name.strip(), field_name, int(offset, 16))
        for visibility, type_name, field_name, offset in FIELD_RE.findall(source)
    ]


def audit(project_root: Path) -> list[str]:
    failures: list[str] = []
    relative_source = "Assets/Scripts/Assembly-CSharp/COW/Graphics/SceneGraphics.cs"
    source_path = project_root / relative_source
    if not source_path.is_file():
        return [f"Missing source file: {relative_source}"]

    try:
        source = source_path.read_text(encoding="utf-8-sig")
    except OSError as exc:
        return [f"Cannot read {relative_source}: {exc}"]

    fields = parse_fields(source)
    if len(fields) != 115:
        failures.append(f"Expected 115 offset-annotated fields, found {len(fields)}")

    canonical_manifest = "\\n".join(
        "{}|{}|{}|{:03X}".format(visibility, " ".join(type_name.split()), field_name, offset)
        for visibility, type_name, field_name, offset in fields
    )
    actual_manifest_sha256 = hashlib.sha256(canonical_manifest.encode("utf-8")).hexdigest()
    if actual_manifest_sha256 != EXPECTED_FIELD_MANIFEST_SHA256:
        failures.append(
            "SceneGraphics field visibility/type/name/offset manifest mismatch: {}".format(
                actual_manifest_sha256
            )
        )

    names = [field[2] for field in fields]
    offsets = [field[3] for field in fields]
    if len(set(names)) != len(names):
        failures.append("SceneGraphics contains duplicate offset-annotated field names")
    if len(set(offsets)) != len(offsets):
        failures.append("SceneGraphics contains duplicate field offsets")
    if offsets and min(offsets) != 0x00C:
        failures.append(f"Expected first instance field at +0x00C, found +{min(offsets):#x}")
    if offsets and max(offsets) != 0x1FC:
        failures.append(f"Expected final instance field at +0x1FC, found +{max(offsets):#x}")

    by_name = {field[2]: field[3] for field in fields}
    for field_name, expected_offset in REQUIRED_OFFSETS.items():
        actual = by_name.get(field_name)
        if actual != expected_offset:
            failures.append(
                f"{field_name}: expected +{expected_offset:#x}, found "
                f"{'missing' if actual is None else f'+{actual:#x}'}"
            )

    for pattern in REQUIRED_SOURCE_CONTRACTS:
        if not re.search(pattern, source, re.MULTILINE):
            failures.append(f"Missing SceneGraphics API contract /{pattern}/")

    support_path = project_root / "Assets/Scripts/Assembly-CSharp/FFNOVA_SceneGraphicsSupportTypes.cs"
    if not support_path.is_file():
        failures.append("Missing FFNOVA_SceneGraphicsSupportTypes.cs")
    else:
        support = support_path.read_text(encoding="utf-8-sig")
        for type_name in (
            "RbVxQ_007CA",
            "hxgtqc_007E",
            "GGfm_007DDt",
            "EInGameFilterSetting",
            "NetworkMaterialInfo",
            "ENetworkMaterialGroup",
        ):
            if not re.search(rf"\b(class|enum)\s+{re.escape(type_name)}\b", support):
                failures.append(f"Missing SceneGraphics support type {type_name}")

    meta_path = project_root / (relative_source + ".meta")
    if not meta_path.is_file():
        failures.append(f"Missing Unity meta file: {meta_path.name}")
    else:
        meta = meta_path.read_text(encoding="utf-8-sig")
        match = re.search(r"^guid:\s*([0-9a-f]{32})\s*$", meta, re.MULTILINE)
        if not match or match.group(1) != EXPECTED_META_GUID:
            actual = match.group(1) if match else "<missing>"
            failures.append(f"SceneGraphics MonoScript GUID changed: {actual}")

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

    print("PASS: all 115 SceneGraphics field visibility/type/name/offset records match the original manifest.")
    print("PASS: all 115 SceneGraphics field declarations carry unique recovered offsets.")
    print("PASS: representative serialized fields and the public SceneGraphics API are present.")
    print("PASS: required support types and the original SceneGraphics MonoScript GUID are present.")
    print("LIMIT: method bodies remain placeholders; this does not prove Unity serialization or runtime parity.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
