using UnityEngine;
using COW;

namespace COW.GamePlay
{
    /// <summary>
    /// FFNOVA player shell with movement-data accessors restored from Free Fire 1.62.2.
    /// This is still not the complete native Player : AttackableEntity implementation.
    /// </summary>
    public class Player : MonoBehaviour
    {
        // Native Player constructor at RVA 0x80D738 initializes field +0x2A8 to 1.0f.
        // This is a movement modifier consumed by PlayerAttributes.GetSpeedByType.
        public float DamageZoneSpeedScale = 1.0f;

        // Native getter get_CurSkyboardData (RVA 0x8168D4) reads the current skyboard data.
        private SkyboardData _currentSkyboardData;

        // Native getter get_CurrentJetPackData (RVA 0x8759E0) reads the active jet-pack config.
        private eoFJwfC _currentJetPackData;

        public SkyboardData CurSkyboardData
        {
            get { return _currentSkyboardData; }
            set { _currentSkyboardData = value; }
        }

        public eoFJwfC CurrentJetPackData
        {
            get { return _currentJetPackData; }
            set { _currentJetPackData = value; }
        }

        // Explicit method aliases make call sites and recovered getter mapping unambiguous.
        public SkyboardData GetCurSkyboardData()
        {
            return _currentSkyboardData;
        }

        public eoFJwfC GetCurrentJetPackData()
        {
            return _currentJetPackData;
        }
    }
}
