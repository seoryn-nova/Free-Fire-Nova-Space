using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using COW;
using GCommon.Obfuscate;
using UnityEngine;

namespace COW.GamePlay
{
    /// <summary>
    /// Partial FFNOVA reconstruction of Free Fire 1.62.2 PlayerAttributes.
    ///
    /// The original MonoBehaviour GUID is preserved in the existing .meta file.
    /// Only members backed by recovered ARMv7 code and IL2CPP metadata are
    /// implemented here. This is not yet the complete original PlayerAttributes API.
    /// </summary>
    public class PlayerAttributes : MonoBehaviour
    {
        // Native enum PlayerAttributes.UGL^j: values recovered from dump.cs.
        public enum MarkState
        {
            Moco = 0,
            DeliveryMarkEnemy = 1
        }

        /// <summary>
        /// Native PlayerAttributes movement-speed selector (dump.cs TypeDef 4762).
        /// The original enum identifier is obfuscated; its numeric values are preserved.
        /// </summary>
        public enum MovementSpeedType
        {
            Run = 0,
            Crouch = 1,
            Creep = 2,
            Dying = 3,
            Dash = 4,
            Swimming = 5,
            SwimmingSurf = 6,
            SwimmingDash = 7,
            JetFly = 8,
            JetFlyDash = 9,
            JetFlyV = 10,
            JetFlyVDash = 11,
            NB = 12
        }

        /// <summary>
        /// Native ytMNhlw.Utan... weapon category values used as
        /// PlayerAttributes.GetSpecialRunSpeedScale dictionary keys.
        /// </summary>
        public enum WeaponMovementCategory
        {
            Rifle = 0,
            Sniper = 1,
            HandGun = 2,
            Knife = 3,
            ShotGun = 4,
            Grenade = 5,
            SubMachineGun = 6,
            GrenadeLauncher = 7,
            CrossBow = 8,
            BuildingGun = 9,
            ExternalMachineGun = 10,
            HealingGun = 11,
            ChargeGun = 12,
            HeavyWeapon = 13,
            SpawnGun = 14,
            GrapplingHookGun = 15,
            HandCannon = 16,
            PaintSprayer = 17,
            ThrowingKnife = 18,
            HandCannonIceWall = 19,
            VerticalManeuveringEquipment = 20,
            SprayWeapon = 21,
            ThrowingKnifeBR = 22,
            NB = 23,
            FakeWeaponRedEnvelope = 24,
            FakeWeaponPersonalUAV = 25,
            ForAll = 255
        }

        /// <summary>
        /// Native BwoGvBz weapon action state values used by ytMNhlw.vhz...().
        /// </summary>
        public enum WeaponActionState
        {
            WeaponNotReady = 1,
            WeaponReady = 2,
            WeaponZoomingIn = 3,
            WeaponZoomingOut = 4,
            WeaponLift = 5,
            WeaponPutDown = 6,
            WeaponFiring = 7,
            WeaponReloading = 8,
            WeaponPullBolt = 9,
            WeaponCharge = 10,
            WeaponCooldown = 11,
            WeaponFiringAfterWarmUp = 12
        }

        // Recovered original members:
        // +0x50 Dictionary<uint,float> FS-mode weapon type damage rates.
        // +0x9C Dictionary<int,dlaSAEu> per-scale-type multiplier maps.
        private Dictionary<uint, float> _fsModeWeaponTypeDamageRates = new Dictionary<uint, float>(); // +0x50

        private Dictionary<int, dlaSAEu> _scaleMaps = new Dictionary<int, dlaSAEu>(); // +0x9C


