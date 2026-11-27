using System;
using System.Collections;
using System.Collections.Generic;
using UnityEngine;

namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 game lifecycle coordinator.
    /// Field types and offsets come from the matching IL2CPP metadata.
    /// Only the direct field accessors below are behavior-restored; lifecycle,
    /// loading, and timer scheduling methods remain explicit stubs.
    /// </summary>
    internal class GameEngine : MonoBehaviour
    {
        public static GameEngine instance;                              // +0x00
        public static ObjectPool<TimerAction> GlobalTimerActionPool;     // +0x04

        private BaseGame m_CurrentGame;                                  // +0x0C
        private TimeService m_EngineTimer;                               // +0x10
        private ResourceID m_LoadingSceneResourceID;                     // +0x14
        private Type m_PendingGameType;                                  // +0x18
        private BaseGameContext m_PendingGameContext;                    // +0x1C
        private float m_LoadingPreloadedResourceProgress;                // +0x20
        private bool m_LoadingInProcess;                                 // +0x24
        private bool m_UseAdditiveLoading;                               // +0x25
        private Action m_OnLoadAndRunFinished;                           // +0x28
        private UniqueIDGenerator m_UniqueIDGen;                         // +0x2C
        private Dictionary<uint, TimerAction> m_TimerActions;            // +0x30
        private List<uint> m_ExpiredTimerActions;                        // +0x34
        private Dictionary<uint, Action> m_TimerActionsToBeCalled;       // +0x38
        public static Action<string, string> BugReportSetKeyValue;       // +0x08
        private float m_LoadingPendingGameProgress;                      // +0x3C

        public float LoadingPreloadedResourceProgress
        {
            get
            {
                // Native RVA 0x1F62B7C: LDR r0, [r0, #0x20]; BX lr.
                return m_LoadingPreloadedResourceProgress;
            }
        }

        public float LoadingPendingGameProgress
        {
            get
            {
                // Native RVA 0x1F62B84: LDR r0, [r0, #0x3C]; BX lr.
                return m_LoadingPendingGameProgress;
            }
        }

        public TimeService EngineTimer
        {
            get
            {
                // Native RVA 0x1F62B8C: LDR r0, [r0, #0x10]; BX lr.
                return m_EngineTimer;
            }
        }

        public Type PendingGameType
        {
            get
            {
                // Native RVA 0x1F62B94: LDR r0, [r0, #0x18]; BX lr.
                return m_PendingGameType;
            }
        }

        static GameEngine()
        {
            // Native .cctor RVA 0x1F644A4 creates the shared TimerAction pool
            // and stores it in the static field at offset +0x04.
            GlobalTimerActionPool = new ObjectPool<TimerAction>();
        }

        public GameEngine()
        {
        }

        private void Awake()
        {
            // Native RVA 0x1F62B9C:
            // 1. Stores this in GameEngine.instance (static field +0x00).
            // 2. Creates TimeService at +0x10.
            // 3. Creates UniqueIDGenerator at +0x2C.
            // 4. Creates the timer dictionary, expired-ID list, and deferred-action dictionary.
            instance = this;
            m_EngineTimer = new TimeService();
            m_UniqueIDGen = new UniqueIDGenerator();
            m_TimerActions = new Dictionary<uint, TimerAction>();
            m_ExpiredTimerActions = new List<uint>();
            m_TimerActionsToBeCalled = new Dictionary<uint, Action>();
        }

        public BaseGame GetCurrentGame()
        {
            // Native RVA 0x1F62C6C: LDR r0, [r0, #0x0C]; BX lr.
            return m_CurrentGame;
        }

        public void SetLoadingSceneResourceID(ResourceID id)
        {
            // Native RVA 0x1F62C74: STR r1, [r0, #0x14]; BX lr.
            m_LoadingSceneResourceID = id;
        }

        public uint DelayCall(float delayTime, Action action, bool isRepeated = false)
        {
            // Native RVA 0x1F62C7C allocates a pooled TimerAction, records
            // the absolute expiry against the engine clock, and indexes it by a fresh ID.
            TimerAction timerAction = GlobalTimerActionPool.AllocObject();
            float gameTime = m_EngineTimer.GameTime;
            float expiryTime = m_EngineTimer.GameTime + delayTime;
            timerAction.SetActionAt(gameTime, expiryTime, action, isRepeated);

            uint id = m_UniqueIDGen.GetUniqueID();
            m_TimerActions.Add(id, timerAction);
            return id;
        }

        public void CancelDelayCall(uint id)
        {
            // Native RVA 0x1F62E34 removes an existing timer from the dictionary
            // and returns its TimerAction to the global pool.
            TimerAction timerAction;
            if (!m_TimerActions.TryGetValue(id, out timerAction))
                return;

            GlobalTimerActionPool.CollectObject(timerAction);
            m_TimerActions.Remove(id);
        }

        public void RunOneFrame()
        {
        }

        public void FixedRunOneFrame()
        {
            // Native RVA 0x1F639AC:
            // return if m_CurrentGame (+0x0C) is null; otherwise forward directly.
            BaseGame currentGame = m_CurrentGame;
            if (currentGame == null)
                return;

            currentGame.FixedRunOneFrame();
        }

        public float GetEngineTime()
        {
            // Native RVA 0x1F639BC follows the null-reference failure path if
            // m_EngineTimer is missing, then tail-calls TimeService.GameTime
            // (RVA 0x1E6FD24, direct field load from +0x08).
            return m_EngineTimer.GameTime;
        }

        public bool LoadAndRun(Type gameType, BaseGameContext sharedData = null,
            bool useAdditiveLoading = false, Action onFinished = null)
        {
            return false;
        }

        private void AfterCleanAssets()
        {
        }

        public void LoadPendingGame()
        {
        }

        public void LoadPreloadResource()
        {
        }

        public void LoadAndRun<T>(BaseGameContext sharedData = null,
            bool useAdditiveLoading = false, Action onFinished = null)
            where T : BaseGame, new()
        {
        }

        private IEnumerator CleanAssets(bool shouldCleanPreloadResources)
        {
            return null;
        }

        private IEnumerator LoadLoadingScene()
        {
            return null;
        }

        private IEnumerator LoadPreloadResource(BaseGame game)
        {
            return null;
        }

        private IEnumerator LoadGameProcess(BaseGame game)
        {
            return null;
        }
    }
}
