using System;
using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{
    /// <summary>Free Fire 1.62.2 GrassInstListObject ScriptableObject declaration recovery.</summary>
    [Serializable]
    public class GrassInstListObject : ScriptableObject
    {
        // Recovered native field offset: +0x0C
        public List<GrassInst> m_grassInstList;

        public GrassInstListObject() { }
    }
}