        // Additional PlayerAttributes members recovered from fields.csv / methods.csv.
        private Dictionary<int, float> _reloadScales = new Dictionary<int, float>(); // +0x10
        private Dictionary<MarkState, List<uint>> _markStates = new Dictionary<MarkState, List<uint>>(); // +0x14
        private float _driveSpeedScale = 1.0f;             // +0x1C
        private float _debugSpeedScale = 1.0f;             // +0x20
        private float _eatSpeedScale = 1.0f;               // +0x24
        private float _fistStrengthenScale = 1.0f;         // +0x28
        private int _ammoWeightReduceThreadHold;            // +0x2C
        private int _ammoWeightReduceRemaining;             // +0x30
        private uint _epBonusOfKill;                         // +0x34
        private uint _armorBonusOfKill;                      // +0x38
        private int _extraHP;                                // +0x3C
        private float _grenadeDamageScale = 1.0f;           // +0xA0
        private float _grenadeRangeScale = 1.0f;            // +0xA4
        private float _extraLimitedTimeDamageRate = 1.0f;  // +0xA8
        private int _damageLimitedTimes;                      // +0xAC
        private int _damageEffectTimes;                       // +0xB0
        private float _scatterSpeedClientScale = 1.0f;      // +0xB4
        private float _skillStreetBoyScatterMaxScale = 1.0f;// +0xB8
        private float _scatterMaxClientScale = 1.0f;        // +0xBC
        private float _attackDelayScale = 1.0f;             // +0xC0
        private float _itemHealingEffectScale = 1.0f;       // +0xC4
        private float _extraSkySurfingMaxHSpeed;              // +0xD0
        private float _extraSkyDivingMaxHSpeed;               // +0xD4
        private float _extraParachutingMaxVSpeed;             // +0xD8
        public float GrenadeThrowSpeedScale = 1.0f;          // +0xDC
        private float _fireIntervalScale = 1.0f;             // +0xE8
        public Dictionary<int, float> SpecialRunSpeedScale = new Dictionary<int, float>(); // +0x18
        public EffectOwnerData EffectOwner;                    // +0x80
        public bool ShowEnermyTargetOnMap;                    // +0x98
        public bool ShowEnermyTargetOnHud;                    // +0x99
        private Player _owner;                               // +0x0C

        // Recovered by native field offsets / direct getter and setter bodies.
        private float _skillBiteArmorRate;                 // +0x40
        private float _fsModeBitArmorRate;                 // +0x44
        private float _fsModeFireAccuracy;                 // +0x48
        private float _fsModeHeadShotDamageRate;           // +0x4C
        private float _fsModeReduceActiveSkillCDRate;      // +0x54
        private float _fsModeUseMedikitFasterRate = 1.0f;  // +0x58, native ctor sets 1.0
        private float _skillAmmoRecoveryRate;              // +0x5C
        private float _inVehicleDamageReductionRate;       // +0x60
        private float _frontDamageReductionRate;           // +0x64
        private float _frontDamageReductionAngleMax;      // +0x68
        private float _buffDamageRate = 1.0f;              // +0x6C, native ctor sets 1.0
        private float _skillStreetBoySpeedScale = 1.0f;    // +0x74, native ctor sets 1.0
        private float _skillScatterRate;                   // +0x78
        private float _skillScatterRateSighting;           // +0x7C
        private bool _isAmmoFree;                           // +0x70
        private bool _isUnkillableBuffTriggered;            // +0x71
        private float _costHPAddDamageScale = 1.0f;         // +0xE0, native ctor sets 1.0
        private float _headShotDamageDecreaseScale;        // +0xC8
        private float _limbDamageIncreaseScale;            // +0xCC

        /// <summary>
        /// Resolves only the primary movement-speed input selected by the native
        /// GetSpeedByType jump table (RVA 0xC2E350). This deliberately excludes the
        /// shared weapon, equipment, skill and mode multipliers applied later in
        /// the native method. Do not treat this as the final movement speed.
        ///
        /// Dash is represented as its raw RunSpeed × DashSpeedScale × Basic scale
        /// contribution; the native method instead recursively evaluates the full
        /// Run result before applying the Dash multipliers.
        /// </summary>
        public float GetBaseMovementSpeedInput(MovementSpeedType speedType)
        {
            switch (speedType)
            {
                case MovementSpeedType.Run:
                    return GameVarDef.RunSpeed;

                case MovementSpeedType.Crouch:
                    return GameVarDef.CrouchSpeed
                        * GetScaleMapByScaleType(4).GetAggregate(false);

                case MovementSpeedType.Creep:
                    return GameVarDef.CreepSpeed;

                case MovementSpeedType.Dying:
                    return GameVarDef.DieingSpeed;

                case MovementSpeedType.Dash:
                    return GameVarDef.RunSpeed
                        * GameVarDef.DashSpeedScale
                        * GetSpecialRunSpeedScale(-1);

                case MovementSpeedType.Swimming:
                    return GameVarDef.SwimSpeed;

                case MovementSpeedType.SwimmingSurf:
                    if (_owner != null)
                    {
                        SkyboardData skyboard = _owner.GetCurSkyboardData();
                        if (skyboard != null && skyboard.swimSurfingSpeed > 0.0f)
                            return skyboard.swimSurfingSpeed;
                    }
                    return GameVarDef.SwimSurfSpeed;

                case MovementSpeedType.SwimmingDash:
                    return GameVarDef.SwimSpeed
                        * GameVarDef.SwimDashScale
                        * GetSpecialRunSpeedScale(-1);

                case MovementSpeedType.JetFly:
                case MovementSpeedType.JetFlyDash:
                case MovementSpeedType.JetFlyV:
                case MovementSpeedType.JetFlyVDash:
                    return GetJetPackSpeedInput(speedType);

                default:
                    return -1.0f;
            }
        }

