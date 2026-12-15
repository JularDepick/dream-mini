// class: ScKinematicPoseUpdateTask
#include "gen/physics/ScKinematicPoseUpdateTask.h"
#include "gen/physics/physx_Sc_BodySim.h"

ScKinematicPoseUpdateTask::ScKinematicPoseUpdateTask()
{
}

// ---- ~ScKinematicPoseUpdateTask @ 0x0129c848
ScKinematicPoseUpdateTask::~ScKinematicPoseUpdateTask()
{
  return;
}

// ---- getName @ 0x0129c770
const char* ScKinematicPoseUpdateTask::getName() const
{
  return "ScScene.KinematicPoseUpdateTask";
}

// ---- runInternal @ 0x0129cca8
// 原库在循环里插入两次 HintPreloadData 预取 (性能优化, 不改变语义), 这里只保留主循环.
void ScKinematicPoseUpdateTask::runInternal()
{
  const unsigned int nbBodies = mNbBodies;
  if (nbBodies == 0)
  {
    return;
  }

  for (unsigned int i = 0; i < nbBodies; i++)
  {
    physx::Sc::BodySim* sim = reinterpret_cast<physx::Sc::BodySim*>((uintptr_t)mBodies[i]->getSim());
    sim->updateKinematicPose();
  }
}

static_assert(sizeof(ScKinematicPoseUpdateTask_layout32) == 36, "sizeof mismatch");
static_assert(offsetof(ScKinematicPoseUpdateTask_layout32, mBodies) == 28, "offset mismatch");
static_assert(offsetof(ScKinematicPoseUpdateTask_layout32, mNbBodies) == 32, "offset mismatch");
static_assert(offsetof(ScKinematicPoseUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
