using System.Collections.Generic;

namespace GCommon
{
    /// <summary>
    /// Generic object-pool declaration for Free Fire 1.62.2.
    /// The native constructor creates the free-object Queue at +0x08.
    /// Alloc/collect algorithms are deliberately kept incomplete until the
    /// generic queue and active-object bookkeeping paths are fully mapped.
    /// </summary>
    public class ObjectPool<T> where T : IObjectPoolCallback, new()
    {
        protected Queue<T> m_FreeObjects; // +0x08

        public ObjectPool()
        {
            // Native RVA 0x1D01138 constructs Queue<T> and stores it at +0x08.
            m_FreeObjects = new Queue<T>();
        }

        public T AllocObject()
        {
            // Native RVA 0x1D011B0 first asks AllocObjectInternal for a recycled
            // object; if none is available it constructs a new T, then calls
            // IObjectPoolCallback.OnAllocated().
            IObjectPoolCallback pooled = AllocObjectInternal();
            T obj = pooled == null ? new T() : (T)pooled;
            obj.OnAllocated();
            return obj;
        }

        public void CollectObject(T obj)
        {
            // Native RVA 0x1D0138C:
            // - Null object: return.
            // - Already marked as pooled: report the invalid double-collect and return.
            // - Otherwise invoke OnCollected, then dispatch CollectObjectInternal.
            if (obj == null)
                return;

            if (obj.IsInPool())
            {
                // Native code logs an unresolved static error string here.
                // Preserve the state guard without inventing its text.
                return;
            }

            obj.OnCollected();
            CollectObjectInternal(obj);
        }

        public virtual void Clear()
        {
            // Native RVA 0x1D01724 forwards directly to Queue<T>.Clear().
            m_FreeObjects.Clear();
        }

        protected virtual IObjectPoolCallback AllocObjectInternal()
        {
            // Native generic body RVA 0x1D0158C:
            // Count < 1 => null; otherwise Dequeue and ensure the item still
            // reports pool membership before returning it.
            if (m_FreeObjects.Count < 1)
                return null;

            T pooledObject = m_FreeObjects.Dequeue();
            if (!pooledObject.IsInPool())
            {
                // Native path logs an error using an unresolved static message
                // string, then returns null. Do not fabricate the original text.
                return null;
            }

            return pooledObject;
        }

        protected virtual void CollectObjectInternal(T obj)
        {
            // Native generic body RVA 0x1D01550 forwards to Queue<T>.Enqueue().
            m_FreeObjects.Enqueue(obj);
        }
    }
}
