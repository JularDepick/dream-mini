/* class: FlyingLocoMotion */
#include "gen/game/FlyingLocoMotion.h"

// ---- FlyingLocoMotion @ 00cf66d0 ----
FlyingLocoMotion::FlyingLocoMotion()
{
  // 原库 ActorLocoMotion::ActorLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f0024_u32 = 0x62U;
  f0028_u32 = 0x62U;
  f002c_u32 = 0x31U;
}

// ---- ~FlyingLocoMotion @ 00cf6548 ----
FlyingLocoMotion::~FlyingLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void FlyingLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(FlyingLocoMotion_layout32) == 168, "sizeof mismatch for FlyingLocoMotion");
static_assert(offsetof(FlyingLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(FlyingLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
