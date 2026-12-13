// class: OverlapFilterTask
#include "gen/physics/OverlapFilterTask.h"
#include "gen/physics/physx_Sc_NPhaseCore.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

#include <cstdint>

OverlapFilterTask::OverlapFilterTask()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

// ---- ~OverlapFilterTask @ 0x0129c824
OverlapFilterTask::~OverlapFilterTask()
{
  return;
}

const char* OverlapFilterTask::getName() const
{
  return "OverlapFilterTask";
}

// ---- runInternal @ 0x0129c990
// 原库: 从 +0x1c 取 NPhaseCore, 把 +0x24/+0x20/+0xa8 三个槽, +0xac/+0xb0/+0xb4 三个内嵌
//   计数槽, 以及 +0x28/+0x68 两个缓冲槽转给 runOverlapFilters.
void OverlapFilterTask::runInternal()
{
  physx::Sc::NPhaseCore* const core =
      static_cast<physx::Sc::NPhaseCore*>(physx_rt::ptrSlotGet(*thAt<0x1c, uint32_t>(this)));
  core->runOverlapFilters(
      *thAt<0x24, unsigned int>(this),
      static_cast<physx::Bp::AABBOverlap const*>(physx_rt::ptrSlotGet(*thAt<0x20, uint32_t>(this))),
      static_cast<physx::PxFilterInfo*>(physx_rt::ptrSlotGet(*thAt<0xa8, uint32_t>(this))),
      *thAt<0xac, unsigned int>(this),
      *thAt<0xb0, unsigned int>(this),
      *thAt<0xb4, unsigned int>(this),
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(*thAt<0x28, uint32_t>(this))),
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(*thAt<0x68, uint32_t>(this))));
}

static_assert(sizeof(OverlapFilterTask_layout32) == 180, "sizeof mismatch for OverlapFilterTask");
static_assert(offsetof(OverlapFilterTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(OverlapFilterTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(OverlapFilterTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(OverlapFilterTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(OverlapFilterTask_layout32, f00a8_u32) == 168, "offset mismatch");
