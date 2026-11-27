using System;
using System.Collections.Generic;
using COW.GamePlay;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 TextureOverride declaration recovery.
    /// Serialized fields, enum values, and API signatures are restored from
    /// the matching IL2CPP declaration artifact. Material lookup, resource assignment, and mode selection are reconstructed from ARMv7.
    /// RegionActivity uses the typed GameFacade.CurrentMatch -> MatchGame.GetMatch path, then the native +0x138 match-type getter.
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

        private sealed class _005DF_0080Aa_0081q
        {
            internal Dictionary<LsiXV_007EX, int> vImSGew;

            internal int ua_0081oetm(OverrideMode first, OverrideMode second)
            {
                // Native RVA 0x17B5E74:
                // if enum types match, order by String.CompareTo(sub_type).
                if (first.type == second.type)
                    return first.sub_type.CompareTo(second.sub_type);

                // Otherwise compare the native priority values. Missing values
                // use the default priority 4, matching the native stack locals.
                int firstPriority = 4;
                int secondPriority = 4;
                if (!vImSGew.TryGetValue(first.type, out firstPriority))
                    firstPriority = 4;
                if (!vImSGew.TryGetValue(second.type, out secondPriority))
                    secondPriority = 4;
                return firstPriority.CompareTo(secondPriority);
            }
        }

        public string[] textureNames;                 // +0x0C
        public string[] texturePaths;                 // +0x10
        public List<OverrideMode> overrideModeList;   // +0x14
        private MeshRenderer Rr_005DZW_0080q;        // +0x18

        public TextureOverride()
        {
            // Native RVA 0x17B563C constructs a fresh List<OverrideMode>
            // and stores it in the serialized overrideModeList field (+0x14).
            overrideModeList = new List<OverrideMode>();
        }

        private void Awake()
        {
            // Native RVA 0x17B56C8:
            // cache the MeshRenderer, construct the explicit per-mode priority map,
            // and sort OverrideMode entries using the generated Comparison delegate.
            Rr_005DZW_0080q = GetComponent<MeshRenderer>();

            _005DF_0080Aa_0081q comparer = new _005DF_0080Aa_0081q();
            comparer.vImSGew = new Dictionary<LsiXV_007EX, int>();
            comparer.vImSGew.Add(LsiXV_007EX.Type_Snow, 2);
            comparer.vImSGew.Add(LsiXV_007EX.Type_RTShadow, 1);
            comparer.vImSGew.Add(LsiXV_007EX.Type_HD, 0);
            comparer.vImSGew.Add(LsiXV_007EX.Type_RegionActivity, 3);

            // The native method reads Count directly. Keep null-list behavior
            // as a null-reference failure rather than silently treating it as empty.
            if (overrideModeList.Count >= 1)
                overrideModeList.Sort(comparer.ua_0081oetm);
        }

        private void Start()
        {
            // Native RVA 0x17B5920 calls UnityEngine.Application.get_isPlaying().
            // Texture overrides are applied only in a running Player, not Edit Mode.
            if (Application.isPlaying)
                ApplyOverrideTextures();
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
            // Native RVA 0x17B3408.
            // The working array starts empty. Only slots 4..Length-1 receive overrides;
            // remaining empty slots in that range fall back to the base texturePaths.
            if (Rr_005DZW_0080q == null)
                Rr_005DZW_0080q = GetComponent<MeshRenderer>();

            if (Rr_005DZW_0080q == null)
                return null;

            int pathCount = texturePaths.Length;
            string[] selectedPaths = new string[pathCount];

            if (overrideModeList != null)
            {
                for (int modeIndex = 0; modeIndex < overrideModeList.Count; modeIndex++)
                {
                    OverrideMode mode = overrideModeList[modeIndex];
                    bool applyMode = false;

                    switch (mode.type)
                    {
                        case LsiXV_007EX.Type_Snow:
                            // LevelVisualStyle enum: Normal=0, Night=1, Snow=2.
                            applyMode = (COW.GameFacade.LevelVisualStyle & 0x02u) != 0;
                            break;

                        case LsiXV_007EX.Type_RTShadow:
                            applyMode = SceneGraphicsQuality.shadowType ==
                                BNSo_007CW_007E.RTShadow;
                            break;

                        case LsiXV_007EX.Type_RegionActivity:
                            string currentMatchType = COW.GameFacade.GetCurrentMatchTypeName();
                            if (!string.IsNullOrEmpty(currentMatchType))
                                applyMode = currentMatchType.ToLower() == mode.sub_type.ToLower();
                            break;

                        // Type_HD (2) follows the native default path and does not modify
                        // the working texture-path array in this method.
                        default:
                            break;
                    }

                    if (!applyMode)
                        continue;

                    string[] modePaths = mode.textureOverridePaths;
                    for (int pathIndex = 4; pathIndex < pathCount; pathIndex++)
                    {
                        string overridePath = modePaths[pathIndex];
                        if (!string.IsNullOrEmpty(overridePath))
                            selectedPaths[pathIndex] = overridePath;
                    }
                }
            }

            for (int pathIndex = 4; pathIndex < pathCount; pathIndex++)
            {
                if (string.IsNullOrEmpty(selectedPaths[pathIndex]))
                    selectedPaths[pathIndex] = texturePaths[pathIndex];
            }

            return vz_0060cBCV(selectedPaths);
        }

        private Material vz_0060cBCV(string[] HAI_007Dmah)
        {
            // Native RVA 0x17B5B34:
            // - Requires a renderer and a non-null shared material.
            // - Requires textureNames and texturePaths to exist and have equal lengths.
            // - Iterates texturePaths.Length entries from the selected override array.
            // - Empty paths are ignored; Resources.Load results are safely tested as Texture
            //   and assigned to the matching material property.
            if (Rr_005DZW_0080q == null || Rr_005DZW_0080q.sharedMaterial == null)
                return null;

            if (textureNames == null || texturePaths == null ||
                textureNames.Length != texturePaths.Length)
                return null;

            Material material = GetMaterial();
            if (material == null)
                return null;

            for (int i = 0; i < texturePaths.Length; i++)
            {
                string texturePath = HAI_007Dmah[i];
                if (string.IsNullOrEmpty(texturePath))
                    continue;

                // Missing or non-Texture resources become null via the native isinst-style
                // check and are passed to SetTexture, clearing that property.
                UnityEngine.Object loadedTexture = Resources.Load(texturePath);
                Texture texture = loadedTexture as Texture;
                material.SetTexture(textureNames[i], texture);
            }

            return material;
        }
    }
}
