namespace COW
{
    /// <summary>
    /// Movement-relevant reconstruction of the Free Fire 1.62.2 SkyboardData CSV row.
    /// The original type also carries resource IDs, source flags and CSV parsing logic;
    /// those non-movement members are intentionally not represented in this slice.
    /// </summary>
    public class SkyboardData
    {
        public string name;
        public string description;
        public uint iID;
        public uint sortId;

        public float skyDivingMinVSpeed;
        public float skyDivingMaxVSpeed;
        public float skyDivingMinHSpeed;
        public float skyDivingMaxHSpeed;
        public float skyDivingSpeedDelta;

        public float skySurfingMinVSpeed;
        public float skySurfingMaxVSpeed;
        public float skySurfingMinHSpeed;
        public float skySurfingMaxHSpeed;
        public float skySurfingSpeedDelta;

        // Consumed by PlayerAttributes.GetSpeedByType(SwimmingSurf), native RVA 0xC2E5EC.
        public float swimSurfingSpeed;

        public SkyboardData()
        {
        }
    }
}
