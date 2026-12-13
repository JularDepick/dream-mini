// class: ScKinematicAddDynamicTask
#include "gen/physics/ScKinematicAddDynamicTask.h"

ScKinematicAddDynamicTask::ScKinematicAddDynamicTask()
{
  *(uint32_t *)((char *)this + 0x20) = 0;
}

// ---- ~ScKinematicAddDynamicTask @ 0x0129c838
ScKinematicAddDynamicTask::~ScKinematicAddDynamicTask()
{
  return;
}

const char* ScKinematicAddDynamicTask::getName() const
{
  return "ScScene.KinematicAddDynamicTask";
}

void ScKinematicAddDynamicTask::runInternal()
{
}

static_assert(sizeof(ScKinematicAddDynamicTask_layout32) == 40, "sizeof mismatch for ScKinematicAddDynamicTask");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScKinematicAddDynamicTask_layout32, f0024_ptr) == 36, "offset mismatch");
