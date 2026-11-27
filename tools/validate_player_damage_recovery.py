#!/usr/bin/env python3
"""Static contract checks for the partial 1.62.2 damage reconstruction.

This does not compile C# or prove runtime equivalence. Unity Editor/device tests
remain mandatory.
"""
from pathlib import Path
import re
import sys

ROOT = Path(__file__).resolve().parents[1]
PROJECT = ROOT / "FF NOVA SPACE"
ATTR = PROJECT / "Assets/Scripts/Assembly-CSharp/COW/GamePlay/PlayerAttributes.cs"
ATTR_META = Path(str(ATTR) + ".meta")
SCALE = PROJECT / "Assets/Scripts/Assembly-CSharp/GCommon/Obfuscate/dlaSAEu.cs"
SCALE_META = Path(str(SCALE) + ".meta")

def need(ok, message):
    if not ok:
        raise AssertionError(message)

def main():
    attr = ATTR.read_text(encoding="utf-8")
    attr_meta = ATTR_META.read_text(encoding="utf-8")
    scale = SCALE.read_text(encoding="utf-8")
    scale_meta = SCALE_META.read_text(encoding="utf-8")

    # Preserve the script GUID of the original PlayerAttributes component.
    need(re.search(r"(?m)^guid: 46e8fd3647cbd920424609ddd0608915$", attr_meta) is not None,
         "PlayerAttributes .meta GUID changed")

    # Core native scale-map contract.
    for marker in (
        "public class dlaSAEu",
        "public void Initialize()",
        "public void Clear()",
        "public float GetScale(string key)",
        "public void SetScale(string key, float value)",
        "public void RemoveScale(string key)",
        "public float GetAggregate(bool returnNativeSentinel)",
        "_aggregate *= entry.Value",
        "Mathf.Max(0.0f, value)",
        "returnNativeSentinel ? -1.0f : _aggregate",
    ):
        need(marker in scale, "dlaSAEu contract missing: " + marker)

    need(re.search(r"(?m)^guid: d1a22b003e4f4e5891f1a72201620001$", scale_meta) is not None,
         "dlaSAEu .meta GUID mismatch")

    # Fields/methods whose native ARMv7 accesses were directly mapped.
    expected_offsets = {
        "+0x40": "_skillBiteArmorRate",
        "+0x44": "_fsModeBitArmorRate",
        "+0x48": "_fsModeFireAccuracy",
        "+0x4C": "_fsModeHeadShotDamageRate",
        "+0x50": "_fsModeWeaponTypeDamageRates",
        "+0x54": "_fsModeReduceActiveSkillCDRate",
        "+0x58": "_fsModeUseMedikitFasterRate",
        "+0x5C": "_skillAmmoRecoveryRate",
        "+0x60": "_inVehicleDamageReductionRate",
        "+0x64": "_frontDamageReductionRate",
        "+0x68": "_frontDamageReductionAngleMax",
        "+0x6C": "_buffDamageRate",
        "+0x70": "_isAmmoFree",
        "+0x71": "_isUnkillableBuffTriggered",
        "+0x74": "_skillStreetBoySpeedScale",
        "+0x78": "_skillScatterRate",
        "+0x7C": "_skillScatterRateSighting",
        "+0x9C": "_scaleMaps",
        "+0xC8": "_headShotDamageDecreaseScale",
        "+0xCC": "_limbDamageIncreaseScale",
        "+0xE0": "_costHPAddDamageScale",
    }
    for offset, field in expected_offsets.items():
        need(field in attr, "Missing recovered field " + field)
        # The comment is intentionally on the same line as the backing field.
        lines = [line for line in attr.splitlines() if field in line]
        need(any(offset in line for line in lines), "Field offset annotation mismatch: " + field)

    for method in (
        "GetScaleMapByScaleType",
        "GetFSModeWeaponTypeDamageRate",
        "UpFSModeWeaponTypeDamageRate",
        "GetBiteArmorRate",
        "GetDamageReductionRate",
        "GetDamageRate",
        "IsUnKillable",
        "HeadShotDamageDecreaseScale",
        "LimbDamageIncreaseScale",
    ):
        need(method in attr, "Missing recovered PlayerAttributes member " + method)

    # Lazy map creation must initialise the scale helper before insertion.
    map_body = attr.split("public dlaSAEu GetScaleMapByScaleType", 1)[1].split(
        "public Dictionary<uint, float> GetFSModeWeaponTypeDamageRate", 1
    )[0]
    need("map = new dlaSAEu();" in map_body and "map.Initialize();" in map_body and
         "_scaleMaps.Add(scaleType, map);" in map_body,
         "Scale-map lazy-create/initialise sequence changed")

    # Weapon-type update semantics: insert-if-absent, otherwise remove.
    weapon_body = attr.split("public void UpFSModeWeaponTypeDamageRate", 1)[1].split(
        "public float SkillBiteArmorRate", 1
    )[0]
    need("if (!_fsModeWeaponTypeDamageRates.ContainsKey(weaponType))" in weapon_body and
         "_fsModeWeaponTypeDamageRates.Add(weaponType, rate);" in weapon_body and
         "_fsModeWeaponTypeDamageRates.Remove(weaponType);" in weapon_body,
         "FS-mode weapon-rate update semantics changed")

    print("PASS: dlaSAEu static contract, PlayerAttributes field/accessor map and original script GUID.")
    print("NOTE: static checks do not substitute for Unity C# compilation or combat runtime tests.")

if __name__ == "__main__":
    try:
        main()
    except Exception as exc:
        print("FAIL: {}".format(exc), file=sys.stderr)
        sys.exit(1)
