/* class: OrbLocoMotion */
#include "gen/game/OrbLocoMotion.h"

OrbLocoMotion::OrbLocoMotion()
{
}

OrbLocoMotion::OrbLocoMotion(ActorExpOrb* a1)
{
}

// ---- ~OrbLocoMotion @ 00cef598 ----
OrbLocoMotion::~OrbLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

void OrbLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

static_assert(sizeof(OrbLocoMotion_layout32) == 244, "sizeof mismatch for OrbLocoMotion");
static_assert(offsetof(OrbLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(OrbLocoMotion_layout32, f00b6_u8) == 182, "offset mismatch");
