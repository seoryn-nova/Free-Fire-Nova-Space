using COW.GamePlay;
using GCommon;

namespace COW
{
    /// <summary>
    /// Focused Free Fire 1.62.2 facade recovery for current game and current match.
    /// Other facade services are still being reconstructed independently.
    /// </summary>
    internal class GameFacade
    {
        public static BaseGame CurrentGame;      // static field +0x00
        public static uint LevelVisualStyle;     // static field +0xBC

        public static void SetCurrentGame(BaseGame game)
        {
            // Native RVA 0x11CC1E8 stores the argument in CurrentGame at static offset +0x00.
            CurrentGame = game;
        }

        public static _0060Z_0082tmgF CurrentMatch()
        {
            // Native RVA 0x11CCBB0 performs the COWGameBase and MatchGame type gates,
            // then tail-calls MatchGame.GetMatch().
            BaseGame currentGame = CurrentGame;
            if (currentGame == null)
                return null;

            COWGameBase cowGame = currentGame as COWGameBase;
            if (cowGame == null)
                return null;

            MatchGame matchGame = cowGame as MatchGame;
            if (matchGame == null)
                return null;

            return matchGame.GetMatch();
        }

        public static string GetCurrentMatchTypeName()
        {
            _0060Z_0082tmgF match = CurrentMatch();
            return match == null ? null : match.JQ_007Dcw_005DN;
        }
    }
}
