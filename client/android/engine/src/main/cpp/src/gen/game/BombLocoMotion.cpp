/* class: BombLocoMotion */
#include "gen/game/BombLocoMotion.h"

// ---- BombLocoMotion @ 00ce43d8 ----
BombLocoMotion::BombLocoMotion()
{
  // 原库 ActorLocoMotion::ActorLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f0024_u32 / f0028_u32 置 0x62, f002c_u32 置 0x31.
  f0024_u32 = 0x62U;
  f0028_u32 = 0x62U;
  f002c_u32 = 0x31U;
}

// ---- ~BombLocoMotion @ 00ce4238 ----
BombLocoMotion::~BombLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void BombLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(BombLocoMotion_layout32) == 244, "sizeof mismatch for BombLocoMotion");
static_assert(offsetof(BombLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(BombLocoMotion_layout32, _pad_00ac) == 172, "offset mismatch");