        private float GetJetPackSpeedInput(MovementSpeedType speedType)
        {
            if (_owner == null)
                return 0.0f;

            eoFJwfC data = _owner.GetCurrentJetPackData();
            if (data == null)
                return 0.0f;

            TssSdtSmallFloat value;
            switch (speedType)
            {
                case MovementSpeedType.JetFly:
                    value = data.JetFly;
                    break;
                case MovementSpeedType.JetFlyDash:
                    value = data.JetFlyDash;
                    break;
                case MovementSpeedType.JetFlyV:
                    value = data.JetFlyVertical;
                    break;
                case MovementSpeedType.JetFlyVDash:
                    value = data.JetFlyVerticalDash;
                    break;
                default:
                    return -1.0f;
            }

            return value == null ? 0.0f : value.GetValue();
        }

        /// <summary>
        /// Isolates the confirmed item-speed stage in native GetSpeedByType (RVA 0xC2E350):
        /// Mathf.Min(1.0f, itemSpeedScale * SkillStreetBoySpeedScale).
        /// This is a verified arithmetic helper only; it does not perform the native
        /// item class test or virtual dispatch that decides when this stage is used.
        /// </summary>
        public float GetCappedItemMovementSpeedScale(float itemSpeedScale)
        {
            return Mathf.Min(1.0f, itemSpeedScale * _skillStreetBoySpeedScale);
        }

        /// <summary>
        /// Replays the held-item portion of native GetSpeedByType (RVA 0xC2E350).
        /// Player.GetItemOnHand returns AHtazwI. The native class-hierarchy guard
        /// accepts the ytMNhlw branch before using its virtual methods:
        /// slot 39 LjEXXCZ() -> base item scale;
        /// slot 99 vhz...() -> selects slot 40 vDdq...() when the weapon action state
        /// is one of the native transition/fire/charge states;
        /// slot 103 yXm...() -> optional auxiliary multiplier from cNipk...();
        /// slot 35 We^...() -> weapon category used as the special-speed lookup key.
        ///
        /// When the item is null or is not ytMNhlw-compatible, the native stage
        /// remains 1.0 and uses category key Rifle (0), which is the zero-initialised
        /// register value before the guarded calls.
        ///
        /// The two virtual float results, auxiliary result and weapon category are
        /// explicit inputs so this helper does not pretend the reconstructed Player
        /// shell can dispatch into the still-obfuscated original item hierarchy.
        /// </summary>
        public float GetVerifiedHeldItemMovementModifier(
            bool heldItemIsYtMNhlwCompatible,
            float slot39BaseItemScale,
            float slot40AlternateItemScale,
            WeaponActionState weaponActionState,
            bool applyAuxiliaryItemScale,
            float auxiliaryItemScale,
            WeaponMovementCategory weaponCategory)
        {
            float itemScale = 1.0f;
            int speedScaleKey = (int)WeaponMovementCategory.Rifle;

            if (heldItemIsYtMNhlwCompatible)
            {
                itemScale = IsWeaponActionUsingAlternateItemScale(weaponActionState)
                    ? GetCappedItemMovementSpeedScale(slot40AlternateItemScale)
                    : slot39BaseItemScale;

                if (applyAuxiliaryItemScale)
                    itemScale *= auxiliaryItemScale;

                speedScaleKey = (int)weaponCategory;
            }

            return itemScale * GetSpecialRunSpeedScale(speedScaleKey);
        }

