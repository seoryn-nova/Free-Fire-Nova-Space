using System;

/// <summary>
/// Free Fire 1.62.2 protected unsigned 64-bit integer wrapper.
/// Restored from native ARMv7 methods in the matching libil2cpp.so.
/// </summary>
public class TssSdtUlong
{
    private TssSdtUlongSlot m_slot;

    public TssSdtUlong()
    {
        // Native .ctor RVA 0x1BF237C leaves m_slot zero-initialized.
    }

    public static TssSdtUlong NewTssSdtUlong()
    {
        // Native RVA 0x1BF2384 allocates a wrapper and eagerly creates its UlongSlot.
        TssSdtUlong result = new TssSdtUlong();
        result.m_slot = TssSdtUlongSlot.NewSlot(null);
        return result;
    }

    private ulong GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUlongSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(ulong value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUlongSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator ulong(TssSdtUlong value)
    {
        // Native RVA 0x1BF2628 maps a null wrapper to unsigned long zero.
        return value == null ? 0UL : value.GetValue();
    }

    public static implicit operator TssSdtUlong(ulong value)
    {
        TssSdtUlong result = NewTssSdtUlong();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtUlong))
        {
            return false;
        }

        return GetValue() == ((TssSdtUlong)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtUlong left, TssSdtUlong right)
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

    public static bool operator !=(TssSdtUlong left, TssSdtUlong right)
    {
        return !(left == right);
    }

    public static TssSdtUlong operator ++(TssSdtUlong value)
    {
        ulong current = ReferenceEquals(value, null) ? 0UL : value.GetValue();
        return unchecked(current + 1UL);
    }

    public static TssSdtUlong operator --(TssSdtUlong value)
    {
        ulong current = ReferenceEquals(value, null) ? 0UL : value.GetValue();
        return unchecked(current - 1UL);
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
