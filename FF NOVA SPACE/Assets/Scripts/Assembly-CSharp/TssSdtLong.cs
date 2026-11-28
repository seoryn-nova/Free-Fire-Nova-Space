using System;

/// <summary>
/// Free Fire 1.62.2 protected signed 64-bit integer wrapper.
/// Restored from native ARMv7 methods in the matching libil2cpp.so.
/// </summary>
public class TssSdtLong
{
    private TssSdtLongSlot m_slot;

    public TssSdtLong()
    {
        // Native .ctor RVA 0x1BF04F4 leaves the slot field zero-initialized.
    }

    public static TssSdtLong NewTssSdtLong()
    {
        // Native RVA 0x1BF04FC allocates a wrapper and eagerly creates its LongSlot.
        TssSdtLong result = new TssSdtLong();
        result.m_slot = TssSdtLongSlot.NewSlot(null);
        return result;
    }

    private long GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(long value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtLongSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator long(TssSdtLong value)
    {
        // Native RVA 0x1BF07A0 maps a null wrapper to long zero.
        return value == null ? 0L : value.GetValue();
    }

    public static implicit operator TssSdtLong(long value)
    {
        TssSdtLong result = NewTssSdtLong();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtLong))
        {
            return false;
        }

        return GetValue() == ((TssSdtLong)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtLong left, TssSdtLong right)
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

    public static bool operator !=(TssSdtLong left, TssSdtLong right)
    {
        return !(left == right);
    }

    public static TssSdtLong operator ++(TssSdtLong value)
    {
        long current = ReferenceEquals(value, null) ? 0L : value.GetValue();
        return unchecked(current + 1L);
    }

    public static TssSdtLong operator --(TssSdtLong value)
    {
        long current = ReferenceEquals(value, null) ? 0L : value.GetValue();
        return unchecked(current - 1L);
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
