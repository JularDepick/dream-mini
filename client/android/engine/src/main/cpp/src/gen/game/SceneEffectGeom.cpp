/* class: SceneEffectGeom */
#include "gen/game/SceneEffectGeom.h"

SceneEffectGeom::SceneEffectGeom()
{
}

// ---- Clear @ 00e488d8
void SceneEffectGeom::Clear()
{
  return;
  return;
}

// ---- IsActive @ 00e488dc
undefined4 SceneEffectGeom::IsActive(World* arg1) const
{
  return 1;
}

static_assert(sizeof(SceneEffectGeom_layout32) == 4, "sizeof mismatch for SceneEffectGeom");
static_assert(offsetof(SceneEffectGeom_layout32, f0000_vfptr) == 0, "offset mismatch");
