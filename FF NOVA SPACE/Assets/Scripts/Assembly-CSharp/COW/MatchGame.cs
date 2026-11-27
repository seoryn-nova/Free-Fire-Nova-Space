using System;
using System.Collections.Generic;
using System.IO;
using COW.GamePlay;
using GCommon;
using message;
using UnityEngine;

namespace COW
{
    /// <summary>
    /// Recovered match-game base type for Free Fire 1.62.2.
    /// Native GetMatch() is a direct read of m_Match at instance offset +0x38.
    /// Other gameplay methods retain declaration-level compatibility stubs.
    /// </summary>
    internal abstract class MatchGame : COWGameBase
    {
        protected _0060Z_0082tmgF m_Match;                 // +0x38
        protected GameModeSetting m_GameModeSetting;       // +0x3C
        protected uint m_ReturnToLobbyRequest;             // +0x40
        protected Y_0060VP_007Cmd m_LevelObjectManager;     // +0x44
        protected Dictionary<uint, ReplicationEntity> m_ReplicationEntitis; // +0x48
        protected GRIDataPool m_GRIDataPool;                // +0x4C
        protected CameraControllerManager m_CameraControllerManager; // +0x50
        protected uint m_QuitMatchRequest;                 // +0x54
        protected ContainerDatas m_ContainerDatas;         // +0x58
        protected bool mUseAB;                             // +0x5C
        protected bool m_isSendMsg;                        // +0x5D
        protected string mSceneABPath;                     // +0x60
        protected string mStreamSceneAbPath;               // +0x64
        protected InGameCutsceneManager m_InGameCutsceneManager; // +0x68
        protected AssetBundle m_streamSceneAB;             // +0x6C
        protected GameObject m_UmaDcs;                     // +0x70
        protected WolfTrapManager m_WolfTrapManager;       // +0x74

        protected MatchGame() { }

        public _0060Z_0082tmgF GetMatch()
        {
            // Native RVA 0x102A7B0: LDR r0, [r0, #0x38]; BX lr.
            return m_Match;
        }

        public virtual bool IsOnlineGame()
        {
            // Native RVA 0x102A7B8 returns false.
            return false;
        }

        public override bool NotUsingAB()
        {
            // Native RVA 0x102A7C0 returns !mUseAB (field +0x5C).
            return !mUseAB;
        }

        public override void SetSceneABInfo(AssetBundle ab, bool useAB, string abPath, string streamABPath)
        {
            // Native RVA 0x102A7D4 stores the four arguments directly:
            // useAB +0x5C, AssetBundle +0x6C, paths +0x60 and +0x64.
            mUseAB = useAB;
            m_streamSceneAB = ab;
            mSceneABPath = abPath;
            mStreamSceneAbPath = streamABPath;
        }
        public override string GetSceneStreamABPath() { return mStreamSceneAbPath; }
        public override AssetBundle GetStreamSceneAB() { return m_streamSceneAB; }
        public override byte[] GetStreamSceneABTexRefInfo() { return null; }
        public override Type GetUISceneType() { return null; }
        protected override void OnAwake() { }
        protected virtual void InitGRIData() { }
        protected override void OnSceneLoaded() { }
        protected override void OnUnInit() { }
        protected override void OnDestroy() { }
        public bool ShowGameOpeingAnimation() { return false; }
        public bool GameOpeningMovieAnimationEnable() { return false; }
        private void OnReturnToLobby(params object[] data) { }
        protected virtual void OnLeaveMatchGame() { }
        public Y_0060VP_007Cmd GetLevelObjectManager() { return m_LevelObjectManager; }
        public WolfTrapManager GetWolfTrapManager() { return m_WolfTrapManager; }
        public virtual GameModeSetting GetGameModeSetting() { return m_GameModeSetting; }
        public virtual ContainerDatas GetContainerDatas() { return m_ContainerDatas; }
        public CameraControllerManager GetCameraControllerManager() { return m_CameraControllerManager; }
        public void RegisterRepEntity(ReplicationEntity entity) { }
        public void UnRegisterRepEntity(ReplicationEntity entity) { }
        public ReplicationEntity GetRepEntity(uint id) { return null; }
        public void OnSyncReplicationData(BinaryReader reader) { }
        protected virtual void OnAlivePlayerCountChanged(byte oldValue, byte newValue) { }
        protected void AddUmaDC() { }
        public void ReleaseUmaDc() { }
        public void EnsureUmaDc() { }
        public void OnRequestQuitMatchRes(qunw_007CDp msg) { }
        public bool IsLocalPlayerAlive() { return false; }
        public bool IsLocalPlayerPendingRevive() { return false; }
        public bool IsLocalObserverFinishedMatch() { return false; }
        public bool IsLocalPlayerFinishedMatch() { return false; }
        public void EndObserver() { }
        public void SendQuitRequest(EQuitGameReason reason = EQuitGameReason.Normal) { }
        public virtual void SendQuitFakeBotRequest() { }
        public void RequestShowMatchResult() { }
        public void RoomSpectatorRequestQuitMatch() { }
        public void RequestQuitMatch(EQuitGameReason reason = EQuitGameReason.Normal) { }
        public void OnQuitMatchToLobby() { }
        public override bool ShouldClearPreloadAssets(Type nextGameType)
        {
            // Native RVA 0x102DB88:
            // - A null next-game Type returns true.
            // - Otherwise call nextGameType.IsAssignableFrom(CurrentGame.GetType())
            //   and invert the result.
            if (nextGameType == null)
                return true;

            return !nextGameType.IsAssignableFrom(GameFacade.CurrentGame.GetType());
        }
        public InGameCutsceneManager GetInGameCutsceneManager() { return m_InGameCutsceneManager; }
        public void RegisterInGameCutsceneManager(InGameCutsceneManager manager) { }
        protected override void OnInputUpdate() { }
        public virtual Player CreatePlayer(Transform container, ulong userID, ulong serviceGroupID, _007BQAb_0082_007Eu playerID, bool isAI = false, object syncInfo = null) { return null; }
        public virtual void OnAddPlayer(Player player) { }
    }
}
