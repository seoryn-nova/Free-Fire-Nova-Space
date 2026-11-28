using System;

/// <summary>
/// Free Fire 1.62.2 protected IEEE-754 double-precision wrapper.
/// </summary>
public class TssSdtDouble
{
    private TssSdtDoubleSlot m_slot;

    public TssSdtDouble()
    {
        // Native RVA 0x1BEEB74 leaves m_slot zero-initialized.
    }

    public static TssSdtDouble NewTssSdtDouble()
    {
        TssSdtDouble result = new TssSdtDouble();
        result.m_slot = TssSdtDoubleSlot.NewSlot(null);
        return result;
    }

    private double GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtDoubleSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(double value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtDoubleSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator double(TssSdtDouble value)
    {
        return value == null ? 0.0 : value.GetValue();
    }

    public static implicit operator TssSdtDouble(double value)
    {
        TssSdtDouble result = NewTssSdtDouble();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtDouble))
        {
            return false;
        }

        return GetValue().Equals(((TssSdtDouble)obj).GetValue());
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtDouble left, TssSdtDouble right)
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

    public static bool operator !=(TssSdtDouble left, TssSdtDouble right)
    {
        return !(left == right);
    }

    public static TssSdtDouble operator ++(TssSdtDouble value)
    {
        double current = ReferenceEquals(value, null) ? 0.0 : value.GetValue();
        return current + 1.0;
    }

    public static TssSdtDouble operator --(TssSdtDouble value)
    {
        double current = ReferenceEquals(value, null) ? 0.0 : value.GetValue();
        return current - 1.0;
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
