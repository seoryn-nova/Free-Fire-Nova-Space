using System;
using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 TextureOverride declaration recovery.
    /// Serialized fields, enum values, and API signatures are restored from
    /// the matching IL2CPP declaration artifact. Material lookup and texture
    /// replacement bodies remain unresolved.
    /// </summary>
    [ExecuteInEditMode]
    public class TextureOverride : MonoBehaviour
    {
        public enum LsiXV_007EX
        {
            Type_Snow = 0,
            Type_RTShadow = 1,
            Type_HD = 2,
            Type_RegionActivity = 3,
            Type_Count = 4
        }

        [Serializable]
        public class OverrideMode
        {
            public LsiXV_007EX type;          // +0x08
            public string sub_type;           // +0x0C
            public string[] textureOverridePaths; // +0x10
        }

        public string[] textureNames;                 // +0x0C
        public string[] texturePaths;                 // +0x10
        public List<OverrideMode> overrideModeList;   // +0x14
        private MeshRenderer Rr_005DZW_0080q;        // +0x18

        public TextureOverride()
        {
        }

        private void Awake()
        {
        }

        private void Start()
        {
        }

        public bool NeedRegistToSceneGraphics()
        {
            // Native RVA 0x17B5948: null/empty list => false; otherwise true
            // iff at least one OverrideMode has type value 3 (RegionActivity).
            if (overrideModeList == null || overrideModeList.Count < 1)
                return false;

            for (int i = 0; i < overrideModeList.Count; i++)
            {
                if (overrideModeList[i].type == LsiXV_007EX.Type_RegionActivity)
                    return true;
            }

            return false;
        }

        public Material GetMaterial()
        {
            // Native RVA 0x17B5A5C lazily obtains MeshRenderer if the cached
            // component is null, then returns Renderer.sharedMaterial.
            if (Rr_005DZW_0080q == null)
                Rr_005DZW_0080q = GetComponent<MeshRenderer>();

            return Rr_005DZW_0080q == null ? null : Rr_005DZW_0080q.sharedMaterial;
        }

        public Material ApplyOverrideTextures()
        {
            // Original texture replacement and material mutation logic is unavailable.
            return null;
        }

        private Material vz_0060cBCV(string[] HAI_007Dmah)
        {
            return null;
        }
    }
}
