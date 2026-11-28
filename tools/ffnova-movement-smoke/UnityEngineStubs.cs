// Compile-only placeholders for the isolated .NET source smoke test.
// This file is outside the Unity Assets tree and does not emulate Unity runtime behavior.
using System;

namespace UnityEngine
{
    public class MonoBehaviour
    {
    }

    public static class Mathf
    {
        public static float Max(float a, float b)
        {
            return Math.Max(a, b);
        }

        public static float Min(float a, float b)
        {
            return Math.Min(a, b);
        }
    }
}