        /// <summary>
        /// Native ytMNhlw.vhz...() checks the BwoGvBz state returned by
        /// Bgj...XycNtUa(). The ARM range-and-mask test is true only for
        /// states 3,4,5,6,7,10 and 12.
        /// </summary>
        public static bool IsWeaponActionUsingAlternateItemScale(WeaponActionState state)
        {
            switch (state)
            {
                case WeaponActionState.WeaponZoomingIn:
                case WeaponActionState.WeaponZoomingOut:
                case WeaponActionState.WeaponLift:
                case WeaponActionState.WeaponPutDown:
                case WeaponActionState.WeaponFiring:
                case WeaponActionState.WeaponCharge:
                case WeaponActionState.WeaponFiringAfterWarmUp:
                    return true;

                default:
                    return false;
            }
        }

        /// <summary>
        /// Replays the verified shared movement tail after the primary selector and
        /// item stage. The owner/run branch flags remain explicit because their
        /// mapping to every selector has not yet been completely reconstructed.
        ///
        /// Native r9 != 0: if Owner exists and Player.IsInShoal() is true, multiply
        /// ShoalSpeedScale; then multiply DamageZoneSpeedScale and keys -2,-4,-6,-7,-8.
        /// Native r8 != 0: multiply keys -9,-3,-5, then FourSymbols key -10 when
        /// enabled, followed by key -11.
        ///
        /// The separate shoal predicate is the native Player.IsInShoal() result;
        /// there is no additional shoalModifierEnabled gate in this ARM path.
        /// </summary>
        public float GetVerifiedSharedMovementModifier(
            bool ownerBranchEnabled,
            bool ownerExists,
            bool ownerInShoal,
            float damageZoneSpeedScale,
            bool runBranchEnabled,
            bool fourSymbolsMode)
        {
            float modifier = 1.0f;

            if (ownerBranchEnabled)
            {
                if (ownerExists && ownerInShoal)
                    modifier *= GameVarDef.ShoalSpeedScale;

                modifier *= damageZoneSpeedScale;
                modifier *= GetSpecialRunSpeedScale(-2);
                modifier *= GetSpecialRunSpeedScale(-4);
                modifier *= GetSpecialRunSpeedScale(-6);
                modifier *= GetSpecialRunSpeedScale(-7);
                modifier *= GetSpecialRunSpeedScale(-8);
            }

            if (runBranchEnabled)
            {
                modifier *= GetSpecialRunSpeedScale(-9);
                modifier *= GetSpecialRunSpeedScale(-3);
                modifier *= GetSpecialRunSpeedScale(-5);

                if (fourSymbolsMode)
                    modifier *= GetSpecialRunSpeedScale(-10);

                modifier *= GetSpecialRunSpeedScale(-11);
            }

            return modifier;
        }

        /// <summary>
        /// Exact behavior recovered from ARMv7 RVA 0xC2EDFC:
        /// the reserved key -999 returns -1; otherwise a dictionary lookup is made,
        /// with 1.0 as the missing-key default.
        /// </summary>
        public float GetSpecialRunSpeedScale(int speedType)
        {
            if (speedType == -999)
                return -1.0f;

            if (SpecialRunSpeedScale == null)
                SpecialRunSpeedScale = new Dictionary<int, float>();

            float value;
            return SpecialRunSpeedScale.TryGetValue(speedType, out value) ? value : 1.0f;
        }

        /// <summary>
        /// Exact behavior recovered from ARMv7 RVA 0xC2EED4: store to field +0x20.
        /// The native field is kept separate from DriveSpeedScale at +0x1C.
        /// </summary>
        public void SetDebugSpeedScale(float value)
        {
            _debugSpeedScale = value;
        }

        /// <summary>
        /// Add a reload-scale delta. Native RVA 0xC2F294 uses 1.0 as the
        /// starting value when the key does not exist, then adds the supplied delta.
        /// </summary>
        public void AddReloadScale(int reloadType, float delta)
        {
            EnsureReloadScales();
            float current;
            if (!_reloadScales.TryGetValue(reloadType, out current))
                current = 1.0f;
            _reloadScales[reloadType] = current + delta;
        }

