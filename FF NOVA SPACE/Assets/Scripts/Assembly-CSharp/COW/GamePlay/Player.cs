using UnityEngine;

namespace COW.GamePlay
{
    /// <summary>
    /// Partial Free Fire 1.62.2 Player reconstruction. Native Player derives
    /// from AttackableEntity; only verified movement data-owner links are restored.
    /// </summary>
    public class Player : AttackableEntity
    {
        private COW.SkyboardData _currentSkyboardData;
        private eoFJwfC _currentJetPackData;

        /// <summary>Native getter/setter pair at RVA 0x8168D4 / 0x8168DC.</summary>
        public COW.SkyboardData CurSkyboardData
        {
            get { return _currentSkyboardData; }
            set { _currentSkyboardData = value; }
        }

        /// <summary>Native getter at RVA 0x8759E0; backing field is Player +0x644.</summary>
        internal eoFJwfC CurrentJetPackData { get { return _currentJetPackData; } }

        /// <summary>Reconstruction-only data injection hook, not a native public API.</summary>
        internal void SetCurrentJetPackDataForReconstruction(eoFJwfC data)
        {
            _currentJetPackData = data;
        }
    }
}
