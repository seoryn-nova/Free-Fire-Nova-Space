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
            public int m_meshID;
            public DynamicGenerator.vBmRBI_005E m_type;
            public Vector3 m_position;
            public Vector3 m_scale;
            public Quaternion m_rotation;
            public Vector2 m_boundMin;
            public Vector2 m_boundMax;
            public int m_dirRndID;
        }

        public class DynamicPrefabInfo
        {
            public GameObject m_prefab;
            public GameObject m_collider;
            public DynamicGenerator.vBmRBI_005E m_type;
            public int m_individualNum;
            public bool m_receiveShadow;
        }

        public class _0080eVf_007EbK
        {
            public bool QnXUicc;
            public DynamicMeshVisibleHelper AKGXkBM;
            public List<KUkv_0082mP> NzHeIZz;
        }

        public class KUkv_0082mP
        {
            public GameObject VpuPKh_0060;
            public List<Mesh> v_007CUtNAd;
            public List<Renderer> hvw_007FHsd;
            public List<Material> G_0080NEAfE;
            public List<MaterialPropertyBlock> kNvuNjC;
            public List<List<Material>> _007ElKQtlE;
            public Vector3 pG_007DMQnL;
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