        /// <summary>
        /// Native RVA 0xC2F3A0 returns the stored value or 1.0 for a missing key.
        /// </summary>
        public float GetReloadScale(int reloadType)
        {
            EnsureReloadScales();
            float value;
            return _reloadScales.TryGetValue(reloadType, out value) ? value : 1.0f;
        }

        /// <summary>
        /// Native RVA 0xC2F78C searches the identifier across the mark-state lists.
        /// </summary>
        public bool GetCurrentMarkState(uint markId)
        {
            EnsureMarkStates();
            foreach (KeyValuePair<MarkState, List<uint>> entry in _markStates)
            {
                if (entry.Value != null && entry.Value.Contains(markId))
                    return true;
            }
            return false;
        }

        /// <summary>
        /// Native RVA 0xC2F9D4 creates the per-state list on first use, then appends
        /// the identifier. The native List.Add path is preserved (no deduplication).
        /// </summary>
        public void AddMarkState(MarkState state, uint markId)
        {
            EnsureMarkStates();
            List<uint> ids;
            if (!_markStates.TryGetValue(state, out ids) || ids == null)
            {
                ids = new List<uint>();
                _markStates[state] = ids;
            }
            ids.Add(markId);
        }

        /// <summary>
        /// Native RVA 0xC2FB44 removes the identifier from the selected state list.
        /// </summary>
        public void RemvoeMarkState(MarkState state, uint markId)
        {
            EnsureMarkStates();
            List<uint> ids;
            if (_markStates.TryGetValue(state, out ids) && ids != null)
                ids.Remove(markId);
        }

        /// <summary>
        /// Native RVA 0xC2FC08 clears the selected state list without deleting its key.
        /// </summary>
        public void ClearMarkState(MarkState state)
        {
            EnsureMarkStates();
            List<uint> ids;
            if (_markStates.TryGetValue(state, out ids) && ids != null)
                ids.Clear();
        }

        /// <summary>
        /// Recovered GetScaleMapByScaleType behavior.
        /// The enum's original obfuscated identifier is not a legal C# identifier;
        /// its underlying integer value is used as the dictionary key.
        /// A map is constructed, initialized, and inserted on first access.
        /// </summary>
        public dlaSAEu GetScaleMapByScaleType(int scaleType)
        {
            EnsureScaleMaps();

            dlaSAEu map;
            if (_scaleMaps.TryGetValue(scaleType, out map))
                return map;

            map = new dlaSAEu();
            map.Initialize();
            _scaleMaps.Add(scaleType, map);
            return map;
        }

        /// <summary>
        /// Returns the recovered FS-mode weapon damage-rate dictionary.
        /// The native constructor creates this dictionary eagerly.
        /// </summary>
        public Dictionary<uint, float> GetFSModeWeaponTypeDamageRate()
        {
            EnsureWeaponTypeRates();
            return _fsModeWeaponTypeDamageRates;
        }

        /// <summary>
        /// Recovered native update semantics:
        /// add=true inserts only if the key is absent; add=false removes the key.
        /// Existing entries are not overwritten by the add path.
        /// </summary>
        public void UpFSModeWeaponTypeDamageRate(bool add, uint weaponType, float rate)
        {
            EnsureWeaponTypeRates();

            if (add)
            {
                if (!_fsModeWeaponTypeDamageRates.ContainsKey(weaponType))
                    _fsModeWeaponTypeDamageRates.Add(weaponType, rate);
                return;
            }

            _fsModeWeaponTypeDamageRates.Remove(weaponType);
        }

        /// <summary>
        /// Native RVA 0xC2F480 adds the supplied delta to field +0xA8.
        /// </summary>
        public void UpdateExtraLimitedTimeDamageRate(float delta)
        {
            _extraLimitedTimeDamageRate += delta;
        }

        /// <summary>Native RVA 0xC2F494 returns field +0xA8.</summary>
        public float GetExtraLimitedTimesDamageRate()
        {
            return _extraLimitedTimeDamageRate;
        }

        /// <summary>Native RVA 0xC2F49C adds to the limited-damage counter at +0xAC.</summary>
        public void UpdateExtraDamageLimitedTimes(int delta)
        {
            _damageLimitedTimes += delta;
        }

        /// <summary>Native RVA 0xC2F4AC returns the limited-damage counter at +0xAC.</summary>
        public int GetDamageLimitedTimes()
        {
            return _damageLimitedTimes;
        }

