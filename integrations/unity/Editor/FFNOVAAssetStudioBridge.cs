// FFNOVA Asset Studio - read-only Unity Editor metadata bridge.
// Exports one JSONL record per asset to avoid retaining the full project snapshot in RAM.
using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using UnityEditor;
using UnityEngine;

namespace FFNOVA.AssetStudio.Editor
{
    [Serializable]
    public sealed class UnityAssetRecord
    {
        public string path;
        public string guid;
        public string type;
        public string sourceExtension;
        public string importerType;
        public string assetBundleName;
        public string[] labels;
        public string[] dependencies;
        public string[] subAssetTypes;
        public long fileSizeBytes;
    }

    [Serializable]
    public sealed class UnityAssetSnapshotSummary
    {
        public string target = "Free Fire 1.62.2";
        public string unityVersion = Application.unityVersion;
        public string capturedUtc;
        public string format = "jsonl";
        public string recordsFile = "unity_asset_snapshot.jsonl";
        public int assetCount;
        public string dependencySemantics = "AssetDatabase.GetDependencies(path, false)";
        public string subAssetSemantics = "Unique runtime type names from LoadAllAssetsAtPath";
    }

    public static class FFNOVAAssetStudioBridge
    {
        [MenuItem("Tools/FFNOVA Asset Studio/Export Read-only Asset Snapshot")]
        public static void ExportSnapshot()
        {
            string projectRoot = Directory.GetParent(Application.dataPath).FullName;
            string outputDirectory = Path.Combine(projectRoot, "Library", "FFNOVAAssetStudio");
            Directory.CreateDirectory(outputDirectory);

            string snapshotPath = Path.Combine(outputDirectory, "unity_asset_snapshot.jsonl");
            string summaryPath = Path.Combine(outputDirectory, "unity_asset_snapshot_summary.json");

            UnityAssetSnapshotSummary summary = new UnityAssetSnapshotSummary();
            summary.capturedUtc = DateTime.UtcNow.ToString("o");

            string[] paths = AssetDatabase.GetAllAssetPaths();
            Array.Sort(paths, StringComparer.Ordinal);

            using (StreamWriter writer = new StreamWriter(snapshotPath, false, new UTF8Encoding(false)))
            {
                for (int i = 0; i < paths.Length; i++)
                {
                    string assetPath = paths[i];
                    if (String.IsNullOrEmpty(assetPath) ||
                        AssetDatabase.IsValidFolder(assetPath) ||
                        (!assetPath.StartsWith("Assets/", StringComparison.Ordinal) &&
                         !assetPath.StartsWith("Packages/", StringComparison.Ordinal)))
                        continue;

                    UnityAssetRecord record = new UnityAssetRecord();
                    record.path = assetPath;
                    record.guid = AssetDatabase.AssetPathToGUID(assetPath) ?? String.Empty;
                    record.sourceExtension = Path.GetExtension(assetPath) ?? String.Empty;

                    Type mainType = AssetDatabase.GetMainAssetTypeAtPath(assetPath);
                    record.type = mainType != null ? mainType.FullName : "Unknown";

                    AssetImporter importer = AssetImporter.GetAtPath(assetPath);
                    record.importerType = importer != null ? importer.GetType().FullName : String.Empty;
                    record.assetBundleName = importer != null ? importer.assetBundleName : String.Empty;

                    UnityEngine.Object mainAsset = AssetDatabase.LoadMainAssetAtPath(assetPath);
                    record.labels = mainAsset != null ? AssetDatabase.GetLabels(mainAsset) : new string[0];

                    string absolutePath = Path.Combine(projectRoot, assetPath.Replace('/', Path.DirectorySeparatorChar));
                    FileInfo sourceFile = new FileInfo(absolutePath);
                    record.fileSizeBytes = sourceFile.Exists ? sourceFile.Length : 0L;

                    string[] dependencies = AssetDatabase.GetDependencies(assetPath, false);
                    List<string> filteredDependencies = new List<string>();
                    for (int dependencyIndex = 0; dependencyIndex < dependencies.Length; dependencyIndex++)
                    {
                        string dependency = dependencies[dependencyIndex];
                        if (!String.Equals(dependency, assetPath, StringComparison.Ordinal))
                            filteredDependencies.Add(dependency);
                    }
                    filteredDependencies.Sort(StringComparer.Ordinal);
                    record.dependencies = filteredDependencies.ToArray();

                    HashSet<string> subTypes = new HashSet<string>(StringComparer.Ordinal);
                    UnityEngine.Object[] loadedObjects = AssetDatabase.LoadAllAssetsAtPath(assetPath);
                    if (loadedObjects != null)
                    {
                        for (int objectIndex = 0; objectIndex < loadedObjects.Length; objectIndex++)
                        {
                            UnityEngine.Object loadedObject = loadedObjects[objectIndex];
                            if (loadedObject == null)
                                continue;
                            Type loadedType = loadedObject.GetType();
                            if (loadedType != null)
                                subTypes.Add(loadedType.FullName);
                        }
                    }

                    List<string> sortedTypes = new List<string>(subTypes);
                    sortedTypes.Sort(StringComparer.Ordinal);
                    record.subAssetTypes = sortedTypes.ToArray();

                    writer.WriteLine(JsonUtility.ToJson(record));
                    summary.assetCount++;
                }
            }

            File.WriteAllText(summaryPath, JsonUtility.ToJson(summary, true), new UTF8Encoding(false));
            Debug.Log("[FFNOVA Asset Studio] Exported " + summary.assetCount +
                      " JSONL asset records to " + snapshotPath);
        }
    }
}
