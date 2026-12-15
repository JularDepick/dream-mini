// class: ScKinematicUpdateTask
#include "gen/physics/ScKinematicUpdateTask.h"
#include "gen/physics/physx_Sc_BodySim.h"

ScKinematicUpdateTask::ScKinematicUpdateTask()
{
}

// ---- ~ScKinematicUpdateTask @ 0x0129c83c
ScKinematicUpdateTask::~ScKinematicUpdateTask()
{
  return;
}

// ---- getName @ 0x0129c7a0
const char* ScKinematicUpdateTask::getName() const
{
  return "ScScene.KinematicUpdateTask";
}

// ---- runInternal @ 0x0129cc30
// 运动学刚体按本步时长重算一次速度; getSim 在原头文件里被登记成 undefined4,
// 这里按 ABI 约定 (整数槽保存指针) 还原成 BodySim*.
void ScKinematicUpdateTask::runInternal()
{
  const float elapsedTime = mElapsedTime;
  physx::Sc::BodyCore* const* body = mBodies;
  for (int i = (int)mNbBodies; i != 0; i--)
  {
    physx::Sc::BodySim* sim = reinterpret_cast<physx::Sc::BodySim*>((uintptr_t)(*body)->getSim());
    sim->calculateKinematicVelocity(elapsedTime);
    body++;
  }
}

static_assert(sizeof(ScKinematicUpdateTask_layout32) == 40, "sizeof mismatch for ScKinematicUpdateTask");
static_assert(offsetof(ScKinematicUpdateTask_layout32, mBodies) == 28, "offset mismatch");
static_assert(offsetof(ScKinematicUpdateTask_layout32, mNbBodies) == 32, "offset mismatch");
static_assert(offsetof(ScKinematicUpdateTask_layout32, mElapsedTime) == 36, "offset mismatch");
static_assert(offsetof(ScKinematicUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
