using System.Collections.Generic;
using UnityEngine;

namespace COW
{
    /// <summary>Recovered enum declaration used by SceneGraphics.SetLUTEffect.</summary>
    public enum EInGameFilterSetting
    {
        Classic = 0,
        Bright = 1,
        Vivid = 2,
        Tbd = 3
    }

    /// <summary>Recovered MapEditorType values from Free Fire 1.62.2 TypeDef metadata.</summary>
    public enum MapEditorType
    {
        None = 0,
        Draw = 1,
        Arrow = 2,
        Line = 3,
        Circle = 4
    }
}

namespace COW.GamePlay
{
    /// <summary>
    /// Minimal match-type contract for the recovered CurrentMatch path.
    /// The complete original TypeDef 4316 state model is still outstanding.
    /// Native getter JQ_007Dcw_005DN reads a string at original instance offset +0x138.
    /// </summary>
    internal class _0060Z_0082tmgF
    {
        // Native JQ_007Dcw_005DN getter at RVA 0x9E8BDC loads this field directly.
        private string m_MatchTypeName; // +0x138

        public string JQ_007Dcw_005DN
        {
            get { return m_MatchTypeName; }
        }
    }

    /// <summary>Recovered shadow selection enum from COW.GamePlay metadata.</summary>
    public enum BNSo_007CW_007E
    {
        None = 0,
        DummyShadow = 1,
        RTShadow = 2
    }

    /// <summary>
    /// Minimal type shell for a private SceneGraphics cache field. The full
    /// gameplay camera controller implementation remains a separate recovery.
    /// </summary>
    internal class hxgtqc_007E
    {
    }

    /// <summary>Recovered enum declaration from TypeDef 4972.</summary>
    public enum GGfm_007DDt
    {
        High = 0,
        Low = 1,
        Lowest = 2,
        Ultra = 3,
        Total = 4
    }
}

namespace COW.Graphics
{
    /// <summary>
    /// Minimal reference-type shell for the SceneGraphics dynamic-prefab
    /// registration API. Its nested data model and runtime algorithms remain
    /// unresolved; this type exists to preserve the recovered API signature.
    /// </summary>
    public class RbVxQ_007CA
    {
        public class DistributionData
        {
            public int m_meshID; // +0x08
            public DynamicGenerator.vBmRBI_005E m_type; // +0x0C
            public Vector3 m_position; // +0x10
            public Vector3 m_scale; // +0x1C
            public Quaternion m_rotation; // +0x28
            public Vector2 m_boundMin; // +0x38
            public Vector2 m_boundMax; // +0x40
            public int m_dirRndID; // +0x48
        }

        public class DynamicPrefabInfo
        {
            public GameObject m_prefab; // +0x08
            public GameObject m_collider; // +0x0C
            public DynamicGenerator.vBmRBI_005E m_type; // +0x10
            public int m_individualNum; // +0x14
            public bool m_receiveShadow; // +0x18
        }

        public class _0080eVf_007EbK
        {
            public bool QnXUicc; // +0x08
            public DynamicMeshVisibleHelper AKGXkBM; // +0x0C
            public List<KUkv_0082mP> NzHeIZz; // +0x10
        }

        public class KUkv_0082mP
        {
            public GameObject VpuPKh_0060; // +0x08
            public List<Mesh> v_007CUtNAd; // +0x0C
            public List<Renderer> hvw_007FHsd; // +0x10
            public List<Material> G_0080NEAfE; // +0x14
            public List<MaterialPropertyBlock> kNvuNjC; // +0x18
            public List<List<Material>> _007ElKQtlE; // +0x1C
            public Vector3 pG_007DMQnL; // +0x20
        }
    }
}

namespace GCommon
{
    /// <summary>Recovered enum declaration from TypeDef 14024.</summary>
    public enum ENetworkMaterialGroup
    {
        ENETMATGROUP_BillBoard = 0,
        ENETMATGROUP_ArenaScreen = 1,
        ENETMATGROUP_TrainingBillBoard = 2
    }

    /// <summary>
    /// Recovered data-field contract from TypeDef 14026. Equality semantics
    /// still require native verification.
    /// </summary>
    public class NetworkMaterialInfo
    {
        public Vector2 TextureSize;
        public Material TargetMaterial;

        public NetworkMaterialInfo(Material material, Vector2 size)
        {
            TargetMaterial = material;
            TextureSize = size;
        }
    }
}
