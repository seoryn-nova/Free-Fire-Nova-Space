using System;

/// <summary>
/// Free Fire 1.62.2 protected IEEE-754 single-precision wrapper.
/// </summary>
public class TssSdtFloat
{
    private TssSdtFloatSlot m_slot;

    public TssSdtFloat()
    {
        // Native RVA 0x1BEF448 leaves m_slot zero-initialized.
    }

    public static TssSdtFloat NewTssSdtFloat()
    {
        TssSdtFloat result = new TssSdtFloat();
        result.m_slot = TssSdtFloatSlot.NewSlot(null);
        return result;
    }

    public float GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtFloatSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    public void SetValue(float value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtFloatSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator float(TssSdtFloat value)
    {
        return value == null ? 0.0f : value.GetValue();
    }

    public static implicit operator TssSdtFloat(float value)
    {
        TssSdtFloat result = NewTssSdtFloat();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtFloat))
        {
            return false;
        }

        return GetValue().Equals(((TssSdtFloat)obj).GetValue());
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtFloat left, TssSdtFloat right)
    {
        if (ReferenceEquals(left, right))
        {
            return true;
        }

        if (ReferenceEquals(left, null) || ReferenceEquals(right, null))
        {
            return false;
        }

        return left.GetValue().Equals(right.GetValue());
    }

    public static bool operator !=(TssSdtFloat left, TssSdtFloat right)
    {
        return !(left == right);
    }

    public static TssSdtFloat operator ++(TssSdtFloat value)
    {
        float current = ReferenceEquals(value, null) ? 0.0f : value.GetValue();
        return current + 1.0f;
    }

    public static TssSdtFloat operator --(TssSdtFloat value)
    {
        float current = ReferenceEquals(value, null) ? 0.0f : value.GetValue();
        return current - 1.0f;
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
