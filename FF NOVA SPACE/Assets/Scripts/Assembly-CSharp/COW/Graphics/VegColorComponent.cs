using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>
    /// Free Fire 1.62.2 VegColorComponent serialized field recovery.
    /// Color selection and random scale behavior remain unimplemented.
    /// </summary>
    public class VegColorComponent : MonoBehaviour
    {
        // Recovered native field offset: +0x0C
        public List<VegColorRatio> m_vegColorRatioList;
        // Recovered native field offset: +0x10
        public bool m_randomScaleSize;

        public VegColorComponent() { }
    }
}
