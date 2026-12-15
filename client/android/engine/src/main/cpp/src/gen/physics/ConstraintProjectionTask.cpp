// class: ConstraintProjectionTask
#include "gen/physics/ConstraintProjectionTask.h"

ConstraintProjectionTask::ConstraintProjectionTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

// ---- ~ConstraintProjectionTask @ 0x0129c840
ConstraintProjectionTask::~ConstraintProjectionTask()
{
  return;
}

const char* ConstraintProjectionTask::getName() const
{
  return "ScScene.constraintProjectionWork";
}

void ConstraintProjectionTask::runInternal()
{
}

static_assert(sizeof(ConstraintProjectionTask_layout32) == 44, "sizeof mismatch for ConstraintProjectionTask");
static_assert(offsetof(ConstraintProjectionTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ConstraintProjectionTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ConstraintProjectionTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ConstraintProjectionTask_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ConstraintProjectionTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ConstraintProjectionTask_layout32, _pad_0004) == 4, "offset mismatch");
