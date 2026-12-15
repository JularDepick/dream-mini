// class: ScKinematicShapeUpdateTask
#include "gen/physics/ScKinematicShapeUpdateTask.h"
#include "gen/physics/physx_Sc_BodySim.h"

ScKinematicShapeUpdateTask::ScKinematicShapeUpdateTask()
{
}

// ---- ~ScKinematicShapeUpdateTask @ 0x0129c844
ScKinematicShapeUpdateTask::~ScKinematicShapeUpdateTask()
{
  return;
}

// ---- getName @ 0x0129c780
const char* ScKinematicShapeUpdateTask::getName() const
{
  return "ScScene.KinematicShapeUpdateTask";
}

// ---- runInternal @ 0x0129cc64
void ScKinematicShapeUpdateTask::runInternal()
{
  const unsigned int nbBodies = mNbBodies;
  for (unsigned int i = 0; i < nbBodies; i++)
  {
    physx::Sc::BodySim* sim = reinterpret_cast<physx::Sc::BodySim*>((uintptr_t)mBodies[i]->getSim());
    sim->updateCached(*mTransformCache, *mBoundsArray);
  }
}

static_assert(sizeof(ScKinematicShapeUpdateTask_layout32) == 44, "sizeof mismatch for ScKinematicShapeUpdateTask");
static_assert(offsetof(ScKinematicShapeUpdateTask_layout32, mBodies) == 28, "offset mismatch");
static_assert(offsetof(ScKinematicShapeUpdateTask_layout32, mNbBodies) == 32, "offset mismatch");
static_assert(offsetof(ScKinematicShapeUpdateTask_layout32, mTransformCache) == 36, "offset mismatch");
static_assert(offsetof(ScKinematicShapeUpdateTask_layout32, mBoundsArray) == 40, "offset mismatch");
static_assert(offsetof(ScKinematicShapeUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
