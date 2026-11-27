using System;
using System.Collections.Generic;

namespace GCommon
{
    /// <summary>
    /// Free Fire 1.62.2 pooled timer action.
    /// Field access and callback bodies below follow ARMv7 code.
    /// </summary>
    public class TimerAction : Timer, IObjectPoolCallback
    {
        private Action m_Action;     // +0x0C
        private bool m_IsRepeated;   // +0x10
        private float m_Duration;    // +0x14
        private bool m_IsInPool;     // +0x18

        public TimerAction()
        {
            // Native RVA 0x1E6FE94 initializes the pool-state flag to true.
            m_IsInPool = true;
        }

        public void SetActionAt(float gameTime, float expiredTime, Action action, bool isRepeated)
        {
            // Native RVA 0x1E6FEA4 stores absolute expiry, callback, repetition,
            // and the fixed interval (expiry - scheduling game time).
            m_ExpiredTime = expiredTime;
            m_Action = action;
            m_IsRepeated = isRepeated;
            m_Duration = expiredTime - gameTime;
        }

        public void MoveFront()
        {
            // Native RVA 0x1E6FEC8 sets expiry to zero.
            m_ExpiredTime = 0.0f;
        }

        public bool Update(float gameTime, uint actionId, Dictionary<uint, Action> timerActionsToBeCalled)
        {
            // Native RVA 0x1E6FED4.
            // Not yet expired, invalid (-1) expiry, or no callback => no dispatch.
            if (m_ExpiredTime > gameTime || m_ExpiredTime < 0.0f || m_Action == null)
                return false;

            // The engine invokes this dictionary's actions in its later dispatch phase.
            timerActionsToBeCalled.Add(actionId, m_Action);

            if (m_IsRepeated)
            {
                // Preserve cadence from the prior expiry, not from the late frame time.
                m_ExpiredTime += m_Duration;
                return false;
            }

            m_Action = null;
            return true;
        }

        public void OnAllocated()
        {
            // Native RVA 0x1E6FFC8 clears only the pool-state byte.
            m_IsInPool = false;
        }

        public void OnCollected()
        {
            // Native RVA 0x1E6FFD4 resets the action and restores pool membership.
            m_ExpiredTime = -1.0f;
            m_Action = null;
            m_IsRepeated = false;
            m_Duration = 0.0f;
            m_IsInPool = true;
        }

        public bool IsInPool()
        {
            // Native RVA 0x1E6FFFC reads the pool-state byte.
            return m_IsInPool;
        }
    }
}
