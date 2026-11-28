using System;

/// <summary>
/// Free Fire 1.62.2 protected unsigned 16-bit integer wrapper.
/// </summary>
public class TssSdtUshort
{
    private TssSdtUshortSlot m_slot;

    public TssSdtUshort()
    {
        // Native .ctor RVA 0x1BF2C5C leaves m_slot zero-initialized.
    }

    public static TssSdtUshort NewTssSdtUshort()
    {
        TssSdtUshort result = new TssSdtUshort();
        result.m_slot = TssSdtUshortSlot.NewSlot(null);
        return result;
    }

    private ushort GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUshortSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(ushort value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUshortSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator ushort(TssSdtUshort value)
    {
        return value == null ? (ushort)0 : value.GetValue();
    }

    public static implicit operator TssSdtUshort(ushort value)
    {
        TssSdtUshort result = NewTssSdtUshort();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtUshort))
        {
            return false;
        }

        return GetValue() == ((TssSdtUshort)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtUshort left, TssSdtUshort right)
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

    public static bool operator !=(TssSdtUshort left, TssSdtUshort right)
    {
        return !(left == right);
    }

    public static TssSdtUshort operator ++(TssSdtUshort value)
    {
        ushort current = ReferenceEquals(value, null) ? (ushort)0 : value.GetValue();
        return unchecked((ushort)(current + 1));
    }

    public static TssSdtUshort operator --(TssSdtUshort value)
    {
        ushort current = ReferenceEquals(value, null) ? (ushort)0 : value.GetValue();
        return unchecked((ushort)(current - 1));
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
