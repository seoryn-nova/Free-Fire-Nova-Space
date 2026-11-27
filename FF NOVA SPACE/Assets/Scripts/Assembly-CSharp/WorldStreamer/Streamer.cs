using System.Collections;
using System.Collections.Generic;
using UnityEngine.SceneManagement;
using UnityEngine;

// Original enum values recovered from the matching IL2CPP declarations.
public enum StreamerType
{
    HackDef = -1,
    None = 0,
    Default = 1
}

namespace WorldStreamer
{
    /// <summary>
    /// Recovered field and interface layout for WorldStreamer.Streamer.
    /// Scene loading/unloading algorithms are not reconstructed in this compatibility layer.
    /// </summary>
    public class Streamer : MonoBehaviour, global::IPreviewLayer
    {
        public bool streamerActive;
        public static string STREAMERTAG;

        public global::SceneCollection sceneCollection;
        public global::SceneSplit[] splits;

        public Vector3 loadingRange;
        public bool useLoadingRangeMin;
        public Vector3 loadingRangeMin;
        public Vector3 deloadingRange;
        public float loadingMaxY;
        public float positionCheckTime;
        public float destroyTileDelay;
        public int maxParallelSceneLoading;
        public int sceneLoadWaitFrames;
        public bool isPreviewLayer;
        public bool looping;
        public Transform player;

        public bool spawnedPlayer;
        [HideInInspector] public string playerTag;
        [HideInInspector] public bool showLoadingScreen;
        [HideInInspector] public bool initialized;
        [HideInInspector] public int tilesToLoad;
        [HideInInspector] public int tilesLoaded;
        [HideInInspector] public Vector3 currentMove;
        public Vector3 currentRange;

        // Runtime lookup collections and state recovered from the original type declaration.
        private int _005EMNQ_005Dv_007D;
        private int _007FpLjTIK;
        private int b_007DbW_0080KE;
        public Dictionary<int[], global::SceneSplit> scenesArray;
        [HideInInspector] public List<global::SceneSplit> loadedScenes;
        private int OzCVS_005Bu;
        private List<global::SceneSplit> pcMXR_007EX;
        private int VwnRtfq;
        private bool KX_007ECAOO;
        private int _005EIzt_007BHl;
        private int Q_005E_005E_005BjGy;
        private int EYqpNNN;
        private int nXJMbsz;
        private int B_0081sTKev;
        private int k_0080vkXEk;
        private int PvFedsK;
        private int qJQFfVC;
        private int UY_0060NDE_0060;
        private string O_005D_0082s_0081PQ;
        private bool Kq_007EsrGO;
        private Vector3 DCIL_005DXm;
        private const float _005E_007CHYBC_005E = 100f;

        private static bool OdVTJ_007Bh;
        public static float waitTillNextUnload;
        private static bool QkUu_005E_007F_0060;
        public static Streamer defaultLayer;
        public static global::IPreviewLayer previewerLayer;

        private Dictionary<string, GameObject> UQn_0081qbR;
        private HashSet<string> KP_005ETjuQ;
        private Dictionary<int, global::ABSceneInfo> DBqz_007CHC;

        private static Dictionary<int, global::ABScenePrefabRef> eNNaG_007DF;
        private static Dictionary<int, global::ABScenePrefabMeshInfo> _007DuCm_005ETm;
        private static Dictionary<int, global::ABSceneMeshRef> kXz_005DJOK;
        private static List<string> LvrB_007FVy;
        private static AssetBundle _005B_005Bm_0082_0082Dv;
        private GameObject OTcZXKX;
        private static List<int> _005EDNmTCH;
        private static List<int> _005DYKwhq_007B;
        private static bool Yf_005BvIFf;
        private static List<List<short>> P_005EVrlf_005D;
        private static List<global::ABSceneMatRef> iJr_005D_005BN_0082;
        private static Dictionary<short, global::ABSceneTexRef> uwHddJH;
        private static List<short> xb_007FnOOk;
        private static List<short> OuCs_005BHL;

        public List<string> destoryedSceneList;
        public static bool useNewUnloadType;
        public static int unloadType;
        public static int unloadMaxDestoryScene;
        public static int unloadMaxFreeMemory;
        public static int unloadProcessMemory;
        public static float unloadProcessMemFreq;

