/* class: BV4BuildParams */
#include "gen/game/BV4BuildParams.h"
#include "gen/game/_rebuild32.h"
#include "gen/physics/physx_shdfnd.h"

BV4BuildParams::BV4BuildParams()
{
  *(uint32_t *)((char *)this + 0x18) = 0;
}

// ---- ~BV4BuildParams @ 0x015444c4 ----
BV4BuildParams::~BV4BuildParams()
{
  releaseNodes();
}

int BV4BuildParams::allocateNode()
{
  return (int)0;
}

// ---- releaseNodes @ 0x01544444 ----
void BV4BuildParams::releaseNodes()
{
  uintptr_t block = rbGetPtrSlot(f0018_u32);
  while (block != 0) {
    uintptr_t next = rbGetPtrSlot(*(uint32_t*)(block + 0x9408));
    physx::shdfnd::getAllocator().deallocate(reinterpret_cast<void*>(block));
    block = next;
  }
  rbSetPtrSlot(f0018_u32, 0);
}

static_assert(sizeof(BV4BuildParams_layout32) == 28, "sizeof mismatch for BV4BuildParams");
static_assert(offsetof(BV4BuildParams_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BV4BuildParams_layout32, _pad_0000) == 0, "offset mismatch");
