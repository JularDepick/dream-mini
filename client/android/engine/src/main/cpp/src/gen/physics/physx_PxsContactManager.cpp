/* class: physx::PxsContactManager */
#include "gen/physics/physx_PxsContactManager.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxsContactManager) == 0x40, "PxsContactManager size");
static_assert(offsetof(physx::PxsContactManager, mFlags) == 0x08, "mFlags");
static_assert(offsetof(physx::PxsContactManager, mCachedStateWord0) == 0x20, "mCachedStateWord0");
static_assert(offsetof(physx::PxsContactManager, mCachedStateWord1) == 0x24, "mCachedStateWord1");
static_assert(offsetof(physx::PxsContactManager, mCachedStateFlag) == 0x2a, "mCachedStateFlag");

physx::PxsContactManager::PxsContactManager()
{
}

physx::PxsContactManager::PxsContactManager(physx::PxsContext*, unsigned int)
{
}

// ---- ~PxsContactManager @ 0x012fccc4 ----
// ---- ~PxsContactManager @ 012fccc4 ----
physx::PxsContactManager::~PxsContactManager()
{
  return;
}

// 原库三条写: +0x24 = 0, +0x2a = 0, +0x20 = 0 (顺序按反汇编, 不影响结果).
// ---- resetCachedState @ 0x012fcce4
void physx::PxsContactManager::resetCachedState()
{
  mCachedStateWord1 = 0;
  mCachedStateFlag = 0;
  mCachedStateWord0 = 0;
}

// 与 resetCachedState 逐条同形 (原库是同一段的独立副本, 同样只清这三处).
// ---- resetFrictionCachedState @ 0x012fccf8
void physx::PxsContactManager::resetFrictionCachedState()
{
  mCachedStateWord1 = 0;
  mCachedStateFlag = 0;
  mCachedStateWord0 = 0;
}

// 原库只改 +0x08 的两位: 关时清 bit1|bit2 (掩码 0xfffffff9), 开时清 bit2 再置 bit1.
// ---- setCCD @ 0x012fccc8
void physx::PxsContactManager::setCCD(bool enable)
{
  if (!enable)
  {
    mFlags = mFlags & 0xfffffff9u;
    return;
  }
  mFlags = (mFlags & 0xfffffffbu) | 2u;
}
