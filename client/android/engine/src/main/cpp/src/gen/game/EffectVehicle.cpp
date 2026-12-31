/* class: EffectVehicle */
#include "gen/game/EffectVehicle.h"

EffectVehicle::EffectVehicle()
{
}

EffectVehicle::EffectVehicle(World*, char const*, WCoord const&, long long, int, int, int, Ogre::ColorQuad, char*)
{
}

// ---- ~EffectVehicle @ 009a73a4 ----
EffectVehicle::~EffectVehicle()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  EffectParticle::~EffectParticle();
  return;
}

void EffectVehicle::update(float arg0)
{
  EffectParticle::update(arg0);
}

static_assert(sizeof(EffectVehicle_layout32) == 4, "sizeof mismatch for EffectVehicle");
static_assert(offsetof(EffectVehicle_layout32, f0000_vfptr) == 0, "offset mismatch");