        private float _005BCn_0080xQN;
        private bool u_007FKdPVJ;
        public static int unloadMaxUsedMemory;
        public static float unloadMaxWaitTime;
        public static float unloadMaxFreeMemFreq;
        private float mYhzLVI;
        private float HwYKW_0081i;
        public static int unloadUnsedCount;
        private static int _005BzgCMcv;
        private static bool apoNQ_007Ed;
        public static bool TryFixCurrentSceneLoading;
        public static bool needUpdate;
        public static bool abSceneUnloadMesh;
        public static bool abSceneUnloadTexture;

        public StreamerType streamerType;
        private Vector3 CjXx_007FhN;

        // FFNOVA reconstruction. Serialized field declarations above are retained.
        private readonly Dictionary<int, global::SceneSplit> _cellsByBuildIndex =
            new Dictionary<int, global::SceneSplit>();
        private readonly Queue<global::SceneSplit> _pendingLoads = new Queue<global::SceneSplit>();
        private readonly HashSet<int> _queuedLoads = new HashSet<int>();
        private readonly HashSet<int> _loading = new HashSet<int>();
        private readonly HashSet<int> _unloading = new HashSet<int>();
        private readonly HashSet<int> _desiredLoads = new HashSet<int>();
        private readonly Dictionary<int, float> _unloadDeadlines = new Dictionary<int, float>();
        private bool _runtimeReady;
        private float _nextPositionCheck;
        private Vector3 _lastPlayerPosition;

        private void Awake()
        {
            if (loadedScenes == null) loadedScenes = new List<global::SceneSplit>();
            if (destoryedSceneList == null) destoryedSceneList = new List<string>();
        }

        private void Start()
        {
            if (!streamerActive) return;
            if (!BuildRuntimeCells())
            {
                Debug.LogError("[FFNOVA Streamer] Invalid SceneCollection data on " + gameObject.name, this);
                enabled = false;
                return;
            }
            _runtimeReady = true;
            initialized = true;
            TryResolvePlayer();
            if (player != null) _lastPlayerPosition = player.position;
            _nextPositionCheck = 0f;
        }

        private void Update()
        {
            if (!_runtimeReady) return;
            if (Time.time >= _nextPositionCheck)
            {
                _nextPositionCheck = Time.time + (positionCheckTime > 0.02f ? positionCheckTime : 0.1f);
                TryResolvePlayer();
                if (player != null) ReconcileStreamingSet();
            }
            PumpLoadQueue();
            PumpDelayedUnloads();
        }

        private bool BuildRuntimeCells()
        {
            if (sceneCollection == null) return false;
            global::SceneCollectionExt extension = sceneCollection.GetComponent<global::SceneCollectionExt>();
            if (extension == null)
            {
                Debug.LogError("[FFNOVA Streamer] SceneCollectionExt missing from collection prefab.", sceneCollection);
                return false;
            }

            string[] names = sceneCollection.names;
            int[] indices = extension.buildIndex;
            if (names == null || indices == null || names.Length != indices.Length)
            {
                Debug.LogError("[FFNOVA Streamer] Scene names/buildIndex array length mismatch.", sceneCollection);
                return false;
            }

            _cellsByBuildIndex.Clear();
            List<global::SceneSplit> runtimeCells = new List<global::SceneSplit>(names.Length);
            for (int i = 0; i < names.Length; i++)
            {
                int gridX, gridZ;
                if (!TryReadGridCoordinate(names[i], out gridX, out gridZ))
                {
                    Debug.LogError("[FFNOVA Streamer] Invalid streamed cell name: " + names[i], sceneCollection);
                    return false;
                }

                int buildIndex = indices[i];
                if (buildIndex < 0 || buildIndex >= SceneManager.sceneCountInBuildSettings ||
                    _cellsByBuildIndex.ContainsKey(buildIndex))
                {
                    Debug.LogError("[FFNOVA Streamer] Invalid/duplicate build index: " + buildIndex, sceneCollection);
                    return false;
                }

                global::SceneSplit cell = new global::SceneSplit();
                cell.posX = sceneCollection.xSplitIs ? gridX : 0;
                cell.posY = 0;
                cell.posZ = sceneCollection.zSplitIs ? gridZ : 0;
                cell.sceneName = names[i];
                cell.sceneBuildID = buildIndex;
                cell.sceneNameID = i;
                cell.loaded = SceneManager.GetSceneByBuildIndex(buildIndex).isLoaded;
                cell.sceneGo = null;
                _cellsByBuildIndex.Add(buildIndex, cell);
                runtimeCells.Add(cell);
            }

            splits = runtimeCells.ToArray();
            if (loadedScenes == null) loadedScenes = new List<global::SceneSplit>();
            for (int i = 0; i < runtimeCells.Count; i++)
                if (runtimeCells[i].loaded && !loadedScenes.Contains(runtimeCells[i]))
                    loadedScenes.Add(runtimeCells[i]);

            tilesToLoad = runtimeCells.Count;
            tilesLoaded = loadedScenes.Count;
            return true;
        }

