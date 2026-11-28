// Compile-only shim for isolated source smoke tests.
// The actual Unity project resolves these members from UnityEngine.dll.
namespace UnityEngine
{
    public class MonoBehaviour
    {
    }

    public static class Mathf
    {
        public static float Max(float left, float right)
        {
            return left > right ? left : right;
        }

        public static float Min(float left, float right)
        {
            return left < right ? left : right;
        }
    }
}
