/* class: physx::Dy::CopyBackTask */
#include "gen/physics/physx_Dy_CopyBackTask.h"
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/th_abi.h"

#include <cstdint>

physx::Dy::CopyBackTask::CopyBackTask()
{
}

// ---- ~CopyBackTask @ 0x01341728 ----
physx::Dy::CopyBackTask::~CopyBackTask()
{
}

// ---- run @ 01341728 ----
void physx::Dy::CopyBackTask::run()
{
  return;
}

const char* physx::Dy::CopyBackTask::getName() const
{
  return "CopyBackTask";
}

void physx::Dy::CopyBackTask::addReference()
{
}

void physx::Dy::CopyBackTask::removeReference()
{
}

undefined4 physx::Dy::CopyBackTask::getReference()
{
  return (undefined4)0;
}

void physx::Dy::CopyBackTask::release()
{
}

// ---- runInternal @ 0x01346004
// 原库: 从 +0x3c 取 DynamicsTGSContext, 把 +0x1c..+0x38 的 8 个岛解算入参转给
//   DynamicsTGSContext::copyBackBodies; 本类无字段证据, 偏移按镜像立即数.
void physx::Dy::CopyBackTask::runInternal()
{
  physx::Dy::DynamicsTGSContext* const ctx =
      reinterpret_cast<physx::Dy::DynamicsTGSContext*>(*thAt<0x3c, uintptr_t>(this));
  ctx->copyBackBodies(
      *reinterpret_cast<physx::Dy::SolverIslandObjectsStep const*>(*thAt<0x1c, uintptr_t>(this)),
      reinterpret_cast<physx::PxTGSSolverBodyVel*>(*thAt<0x20, uintptr_t>(this)),
      reinterpret_cast<physx::PxTGSSolverBodyTxInertia*>(*thAt<0x24, uintptr_t>(this)),
      reinterpret_cast<physx::PxTGSSolverBodyData*>(*thAt<0x28, uintptr_t>(this)),
      *thAt<0x2c, float>(this),
      *reinterpret_cast<physx::IG::IslandSim*>(*thAt<0x30, uintptr_t>(this)),
      *thAt<0x34, unsigned int>(this),
      *thAt<0x38, unsigned int>(this));
}
