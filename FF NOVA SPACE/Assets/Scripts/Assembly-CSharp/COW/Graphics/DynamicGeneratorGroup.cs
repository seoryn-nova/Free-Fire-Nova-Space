using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 DynamicGeneratorGroup serialized declaration recovery.
    /// Dynamic prefab instantiation and distribution algorithms remain
    /// unresolved and are deliberately not fabricated.
    /// </summary>
    public class DynamicGeneratorGroup : MonoBehaviour
    {
        public List<RbVxQ_007CA.DynamicPrefabInfo> m_dynamicPrefabList; // +0x0C
        public List<RbVxQ_007CA.DynamicPrefabInfo> m_dynamicGroupPrefabList; // +0x10
        public List<RbVxQ_007CA.DistributionData> m_distributionList; // +0x14

        public DynamicGeneratorGroup()
        {
        }
    }
}
