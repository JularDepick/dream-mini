/* class: EffectDestroyBlock */
#include "gen/game/EffectDestroyBlock.h"
#include "gen/th_abi.h"

EffectDestroyBlock::EffectDestroyBlock()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

EffectDestroyBlock::EffectDestroyBlock(World*, int, WCoord const&, DirectionType, int, int)
{
}

EffectDestroyBlock::~EffectDestroyBlock()
{
}

// ---- tick @ 00e1ab28
void EffectDestroyBlock::tick()
{
  int32_t iVar1 = 0;
  iVar1 = (((int32_t)f0018_u32) + 1);
  f0018_u32 = iVar1;
  if ((((int32_t)f001c_u32) <= iVar1))
  {
    f0004_u8 = 1;
  }
  return;
}

void EffectDestroyBlock::update(float a1)
{

  // 原库: 池 0xe1ab5c 整字 0x447a0000; vt 0x2c 派发.
  uintptr_t const obj = (uintptr_t)*thAt<0x20, uint32_t>(this);
  if (obj == 0) return;
  uint32_t const scaled = (uint32_t)(a1 * 1000.0f);
  uintptr_t const vt = *(uintptr_t *)obj;
  reinterpret_cast<void (*)(uintptr_t, uint32_t)>(*(uintptr_t *)(vt + thVSlot<0x2c>()))(obj, scaled);

}

static_assert(sizeof(EffectDestroyBlock_layout32) == 36, "sizeof mismatch for EffectDestroyBlock");
static_assert(offsetof(EffectDestroyBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectDestroyBlock_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectDestroyBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EffectDestroyBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EffectDestroyBlock_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(EffectDestroyBlock_layout32, _pad_0005) == 5, "offset mismatch");
