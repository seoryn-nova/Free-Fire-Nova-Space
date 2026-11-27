using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;

namespace GCommon
{
    /// <summary>
    /// Recovered Free Fire 1.62.2 game lifecycle base type.
    /// This is a managed game-state class, not a Unity MonoBehaviour.
    /// Field order/offsets follow the matching IL2CPP metadata.
    /// Lifecycle bodies not yet recovered remain compatibility stubs.
    /// </summary>
    public abstract class BaseGame
    {
        internal static Dictionary<uint, IEntityTicker> sTickedEntities; // static +0x00
        internal static Dictionary<uint, Entity> sAllEntities;           // static +0x04

        protected UIBaseScene m_UIScene;                            // +0x08
        protected TimeService m_GameTimer;                          // +0x0C
        protected TimeService m_SimulationTimer;                    // +0x10
        protected EventDispatcher m_GameEventDispatcher;            // +0x14
        protected BaseGameContext m_GameContext;                    // +0x18
        protected LoadingProcessManager m_LoadingProcessManager;    // +0x1C
        protected UniqueIDGenerator m_UniqueIDGen;                  // +0x20
        protected Dictionary<uint, TimerAction> m_TimerActions;     // +0x24
        protected List<uint> m_ExpiredTimerActions;                  // +0x28
        protected Dictionary<uint, Action> m_TimerActionsToBeCalled; // +0x2C
        private bool m_HasInited;                                   // +0x30
        private bool m_HasLoadingFailed;                             // +0x31
        private bool m_HasFixedUpdated;                              // +0x32
        private bool m_SceneLoaded;                                  // +0x33
        protected bool m_IsPaused;                                   // +0x34

        protected BaseGame() { }

        public UIBaseScene UIScene { get { return m_UIScene; } }
        public TimeService GameTimer { get { return m_GameTimer; } }
        public TimeService SimulationTimer { get { return m_SimulationTimer; } }
        public EventDispatcher GameEventDispatcher { get { return m_GameEventDispatcher; } }
        public BaseGameContext GameContext { get { return m_GameContext; } }

        internal static void RegisterEntity(Entity entity) { }
        internal static void UnregisterEntity(Entity entity) { }

        public void Init(BaseGameContext gameContext = null) { }
        public void SceneLoaded() { }
        private void InitSceneIfNeed() { }
        public void SceneStart() { }
        public void PreloadLoaded() { }
        public virtual uint GetPreloadCountPerFrame() { return 0u; }
        public void RunOneFrame() { }
        public void FixedRunOneFrame() { }
        public void UnInit() { }
        public uint DelayCall(float delayTime, Action action, bool isRepeated = false) { return 0u; }
        public uint CancelAndDelayCall(uint id, float delayTime, Action action, bool isRepeated = false) { return 0u; }
        public void CancelDelayCall(uint id) { }
        public void MoveFrontDelayCall(uint id) { }
        public bool HasInited() { return m_HasInited; }
        public bool HasLoadingFailed() { return m_HasLoadingFailed; }

        public virtual void OnStartLoadScene() { }
        public virtual bool NeedPreloadBeforeLoadScene() { return false; }
        public virtual IEnumerator OnPreprocessFinished() { return null; }

        protected virtual void OnAwake() { }
        protected virtual void OnSceneLoaded() { }
        protected virtual void OnPreloadLoaded() { }
        protected virtual void OnUnInit() { }
        protected virtual void OnDestroy() { }
        protected virtual void OnUpdate() { }
        protected virtual void OnInputUpdate() { }
        protected virtual void OnFixedUpdate() { }
        protected virtual void OnNetworkFixedUpdate() { }
        protected virtual bool SkipFixedUpdate() { return false; }

        public abstract ResourceID[] GetResourceID();
        public abstract Type GetUISceneType();
        public virtual ResourceID[] GetPreloadResourceID() { return null; }
        public virtual ResourceID[] GetAudioPreloadResourceID() { return null; }
        public virtual LoadingProcess[] GetLoadingProcesses() { return null; }
        public virtual void OnLoadingFailed(int expectionProcessIndex) { }
        public virtual void OnLoadingSceneFailed() { }
        public virtual int GetGameType() { return 0; }
        public virtual int GetSubGameType() { return 0; }
        public virtual bool NotUsingAB() { return false; }
        public virtual void SetSceneABInfo(AssetBundle ab, bool useAB, string abPath, string streamPath) { }
        public virtual AssetBundle GetStreamSceneAB() { return null; }
        public virtual byte[] GetStreamSceneABTexRefInfo() { return null; }
        public virtual string GetSceneStreamABPath() { return null; }
        public virtual string GetSceneName() { return null; }
        public virtual bool ShouldClearPreloadAssets(Type nextGameType) { return false; }
        public virtual void PauseGame(bool value) { }
        public virtual bool IsGamePaused() { return m_IsPaused; }
        public virtual bool NeedAimAssist() { return false; }
        public virtual void OnMatchEnd() { }
        public virtual void LocalPlayerSelectEquipSet(uint index) { }
        public virtual void OnLoadingMaskClosed() { }
    }
}
