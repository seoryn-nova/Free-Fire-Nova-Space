using System.Collections.Generic;
using COW;
using COW.GamePlay;
using GCommon;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 SceneGraphics declaration recovery.
    /// All 115 instance-field declarations and the public API signatures below
    /// were transcribed from the matching IL2CPP C# declaration artifact.
    /// Most method bodies were not recovered by ILSpy. The texture-override
    /// registry and region-change dispatch are separately reconstructed from ARMv7;
    /// this is not a complete working graphics system.
    /// </summary>
    public class SceneGraphics : MonoSingleton<SceneGraphics>
    {
        public delegate void _007F_0082HnsuV(Material H_0080nH_005DC_007D);

        // Native instance-field offsets were decoded with the 0x1F1F1F1F
        // field-offset mask where that protected prefix is present.
        public Texture2D m_terrainShadowTex;                                      // +0x00C
        public List<GameObject> m_waterGO;                                        // +0x010
        private List<Material> g_007CzHiM_005B;                                   // +0x014
        public Vector3 m_lightDirection;                                          // +0x018
        public Vector4 m_waterPosition;                                           // +0x024
        public float m_mapWidth;                                                  // +0x034
        public float m_mapHeight;                                                 // +0x038
        public float m_mapStartPosX;                                              // +0x03C
        public float m_mapStartPosZ;                                              // +0x040
        public float m_mapCenterX;                                                // +0x044
        public float m_mapCenterZ;                                                // +0x048
        public float m_shadowSizeX;                                               // +0x04C
        public float m_shadowSizeZ;                                               // +0x050
        public bool m_forceOffFogSwitch;                                          // +0x054
        public float m_landFogStartDensity;                                       // +0x058
        public float m_landFogEndDensity;                                         // +0x05C
        public float m_landFogSwitchHeight;                                       // +0x060
        public float m_landFogSwitchSpeed;                                        // +0x064
        private int IZwzD_007BO;                                                  // +0x068
        private float zaZitZ_007E;                                                // +0x06C
        public bool m_fogDistantSwitch;                                           // +0x070
        public float m_fogDistantSwitchSpeed;                                     // +0x074
        public float m_skyFogDistantStart;                                        // +0x078
        public float m_skyFogDistantEnd;                                          // +0x07C
        public float m_landFogDistantStart;                                       // +0x080
        public float m_landFogDistantEnd;                                         // +0x084
        private int T_005DohetC;                                                  // +0x088
        private int Y_007BlvTbB;                                                  // +0x08C
        private float _007F_0080yTYcE;                                            // +0x090
        private float VvM_0060_0082qC;                                            // +0x094
        private bool zi_0060_005D_0081qG;                                         // +0x098
        public float m_vegPreviewHeight;                                          // +0x09C
        public int m_treeGroupPSNum;                                              // +0x0A0
        public bool m_isInVegPreview;                                             // +0x0A4
        public Texture2D lutTexture;                                              // +0x0A8
        public Color skyboxColor;                                                 // +0x0AC
        public float charaLightIntensityOff;                                      // +0x0BC
        public float charaLightIntensityOn;                                       // +0x0C0
        private GameObject Tzji_007CKY;                                           // +0x0C4
        public List<DynamicGeneratorGroup> m_dynamicGenGroupList;                // +0x0C8
        private Camera uzw_0082_005BYJ;                                           // +0x0CC
        private float d_0060ht_007E_007FR;                                        // +0x0D0
        private float vjv_005EtbD;                                                // +0x0D4
        public float m_waterTransThres;                                           // +0x0D8
        private bool qEnSBXv;                                                     // +0x0DC
        public GameObject m_farWaterGO;                                           // +0x0E0
        public Color m_farWaterColor;                                             // +0x0E4
        private Material FJWdBzd;                                                 // +0x0F4
        public float m_farWaterFadeSpeed;                                         // +0x0F8
        private float DLNcuT_005B;                                                // +0x0FC
        private bool _005B_0081ALG_005BL;                                         // +0x100
        private GameObject dT_005BgwkW;                                           // +0x104
        private Color X_007DpYLFj;                                                // +0x108
        private RbVxQ_007CA DuCuH_0080d;                                         // +0x118
        private hxgtqc_007E DYuVWQo;                                              // +0x11C
        private bool u_007DA_0082eF_0082__BackingField;                           // +0x120
        private bool _0080E_0082_007BCcB__BackingField;                           // +0x121
        private GGfm_007DDt _0081FgmTNx;                                         // +0x124
        public GameObject m_treeOrnamentGO;                                       // +0x128
        private Material N_0082cMd_005DQ;                                        // +0x12C
        private Transform KtKjUOs;                                                // +0x130
        private GameObject _0081Hx_0080i_007D_007D;                              // +0x134
        private ParticleSystem _0060Rn_005DbKF;                                  // +0x138
        private bool byl_007BTrB;                                                // +0x13C
        public bool m_isNightMode;                                                // +0x13D
        public bool m_forceOffNightMode;                                          // +0x13E
        public bool m_isDawnMode;                                                 // +0x13F
        public bool m_forceOffDawnMode;                                           // +0x140
        public bool m_isSnowMode;                                                 // +0x141
        public bool m_forceOffSnowMode;                                           // +0x142
        public Material m_treeShadowMat;                                          // +0x144
        private bool zhB_0082FoY;                                                 // +0x148
        public Vector4 m_backLightDir;                                            // +0x14C
        public Vector4 m_backLightColor;                                          // +0x15C
        public GameObject m_terrainGO;                                            // +0x16C
        private Renderer[] QICa_007Dre;                                          // +0x170
        public GameObject m_terrainGOPreview;                                     // +0x174
        public GameObject m_cloudGOPreview;                                       // +0x178
        public GameObject m_buildingGOPreview;                                    // +0x17C
        public float m_switchTerrainHeightStart;                                  // +0x180
        public float m_switchTerrainHeightEnd;                                    // +0x184
        private Dictionary<Material, Texture> oyLDQUV;                            // +0x188
        private Dictionary<string, Texture> jq_007B_0060Nk_005B;                  // +0x18C
        private List<Material> K_005El_007B_0082Zs;                               // +0x190
        public Material m_terrainMatPreview;                                      // +0x194
        public Material m_terrainMatPreviewOpaque;                                // +0x198
        public float m_blendingInnerRadius;                                       // +0x19C
        public float m_blendingOuterRadius;                                       // +0x1A0
        private Material WCyP_005BD_007C;                                         // +0x1A4
        private Material[] D_007CyqAKX;                                           // +0x1A8
        private bool Tm_007EsYck;                                                 // +0x1AC
        private bool Zlrx_005Euc;                                                 // +0x1AD
        private bool tIcswhF;                                                     // +0x1AE
        public GameObject m_sandStormGO;                                          // +0x1B0
        private ParticleSystem Y_007CSSZ_007Dc;                                  // +0x1B4
        private bool _0081_0080kYJqi;                                             // +0x1B8
        public float m_lowestFogDensity;                                          // +0x1BC
        public bool m_IsDesertMap;                                                // +0x1C0
        public bool m_IsNeoParadiseMap;                                           // +0x1C1
        public bool m_IsWereWolvesMap;                                            // +0x1C2
        private Dictionary<string, TextureOverride> z_007DGA_007FMi;             // +0x1C4
        private HashSet<RbVxQ_007CA._0080eVf_007EbK> d_0060eYdd_005B;             // +0x1C8
        private string D_005DVMomk;                                               // +0x1CC
        private HashSet<NetworkMaterialInfo> XQ_005BAjhH;                         // +0x1D0
        private Dictionary<ENetworkMaterialGroup, HashSet<NetworkMaterialInfo>> Z_005DHOPZQ; // +0x1D4
        private bool tozIcMu;                                                    // +0x1D8
        private ENetworkMaterialGroup AaIfyjL;                                    // +0x1DC
        public _007F_0082HnsuV InitTerrainPreviewProc;                            // +0x1E0
        public _007F_0082HnsuV PrepareTerrainPreviewOpaqueMatProc;                // +0x1E4
        public _007F_0082HnsuV TerrainPreviewBlendMatProc;                        // +0x1E8
        public _007F_0082HnsuV ResumeTerrainMatProc;                              // +0x1EC
        public _007F_0082HnsuV NoPreviewInitTerrainProc;                          // +0x1F0
        private CameraReflection VDrOBsL;                                         // +0x1F4
        public TreeSystem CurTreeSystem;                                          // +0x1F8
        public GrassSystem CurGrassSystem;                                        // +0x1FC

        public bool n_0060pxNL_007F
        {
            get { return u_007DA_0082eF_0082__BackingField; }
            private set { u_007DA_0082eF_0082__BackingField = value; }
        }

        public bool xa_005BtlgB
        {
            get { return _0080E_0082_007BCcB__BackingField; }
            private set { _0080E_0082_007BCcB__BackingField = value; }
        }

        public SceneGraphics()
        {
            // Native RVA 0x17AB1C0 constructs the texture-override dictionary
            // (+0x1C4) and dynamic-prefab registration set (+0x1C8).
            z_007DGA_007FMi = new Dictionary<string, TextureOverride>();
            d_0060eYdd_005B = new HashSet<RbVxQ_007CA._0080eVf_007EbK>();
        }

        public static bool IsProcValid(_007F_0082HnsuV proc)
        {
            return proc != null;
        }

        private void Start() { }
        private void _0060rcjX_007Cw() { }
        private void Cd_007C_007EKWV() { }
        private void VQlaGL_007F() { }
        private void GbXtXdS() { }
        private GameObject sILYsBt() { return null; }
        private void dxc_007Fn_007CR() { }
        private void wJjX_0060d_0081() { }
        private void wr_007BV_005BK_005E() { }
        private void EXHCQiX() { }
        private void cHuk_007FOZ() { }
        private void KAVTSSZ() { }

        public void InitDesertEffect() { }
        public void EnableCharacterBackLight() { }
        public void DisableCharacterBackLight() { }
        public void InitItemOutline() { }
        public void InitSceneLensFlares() { }
        public void CreateDynamicManager() { }
        public void InitRegionActDynamicList(string[] values) { }

        protected override void OnDestroy()
        {
            base.OnDestroy();
        }

        private void LateUpdate() { }

        public void SetLUTEffect(EInGameFilterSetting setting, Camera camera = null) { }
        private void vSS_005B_0060st() { }
        private void eHpEswJ(float value) { }
        private void AM_0080RPZ_0082(float value) { }
        private void jbah_005BZi(float value) { }
        private void CGh_0080E_005BR() { }
        private void _007Cyln_007FSd() { }
        private void dUFb_005D_005DR() { }
        private void AIiK_007Cmu() { }
        private void _007FUKmTDh() { }
        private void BiHwgM_007B() { }
        private void njmb_005E_0082o() { }
        private void M_007F_007DIQG_007D() { }
        private void WKOBBch() { }
        private void dk_007DzfXl() { }
        private void _005DuvUejW() { }
        private bool aQLkmuT() { return false; }
        private void yR_007BJa_0060K() { }

        public void SetCameraPerspective(bool enabled) { }
        public void SetCameraPerspectiveColor(bool enabled) { }
        public void RegistTextureOverride(string key, TextureOverride value)
        {
            // Native RVA 0x17B27A8: retain the first value registered for a key.
            if (!z_007DGA_007FMi.ContainsKey(key))
                z_007DGA_007FMi.Add(key, value);
        }
        public void RegistDynamicPrefabMesh(RbVxQ_007CA._0080eVf_007EbK mesh)
        {
            // Native RVA 0x17B2868 resets the registration flag, then adds
            // the mesh to the HashSet only when it is not already registered.
            mesh.QnXUicc = false;
            if (!d_0060eYdd_005B.Contains(mesh))
                d_0060eYdd_005B.Add(mesh);
        }
        public void RegistNetworkMaterials(HashSet<NetworkMaterialInfo> materials, ENetworkMaterialGroup group) { }
        public void OnRegionActiveTypeChanged()
        {
            // Native RVA 0x17B2CC4 preserves this exact update order.
            RefreshDynamicPrefabMeshVisible();
            ApplyTextureOverrideType();
            ApplyBillboardCDNUrl();
        }
        public void ApplyTextureOverrideType()
        {
            // Native RVA 0x17B2ED4 iterates every registered TextureOverride.
            if (z_007DGA_007FMi.Count < 1)
                return;

            foreach (KeyValuePair<string, TextureOverride> entry in z_007DGA_007FMi)
            {
                TextureOverride textureOverride = entry.Value;
                if (textureOverride != null)
                    textureOverride.ApplyOverrideTextures();
            }
        }
        public void RefreshDynamicPrefabMeshVisible()
        {
            // Native RVA 0x17B2CE8 iterates the registered dynamic-prefab HashSet.
            // For each non-null DynamicMeshVisibleHelper, it evaluates NeedShowWithType
            // and writes the result into the registration flag at +0x08.
            foreach (RbVxQ_007CA._0080eVf_007EbK mesh in d_0060eYdd_005B)
            {
                // The native routine also has a conditional side effect at RVA 0x775150
                // when a global state byte (+0xBF, mask 0x02) is set and a pointer (+0x70)
                // is null. The owning state type and target semantics are not resolved;
                // that side effect is intentionally not replaced with guessed behavior.
                DynamicMeshVisibleHelper helper = mesh.AKGXkBM;
                if (helper == null)
                    continue;

                mesh.QnXUicc = helper.NeedShowWithType();
            }
        }
        public void ApplyTrainingBillBoard() { }
        public void OnTriningBillBoardCDNFinish(Texture2D texture) { }
        public void ApplyBillboardCDNUrl() { }
        public void ApplyArenaScreenCDNUrl() { }
        public void StartDownloadTexture() { }
        public void CancelDownloadTexture() { }
        public void OnDownloadedTexture(Texture2D texture) { }
        public static void ChangeToPreZShader(ref Material material) { }
        public void OnCameraChanged(Camera camera) { }
    }
}
