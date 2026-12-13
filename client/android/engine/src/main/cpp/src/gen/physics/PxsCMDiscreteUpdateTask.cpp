// class: PxsCMDiscreteUpdateTask
#include "gen/physics/PxsCMDiscreteUpdateTask.h"

PxsCMDiscreteUpdateTask::PxsCMDiscreteUpdateTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

// ---- ~PxsCMDiscreteUpdateTask @ 0x0130040c
PxsCMDiscreteUpdateTask::~PxsCMDiscreteUpdateTask()
{
  return;
}

const char* PxsCMDiscreteUpdateTask::getName() const
{
  return "PxsContext.contactManagerDiscreteUpdate";
}

void PxsCMDiscreteUpdateTask::runInternal()
{
}

void PxsCMDiscreteUpdateTask::processCms(physx::PxcNpThreadContext*)
{
}

void PxsCMDiscreteUpdateTask::runModifiableContactManagers(unsigned int*, unsigned int, physx::PxcNpThreadContext&, unsigned int&, unsigned int&, unsigned int&)
{
}

static_assert(sizeof(PxsCMDiscreteUpdateTask_layout32) == 52, "sizeof mismatch for PxsCMDiscreteUpdateTask");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PxsCMDiscreteUpdateTask_layout32, f0030_u32) == 48, "offset mismatch");
