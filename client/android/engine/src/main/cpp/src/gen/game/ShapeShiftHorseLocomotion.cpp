/* class: ShapeShiftHorseLocomotion */
#include "gen/game/ShapeShiftHorseLocomotion.h"

ShapeShiftHorseLocomotion::ShapeShiftHorseLocomotion()
{
}

// ---- ~ShapeShiftHorseLocomotion @ 0x00d15090 ----
ShapeShiftHorseLocomotion::~ShapeShiftHorseLocomotion()
{
  /* 无自有资源, 直接转交基类析构 (vptr 区按口径跳过). */
  LivingLocoMotion::~LivingLocoMotion();
}

void ShapeShiftHorseLocomotion::tick()
{
  HorseLocomotion::tick();
}

static_assert(sizeof(ShapeShiftHorseLocomotion_layout32) == 4, "sizeof mismatch for ShapeShiftHorseLocomotion");
static_assert(offsetof(ShapeShiftHorseLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
