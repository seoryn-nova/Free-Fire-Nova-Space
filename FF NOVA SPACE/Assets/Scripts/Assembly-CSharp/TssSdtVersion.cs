/// <summary>
/// Free Fire 1.62.2 SDT version marker recovered from TypeDef 14161.
/// This class only exposes the version string; it does not implement security checks.
/// </summary>
internal class TssSdtVersion
{
    private const string cs_sdt_version = "C# SDT ver: 1.8.5(2015/05/13)";

    public TssSdtVersion()
    {
    }

    public static string GetSdtVersion()
    {
        return cs_sdt_version;
    }
}
