#include "prelude.h"
#include "stubs.h"
#include "TimeLimit.h"

// ---- TimeLimit @ 原库无该符号 ----
TimeLimit::TimeLimit()
{
}

// ---- TimeLimit @ 009c7c58  (_ZN9TimeLimitC1Ej / _ZN9TimeLimitC2Ej 同址同体)
TimeLimit::TimeLimit(unsigned int n1)
{
  /* 原库入口 movs r5,#0 后只写 0x0 与 0x4/0x8; 形参 n1 (r1) 全程未被读取,
   * 保留形参是为了 mangled 名 _ZN9TimeLimitC1Ej 与调用方一致. */
  (void)n1;
  m_bExceeded = 0;
  m_dwStartTick = (uint32_t)stub_Ogre_Timer_getSystemTick();
  m_dwExceedMs = 0;
}

// ---- hasExceedTime @ 009c7c6c  (_ZN9TimeLimit13hasExceedTimeEv)
char TimeLimit::hasExceedTime()
{
  /* 未置位才取 tick: subs(r3 = now - start) 之后 cmp(ip=阈值, r3) + sbcs + rsbs
   * 得到无符号"阈值 < 差值"的 0/1, 直接 strb 进 0x0. 返回值就是该字节. */
  if (m_bExceeded == 0)
  {
    uint32_t const dwNow = (uint32_t)stub_Ogre_Timer_getSystemTick();
    uint32_t const dwElapsed = dwNow - m_dwStartTick;
    m_bExceeded = (uint8_t)(m_dwExceedMs < dwElapsed ? 1 : 0);
  }
  return (char)m_bExceeded;
}