        /// <summary>Native RVA 0xC2F4B4 adds to the damage-effect counter at +0xB0.</summary>
        public void UpdateDamageEffectTimes(int delta)
        {
            _damageEffectTimes += delta;
        }

        /// <summary>Native RVA 0xC2F4C4 returns the damage-effect counter at +0xB0.</summary>
        public int GetDamageEffectTimes()
        {
            return _damageEffectTimes;
        }

        /// <summary>
        /// Native RVA 0xC2F4CC returns true only when the allowed limited-damage
        /// count is at least one and the consumed damage-effect count is lower.
        /// </summary>
        public bool HasUnusedLimitedTimesDamage()
        {
            if (_damageLimitedTimes < 1)
                return false;

            return _damageEffectTimes < _damageLimitedTimes;
        }

        /// <summary>
        /// Weapon categories recovered from the ytMNhlw weapon enum in dump.cs.
        /// The numeric values are preserved; the clean enum name is a reconstruction.
        /// </summary>
        public enum DamageLimitedWeaponType
        {
            Rifle = 0,
            Sniper = 1,
            HandGun = 2,
            Knife = 3,
            ShotGun = 4,
            Grenade = 5,
            SubMachineGun = 6,
            GrenandeLauncher = 7,
            CrossBow = 8,
            BuildingGun = 9,
            ExternalMachineGun = 10,
            HealingGun = 11,
            ChargeGun = 12,
            HeavyWeapon = 13,
            SpawnGun = 14,
            GrapplingHookGun = 15,
            HandCannon = 16,
            PaintSprayer = 17,
            ThrowingKnife = 18,
            HandCannonIceWall = 19,
            VerticalManeuveringEquipment = 20,
            SprayWeapon = 21,
            ThrowingKnifeBR = 22,
            NB = 23,
            FakeWeaponRedEnvelope = 24,
            FakeWeaponPersonalUAV = 25,
            ForAll = 255
        }

        /// <summary>
        /// Native RVA 0xC2F4F0 checks the fixed allow-list bitmask 0x3857
        /// for weapon enum values 0 through 13. Values above 13 are rejected.
        /// </summary>
        public bool IsLimitedTimesDamageValidWeapon(DamageLimitedWeaponType weaponType)
        {
            int value = (int)weaponType;
            if (value > 13 || value < 0)
                return false;

            return (0x3857 & (1 << value)) != 0;
        }

        // ARMv7-confirmed direct field accessors (single load/store at the listed offset).
        public float DriveSpeedScale { get { return _driveSpeedScale; } set { _driveSpeedScale = value; } }
        public float EatSpeedScale { get { return _eatSpeedScale; } set { _eatSpeedScale = value; } }
        public float FistStrengthenScale { get { return _fistStrengthenScale; } set { _fistStrengthenScale = value; } }
        public int AmmoWeightReduceThreadHold { get { return _ammoWeightReduceThreadHold; } set { _ammoWeightReduceThreadHold = value; } }
        public int AmmoWeightReduceRemaining { get { return _ammoWeightReduceRemaining; } set { _ammoWeightReduceRemaining = value; } }
        public uint EPBonusOfKill { get { return _epBonusOfKill; } set { _epBonusOfKill = value; } }
        public uint ArmorBonusOfKill { get { return _armorBonusOfKill; } set { _armorBonusOfKill = value; } }
        public int ExtraHP { get { return _extraHP; } set { _extraHP = value; } }
        public float GrenadeDamageScale { get { return _grenadeDamageScale; } set { _grenadeDamageScale = value; } }
        public float GrenadeRangeScale { get { return _grenadeRangeScale; } set { _grenadeRangeScale = value; } }
        public float ScatterSpeedClientScale { get { return _scatterSpeedClientScale; } set { _scatterSpeedClientScale = value; } }
        public float SkillStreetBoyScatterMaxScale { get { return _skillStreetBoyScatterMaxScale; } set { _skillStreetBoyScatterMaxScale = value; } }
        public float ScatterMaxClientScale { get { return _scatterMaxClientScale; } set { _scatterMaxClientScale = value; } }
        public float AttackDelayScale { get { return _attackDelayScale; } set { _attackDelayScale = value; } }
        public float ItemHealingEffectScale { get { return _itemHealingEffectScale; } set { _itemHealingEffectScale = value; } }
        public float ExtraSkySurfingMaxHSpeed { get { return _extraSkySurfingMaxHSpeed; } set { _extraSkySurfingMaxHSpeed = value; } }
        public float ExtraSkyDivingMaxHSpeed { get { return _extraSkyDivingMaxHSpeed; } set { _extraSkyDivingMaxHSpeed = value; } }
        public float ExtraParachutingMaxVSpeed { get { return _extraParachutingMaxVSpeed; } set { _extraParachutingMaxVSpeed = value; } }

