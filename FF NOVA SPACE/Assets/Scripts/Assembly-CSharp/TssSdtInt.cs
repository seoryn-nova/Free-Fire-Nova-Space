using System;

/// <summary>
/// Free Fire 1.62.2 protected integer wrapper.
/// Restored from native ARMv7 methods in the matching libil2cpp.so.
/// </summary>
public class TssSdtInt : IEquatable<TssSdtInt>
{
    private TssSdtIntSlot m_slot;

    public TssSdtInt()
    {
        // Native .ctor RVA 0x1BEFC9C leaves the slot field zero-initialized.
    }

    public static TssSdtInt NewTssSdtInt()
    {
        // Native RVA 0x1BEFCA4 creates a wrapper and eagerly creates its IntSlot.
        TssSdtInt result = new TssSdtInt();
        result.m_slot = TssSdtIntSlot.NewSlot(null);
        return result;
    }

    private int GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtIntSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(int value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtIntSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator int(TssSdtInt value)
    {
        // Native RVA 0x1BEFF14 maps a null wrapper to integer zero.
        return value == null ? 0 : value.GetValue();
    }

    public static implicit operator TssSdtInt(int value)
    {
        TssSdtInt result = NewTssSdtInt();
        result.SetValue(value);
        return result;
    }

    public bool Equals(TssSdtInt other)
    {
        if (ReferenceEquals(other, null))
        {
            return false;
        }

        return GetValue() == other.GetValue();
    }

    public override bool Equals(object obj)
    {
        return obj is TssSdtInt && Equals((TssSdtInt)obj);
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtInt left, TssSdtInt right)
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

    public static bool operator !=(TssSdtInt left, TssSdtInt right)
    {
        return !(left == right);
    }

    public static TssSdtInt operator ++(TssSdtInt value)
    {
        int current = ReferenceEquals(value, null) ? 0 : value.GetValue();
        return unchecked(current + 1);
    }

    public static TssSdtInt operator --(TssSdtInt value)
    {
        int current = ReferenceEquals(value, null) ? 0 : value.GetValue();
        return unchecked(current - 1);
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
