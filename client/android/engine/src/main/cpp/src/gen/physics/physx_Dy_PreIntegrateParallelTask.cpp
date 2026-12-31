/* class: physx::Dy::PreIntegrateParallelTask */
#include "gen/physics/physx_Dy_PreIntegrateParallelTask.h"
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/physics/physx_shdfnd.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/th_abi.h"

#include <cstdint>

physx::Dy::PreIntegrateParallelTask::PreIntegrateParallelTask()
{
}

// ---- ~PreIntegrateParallelTask @ 0x0134175c ----
physx::Dy::PreIntegrateParallelTask::~PreIntegrateParallelTask()
{
}

// ---- run @ 0134175c ----
void physx::Dy::PreIntegrateParallelTask::run()
{
  return;
}

const char* physx::Dy::PreIntegrateParallelTask::getName() const
{
  return "PreIntegrateParallelTask";
}

void physx::Dy::PreIntegrateParallelTask::addReference()
{
}

void physx::Dy::PreIntegrateParallelTask::removeReference()
{
}

undefined4 physx::Dy::PreIntegrateParallelTask::getReference()
{
  return (undefined4)0;
}

void physx::Dy::PreIntegrateParallelTask::release()
{
}

// ---- runInternal @ 0x0134391c
// 原库: 从 +0x48 取 DynamicsTGSContext, 把 +0x1c..+0x3c 的 9 个岛入参、两个栈上计数器与末位 0
//   转给 preIntegrateBodies; 两个计数器再各自原子取大到 +0x40/+0x44 指向的槽.
void physx::Dy::PreIntegrateParallelTask::runInternal()
{
  physx::Dy::DynamicsTGSContext* const ctx =
      static_cast<physx::Dy::DynamicsTGSContext*>(physx_rt::ptrSlotGet(*thAt<0x48, uint32_t>(this)));
  unsigned int stackLimit = 0;
  unsigned int contactLimit = 0;
  ctx->preIntegrateBodies(
      static_cast<physx::PxsBodyCore**>(physx_rt::ptrSlotGet(*thAt<0x1c, uint32_t>(this))),
      static_cast<physx::PxsRigidBody**>(physx_rt::ptrSlotGet(*thAt<0x20, uint32_t>(this))),
      static_cast<physx::PxTGSSolverBodyVel*>(physx_rt::ptrSlotGet(*thAt<0x24, uint32_t>(this))),
      static_cast<physx::PxTGSSolverBodyTxInertia*>(physx_rt::ptrSlotGet(*thAt<0x28, uint32_t>(this))),
      static_cast<physx::PxTGSSolverBodyData*>(physx_rt::ptrSlotGet(*thAt<0x2c, uint32_t>(this))),
      static_cast<unsigned int*>(physx_rt::ptrSlotGet(*thAt<0x30, uint32_t>(this))),
      *thAt<0x34, unsigned int>(this),
      *static_cast<physx::PxVec3 const*>(physx_rt::ptrSlotGet(*thAt<0x38, uint32_t>(this))),
      *thAt<0x3c, float>(this),
      stackLimit, contactLimit, 0u);
  physx::shdfnd::atomicMax(
      static_cast<int volatile*>(physx_rt::ptrSlotGet(*thAt<0x40, uint32_t>(this))),
      static_cast<int>(stackLimit));
  physx::shdfnd::atomicMax(
      static_cast<int volatile*>(physx_rt::ptrSlotGet(*thAt<0x44, uint32_t>(this))),
      static_cast<int>(contactLimit));
}
