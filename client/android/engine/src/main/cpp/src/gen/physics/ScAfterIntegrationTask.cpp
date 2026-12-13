// class: ScAfterIntegrationTask
#include "gen/physics/ScAfterIntegrationTask.h"

ScAfterIntegrationTask::ScAfterIntegrationTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

// ---- ~ScAfterIntegrationTask @ 0x0129c878
ScAfterIntegrationTask::~ScAfterIntegrationTask()
{
  return;
}

const char* ScAfterIntegrationTask::getName() const
{
  return "ScScene.afterIntegrationTask";
}

void ScAfterIntegrationTask::runInternal()
{
}

static_assert(sizeof(ScAfterIntegrationTask_layout32) == 52, "sizeof mismatch for ScAfterIntegrationTask");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ScAfterIntegrationTask_layout32, f0030_u32) == 48, "offset mismatch");
