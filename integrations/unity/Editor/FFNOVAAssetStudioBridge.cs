// FFNOVA Asset Studio - read-only Unity Editor metadata bridge.
// Targets Unity 2018.4-era APIs. It exports GUID/type/dependency information only.
using System;
using System.Collections.Generic;
using System.IO;
using UnityEditor;
using UnityEngine;

namespace FFNOVA.AssetStudio.Editor
{
    [Serializable]
    public sealed class UnityAssetSnapshot
    {
        public string target = "Free Fire 1.62.2";
        public string unityVersion = Application.unityVersion;
        public string capturedUtc;
        public List<UnityAssetRecord> assets = new List<UnityAssetRecord>();
    }

    [Serializable]
    public sealed class UnityAssetRecord
    {
        public string path;
        public string guid;
        public string type;
        public string[] dependencies;
    }

    public static class FFNOVAAssetStudioBridge
    {
        [MenuItem("Tools/FFNOVA Asset Studio/Export Read-only Asset Snapshot")]
        public static void ExportSnapshot()
        {
            string projectRoot = Directory.GetParent(Application.dataPath).FullName;
            string outputDirectory = Path.Combine(projectRoot, "Library", "FFNOVAAssetStudio");
            Directory.CreateDirectory(outputDirectory);

            UnityAssetSnapshot snapshot = new UnityAssetSnapshot();
            snapshot.capturedUtc = DateTime.UtcNow.ToString("o");
            string[] paths = AssetDatabase.GetAllAssetPaths();
            Array.Sort(paths, StringComparer.Ordinal);

            for (int i = 0; i < paths.Length; i++)
            {
                string assetPath = paths[i];
                if (String.IsNullOrEmpty(assetPath) ||
                    (!assetPath.StartsWith("Assets/", StringComparison.Ordinal) &&
                     !assetPath.StartsWith("Packages/", StringComparison.Ordinal)))
                    continue;

                string[] dependencies = AssetDatabase.GetDependencies(assetPath, false);
                Array.Sort(dependencies, StringComparer.Ordinal);
                Type mainType = AssetDatabase.GetMainAssetTypeAtPath(assetPath);

                UnityAssetRecord record = new UnityAssetRecord();
                record.path = assetPath;
                record.guid = AssetDatabase.AssetPathToGUID(assetPath) ?? String.Empty;
                record.type = mainType != null ? mainType.FullName : "Unknown";
                record.dependencies = dependencies;
                snapshot.assets.Add(record);
            }

            string destination = Path.Combine(outputDirectory, "unity_asset_snapshot.json");
            File.WriteAllText(destination, JsonUtility.ToJson(snapshot, true));
            AssetDatabase.Refresh();
            Debug.Log("[FFNOVA Asset Studio] Exported " + snapshot.assets.Count + " asset records to " + destination);
        }
    }
}
