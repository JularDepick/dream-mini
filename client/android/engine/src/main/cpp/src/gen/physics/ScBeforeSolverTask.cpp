// class: ScBeforeSolverTask
#include "gen/physics/ScBeforeSolverTask.h"

ScBeforeSolverTask::ScBeforeSolverTask()
{
  *(uint32_t *)((char *)this + 0x41c) = 0;
  *(uint32_t *)((char *)this + 0x420) = 0;
  *(uint32_t *)((char *)this + 0x424) = 0;
  *(uint8_t *)((char *)this + 0x42c) = 0;
}

// ---- ~ScBeforeSolverTask @ 0x0129c834
ScBeforeSolverTask::~ScBeforeSolverTask()
{
  return;
}

const char* ScBeforeSolverTask::getName() const
{
  return "ScScene.beforeSolver";
}

void ScBeforeSolverTask::runInternal()
{
}

static_assert(sizeof(ScBeforeSolverTask_layout32) == 1072, "sizeof mismatch for ScBeforeSolverTask");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0424_u32) == 1060, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f0428_ptr) == 1064, "offset mismatch");
static_assert(offsetof(ScBeforeSolverTask_layout32, f042c_u8) == 1068, "offset mismatch");
