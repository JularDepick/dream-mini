/* class: physx::Dy::DynamicsTGSContext */
#include "gen/physics/physx_Dy_DynamicsTGSContext.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Dy::DynamicsTGSContext::DynamicsTGSContext()
{
}

physx::Dy::DynamicsTGSContext::DynamicsTGSContext(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float)
{
}

physx::Dy::DynamicsTGSContext::~DynamicsTGSContext()
{
}

void physx::Dy::DynamicsTGSContext::destroy()
{
}

void physx::Dy::DynamicsTGSContext::update(physx::IG::SimpleIslandManager&, physx::PxBaseTask*, physx::PxBaseTask*, physx::PxsContactManager**, unsigned int, physx::PxsContactManager**, unsigned int, unsigned int, physx::PxsContactManagerOutputIterator&, physx::PxsContactManagerOutput*, float, physx::PxVec3 const&, unsigned int)
{
}

void physx::Dy::DynamicsTGSContext::processLostPatches(physx::IG::SimpleIslandManager&, physx::PxsContactManager**, unsigned int, physx::PxsContactManagerOutputIterator&)
{
}

void physx::Dy::DynamicsTGSContext::updateBodyCore(physx::PxBaseTask*)
{
}

// ---- mergeResults @ 01341500 ----
void physx::Dy::DynamicsTGSContext::mergeResults()
{
  return;
}

// 原库: str r1,[r0,#0x30] —— +0x30 是 4 字节指针槽.
void physx::Dy::DynamicsTGSContext::setSimulationController(physx::PxsSimulationController* controller)
{
  physx_rt::ptrSlotSet(*thAt<0x30, uint32_t>(this), controller);
}

void physx::Dy::DynamicsTGSContext::getDataStreamBase(void*&, void*&, void*&)
{
}

void physx::Dy::DynamicsTGSContext::copyBackBodies(physx::Dy::SolverIslandObjectsStep const&, physx::PxTGSSolverBodyVel*, physx::PxTGSSolverBodyTxInertia*, physx::PxTGSSolverBodyData*, float, physx::IG::IslandSim&, unsigned int, unsigned int)
{
}

int physx::Dy::DynamicsTGSContext::create(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float)
{
  return (int)0;
}

void physx::Dy::DynamicsTGSContext::createSolverConstraints(physx::PxSolverConstraintDesc*, physx::PxConstraintBatchHeader*, unsigned int, physx::PxsContactManagerOutputIterator&, _cg_ns_physx_Dy_ThreadContext&, _cg_ns_physx_Dy_ThreadContext&, float, float, float, unsigned int)
{
}

void physx::Dy::DynamicsTGSContext::endIsland(_cg_ns_physx_Dy_ThreadContext&)
{
}

void physx::Dy::DynamicsTGSContext::finishSolveIsland(_cg_ns_physx_Dy_ThreadContext&, physx::Dy::SolverIslandObjectsStep const&, physx::PxsIslandIndices const&, physx::IG::SimpleIslandManager&, physx::PxBaseTask*)
{
}

void physx::Dy::DynamicsTGSContext::integrateBodies(physx::Dy::SolverIslandObjectsStep const& p1, unsigned int, physx::PxTGSSolverBodyVel* p3, physx::PxTGSSolverBodyTxInertia* p4, physx::PxTGSSolverBodyData const* p5, float p6)
{
}

int * physx::Dy::DynamicsTGSContext::iterativeSolveIsland(physx::Dy::SolverIslandObjectsStep const&, physx::PxsIslandIndices const&, _cg_ns_physx_Dy_ThreadContext&, float, float, unsigned int, unsigned int, physx::Dy::SolverContext&)
{
  return 0;
}

void physx::Dy::DynamicsTGSContext::iterativeSolveIslandParallel(physx::Dy::SolverIslandObjectsStep const&, physx::PxsIslandIndices const&, _cg_ns_physx_Dy_ThreadContext&, float, unsigned int, unsigned int, int*, int*, int*, int*, int*, int*, unsigned int, unsigned int)
{
}

void physx::Dy::DynamicsTGSContext::parallelIntegrateBodies(physx::PxTGSSolverBodyVel* p1, physx::PxTGSSolverBodyTxInertia* p2, physx::PxTGSSolverBodyData const* p3, unsigned int, float p5)
{
}

