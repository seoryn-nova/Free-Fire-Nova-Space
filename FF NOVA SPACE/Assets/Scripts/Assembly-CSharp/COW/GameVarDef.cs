namespace COW
{
    /// <summary>
    /// First-pass native reconstruction of the Free Fire 1.62.2 GameVarDef
    /// static-value container. The original type contains 1,054 fields; this
    /// source restores only movement fields whose offsets and constructor
    /// defaults were verified from the matching ARMv7 binary and IL2CPP metadata.
    /// The original MonoScript GUID is preserved in GameVarDef.cs.meta.
    /// </summary>
    public class GameVarDef
    {
        // Native static-field offsets are decoded from the metadata page mask
        // 0x1F1F1F1F. Values below are the exact IEEE-754 defaults written by
        // GameVarDef::.cctor (RVA 0x10EA8CC).

        public static readonly float RunSpeed = 3.25f;                 // +0x00
        public static readonly float DashSpeedScale = 1.4f;            // +0x04
        public static readonly float CrouchSpeed = 1.9f;               // +0x08
        public static readonly float CreepSpeed = 0.8f;                // +0x0C
        public static readonly float ShoalSpeedScale = 0.7f;           // +0x28
        public static readonly float DieingSpeed = 0.5f;                // +0x10

        public static readonly float SkyDivingMaxHSpeed = 5.0f;         // +0x74
        public static readonly float SkySurfingMaxHSpeed = 20.0f;       // +0x90
        public static readonly float ParachutingMaxVSpeed = -8.0f;      // +0xB0

        public static readonly float SwimSpeed = 2.4f;                 // +0x1E8
        public static readonly float SwimSurfSpeed = 2.9f;             // +0x1EC
        public static readonly float SwimDashScale = 1.1f;             // +0x1F4
    }
}