        /// <summary>
        /// Native RVA 0xC2F5A8: GameVarDef.SkySurfingMaxHSpeed (+0x90)
        /// plus this instance's ExtraSkySurfingMaxHSpeed (+0xD0).
        /// </summary>
        public float GetSkySurfingMaxHSpeed()
        {
            return GameVarDef.SkySurfingMaxHSpeed + _extraSkySurfingMaxHSpeed;
        }

        /// <summary>
        /// Native RVA 0xC2F644: GameVarDef.SkyDivingMaxHSpeed (+0x74)
        /// plus this instance's ExtraSkyDivingMaxHSpeed (+0xD4).
        /// </summary>
        public float GetSkyDivingMaxHSpeed()
        {
            return GameVarDef.SkyDivingMaxHSpeed + _extraSkyDivingMaxHSpeed;
        }

        /// <summary>
        /// Native RVA 0xC2F6E0: GameVarDef.ParachutingMaxVSpeed (+0xB0)
        /// plus this instance's ExtraParachutingMaxVSpeed (+0xD8).
        /// </summary>
        public float GetParachutingMaxVSpeed()
        {
            return GameVarDef.ParachutingMaxVSpeed + _extraParachutingMaxVSpeed;
        }
        public int DamageDecreaseRateInPreparation;          // +0xE4 (original public field)
        public float FireIntervalScale { get { return _fireIntervalScale; } set { _fireIntervalScale = value; } }

        public Player Owner
        {
            set { _owner = value; }
        }

        public float SkillBiteArmorRate
        {
            get { return _skillBiteArmorRate; }
            set { _skillBiteArmorRate = value; }
        }

        public float FSModeBitArmorRate
        {
            get { return _fsModeBitArmorRate; }
            set { _fsModeBitArmorRate = value; }
        }

        public float FSModeHeadShotDamageRate
        {
            get { return _fsModeHeadShotDamageRate; }
            set { _fsModeHeadShotDamageRate = value; }
        }

        public float InVehicleDamageReductionRate
        {
            get { return _inVehicleDamageReductionRate; }
            set { _inVehicleDamageReductionRate = value; }
        }

        public float FrontDamageReductionRate
        {
            get { return _frontDamageReductionRate; }
            set { _frontDamageReductionRate = value; }
        }

        public float FrontDamageReductionAngleMax
        {
            get { return _frontDamageReductionAngleMax; }
            set { _frontDamageReductionAngleMax = value; }
        }

        public float BuffDamageRate
        {
            get { return _buffDamageRate; }
            set { _buffDamageRate = value; }
        }

        public float HeadShotDamageDecreaseScale
        {
            get { return _headShotDamageDecreaseScale; }
            set { _headShotDamageDecreaseScale = value; }
        }

        public float LimbDamageIncreaseScale
        {
            get { return _limbDamageIncreaseScale; }
            set { _limbDamageIncreaseScale = value; }
        }

        public float FSModeFireAccuracy
        {
            get { return _fsModeFireAccuracy; }
            set { _fsModeFireAccuracy = value; }
        }

        public float FSModeReduceActiveSkillCDRate
        {
            get { return _fsModeReduceActiveSkillCDRate; }
            set { _fsModeReduceActiveSkillCDRate = value; }
        }

        public float FSModeUseMedikitFasterRate
        {
            get { return _fsModeUseMedikitFasterRate; }
            set { _fsModeUseMedikitFasterRate = value; }
        }

        public float SkillAmmoRecoveryRate
        {
            get { return _skillAmmoRecoveryRate; }
            set { _skillAmmoRecoveryRate = value; }
        }

