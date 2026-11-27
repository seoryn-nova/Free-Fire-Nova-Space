using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 DynamicMeshVisibleHelper declaration recovery.
    /// The visibility matching predicate is not present as recovered source.
    /// </summary>
    public class DynamicMeshVisibleHelper : MonoBehaviour
    {
        public string[] ShowWithType; // +0x0C

        public DynamicMeshVisibleHelper()
        {
        }

        public bool NeedShowWithType()
        {
            // TODO: recover native matching semantics for the current region/type.
            return false;
        }
    }
}
