/* class: physx::Dy::SetupArticulationTask */
#include "gen/physics/physx_Dy_SetupArticulationTask.h"
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

#include <cstdint>

physx::Dy::SetupArticulationTask::SetupArticulationTask()
{
}

// ---- ~SetupArticulationTask @ 0x01341750 ----
physx::Dy::SetupArticulationTask::~SetupArticulationTask()
{
}

// ---- run @ 01341750 ----
void physx::Dy::SetupArticulationTask::run()
{
  return;
}

const char* physx::Dy::SetupArticulationTask::getName() const
{
  return "SetupArticulationTask";
}

void physx::Dy::SetupArticulationTask::addReference()
{
}

void physx::Dy::SetupArticulationTask::removeReference()
{
}

undefined4 physx::Dy::SetupArticulationTask::getReference()
{
  return (undefined4)0;
}

void physx::Dy::SetupArticulationTask::release()
{
}

// ---- runInternal @ 0x0134820c
// 原库: 从 +0x30 取 DynamicsTGSContext, 把 +0x1c/+0x20/+0x24 (岛上下文/向量/时间步) 与两个栈上
//   计数器、+0x14 的任务指针转给 setupArticulations; 两个计数器再原子取大到 +0x28/+0x2c 的槽.
void physx::Dy::SetupArticulationTask::runInternal()
{
  physx::Dy::DynamicsTGSContext* const ctx =
      static_cast<physx::Dy::DynamicsTGSContext*>(physx_rt::ptrSlotGet(*thAt<0x30, uint32_t>(this)));
  unsigned int stackLimit = 0;
  unsigned int contactLimit = 0;
  ctx->setupArticulations(
      *static_cast<physx::Dy::IslandContextStep*>(physx_rt::ptrSlotGet(*thAt<0x1c, uint32_t>(this))),
      *static_cast<physx::PxVec3 const*>(physx_rt::ptrSlotGet(*thAt<0x20, uint32_t>(this))),
      *thAt<0x24, float>(this),
      stackLimit, contactLimit,
      static_cast<physx::PxBaseTask*>(physx_rt::ptrSlotGet(*thAt<0x14, uint32_t>(this))));
  physx::shdfnd::atomicMax(
      static_cast<int volatile*>(physx_rt::ptrSlotGet(*thAt<0x28, uint32_t>(this))),
      static_cast<int>(stackLimit));
  physx::shdfnd::atomicMax(
      static_cast<int volatile*>(physx_rt::ptrSlotGet(*thAt<0x2c, uint32_t>(this))),
      static_cast<int>(contactLimit));
}
