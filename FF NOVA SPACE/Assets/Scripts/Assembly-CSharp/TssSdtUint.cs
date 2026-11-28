using System;

/// <summary>
/// Free Fire 1.62.2 protected unsigned 32-bit integer wrapper.
/// Restored from native ARMv7 methods in the matching libil2cpp.so.
/// </summary>
public class TssSdtUint
{
    private TssSdtUintSlot m_slot;

    public TssSdtUint()
    {
        // Native .ctor RVA 0x1BF1B24 leaves m_slot zero-initialized.
    }

    public static TssSdtUint NewTssSdtUint()
    {
        // Native RVA 0x1BF1B2C allocates a wrapper and eagerly creates its UintSlot.
        TssSdtUint result = new TssSdtUint();
        result.m_slot = TssSdtUintSlot.NewSlot(null);
        return result;
    }

    private uint GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUintSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(uint value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtUintSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator uint(TssSdtUint value)
    {
        // Native RVA 0x1BF1D9C maps a null wrapper to unsigned zero.
        return value == null ? 0u : value.GetValue();
    }

    public static implicit operator TssSdtUint(uint value)
    {
        TssSdtUint result = NewTssSdtUint();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtUint))
        {
            return false;
        }

        return GetValue() == ((TssSdtUint)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtUint left, TssSdtUint right)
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

    public static bool operator !=(TssSdtUint left, TssSdtUint right)
    {
        return !(left == right);
    }

    public static TssSdtUint operator ++(TssSdtUint value)
    {
        uint current = ReferenceEquals(value, null) ? 0u : value.GetValue();
        return unchecked(current + 1u);
    }

    public static TssSdtUint operator --(TssSdtUint value)
    {
        uint current = ReferenceEquals(value, null) ? 0u : value.GetValue();
        return unchecked(current - 1u);
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
