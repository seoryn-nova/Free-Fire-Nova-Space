using System;
using System.Collections.Generic;
using System.Globalization;
using UnityEngine;

namespace GCommon
{
    /// <summary>
    /// Native CSVBaseData is an abstract non-MonoBehaviour data base.
    /// This is a source-compatible partial recovery; common-string compression
    /// and indexed IIndexString parsing remain unimplemented.
    /// </summary>
    public abstract class CSVBaseData
    {
        private static readonly Dictionary<string, string> s_CommonStrings =
            new Dictionary<string, string>(StringComparer.Ordinal);

        protected CSVBaseData() { }
        public virtual bool UsingIndexedParseData { get { return false; } }
        public virtual string[] GetHeadColNames() { return new string[0]; }
        public virtual void ParseData(long index, int fieldCount, string[] headers, string[] values) { }
        public virtual string GetPrimaryKey() { return string.Empty; }
        public T As<T>() where T : class { return this as T; }

        protected static string GetFieldValueWithFieldName(string fieldName, string[] headers, string[] values, string defaultValue)
        {
            if (string.IsNullOrEmpty(fieldName) || headers == null || values == null) return defaultValue;
            int count = Math.Min(headers.Length, values.Length);
            for (int i = 0; i < count; i++)
                if (string.Equals(headers[i], fieldName, StringComparison.Ordinal)) return values[i] ?? defaultValue;
            for (int i = 0; i < count; i++)
                if (string.Equals(headers[i], fieldName, StringComparison.OrdinalIgnoreCase)) return values[i] ?? defaultValue;
            return defaultValue;
        }

        protected static float ReadFloat(string fieldName, string[] headers, string[] values, float defaultValue = 0.0f)
        {
            float n; string raw = GetFieldValueWithFieldName(fieldName, headers, values, null);
            return float.TryParse(raw, NumberStyles.Float, CultureInfo.InvariantCulture, out n) ? n : defaultValue;
        }

        protected static int ReadInt(string value, int defaultValue = 0)
        {
            int n; return int.TryParse(value, NumberStyles.Integer, CultureInfo.InvariantCulture, out n) ? n : defaultValue;
        }

        protected static int ReadInt(string fieldName, string[] headers, string[] values, int defaultValue = 0)
        {
            return ReadInt(GetFieldValueWithFieldName(fieldName, headers, values, null), defaultValue);
        }

        protected static uint ReadUInt(string value, uint defaultValue)
        {
            uint n; return uint.TryParse(value, NumberStyles.Integer, CultureInfo.InvariantCulture, out n) ? n : defaultValue;
        }
        protected static uint ReadUInt(string value) { return ReadUInt(value, 0u); }
        protected static uint ReadUInt(string fieldName, string[] headers, string[] values, uint defaultValue = 0u)
        {
            return ReadUInt(GetFieldValueWithFieldName(fieldName, headers, values, null), defaultValue);
        }

        protected static byte ReadByte(string value)
        {
            byte n; return byte.TryParse(value, NumberStyles.Integer, CultureInfo.InvariantCulture, out n) ? n : (byte)0;
        }

        public static void ClearCommonStrings() { s_CommonStrings.Clear(); }
        protected static string ReadCommonString(string value)
        {
            string result;
            return !string.IsNullOrEmpty(value) && s_CommonStrings.TryGetValue(value, out result) ? result : value;
        }
        protected static string ReadCommonString(string fieldName, string[] headers, string[] values, string defaultValue)
        {
            return ReadCommonString(GetFieldValueWithFieldName(fieldName, headers, values, defaultValue));
        }
        protected static string ReadString(string fieldName, string[] headers, string[] values, string defaultValue)
        {
            return GetFieldValueWithFieldName(fieldName, headers, values, defaultValue);
        }

        protected static bool ReadBoolean(string value)
        {
            if (value == "1") return true;
            if (value == "0") return false;
            bool n; return bool.TryParse(value, out n) && n;
        }
        protected static bool ReadBoolean(string fieldName, string[] headers, string[] values, bool defaultValue = false)
        {
            string raw = GetFieldValueWithFieldName(fieldName, headers, values, null);
            return string.IsNullOrEmpty(raw) ? defaultValue : ReadBoolean(raw);
        }

        protected static GCommon.ResourceID ReadResourceID(string raw, Type resourceVariableType)
        {
            uint n;
            return uint.TryParse(raw, NumberStyles.Integer, CultureInfo.InvariantCulture, out n)
                ? (GCommon.ResourceID)n : GCommon.ResourceID.INVALID;
        }
        protected static GCommon.ResourceID ReadResourceID(string fieldName, string[] headers, string[] values, Type resourceVariableType)
        {
            return ReadResourceID(GetFieldValueWithFieldName(fieldName, headers, values, null), resourceVariableType);
        }

        protected static Color ReadColor(string value)
        {
            if (string.IsNullOrEmpty(value)) return Color.clear;
            Color color;
            if (ColorUtility.TryParseHtmlString(value, out color)) return color;
            string[] p = value.Split(',');
            if (p.Length >= 3)
            {
                float r, g, b, a = 1.0f;
                if (float.TryParse(p[0], NumberStyles.Float, CultureInfo.InvariantCulture, out r)
                    && float.TryParse(p[1], NumberStyles.Float, CultureInfo.InvariantCulture, out g)
                    && float.TryParse(p[2], NumberStyles.Float, CultureInfo.InvariantCulture, out b))
                {
                    if (p.Length > 3) float.TryParse(p[3], NumberStyles.Float, CultureInfo.InvariantCulture, out a);
                    return new Color(r, g, b, a);
                }
            }
            return Color.clear;
        }
        protected static Color ReadColor(string fieldName, string[] headers, string[] values)
        {
            return ReadColor(GetFieldValueWithFieldName(fieldName, headers, values, null));
        }

        public static implicit operator bool(CSVBaseData value) { return !ReferenceEquals(value, null); }
    }
}
