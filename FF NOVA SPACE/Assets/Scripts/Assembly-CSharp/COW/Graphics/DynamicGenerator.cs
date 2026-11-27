using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 DynamicGenerator serialized declaration recovery.
    /// Generation and collider-streaming behavior remain unimplemented.
    /// </summary>
    public class DynamicGenerator : MonoBehaviour
    {
        public enum vBmRBI_005E
        {
            Type_Generic = 0,
            Type_Grass = 1,
            Type_Tree = 2,
            Type_Stone = 3,
            Type_Billboard = 4,
            Type_StaticEnv = 5,
            Type_Pumpkin = 6,
            Type_Total = 7
        }

        public vBmRBI_005E m_type; // +0x0C
        public bool m_streamCollider; // +0x10
        public bool m_isExclude; // +0x11

        public DynamicGenerator()
        {
        }
    }
}
