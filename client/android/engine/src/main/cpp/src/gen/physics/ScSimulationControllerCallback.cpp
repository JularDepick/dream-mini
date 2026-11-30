// class: ScSimulationControllerCallback
#include "gen/physics/ScSimulationControllerCallback.h"

ScSimulationControllerCallback::ScSimulationControllerCallback()
{
}

// ---- ~ScSimulationControllerCallback @ 0x0129c874
ScSimulationControllerCallback::~ScSimulationControllerCallback()
{
  return;
}

void ScSimulationControllerCallback::updateScBodyAndShapeSim(physx::PxBaseTask*)
{
}

undefined4 ScSimulationControllerCallback::getNbCcdBodies()
{
  return (undefined4)0;
}

static_assert(sizeof(ScSimulationControllerCallback_layout32) == 8, "sizeof mismatch for ScSimulationControllerCallback");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0004_u32) == 4, "offset mismatch");
