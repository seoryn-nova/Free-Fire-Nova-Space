using System.Collections.Generic;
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
        // Recovered original members:
        // +0x50 Dictionary<uint,float> FS-mode weapon type damage rates.
        // +0x9C Dictionary<int,dlaSAEu> per-scale-type multiplier maps.
        private Dictionary<uint, float> _fsModeWeaponTypeDamageRates =
            new Dictionary<uint, float>(); // +0x50

        private Dictionary<int, dlaSAEu> _scaleMaps =
            new Dictionary<int, dlaSAEu>(); // +0x9C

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
}
