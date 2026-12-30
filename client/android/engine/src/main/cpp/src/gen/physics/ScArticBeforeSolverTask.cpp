// class: ScArticBeforeSolverTask
#include "gen/physics/ScArticBeforeSolverTask.h"
#include "gen/physics/physx_Sc_ArticulationSim.h"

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

// ---- runInternal @ 0x0129ca84
// 遍历 f001c 上的 articulation 句柄, 经场景句柄表(f0028+0xb8, 步长 0x18)解析出
// ArticulationSim, 依次 checkResize / updateForces / saveLastCCDTransform.
void ScArticBeforeSolverTask::runInternal()
{
  const unsigned int count = f0020_u32;
  if (count == 0)
  {
    return;
  }
  const unsigned int *ids = reinterpret_cast<const unsigned int *>(f001c_u32);
  const unsigned int sceneTable = f0028_u32;
  const float forceParam = *reinterpret_cast<const float *>(&f0024_u32);
  const bool boolParam = f002c_u8 != 0;
  for (unsigned int i = 0; i < count; i++)
  {
    const unsigned int id = ids[i];
    const unsigned int base = *reinterpret_cast<const unsigned int *>(sceneTable + 0xb8);
    const unsigned int slot = base + 0x18u * (id >> 7);
    const unsigned int mid = *reinterpret_cast<const unsigned int *>(slot + 0x14);
    physx::Sc::ArticulationSim *const sim =
      reinterpret_cast<physx::Sc::ArticulationSim *>(*reinterpret_cast<const unsigned int *>(mid + 0x10));
    sim->checkResize();
    sim->updateForces(forceParam, boolParam);
    sim->saveLastCCDTransform();
  }
}

static_assert(sizeof(ScArticBeforeSolverTask_layout32) == 48, "sizeof mismatch for ScArticBeforeSolverTask");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ScArticBeforeSolverTask_layout32, f002c_u8) == 44, "offset mismatch");
