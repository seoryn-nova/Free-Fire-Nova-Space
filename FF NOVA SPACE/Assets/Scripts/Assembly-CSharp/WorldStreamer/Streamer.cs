using System.Collections.Generic;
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

        // Compatibility callbacks required by IPreviewLayer.
        // Their original preview/spawn side effects remain to be reconstructed.
        public void OriginLoaded(string previewName)
        {
        }

        public void OriginUnloaded(string previewName)
        {
        }
    }
}
