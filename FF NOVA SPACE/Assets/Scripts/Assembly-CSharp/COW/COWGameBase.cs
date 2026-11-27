using GCommon;

namespace COW
{
    /// <summary>
    /// Recovered base class for COW game modes. The original class inherits
    /// GCommon.BaseGame and is not a MonoBehaviour.
    /// </summary>
    public abstract class COWGameBase : BaseGame
    {
        public enum GameType
        {
            FrontEndGame = 0, MultiPlayerGame = 1, SinglePlayerGame = 2,
            TutorialGame = 3, HotUpdaterGame = 4, SceneEdit = 5
        }

        public enum GameSubType
        {
            None = 0, WaitingGame = 1, BattleGame = 2
        }

        public enum GameModeType
        {
            All = 0, PVP = 1, PVE = 2
        }

        public enum GameMode : uint
        {
            GameModeNone = 0u,
            GameModeBattleRoyale = 1u,
            GameModeSpeedRoyale = 2u,
            GameModeFateRoyale = 3u,
            GameModeSpeedRoyaleZombie = 4u,
            GameModeSVZombie = 102u,
            GameModeBattleRoyaleZombie = 7u,
            GameModePurge = 12u,
            GameModeSnowMan = 25u,
            GameModeReborn = 13u,
            GameModeCS = 15u,
            GameModeTK = 22u,
            GameModePVEHyakki = 101u,
            GameModeTDM = 24u,
            GameModeReaper = 30u,
            GameModeGiant = 29u,
            GameModeTutorialBR = 40u,
            GameModeTutorialCS = 41u
        }

        protected COWGameBase() { }

        // Conservative type predicate; the remaining native state tests are not recovered.
        public static bool IsMatchGame()
        {
            return GameFacade.CurrentGame is MatchGame;
        }

        protected override void OnAwake()
        {
            // Native COWGameBase.OnAwake calls GameFacade.SetCurrentGame(this).
            GameFacade.SetCurrentGame(this);
            base.OnAwake();
        }

        protected override void OnDestroy()
        {
            base.OnDestroy();
        }

        protected override void OnSceneLoaded()
        {
            base.OnSceneLoaded();
        }
    }
}
