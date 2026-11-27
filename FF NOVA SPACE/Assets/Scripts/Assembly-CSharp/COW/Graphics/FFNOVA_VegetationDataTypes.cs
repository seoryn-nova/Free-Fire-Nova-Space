// Free Fire 1.62.2 serializable vegetation data types recovered from IL2CPP declarations.
// Constructors and gameplay algorithms are not lifted; field layouts are retained.
using System;
using System.Collections.Generic;
using UnityEngine;

namespace COW.Graphics
{
    [Serializable]
    public class GrassInst
    {
        // Recovered native field offset: +0x08
        public Vector3 m_pos;
        // Recovered native field offset: +0x14
        public Vector3 m_normal;
        // Recovered native field offset: +0x20
        public Quaternion m_rotation;
        // Recovered native field offset: +0x30
        public byte m_spriteID;

        public GrassInst() { }
    }

    [Serializable]
    public class GrassCell
    {
        // Recovered native field offset: +0x08
        public GrassSubCell[] m_subCells;
        // Recovered native field offset: +0x0C
        public Vector3 m_position;
        // Recovered native field offset: +0x18
        public bool m_hassGrass;

        public GrassCell() { }
        public GrassCell(Vector3 cC_007Ciom_007F) { }
    }

    [Serializable]
    public class GrassSubCell
    {
        [SerializeField]
        // Recovered native field offset: +0x08
        public List<int> m_grassList;
        [SerializeField]
        // Recovered native field offset: +0x0C
        public List<int> m_bushList;
        // Recovered native field offset: +0x10
        public Vector3 m_position;
        // Recovered native field offset: +0x1C
        public int m_vertCount;
        // Recovered native field offset: +0x20
        public bool m_hassGrass;
        [NonSerialized]
        // Recovered native field offset: +0x24
        public int m_updateCount;

        public GrassSubCell() { }
        public GrassSubCell(Vector3 cC_007Ciom_007F, int gJEjPaW = 0) { }
    }

    [Serializable]
    public class VegColorRatio
    {
        // Recovered native field offset: +0x08
        public Color m_color;
        // Recovered native field offset: +0x18
        public float m_ratio;
        // Recovered native field offset: +0x1C
        public float m_scale;

        public VegColorRatio() { }
    }
}
