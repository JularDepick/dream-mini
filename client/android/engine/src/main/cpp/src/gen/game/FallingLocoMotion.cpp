/* class: FallingLocoMotion */
#include "gen/game/FallingLocoMotion.h"

// ---- FallingLocoMotion @ 00ceff94 ----
FallingLocoMotion::FallingLocoMotion()
{
  // 原库 PhysicsLocoMotion::PhysicsLocoMotion() 由构造链完成, vptr 区(+0x0) 按口径跳过;
  // 之后初始化本类新增字段.
  f0024_u32 = 0x62U;
  f0028_u32 = 0x62U;
  f002c_u32 = 0x31U;
  f01a4_u32 = 0;
}

FallingLocoMotion::~FallingLocoMotion()
{
}

void FallingLocoMotion::tick()
{
  PhysicsLocoMotion::tick();
}

static_assert(sizeof(FallingLocoMotion_layout32) == 424, "sizeof mismatch for FallingLocoMotion");
static_assert(offsetof(FallingLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_00f8) == 248, "offset mismatch");
static_assert(offsetof(FallingLocoMotion_layout32, _pad_0174) == 372, "offset mismatch");
