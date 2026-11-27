using System.Collections.Generic;
using UnityEngine;

namespace GCommon.Obfuscate
{
    /// <summary>
    /// FFNOVA reconstruction of the Free Fire 1.62.2 dlaSAEu scale-map helper.
    /// The original native implementation stores string-to-float values and a cached
    /// multiplicative aggregate. See PLAYER_DAMAGE_SCALE_RECONSTRUCTION.md for the
    /// ARMv7 method addresses and recovered behavioral contract. PlayerAttributes
    /// now owns a dictionary of these maps and lazily creates/initializes them.
    /// </summary>
    public class dlaSAEu
    {
        private Dictionary<string, float> _values;
        private float _aggregate;

        // Mirrors native .ctor at RVA 0x1ED6478: allocate the backing dictionary.
        // The native aggregate field is zero-initialized until Initialize is called.
        public dlaSAEu()
        {
            _values = new Dictionary<string, float>();
        }

        // Mirrors native initialization routine at RVA 0x1ED6504:
        // replace the map with an empty instance and set aggregate to 1.0.
        public void Initialize()
        {
            _values = new Dictionary<string, float>();
            _aggregate = 1.0f;
        }

        // Mirrors native clear routine at RVA 0x1ED658C.
        // The aggregate is recomputed after clearing and therefore becomes 1.0.
        public void Clear()
        {
            EnsureInitialized();
            _values.Clear();
            RecomputeAggregate();
        }

        // Mirrors native lookup at RVA 0x1ED67D8.
        // A missing key has the neutral multiplicative value 1.0.
        public float GetScale(string key)
        {
            EnsureInitialized();
            float value;
            return _values.TryGetValue(key, out value) ? value : 1.0f;
        }

        // Mirrors native setter at RVA 0x1ED6898.
        // Values are clamped with UnityEngine.Mathf.Max(0, value), then the
        // multiplicative aggregate is recalculated.
        public void SetScale(string key, float value)
        {
            EnsureInitialized();
            _values[key] = Mathf.Max(0.0f, value);
            RecomputeAggregate();
        }

        // Mirrors native remove routine at RVA 0x1ED6968.
        // The aggregate is recalculated after the remove attempt.
        public void RemoveScale(string key)
        {
            EnsureInitialized();
            _values.Remove(key);
            RecomputeAggregate();
        }

        // Mirrors native aggregate getter at RVA 0x1ED69F0:
        // false returns the cached aggregate; true returns -1.0.
        // The meaning of the native boolean parameter is not established.
        public float GetAggregate(bool returnNativeSentinel)
        {
            return returnNativeSentinel ? -1.0f : _aggregate;
        }

        private void EnsureInitialized()
        {
            if (_values == null)
            {
                _values = new Dictionary<string, float>();
                _aggregate = 1.0f;
            }
        }

        // Mirrors native aggregate recomputation at RVA 0x1ED660C:
        // product of every stored value, starting from 1.0.
        private void RecomputeAggregate()
        {
            _aggregate = 1.0f;
            foreach (KeyValuePair<string, float> entry in _values)
                _aggregate *= entry.Value;
        }
    }
}
