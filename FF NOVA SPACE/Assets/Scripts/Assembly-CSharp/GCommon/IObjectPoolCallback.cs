namespace GCommon
{
    /// <summary>
    /// Callback contract used by ObjectPool<T>. Native TypeDef is an interface.
    /// </summary>
    public interface IObjectPoolCallback
    {
        void OnAllocated();
        void OnCollected();
        bool IsInPool();
    }
}
