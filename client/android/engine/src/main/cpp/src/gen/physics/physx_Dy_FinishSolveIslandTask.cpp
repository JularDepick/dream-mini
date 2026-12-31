/* class: physx::Dy::FinishSolveIslandTask */
#include "gen/physics/physx_Dy_FinishSolveIslandTask.h"
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/th_abi.h"

#include <cstdint>

physx::Dy::FinishSolveIslandTask::FinishSolveIslandTask()
{
}

// ---- ~FinishSolveIslandTask @ 0x0134172c ----
physx::Dy::FinishSolveIslandTask::~FinishSolveIslandTask()
{
}

// ---- run @ 0134172c ----
void physx::Dy::FinishSolveIslandTask::run()
{
  return;
}

const char* physx::Dy::FinishSolveIslandTask::getName() const
{
  return "FinishSolveIslandTask";
}

void physx::Dy::FinishSolveIslandTask::addReference()
{
}

void physx::Dy::FinishSolveIslandTask::removeReference()
{
}

undefined4 physx::Dy::FinishSolveIslandTask::getReference()
{
  return (undefined4)0;
}

void physx::Dy::FinishSolveIslandTask::release()
{
}

// ---- runInternal @ 0x01348868
// 原库: 从 +0x2c 取 DynamicsTGSContext, 把 +0x1c/+0x20/+0x24/+0x28/+0x14 转给
//   DynamicsTGSContext::finishSolveIsland; 本类无字段证据, 偏移按镜像立即数.
void physx::Dy::FinishSolveIslandTask::runInternal()
{
  physx::Dy::DynamicsTGSContext* const ctx =
      reinterpret_cast<physx::Dy::DynamicsTGSContext*>(*thAt<0x2c, uintptr_t>(this));
  ctx->finishSolveIsland(
      *reinterpret_cast<_cg_ns_physx_Dy_ThreadContext*>(*thAt<0x1c, uintptr_t>(this)),
      *reinterpret_cast<physx::Dy::SolverIslandObjectsStep const*>(*thAt<0x20, uintptr_t>(this)),
      *reinterpret_cast<physx::PxsIslandIndices const*>(*thAt<0x24, uintptr_t>(this)),
      *reinterpret_cast<physx::IG::SimpleIslandManager*>(*thAt<0x28, uintptr_t>(this)),
      reinterpret_cast<physx::PxBaseTask*>(*thAt<0x14, uintptr_t>(this)));
}
