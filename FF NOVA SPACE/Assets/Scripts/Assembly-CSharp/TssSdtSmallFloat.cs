/// <summary>
/// FF 1.62.2 small-float wrapper. Values are stored as signed 64-bit
/// fixed-point integers scaled by 1000, inside a TssSdtLongSlot.
/// </summary>
public class TssSdtSmallFloat
{
    private TssSdtLongSlot m_slot;

    public TssSdtSmallFloat()
    {
    }

    public static TssSdtSmallFloat NewTssSdtSmallFloat()
    {
        TssSdtSmallFloat result = new TssSdtSmallFloat();
        result.m_slot = TssSdtLongSlot.NewSlot(null);
        return result;
    }

    public float GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        return (float)m_slot.GetValue() / 1000.0f;
    }

    public void SetValue(float value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        // The native path multiplies by 1000.0f and converts float to signed long.
        // The explicit cast truncates toward zero, matching the IL2CPP conversion.
        long fixedPointValue = unchecked((long)(value * 1000.0f));
        m_slot.SetValue(fixedPointValue);
    }

    public static implicit operator float(TssSdtSmallFloat value)
    {
        return value == null ? 0.0f : value.GetValue();
    }

    public static implicit operator TssSdtSmallFloat(float value)
    {
        TssSdtSmallFloat result = NewTssSdtSmallFloat();
        result.SetValue(value);
        return result;
    }
}
