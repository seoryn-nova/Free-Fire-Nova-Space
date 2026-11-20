using System;
using System.Collections.Generic;
using UnityEngine;

// Original enum values recovered from the IL2CPP type metadata.
public enum StreamerType
{
    HackDef = -1,
    None = 0,
    Default = 1
}

namespace WorldStreamer
{
    /// <summary>
    /// Recovered Unity-serialized field layout for WorldStreamer.Streamer.
    /// Loading/unloading methods are intentionally not implemented in this shim.
    /// </summary>
    public class Streamer : MonoBehaviour
    {
        public bool streamerActive;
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

        // Unity does not serialize Dictionary fields. This was a runtime lookup cache.
        [NonSerialized]
        public Dictionary<int[], global::SceneSplit> scenesArray;

        [HideInInspector] public List<global::SceneSplit> loadedScenes;
        public List<string> destoryedSceneList;

        public global::StreamerType streamerType;
    }
}
