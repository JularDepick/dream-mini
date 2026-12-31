/* class: EffectPickItem */
#include "gen/game/EffectPickItem.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"

EffectPickItem::EffectPickItem()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

EffectPickItem::~EffectPickItem()
{
}

void EffectPickItem::tick()
{
  BaseEffect::tick();
}

static_assert(sizeof(EffectPickItem_layout32) == 28, "sizeof mismatch for EffectPickItem");
static_assert(offsetof(EffectPickItem_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(EffectPickItem_layout32, _pad_0005) == 5, "offset mismatch");
