// class: SpeculativeCCDContactDistanceArticulationUpdateTask
#include "gen/physics/SpeculativeCCDContactDistanceArticulationUpdateTask.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/physics/physx_Sc_ArticulationSim.h"

SpeculativeCCDContactDistanceArticulationUpdateTask::SpeculativeCCDContactDistanceArticulationUpdateTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
}

// ---- ~SpeculativeCCDContactDistanceArticulationUpdateTask @ 0x0129c868
SpeculativeCCDContactDistanceArticulationUpdateTask::~SpeculativeCCDContactDistanceArticulationUpdateTask()
{
  return;
}

const char* SpeculativeCCDContactDistanceArticulationUpdateTask::getName() const
{
  return "SpeculativeCCDContactDistanceArticulationUpdateTask";
}

void SpeculativeCCDContactDistanceArticulationUpdateTask::runInternal()
{
  physx::Sc::ArticulationSim* sim = reinterpret_cast<physx::Sc::ArticulationSim*>(physx_rt::ptrSlotGet(*thAt<0x24, unsigned int>(this)));
  float* contactDistance = thAt<0x1c, float>(this);
  physx::Bp::BoundsArray* bounds = thAt<0x20, physx::Bp::BoundsArray>(this);
  sim->updateContactDistance(contactDistance, *thAt<0x28, float>(this), *bounds);
}

static_assert(sizeof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32) == 44, "sizeof mismatch for SpeculativeCCDContactDistanceArticulationUpdateTask");
static_assert(offsetof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(SpeculativeCCDContactDistanceArticulationUpdateTask_layout32, f0028_u32) == 40, "offset mismatch");
