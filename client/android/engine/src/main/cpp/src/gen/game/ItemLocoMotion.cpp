/* class: ItemLocoMotion */
#include "gen/game/ItemLocoMotion.h"

// ---- ItemLocoMotion @ 00d773d4 ----
ItemLocoMotion::ItemLocoMotion()
{
  // 原库 ActorLocoMotion::ActorLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f0024_u32 = 0x19U;
  f0028_u32 = 0x19U;
  f002c_u32 = 0xcU;
}

// ---- ~ItemLocoMotion @ 00d76c40 ----
ItemLocoMotion::~ItemLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void ItemLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(ItemLocoMotion_layout32) == 244, "sizeof mismatch for ItemLocoMotion");
static_assert(offsetof(ItemLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, f00b6_u8) == 182, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_000f) == 15, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ItemLocoMotion_layout32, _pad_00b7) == 183, "offset mismatch");