        private static bool TryReadGridCoordinate(string sceneName, out int gridX, out int gridZ)
        {
            gridX = 0;
            gridZ = 0;
            if (string.IsNullOrEmpty(sceneName)) return false;
            string[] parts = sceneName.Split('_');
            bool foundX = false;
            bool foundZ = false;
            for (int i = 0; i < parts.Length; i++)
            {
                string token = parts[i];
                if (token.Length < 2) continue;
                if (token[0] == 'x') foundX = int.TryParse(token.Substring(1), out gridX);
                else if (token[0] == 'z') foundZ = int.TryParse(token.Substring(1), out gridZ);
            }
            return foundX && foundZ;
        }

        private void TryResolvePlayer()
        {
            if (player != null || string.IsNullOrEmpty(playerTag)) return;
            try
            {
                GameObject candidate = GameObject.FindGameObjectWithTag(playerTag);
                if (candidate != null) player = candidate.transform;
            }
            catch (UnityException)
            {
                // A missing tag/player must not abort map initialization.
            }
        }

        private void ReconcileStreamingSet()
        {
            Vector3 position = player.position;
            currentMove = position - _lastPlayerPosition;
            _lastPlayerPosition = position;
            float sizeX = sceneCollection.xSize > 0 ? sceneCollection.xSize : 1f;
            float sizeZ = sceneCollection.zSize > 0 ? sceneCollection.zSize : 1f;
            int centerX = sceneCollection.xSplitIs ? Mathf.RoundToInt(position.x / sizeX) : 0;
            int centerZ = sceneCollection.zSplitIs ? Mathf.RoundToInt(position.z / sizeZ) : 0;
            currentRange = new Vector3(centerX, 0f, centerZ);
            _desiredLoads.Clear();

            foreach (KeyValuePair<int, global::SceneSplit> entry in _cellsByBuildIndex)
            {
                global::SceneSplit cell = entry.Value;
                int dx = Mathf.Abs(cell.posX - centerX);
                int dz = Mathf.Abs(cell.posZ - centerZ);
                bool inLoadRange = IsInsideRange(dx, dz, loadingRange);
                if (inLoadRange && useLoadingRangeMin)
                {
                    bool inInner = dx <= Mathf.CeilToInt(Mathf.Max(0f, loadingRangeMin.x)) &&
                                   dz <= Mathf.CeilToInt(Mathf.Max(0f, loadingRangeMin.z));
                    if (inInner) inLoadRange = false;
                }

                bool inUnloadRange = IsInsideRange(dx, dz, deloadingRange);
                if (inLoadRange)
                {
                    _desiredLoads.Add(cell.sceneBuildID);
                    _unloadDeadlines.Remove(cell.sceneBuildID);
                    if (!IsSceneLoaded(cell.sceneBuildID) && !_loading.Contains(cell.sceneBuildID) &&
                        _queuedLoads.Add(cell.sceneBuildID))
                        _pendingLoads.Enqueue(cell);
                }
                else if (inUnloadRange)
                {
                    _unloadDeadlines.Remove(cell.sceneBuildID);
                }
                else if (IsSceneLoaded(cell.sceneBuildID) && !_unloading.Contains(cell.sceneBuildID) &&
                         !_unloadDeadlines.ContainsKey(cell.sceneBuildID))
                {
                    _unloadDeadlines[cell.sceneBuildID] = Time.time + Mathf.Max(0f, destroyTileDelay);
                }
            }
        }

