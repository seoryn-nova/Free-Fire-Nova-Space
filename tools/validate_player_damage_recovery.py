#!/usr/bin/env python3
"""Static contract checks for the partial Free Fire 1.62.2 reconstruction.

This validates recovered declarations and selected behavior transcribed from
ARMv7 instructions. It does not compile C# or prove runtime equivalence.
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
GAME_VAR_DEF = PROJECT / "Assets/Scripts/Assembly-CSharp/COW/GameVarDef.cs"


def need(condition, message):
    if not condition:
        raise AssertionError(message)


def block_after(text, start, end):
    need(start in text, "Missing code marker: " + start)
    tail = text.split(start, 1)[1]
    if end:
        need(end in tail, "Missing end marker: " + end)
        return tail.split(end, 1)[0]
    return tail


def main():
    attr = ATTR.read_text(encoding="utf-8")
    attr_meta = ATTR_META.read_text(encoding="utf-8")
    scale = SCALE.read_text(encoding="utf-8")
    scale_meta = SCALE_META.read_text(encoding="utf-8")
    game_var_def = GAME_VAR_DEF.read_text(encoding="utf-8")


    need("guid: 46e8fd3647cbd920424609ddd0608915" in attr_meta,
         "PlayerAttributes .meta GUID changed")
    need("guid: d1a22b003e4f4e5891f1a72201620001" in scale_meta,
         "dlaSAEu .meta GUID changed")
    need("Dummy class." not in attr, "PlayerAttributes still contains AssetRipper dummy stub")
    need("Dummy class." not in game_var_def, "GameVarDef still contains AssetRipper dummy stub")
    need("public class GameVarDef" in game_var_def and ": MonoBehaviour" not in game_var_def,
         "GameVarDef managed base type mismatch")
    native_defaults = {
        "RunSpeed": "3.25f",
        "DashSpeedScale": "1.4f",
        "CrouchSpeed": "1.9f",
        "CreepSpeed": "0.8f",
        "ShoalSpeedScale": "0.7f",
        "DieingSpeed": "0.5f",
        "SkyDivingMaxHSpeed": "5.0f",
        "SkySurfingMaxHSpeed": "20.0f",
        "ParachutingMaxVSpeed": "-8.0f",
        "SwimSpeed": "2.4f",
        "SwimSurfSpeed": "2.9f",
        "SwimDashScale": "1.1f",
    }
    for name, value in native_defaults.items():
        need(
            "public static readonly float {} = {};".format(name, value) in game_var_def,
            "GameVarDef native static default mismatch: " + name,
        )
    for marker in (
        "public float GetSkySurfingMaxHSpeed()",
        "return GameVarDef.SkySurfingMaxHSpeed + _extraSkySurfingMaxHSpeed;",
        "public float GetSkyDivingMaxHSpeed()",
        "return GameVarDef.SkyDivingMaxHSpeed + _extraSkyDivingMaxHSpeed;",
        "public float GetParachutingMaxVSpeed()",
        "return GameVarDef.ParachutingMaxVSpeed + _extraParachutingMaxVSpeed;",
    ):
        need(marker in attr, "Sky movement speed accessor missing/mismatch: " + marker)

    for marker in (
        "public class dlaSAEu",
        "public dlaSAEu()",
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

    expected_offsets = {
        "+0x0C": "_owner",
        "+0x10": "_reloadScales",
        "+0x14": "_markStates",
        "+0x18": "SpecialRunSpeedScale",
        "+0x1C": "_driveSpeedScale",
        "+0x20": "_debugSpeedScale",
        "+0x24": "_eatSpeedScale",
        "+0x28": "_fistStrengthenScale",
        "+0x2C": "_ammoWeightReduceThreadHold",
        "+0x30": "_ammoWeightReduceRemaining",
        "+0x34": "_epBonusOfKill",
        "+0x38": "_armorBonusOfKill",
        "+0x3C": "_extraHP",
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
        "+0x80": "EffectOwner",
        "+0x98": "ShowEnermyTargetOnMap",
        "+0x99": "ShowEnermyTargetOnHud",
        "+0x9C": "_scaleMaps",
        "+0xA0": "_grenadeDamageScale",
        "+0xA4": "_grenadeRangeScale",
        "+0xA8": "_extraLimitedTimeDamageRate",
        "+0xAC": "_damageLimitedTimes",
        "+0xB0": "_damageEffectTimes",
        "+0xB4": "_scatterSpeedClientScale",
        "+0xB8": "_skillStreetBoyScatterMaxScale",
        "+0xBC": "_scatterMaxClientScale",
        "+0xC0": "_attackDelayScale",
        "+0xC4": "_itemHealingEffectScale",
        "+0xC8": "_headShotDamageDecreaseScale",
        "+0xCC": "_limbDamageIncreaseScale",
        "+0xD0": "_extraSkySurfingMaxHSpeed",
        "+0xD4": "_extraSkyDivingMaxHSpeed",
        "+0xD8": "_extraParachutingMaxVSpeed",
        "+0xDC": "GrenadeThrowSpeedScale",
        "+0xE0": "_costHPAddDamageScale",
        "+0xE4": "DamageDecreaseRateInPreparation",
        "+0xE8": "_fireIntervalScale",
    }
    lines = attr.splitlines()
    for offset, field in expected_offsets.items():
        matches = [line for line in lines if field in line]
        need(matches, "Missing recovered field " + field)
        need(any(offset in line for line in matches),
             "Field offset annotation mismatch: {} {}".format(offset, field))

    default_scale_fields = (
        "_driveSpeedScale", "_debugSpeedScale", "_eatSpeedScale",
        "_fistStrengthenScale", "_fsModeUseMedikitFasterRate",
        "_buffDamageRate", "_skillStreetBoySpeedScale",
        "_grenadeDamageScale", "_grenadeRangeScale", "_extraLimitedTimeDamageRate",
        "_scatterSpeedClientScale", "_skillStreetBoyScatterMaxScale",
        "_scatterMaxClientScale", "_attackDelayScale",
        "_itemHealingEffectScale", "GrenadeThrowSpeedScale",
        "_costHPAddDamageScale", "_fireIntervalScale",
    )
    for field in default_scale_fields:
        need(
            re.search(r"\b{}\s*=\s*1\.0f\s*;".format(re.escape(field)), attr) is not None,
            "Native constructor default mismatch: " + field,
        )

    for member in (
        "DriveSpeedScale", "EatSpeedScale", "FistStrengthenScale",
        "AmmoWeightReduceThreadHold", "AmmoWeightReduceRemaining",
        "EPBonusOfKill", "ArmorBonusOfKill", "ExtraHP",
        "SkillBiteArmorRate", "FSModeBitArmorRate", "FSModeFireAccuracy",
        "FSModeHeadShotDamageRate", "FSModeReduceActiveSkillCDRate",
        "FSModeUseMedikitFasterRate", "SkillAmmoRecoveryRate",
        "InVehicleDamageReductionRate", "FrontDamageReductionRate",
        "FrontDamageReductionAngleMax", "BuffDamageRate",
        "IsAmmoFree", "IsIsUnkillableBuffTriggered", "SkillStreeBoySpeedScale",
        "SkillScatterRate", "SkillScatterRateSighting", "GrenadeDamageScale",
        "GrenadeRangeScale", "ScatterSpeedClientScale",
        "SkillStreetBoyScatterMaxScale", "ScatterMaxClientScale",
        "AttackDelayScale", "ItemHealingEffectScale",
        "HeadShotDamageDecreaseScale", "LimbDamageIncreaseScale",
        "ExtraSkySurfingMaxHSpeed", "ExtraSkyDivingMaxHSpeed",
        "ExtraParachutingMaxVSpeed", "CostHPAddDamageScale", "FireIntervalScale",
    ):
        need(member in attr, "Missing PlayerAttributes member " + member)

    need("public struct EffectOwnerData : IEquatable<EffectOwnerData>" in attr,
         "EffectOwner data type missing")
    need("[StructLayout(LayoutKind.Explicit, Size = 0x18)]" in attr,
         "EffectOwner native struct size mismatch")
    for marker in (
        "[FieldOffset(0x00)] private uint _rawValue",
        "[FieldOffset(0x04)] private uint _maskedValue",
        "[FieldOffset(0x08)] private byte _highByte",
        "[FieldOffset(0x09)] private byte _lowByte",
        "[FieldOffset(0x10)] private ulong _singleBitMask",
        "public static EffectOwnerData FromUInt(uint value)",
        "public static uint ToUInt(EffectOwnerData value)",
    ):
        need(marker in attr, "EffectOwner layout/conversion missing: " + marker)

    need("public Player Owner" in attr and "set { _owner = value; }" in attr,
         "Owner setter shape mismatch")
    need(re.search(r"public int DamageDecreaseRateInPreparation\s*;", attr) is not None,
         "DamageDecreaseRateInPreparation must remain a public field")

    special = block_after(attr, "public float GetSpecialRunSpeedScale", "public void SetDebugSpeedScale")
    need("if (speedType == -999)" in special and "return -1.0f;" in special,
         "SpecialRunSpeedScale -999 sentinel changed")
    need("TryGetValue(speedType, out value) ? value : 1.0f" in special,
         "SpecialRunSpeedScale missing-key default changed")

    debug = block_after(attr, "public void SetDebugSpeedScale", "public void AddReloadScale")
    need("_debugSpeedScale = value;" in debug, "SetDebugSpeedScale no longer writes +0x20")

    add_reload = block_after(attr, "public void AddReloadScale", "public float GetReloadScale")
    get_reload = block_after(attr, "public float GetReloadScale", "public bool GetCurrentMarkState")
    need("current = 1.0f;" in add_reload and "_reloadScales[reloadType] = current + delta;" in add_reload,
         "AddReloadScale accumulation contract changed")
    need("TryGetValue(reloadType, out value) ? value : 1.0f" in get_reload,
         "GetReloadScale missing-key default changed")

    speed_enum = block_after(attr, "public enum MovementSpeedType", "// Recovered original members:")
    for marker in (
        "Run = 0", "Crouch = 1", "Creep = 2", "Dying = 3",
        "Dash = 4", "Swimming = 5", "SwimmingSurf = 6",
        "SwimmingDash = 7", "JetFly = 8", "JetFlyDash = 9",
        "JetFlyV = 10", "JetFlyVDash = 11", "NB = 12",
    ):
        need(marker in speed_enum, "MovementSpeedType value changed: " + marker)

    need("Moco = 0" in attr and "DeliveryMarkEnemy = 1" in attr,
         "PlayerAttributes mark-state enum values changed")
    for marker in (
        "public bool GetCurrentMarkState(uint markId)",
        "public void AddMarkState(MarkState state, uint markId)",
        "public void RemvoeMarkState(MarkState state, uint markId)",
        "public void ClearMarkState(MarkState state)",
    ):
        need(marker in attr, "Missing mark-state operation " + marker)
    need("entry.Value.Contains(markId)" in attr, "GetCurrentMarkState list search missing")
    need("ids.Add(markId);" in attr and "ids.Remove(markId);" in attr and "ids.Clear();" in attr,
         "Mark-state list mutation contract changed")

    map_body = block_after(attr, "public dlaSAEu GetScaleMapByScaleType", "public Dictionary<uint, float> GetFSModeWeaponTypeDamageRate")
    need("map = new dlaSAEu();" in map_body and "map.Initialize();" in map_body and
         "_scaleMaps.Add(scaleType, map);" in map_body,
         "Scale-map lazy-create/initialise sequence changed")
    weapon_body = block_after(attr, "public void UpFSModeWeaponTypeDamageRate", "public float DriveSpeedScale")
    need("if (!_fsModeWeaponTypeDamageRates.ContainsKey(weaponType))" in weapon_body and
         "_fsModeWeaponTypeDamageRates.Add(weaponType, rate);" in weapon_body and
         "_fsModeWeaponTypeDamageRates.Remove(weaponType);" in weapon_body,
         "FS-mode weapon-rate update semantics changed")

    for marker in (
        "public void UpdateExtraLimitedTimeDamageRate(float delta)",
        "public float GetExtraLimitedTimesDamageRate()",
        "public void UpdateExtraDamageLimitedTimes(int delta)",
        "public int GetDamageLimitedTimes()",
        "public void UpdateDamageEffectTimes(int delta)",
        "public int GetDamageEffectTimes()",
        "public bool HasUnusedLimitedTimesDamage()",
        "public bool IsLimitedTimesDamageValidWeapon(DamageLimitedWeaponType weaponType)",
    ):
        need(marker in attr, "Missing limited-damage operation " + marker)
    need("_extraLimitedTimeDamageRate += delta;" in attr, "Extra limited-time damage rate must accumulate")
    need("_damageLimitedTimes += delta;" in attr, "Limited-damage counter must accumulate")
    need("_damageEffectTimes += delta;" in attr, "Damage-effect counter must accumulate")
    need("return _damageEffectTimes < _damageLimitedTimes;" in attr,
         "HasUnusedLimitedTimesDamage comparison changed")
    need("return (0x3857 & (1 << value)) != 0;" in attr,
         "Limited-damage weapon allow-list mask changed")
    for marker in (
        "Rifle = 0", "Sniper = 1", "HandGun = 2", "ShotGun = 4",
        "SubMachineGun = 6", "HealingGun = 11", "ChargeGun = 12",
        "HeavyWeapon = 13", "ForAll = 255",
    ):
        need(marker in attr, "Weapon enum value changed: " + marker)

    need(attr.count("{") == attr.count("}"), "PlayerAttributes braces are unbalanced")
    need(scale.count("{") == scale.count("}"), "dlaSAEu braces are unbalanced")

    print("PASS: original GUIDs; {} PlayerAttributes offsets; dlaSAEu; limited-damage; EffectOwner; GameVarDef defaults; sky-speed accessors.".format(len(expected_offsets)))
    print("NOTE: Unity C# compilation and combat runtime behavior still require Editor/device testing.")


if __name__ == "__main__":
    try:
        main()
    except Exception as exc:
        print("FAIL: {}".format(exc), file=sys.stderr)
        sys.exit(1)
