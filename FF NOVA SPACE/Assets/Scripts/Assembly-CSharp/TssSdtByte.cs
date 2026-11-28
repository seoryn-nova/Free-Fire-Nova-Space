using System;

/// <summary>
/// Free Fire 1.62.2 protected byte wrapper.
/// </summary>
public class TssSdtByte
{
    private TssSdtByteSlot m_slot;

    public TssSdtByte()
    {
        // Native .ctor RVA 0x1BED7E8 leaves m_slot zero-initialized.
    }

    public static TssSdtByte NewTssSdtByte()
    {
        TssSdtByte result = new TssSdtByte();
        result.m_slot = TssSdtByteSlot.NewSlot(null);
        return result;
    }

    private byte GetValue()
    {
        if (m_slot == null)
        {
            m_slot = TssSdtByteSlot.NewSlot(null);
        }

        return m_slot.GetValue();
    }

    private void SetValue(byte value)
    {
        if (m_slot == null)
        {
            m_slot = TssSdtByteSlot.NewSlot(null);
        }

        m_slot.SetValue(value);
    }

    public static implicit operator byte(TssSdtByte value)
    {
        return value == null ? (byte)0 : value.GetValue();
    }

    public static implicit operator TssSdtByte(byte value)
    {
        TssSdtByte result = NewTssSdtByte();
        result.SetValue(value);
        return result;
    }

    public override bool Equals(object obj)
    {
        if (ReferenceEquals(obj, null) || !(obj is TssSdtByte))
        {
            return false;
        }

        return GetValue() == ((TssSdtByte)obj).GetValue();
    }

    public override int GetHashCode()
    {
        return GetValue().GetHashCode();
    }

    public static bool operator ==(TssSdtByte left, TssSdtByte right)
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

    public static bool operator !=(TssSdtByte left, TssSdtByte right)
    {
        return !(left == right);
    }

    public static TssSdtByte operator ++(TssSdtByte value)
    {
        byte current = ReferenceEquals(value, null) ? (byte)0 : value.GetValue();
        return unchecked((byte)(current + 1));
    }

    public static TssSdtByte operator --(TssSdtByte value)
    {
        byte current = ReferenceEquals(value, null) ? (byte)0 : value.GetValue();
        return unchecked((byte)(current - 1));
    }

    public override string ToString()
    {
        return GetValue().ToString();
    }
}