        private static bool IsInsideRange(int dx, int dz, Vector3 range)
        {
            int rx = Mathf.CeilToInt(Mathf.Max(0f, range.x));
            int rz = Mathf.CeilToInt(Mathf.Max(0f, range.z));
            return dx <= rx && dz <= rz;
        }

        private bool IsSceneLoaded(int buildIndex)
        {
            return SceneManager.GetSceneByBuildIndex(buildIndex).isLoaded;
        }

        private void PumpLoadQueue()
        {
            int limit = maxParallelSceneLoading > 0 ? maxParallelSceneLoading : 1;
            while (_loading.Count < limit && _pendingLoads.Count > 0)
            {
                global::SceneSplit cell = _pendingLoads.Dequeue();
                int id = cell.sceneBuildID;
                _queuedLoads.Remove(id);
                if (!_desiredLoads.Contains(id) || IsSceneLoaded(id)) continue;
                _loading.Add(id);
                StartCoroutine(LoadCellRoutine(cell));
            }
        }

        private IEnumerator LoadCellRoutine(global::SceneSplit cell)
        {
            for (int i = 0; i < Mathf.Max(0, sceneLoadWaitFrames); i++) yield return null;
            int id = cell.sceneBuildID;
            if (!_desiredLoads.Contains(id))
            {
                _loading.Remove(id);
                yield break;
            }

            if (!IsSceneLoaded(id))
            {
                AsyncOperation operation = SceneManager.LoadSceneAsync(id, LoadSceneMode.Additive);
                if (operation == null)
                {
                    Debug.LogError("[FFNOVA Streamer] LoadSceneAsync returned null for build index " + id, this);
                    _loading.Remove(id);
                    yield break;
                }
                yield return operation;
            }

            Scene loadedScene = SceneManager.GetSceneByBuildIndex(id);
            if (loadedScene.IsValid() && loadedScene.isLoaded)
            {
                cell.loaded = true;
                GameObject[] roots = loadedScene.GetRootGameObjects();
                cell.sceneGo = roots.Length > 0 ? roots[0] : null;
                if (loadedScenes != null && !loadedScenes.Contains(cell)) loadedScenes.Add(cell);
                tilesLoaded = loadedScenes == null ? 0 : loadedScenes.Count;
            }
            _loading.Remove(id);
        }

        private void PumpDelayedUnloads()
        {
            if (_unloadDeadlines.Count == 0) return;
            List<int> due = new List<int>();
            foreach (KeyValuePair<int, float> entry in _unloadDeadlines)
                if (Time.time >= entry.Value) due.Add(entry.Key);

            for (int i = 0; i < due.Count; i++)
            {
                int id = due[i];
                _unloadDeadlines.Remove(id);
                if (_desiredLoads.Contains(id) || _unloading.Contains(id)) continue;
                global::SceneSplit cell;
                if (!_cellsByBuildIndex.TryGetValue(id, out cell)) continue;
                if (SceneManager.GetActiveScene().buildIndex == id || !IsSceneLoaded(id)) continue;
                _unloading.Add(id);
                StartCoroutine(UnloadCellRoutine(cell));
            }
        }

        private IEnumerator UnloadCellRoutine(global::SceneSplit cell)
        {
            yield return null;
            int id = cell.sceneBuildID;
            if (!_desiredLoads.Contains(id) && IsSceneLoaded(id) &&
                SceneManager.GetActiveScene().buildIndex != id)
            {
                Scene scene = SceneManager.GetSceneByBuildIndex(id);
                AsyncOperation operation = SceneManager.UnloadSceneAsync(scene);
                if (operation != null) yield return operation;
                cell.loaded = false;
                cell.sceneGo = null;
                if (loadedScenes != null) loadedScenes.Remove(cell);
                if (destoryedSceneList != null && !destoryedSceneList.Contains(cell.sceneName))
                    destoryedSceneList.Add(cell.sceneName);
                tilesLoaded = loadedScenes == null ? 0 : loadedScenes.Count;
            }
            _unloading.Remove(id);
        }

        // Preview/spawn side effects have not been recovered from the native call graph.
        public void OriginLoaded(string previewName) { }
        public void OriginUnloaded(string previewName) { }
    }
}
