using UnityEngine;

/// <summary>
/// Generic singleton base recovered from Free Fire 1.62.2 IL2CPP TypeDef 14021.
/// The native dump confirms the generic type, static instance accessors, and
/// Awake/Init/OnDestroy/OnApplicationQuit lifecycle contract. It does not
/// contain lifted method bodies; lifecycle behavior below is a conservative
/// compatibility implementation, not a claim of byte-for-byte native parity.
/// </summary>
public abstract class MonoSingleton<T> : MonoBehaviour where T : MonoSingleton<T>
{
    // Native metadata identifies a static m_Instance field (the generic field
    // type was incorrectly rendered as float by the IL2CPP declaration dump).
    public static T m_Instance;

    public static T instance
    {
        get { return m_Instance; }
    }

    public static bool hasInstance
    {
        get { return m_Instance != null; }
    }

    protected MonoSingleton()
    {
    }

    protected virtual void Awake()
    {
        if (m_Instance == null)
        {
            m_Instance = this as T;
            if (m_Instance != null)
                Init();
        }
    }

    /// <summary>Native virtual initialization hook. Derived implementations remain subsystem-specific.</summary>
    public virtual void Init()
    {
    }

    protected virtual void OnDestroy()
    {
        if (object.ReferenceEquals(m_Instance, this))
            m_Instance = null;
    }

    private void OnApplicationQuit()
    {
        if (object.ReferenceEquals(m_Instance, this))
            m_Instance = null;
    }
}
