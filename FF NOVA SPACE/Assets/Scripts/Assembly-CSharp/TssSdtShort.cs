using System;

/// <summary>
/// Free Fire 1.62.2 protected signed 16-bit integer wrapper.
/// </summary>
public class TssSdtShort
{
    private TssSdtShortSlot m_slot;

    public TssSdtShort()
    {
        // Native .ctor RVA 0x1BF0DD4 leaves m_slot zero-initialized.
    }

    public static TssSdtShort NewTssSdtShort()
    {
        TssSdtShort result = new TssSdtShort();
        result.m_slot = TssSdtShortSlot.NewSlot(null);
        return result;
    }

    private short GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtShortSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(short value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtShortSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator short(TssSdtShort value)
    {
        return value == null ? (short)0 : value.GetValue();
    }

    public static implicit operator TssSdtShort(short value)
    {
        TssSdtShort result = NewTssSdtShort();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtShort))
        {
            return false;
        }

        return GetValue() == ((TssSdtShort)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtShort left, TssSdtShort right)
    {
        if (ReferenceEquals(left, right))
        {
            return true;
        }

        if (ReferenceEquals(left, null) || ReferenceEquals(right, null))
        {
            return false;
        }

        return left.GetValue() == right.GetValue();
    }

    public static bool operator !=(TssSdtShort left, TssSdtShort right)
    {
        return !(left == right);
    }

    public static TssSdtShort operator ++(TssSdtShort value)
    {
        short current = ReferenceEquals(value, null) ? (short)0 : value.GetValue();
        return unchecked((short)(current + 1));
    }

    public static TssSdtShort operator --(TssSdtShort value)
    {
        short current = ReferenceEquals(value, null) ? (short)0 : value.GetValue();
        return unchecked((short)(current - 1));
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
