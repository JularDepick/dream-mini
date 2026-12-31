/* class: BoatLocomotion */
#include "gen/game/BoatLocomotion.h"

BoatLocomotion::BoatLocomotion()
{
}

// ---- ~BoatLocomotion @ 00cd272c ----
BoatLocomotion::~BoatLocomotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void BoatLocomotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(BoatLocomotion_layout32) == 272, "sizeof mismatch for BoatLocomotion");
static_assert(offsetof(BoatLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00a4_u8) == 164, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, f010c_f32) == 268, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_001f) == 31, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_00a5) == 165, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(BoatLocomotion_layout32, _pad_00b8) == 184, "offset mismatch");