void physx::Dy::DynamicsTGSContext::parallelSolveConstraints(physx::PxSolverConstraintDesc const*, physx::PxConstraintBatchHeader const*, unsigned int, physx::PxTGSSolverBodyTxInertia*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::DynamicsTGSContext::parallelWritebackConstraintsIteration(physx::PxSolverConstraintDesc const*, physx::PxConstraintBatchHeader const*, unsigned int)
{
}

void physx::Dy::DynamicsTGSContext::preIntegrateBodies(physx::PxsBodyCore**, physx::PxsRigidBody**, physx::PxTGSSolverBodyVel*, physx::PxTGSSolverBodyTxInertia*, physx::PxTGSSolverBodyData*, unsigned int*, unsigned int, physx::PxVec3 const&, float, unsigned int&, unsigned int&, unsigned int)
{
}

void physx::Dy::DynamicsTGSContext::prepareBodiesAndConstraints(physx::Dy::SolverIslandObjectsStep const&, physx::IG::SimpleIslandManager&, physx::Dy::IslandContextStep&)
{
}

void physx::Dy::DynamicsTGSContext::resetThreadContexts()
{
}

// ---- setDescFromIndices @ 0x01342d14
// 原库按 PxsIndexedInteraction 的 +0x2/+0x9 类型字节压缩写 PxSolverConstraintDesc 的
// +0x00/+0x04/+0x08(2B)/+0x0c/+0x10; 两个记录类型都只有前向声明, 本处用局部视图.
void physx::Dy::DynamicsTGSContext::setDescFromIndices(physx::PxSolverConstraintDesc& desc, physx::PxsIndexedInteraction const& idx, unsigned int param4, physx::PxTGSSolverBodyVel* bodies)
{
  struct IdxView
  {
    unsigned char mBytes[0x0a];
  };
  struct DescView
  {
    unsigned char mBytes[0x14];
  };
  static_assert(sizeof(IdxView) == 0x0a, "idx view 10 bytes");
  static_assert(sizeof(DescView) == 0x14, "desc view 20 bytes");

  const IdxView& in = *reinterpret_cast<const IdxView*>(&idx);
  DescView& out = *reinterpret_cast<DescView*>(&desc);
  unsigned int* const dst = reinterpret_cast<unsigned int*>(out.mBytes);
  const unsigned int* const src = reinterpret_cast<const unsigned int*>(in.mBytes);
  const unsigned int adj[2] = {param4, 0u};
  const unsigned int selfAddr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(this));
  const unsigned int bodiesAddr = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(bodies));
  unsigned int type0 = static_cast<unsigned int>(in.mBytes[0x08]);
  unsigned int raw0 = src[0];

  if (type0 == 2u)
  {
    dst[0] = raw0 & 0xffffffc0u;
    dst[3] = 0u;
    *reinterpret_cast<unsigned short*>(out.mBytes + 0x08) =
        static_cast<unsigned short>(raw0) & 0x003fu;
  }
  else
  {
    dst[0] = (type0 == 3u) ? selfAddr + 0xc0u : bodiesAddr + (raw0 + 1u + adj[type0]) * 0x40u;
    dst[3] = (type0 == 3u) ? 0u : raw0 + 1u + adj[type0];
    *reinterpret_cast<unsigned short*>(out.mBytes + 0x08) = 0xffffu;
  }

  const unsigned int type1 = static_cast<unsigned int>(in.mBytes[0x09]);
  const unsigned int raw1 = src[1];
  if (type1 == 2u)
  {
    dst[1] = raw1 & 0xffffffc0u;
    dst[4] = 0u;
    *reinterpret_cast<unsigned short*>(out.mBytes + 0x0a) =
        static_cast<unsigned short>(raw1) & 0x003fu;
    return;
  }
  dst[1] = (type1 == 3u) ? selfAddr + 0xc0u : bodiesAddr + (raw1 + 1u + adj[type1]) * 0x40u;
  dst[4] = (type1 == 3u) ? 0u : raw1 + 1u + adj[type1];
  *reinterpret_cast<unsigned short*>(out.mBytes + 0x0a) = 0xffffu;
}

void physx::Dy::DynamicsTGSContext::setDescFromIndices(physx::PxSolverConstraintDesc&, unsigned int, physx::IG::SimpleIslandManager const&, unsigned int*, unsigned int, physx::PxTGSSolverBodyVel*)
{
}

int physx::Dy::DynamicsTGSContext::setupArticulationInternalConstraints(physx::Dy::IslandContextStep&, float, float, physx::PxSolverConstraintDesc*)
{
  return (int)0;
}

void physx::Dy::DynamicsTGSContext::setupArticulations(physx::Dy::IslandContextStep&, physx::PxVec3 const&, float, unsigned int&, unsigned int&, physx::PxBaseTask*)
{
}

void physx::Dy::DynamicsTGSContext::setupDescs(physx::Dy::IslandContextStep&, physx::Dy::SolverIslandObjectsStep const&, physx::IG::SimpleIslandManager&, unsigned int*, unsigned int, physx::PxsContactManagerOutputIterator&)
{
}

void physx::Dy::DynamicsTGSContext::solveConcludeConstraintsIteration(physx::PxSolverConstraintDesc const*, physx::PxConstraintBatchHeader const*, unsigned int, physx::PxTGSSolverBodyTxInertia*, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::DynamicsTGSContext::solveConstraintsIteration(physx::PxSolverConstraintDesc const*, physx::PxConstraintBatchHeader const*, unsigned int, float, physx::PxTGSSolverBodyTxInertia const*, float, float, physx::Dy::SolverContext&)
{
}

void physx::Dy::DynamicsTGSContext::solveIsland(physx::Dy::SolverIslandObjectsStep const&, physx::PxsIslandIndices const&, unsigned int, physx::IG::SimpleIslandManager&, unsigned int*, physx::PxsMaterialManager*, physx::PxsContactManagerOutputIterator&, physx::PxBaseTask*)
{
}

void physx::Dy::DynamicsTGSContext::stepArticulations(_cg_ns_physx_Dy_ThreadContext&, physx::PxsIslandIndices const&, float)
{
}

void physx::Dy::DynamicsTGSContext::updateArticulations(_cg_ns_physx_Dy_ThreadContext&, unsigned int, unsigned int, float)
{
}

void physx::Dy::DynamicsTGSContext::updatePostKinematic(physx::IG::SimpleIslandManager&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

void physx::Dy::DynamicsTGSContext::writebackConstraintsIteration(physx::PxConstraintBatchHeader const*, physx::PxSolverConstraintDesc const*, unsigned int)
{
}
