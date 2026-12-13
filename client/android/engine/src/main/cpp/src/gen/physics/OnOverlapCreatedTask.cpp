// class: OnOverlapCreatedTask
#include "gen/physics/OnOverlapCreatedTask.h"

OnOverlapCreatedTask::OnOverlapCreatedTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- ~OnOverlapCreatedTask @ 0x0129c820
OnOverlapCreatedTask::~OnOverlapCreatedTask()
{
  return;
}

const char* OnOverlapCreatedTask::getName() const
{
  return "OnOverlapCreatedTask";
}

void OnOverlapCreatedTask::runInternal()
{
}

static_assert(sizeof(OnOverlapCreatedTask_layout32) == 56, "sizeof mismatch for OnOverlapCreatedTask");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(OnOverlapCreatedTask_layout32, f0034_u32) == 52, "offset mismatch");
