/* class: RiverLanternLocomotion */
#include "gen/game/RiverLanternLocomotion.h"

RiverLanternLocomotion::RiverLanternLocomotion()
{
}

// ---- ~RiverLanternLocomotion @ 00d10dc0 ----
RiverLanternLocomotion::~RiverLanternLocomotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void RiverLanternLocomotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(RiverLanternLocomotion_layout32) == 272, "sizeof mismatch for RiverLanternLocomotion");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(RiverLanternLocomotion_layout32, f010c_u32) == 268, "offset mismatch");
