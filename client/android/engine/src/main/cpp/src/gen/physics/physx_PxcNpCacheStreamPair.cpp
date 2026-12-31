/* class: physx::PxcNpCacheStreamPair */
#include "gen/physics/physx_PxcNpCacheStreamPair.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include <stdint.h>

static_assert(sizeof(physx::PxcNpCacheStreamPair) == 0x100, "PxcNpCacheStreamPair size");
static_assert(offsetof(physx::PxcNpCacheStreamPair, mPoolRef) == 0x00, "mPoolRef");
static_assert(offsetof(physx::PxcNpCacheStreamPair, mStreamUsed0) == 0x04, "mStreamUsed0");
static_assert(offsetof(physx::PxcNpCacheStreamPair, mStreamUsed1) == 0x08, "mStreamUsed1");

physx::PxcNpCacheStreamPair::PxcNpCacheStreamPair()
{
}

// ---- PxcNpCacheStreamPair @ 0x012ee2e0 ----
// 原库: +0x00 = 入参池引用槽; +0x04 = 0; +0x08 = 0. (无参构造由 0x012ee2d0 之前的
// 单参构造内联, 没有独立符号, 保持空体.)
physx::PxcNpCacheStreamPair::PxcNpCacheStreamPair(physx::PxcNpMemBlockPool& pool)
{
  physx_rt::ptrSlotSet(mPoolRef, &pool);
  mStreamUsed0 = 0;
  mStreamUsed1 = 0;
}

int physx::PxcNpCacheStreamPair::reserve(unsigned int)
{
  return (int)0;
}

// 原库两条 str: +0x04 = 0, +0x08 = 0; 不改 +0x00 的池引用.
// ---- reset @ 0x012ee2d0
void physx::PxcNpCacheStreamPair::reset()
{
  mStreamUsed0 = 0;
  mStreamUsed1 = 0;
}
