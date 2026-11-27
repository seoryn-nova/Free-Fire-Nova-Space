using System;

/// <summary>
/// Recovered TssSdtSmallFloat wrapper used by Free Fire 1.62.2 movement data.
/// Native ARMv7 confirms long-to-float division by 1000 and float-to-long
/// scaling by 1000 before delegating to TssSdtLongSlot.
/// </summary>
public class TssSdtSmallFloat
{
    private TssSdtLongSlot m_slot;

    public TssSdtSmallFloat()
    {
    }

    /// <summary>Native factory creates the wrapper and a fresh backing slot.</summary>
    public static TssSdtSmallFloat NewTssSdtSmallFloat()
    {
        TssSdtSmallFloat value = new TssSdtSmallFloat();
        value.m_slot = TssSdtLongSlot.NewSlot(null);
        return value;
    }

    public float GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        return (float)m_slot.GetValue() / 1000.0f;
    }

    public void SetValue(float v)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        // The native body multiplies by 1000 and passes the result through
        // the IL2CPP float-to-Int64 conversion helper. A C# cast truncates
        // toward zero; edge-case rounding/overflow parity with that helper
        // still requires a dedicated native helper analysis.
        long scaled = unchecked((long)(v * 1000.0f));
        m_slot.SetValue(scaled);
    }

    public static implicit operator float(TssSdtSmallFloat v)
    {
        return v == null ? 0.0f : v.GetValue();
    }

    public static implicit operator TssSdtSmallFloat(float v)
    {
        TssSdtSmallFloat result = NewTssSdtSmallFloat();
        result.SetValue(v);
        return result;
    }

    public static bool operator ==(TssSdtSmallFloat a, TssSdtSmallFloat b)
    {
        if (ReferenceEquals(a, b))
        {
            return true;
        }

        if (ReferenceEquals(a, null) || ReferenceEquals(b, null))
        {
            return false;
        }

        return a.GetValue() == b.GetValue();
    }

    public static bool operator !=(TssSdtSmallFloat a, TssSdtSmallFloat b)
    {
        return !(a == b);
    }

    public override bool Equals(object obj)
    {
        TssSdtSmallFloat other = obj as TssSdtSmallFloat;
        return other != null && this == other;
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
