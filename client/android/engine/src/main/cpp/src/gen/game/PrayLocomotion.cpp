/* class: PrayLocomotion */
#include "gen/game/PrayLocomotion.h"
#include "gen/th_abi.h"

PrayLocomotion::PrayLocomotion()
{
}

PrayLocomotion::PrayLocomotion(ClientActor* a1)
{
}

// ---- ~PrayLocomotion @ 00d103f8 ----
PrayLocomotion::~PrayLocomotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LivingLocoMotion::~LivingLocoMotion();
  return;
}

// ---- tick @ 00d10b68
void PrayLocomotion::tick()
{
  // 原库尾调 ActorLocoMotion::tick, 无实参.
  ActorLocoMotion::tick();
  return;
}

static_assert(sizeof(PrayLocomotion_layout32) == 4, "sizeof mismatch for PrayLocomotion");
static_assert(offsetof(PrayLocomotion_layout32, f0000_vfptr) == 0, "offset mismatch");
