#include "prelude.h"
#include "ClientActor.h"
#include "ActorExcludes.h"

// ---- ActorExcludes @ 原库无该符号 ----
ActorExcludes::ActorExcludes()
{
}

// ---- addActorWithRiding @ 009de1ec  (_ZN13ActorExcludes18addActorWithRidingEP11ClientActor)
void ActorExcludes::addActorWithRiding(ClientActor *p1)
{
  /* 原库顺序:
   * 1) 先把 p1 压进排除表 (this[0] 自增, this[n+1] = p1);
   * 2) p1->getRidingActor(); 为空则结束;
   * 3) 坐骑自身的 getObjType() (vt[80] +0x140) != 0x31 时把坐骑也压进去;
   * 4) getNumRiddenPos() (vt[129] +0x204) 是"被骑位数量", 大于 1 才遍历:
   *    逐位 getRiddenByActor(i), 跳过 0 与 p1 自身, 其余压进排除表.
   * 0x31 = 49, 原库在这里排掉自己骑的那一档. */
  int32_t const nSlot = m_nCount++;
  m_aSlots[nSlot] = (uint32_t)(uintptr_t)p1;

  ClientActor *const pRiding = (ClientActor *)(uintptr_t)p1->getRidingActor();
  if (pRiding == nullptr)
  {
    return;
  }

  if (pRiding->getObjType() != 0x31)
  {
    int32_t const nRidingSlot = m_nCount++;
    m_aSlots[nRidingSlot] = (uint32_t)(uintptr_t)pRiding;
  }

  int32_t const nRiddenNum = (int32_t)pRiding->getNumRiddenPos();
  if (nRiddenNum <= 1)
  {
    return;
  }
  for (int32_t i = 0; i < nRiddenNum; ++i)
  {
    ClientActor *const pRidden = (ClientActor *)(uintptr_t)pRiding->getRiddenByActor(i);
    if (pRidden == p1 || pRidden == nullptr)
    {
      continue;
    }
    int32_t const nIdx = m_nCount++;
    m_aSlots[nIdx] = (uint32_t)(uintptr_t)pRidden;
  }
}
