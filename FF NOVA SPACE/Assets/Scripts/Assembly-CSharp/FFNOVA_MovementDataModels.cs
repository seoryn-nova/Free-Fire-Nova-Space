using System;
using System.Globalization;

namespace GCommon
{
    /// <summary>Native IGetId contract (TypeDef 13908).</summary>
    public interface IGetId { uint GetId(); }

    /// <summary>Native ResourceID value wrapper (TypeDef 14339).</summary>
    public struct ResourceID : IEquatable<ResourceID>
    {
        private readonly uint m_Value;
        public static readonly ResourceID INVALID = new ResourceID(uint.MaxValue);
        private ResourceID(uint value) { m_Value = value; }
        public static implicit operator uint(ResourceID id) { return id.m_Value; }
        public static implicit operator ResourceID(uint value) { return new ResourceID(value); }
        public static bool operator ==(ResourceID a, ResourceID b) { return a.m_Value == b.m_Value; }
        public static bool operator !=(ResourceID a, ResourceID b) { return a.m_Value != b.m_Value; }
        public bool Equals(ResourceID other) { return m_Value == other.m_Value; }
        public override bool Equals(object obj) { return obj is ResourceID && Equals((ResourceID)obj); }
        public override int GetHashCode() { return m_Value.GetHashCode(); }
        public override string ToString() { return m_Value.ToString(); }
    }
}

namespace COW
{
    /// <summary>Native ESourceType values (TypeDef 3158).</summary>
    public enum ESourceType : byte
    {
        ALL = 0, CHARACTAR = 1, EVENT = 2, RANKING = 3, STORE = 4,
        ELITEPASS = 5, GACHA = 6, ESPORTS = 7, OFFLINEEVENT = 8, OTHER = 9, NULL = 255
    }

    /// <summary>Native SkyboardData data layout (TypeDef 3165).</summary>
    public class SkyboardData : GCommon.CSVBaseData, GCommon.IGetId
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
        public float swimSurfingSpeed;
        public GCommon.ResourceID previewRes;
        public GCommon.ResourceID inGameRes;
        public ESourceType sourceTypeKey;
        public bool IsWithEffect;
        public bool showHoverboardComponent;

        public uint GetId() { return iID; }
        public override string GetPrimaryKey() { return iID.ToString(CultureInfo.InvariantCulture); }

        public override void ParseData(long index, int fieldCount, string[] headers, string[] values)
        {
            name = ReadString("name", headers, values, string.Empty);
            description = ReadString("description", headers, values, string.Empty);
            iID = ReadUInt("iID", headers, values, 0u);
            sortId = ReadUInt("sortId", headers, values, 0u);
            skyDivingMinVSpeed = ReadFloat("skyDivingMinVSpeed", headers, values);
            skyDivingMaxVSpeed = ReadFloat("skyDivingMaxVSpeed", headers, values);
            skyDivingMinHSpeed = ReadFloat("skyDivingMinHSpeed", headers, values);
            skyDivingMaxHSpeed = ReadFloat("skyDivingMaxHSpeed", headers, values);
            skyDivingSpeedDelta = ReadFloat("skyDivingSpeedDelta", headers, values);
            skySurfingMinVSpeed = ReadFloat("skySurfingMinVSpeed", headers, values);
            skySurfingMaxVSpeed = ReadFloat("skySurfingMaxVSpeed", headers, values);
            skySurfingMinHSpeed = ReadFloat("skySurfingMinHSpeed", headers, values);
            skySurfingMaxHSpeed = ReadFloat("skySurfingMaxHSpeed", headers, values);
            skySurfingSpeedDelta = ReadFloat("skySurfingSpeedDelta", headers, values);
            swimSurfingSpeed = ReadFloat("swimSurfingSpeed", headers, values);
            previewRes = ReadResourceID("previewRes", headers, values, typeof(GCommon.ResourceID));
            inGameRes = ReadResourceID("inGameRes", headers, values, typeof(GCommon.ResourceID));
            sourceTypeKey = (ESourceType)ReadByte(GetFieldValueWithFieldName("sourceTypeKey", headers, values, "255"));
            IsWithEffect = ReadBoolean("IsWithEffect", headers, values);
            showHoverboardComponent = ReadBoolean("showHoverboardComponent", headers, values);
        }
    }
}

namespace COW.GamePlay
{
    /// <summary>
    /// Native eoFJwfC movement-data field layout (TypeDef 3784). Its first
    /// obfuscated relation is represented as its recovered CSVBaseData base type.
    /// </summary>
    internal class eoFJwfC : GCommon.CSVBaseData, GCommon.IGetId
    {
        public GCommon.CSVBaseData RelatedData;
        public uint Id;
        public TssSdtSmallFloat JetFlySpeed;
        public TssSdtSmallFloat JetFlyDashSpeed;
        public TssSdtSmallFloat JetFlyVerticalSpeed;
        public TssSdtSmallFloat JetFlyVerticalDashSpeed;
        public TssSdtSmallFloat AdditionalJetSpeed;
        public float AdditionalMovementValue;
        public GCommon.ResourceID Resource;

        public uint GetId() { return Id; }
        public override string GetPrimaryKey() { return Id.ToString(CultureInfo.InvariantCulture); }

        public override void ParseData(long index, int fieldCount, string[] headers, string[] values)
        {
            // Native eoFJwfC CSV column keys are still obfuscated/unresolved.
            // Do not guess mappings and silently load incorrect movement values.
        }
    }
}
