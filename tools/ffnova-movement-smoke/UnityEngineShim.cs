// Compile-only shim for isolated source smoke tests.
// The actual Unity project resolves this type from UnityEngine.dll.
namespace UnityEngine
{
    public class MonoBehaviour
    {
    }
}
