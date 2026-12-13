// class: ScArticBeforeSolverTask
#include "gen/physics/ScArticBeforeSolverTask.h"

ScArticBeforeSolverTask::ScArticBeforeSolverTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint8_t *)((char *)this + 0x2c) = 0;
}

// ---- ~ScArticBeforeSolverTask @ 0x0129c830
ScArticBeforeSolverTask::~ScArticBeforeSolverTask()
{
  return;
}

const char* ScArticBeforeSolverTask::getName() const
{
  return "ScScene.ScArticBeforeSolverTask";
}

void ScArticBeforeSolverTask::runInternal()
{
}

static_assert(sizeof(ScArticBeforeSolverTask_layout32) == 48, "sizeof mismatch for ScArticBeforeSolverTask");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f002c_u8) == 44, "offset mismatch");
