/* class: DouDuHorseLocomotion */
#include "gen/game/DouDuHorseLocomotion.h"

DouDuHorseLocomotion::DouDuHorseLocomotion()
{
}

// ---- ~DouDuHorseLocomotion @ 00ce7b38 ----
DouDuHorseLocomotion::~DouDuHorseLocomotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LivingLocoMotion::~LivingLocoMotion();
  return;
}

void DouDuHorseLocomotion::tick()
{
  HorseLocomotion::tick();
}

static_assert(sizeof(DouDuHorseLocomotion_layout32) == 4, "sizeof mismatch for DouDuHorseLocomotion");
static_assert(offsetof(DouDuHorseLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
