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
            // Native RVA 0x13B6790:
            // A null/empty current-match type returns false. Otherwise compare
            // the lowercased current type against each lowercased ShowWithType entry.
            string currentMatchType = global::COW.GameFacade.GetCurrentMatchTypeName();
            if (string.IsNullOrEmpty(currentMatchType))
                return false;

            string normalizedMatchType = currentMatchType.ToLower();
            int typeCount = ShowWithType.Length;
            for (int i = 0; i < typeCount; i++)
            {
                if (ShowWithType[i].ToLower() == normalizedMatchType)
                    return true;
            }

            return false;
        }
    }
}
