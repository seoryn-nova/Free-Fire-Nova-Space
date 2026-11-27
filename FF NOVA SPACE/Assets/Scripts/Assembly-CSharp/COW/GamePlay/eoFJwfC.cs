namespace COW.GamePlay
{
    /// <summary>
    /// Movement slice of the obfuscated Free Fire 1.62.2 eoFJwfC CSV data type.
    /// The first four TssSdtSmallFloat values are read by PlayerAttributes.GetSpeedByType
    /// for selectors JetFly, JetFlyDash, JetFlyV and JetFlyVDash (native RVAs
    /// 0xC2E6F8, 0xC2E764, 0xC2E8DC and 0xC2E948).
    ///
    /// The original CSVBaseData inheritance and parser are not restored here.
    /// Placeholder members preserve the known logical order of the surrounding fields,
    /// but CLR object layout is not claimed to match IL2CPP's native offsets.
    /// </summary>
    public class eoFJwfC
    {
        public object jetPackDefinition;
        public uint id;

        public TssSdtSmallFloat JetFly;
        public TssSdtSmallFloat JetFlyDash;
        public TssSdtSmallFloat JetFlyVertical;
        public TssSdtSmallFloat JetFlyVerticalDash;

        // Fifth protected float exists in metadata but is not read by GetSpeedByType.
        public TssSdtSmallFloat AdditionalMovementValue;
        public float AdditionalParameter;
        public object ResourceReference;

        public eoFJwfC()
        {
        }
    }
}