        public float SkillStreeBoySpeedScale
        {
            get { return _skillStreetBoySpeedScale; }
            set { _skillStreetBoySpeedScale = value; }
        }

        public float SkillScatterRate
        {
            get { return _skillScatterRate; }
            set { _skillScatterRate = value; }
        }

        public float SkillScatterRateSighting
        {
            get { return _skillScatterRateSighting; }
            set { _skillScatterRateSighting = value; }
        }

        public bool IsAmmoFree
        {
            get { return _isAmmoFree; }
            set { _isAmmoFree = value; }
        }

        public bool IsIsUnkillableBuffTriggered
        {
            get { return _isUnkillableBuffTriggered; }
            set { _isUnkillableBuffTriggered = value; }
        }

        public bool IsUnKillable()
        {
            return _isUnkillableBuffTriggered;
        }

        public float CostHPAddDamageScale
        {
            get { return _costHPAddDamageScale; }
            set { _costHPAddDamageScale = value; }
        }

        // Native GetBiteArmorRate reads the same field as SkillBiteArmorRate.
        public float GetBiteArmorRate()
        {
            return _skillBiteArmorRate;
        }

        // Native GetDamageReductionRate reads field +0x60.
        public float GetDamageReductionRate()
        {
            return _inVehicleDamageReductionRate;
        }

        // Native GetDamageRate reads field +0x6C.
        public float GetDamageRate()
        {
            return _buffDamageRate;
        }

        private void EnsureMarkStates()
        {
            if (_markStates == null)
                _markStates = new Dictionary<MarkState, List<uint>>();
        }

        private void EnsureReloadScales()
        {
            if (_reloadScales == null)
                _reloadScales = new Dictionary<int, float>();
        }

        private void EnsureScaleMaps()
        {
            if (_scaleMaps == null)
                _scaleMaps = new Dictionary<int, dlaSAEu>();
        }

        private void EnsureWeaponTypeRates()
        {
            if (_fsModeWeaponTypeDamageRates == null)
                _fsModeWeaponTypeDamageRates = new Dictionary<uint, float>();
        }
    }
    /// <summary>
    /// Data-layout reconstruction of the original COW.GamePlay.{QAb..} value type.
    /// Native metadata establishes a 0x18-byte struct with fields at 0x0, 0x4,
    /// 0x8, 0x9 and 0x10. The original obfuscated type name is not a legal C#
    /// identifier, so the project uses this descriptive replacement.
    /// </summary>
    [Serializable]
    [StructLayout(LayoutKind.Explicit, Size = 0x18)]
    public struct EffectOwnerData : IEquatable<EffectOwnerData>
    {
        [FieldOffset(0x00)] private uint _rawValue;
        [FieldOffset(0x04)] private uint _maskedValue;
        [FieldOffset(0x08)] private byte _highByte;
        [FieldOffset(0x09)] private byte _lowByte;
        [FieldOffset(0x10)] private ulong _singleBitMask;

        private EffectOwnerData(uint value)
        {
            _rawValue = value;
            _maskedValue = value & 0x00FFFFFFu;
            _highByte = (byte)(value >> 24);
            _lowByte = (byte)value;
            _singleBitMask = 1UL << ((int)value & 0x3F);
        }

        /// <summary>Recreates the native uint-to-value conversion at RVA 0x895CE8.</summary>
        public static EffectOwnerData FromUInt(uint value)
        {
            return new EffectOwnerData(value);
        }

        /// <summary>The native static value-to-uint conversion at RVA 0x895CE4 returns the first word.</summary>
        public static uint ToUInt(EffectOwnerData value)
        {
            return value._rawValue;
        }

        /// <summary>Native equality helper at RVA 0x895D40 compares the first 32-bit word.</summary>
        public bool Equals(EffectOwnerData other)
        {
            return _rawValue == other._rawValue;
        }

        public override bool Equals(object obj)
        {
            return obj is EffectOwnerData && Equals((EffectOwnerData)obj);
        }

        public override int GetHashCode()
        {
            return _rawValue.GetHashCode();
        }

        public static bool operator ==(EffectOwnerData left, EffectOwnerData right)
        {
            return left.Equals(right);
        }

        public static bool operator !=(EffectOwnerData left, EffectOwnerData right)
        {
            return !left.Equals(right);
        }
    }

}
