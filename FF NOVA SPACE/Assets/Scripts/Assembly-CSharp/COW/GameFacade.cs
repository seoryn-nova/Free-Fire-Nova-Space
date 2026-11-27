using System;
using System.Reflection;
using GCommon;

namespace COW
{
    /// <summary>
    /// Focused GameFacade recovery for Free Fire 1.62.2.
    /// Other facade services remain to be reconstructed separately.
    /// </summary>
    internal class GameFacade
    {
        // IL2CPP static fields: CurrentGame at +0x00; LevelVisualStyle at +0xBC.
        public static BaseGame CurrentGame;
        public static uint LevelVisualStyle;

        // Native RVA 0x11CC1E8 is a direct store to GameFacade static field +0x00.
        public static void SetCurrentGame(BaseGame game)
        {
            CurrentGame = game;
        }

        /// <summary>
        /// Mirrors the native CurrentMatch type gate and JQ_007Dcw_005DN getter.
        /// Reflection keeps the still-partial obfuscated match class out of this file.
        /// </summary>
        public static string GetCurrentMatchTypeName()
        {
            object currentGame = CurrentGame;
            if (currentGame == null)
                return null;

            Type matchType = currentGame.GetType();
            while (matchType != null &&
                   matchType.FullName != "COW.GamePlay._0060Z_0082tmgF")
            {
                matchType = matchType.BaseType;
            }

            if (matchType == null)
                return null;

            PropertyInfo matchName = matchType.GetProperty(
                "JQ_007Dcw_005DN",
                BindingFlags.Instance | BindingFlags.Public | BindingFlags.NonPublic
            );

            if (matchName == null)
                return null;

            return matchName.GetValue(currentGame, null) as string;
        }
    }
}
