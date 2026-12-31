/* class: physx::Dy::DynamicsContext */
#include "gen/physics/physx_Dy_DynamicsContext.h"
#include "gen/th_abi.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stdint.h>

physx::Dy::DynamicsContext::DynamicsContext()
{
}

physx::Dy::DynamicsContext::DynamicsContext(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float, bool)
{
}

physx::Dy::DynamicsContext::~DynamicsContext()
{
}

void physx::Dy::DynamicsContext::destroy()
{
}

void physx::Dy::DynamicsContext::update(physx::IG::SimpleIslandManager&, physx::PxBaseTask*, physx::PxBaseTask*, physx::PxsContactManager**, unsigned int, physx::PxsContactManager**, unsigned int, unsigned int, physx::PxsContactManagerOutputIterator&, physx::PxsContactManagerOutput*, float, physx::PxVec3 const&, unsigned int)
{
}

// ---- processLostPatches @ 0x01251244 ----
void physx::Dy::DynamicsContext::processLostPatches(physx::IG::SimpleIslandManager&, physx::PxsContactManager**, unsigned int, physx::PxsContactManagerOutputIterator&)
{
}

// ---- updateBodyCore @ 0x0125131c ----
void physx::Dy::DynamicsContext::updateBodyCore(physx::PxBaseTask*)
{
}

// ---- mergeResults @ 01251244 ----
void physx::Dy::DynamicsContext::mergeResults()
{
  return;
}

// ---- setSimulationController @ 0x01251248 ----
// 原库: str r1,[r0,#0x30] —— +0x30 是 4 字节指针槽.
void physx::Dy::DynamicsContext::setSimulationController(physx::PxsSimulationController* controller)
{
  physx_rt::ptrSlotSet(*thAt<0x30, uint32_t>(this), controller);
}

// ---- getDataStreamBase @ 0x01251250 ----
void physx::Dy::DynamicsContext::getDataStreamBase(void*&, void*&, void*&)
{
}

// ---- addThreadStats @ 0x0125314c
// 原库: 取 +0xb4 的 PxvSimStats 指针槽, 把线程统计的前四个 32 位字分别累加到
//   +0x258/+0x25c/+0x260/+0x264 (与反汇编四条 ldr/add/str 一一对应).
void physx::Dy::DynamicsContext::addThreadStats(_cg_ns_physx_Dy_ThreadContext_ThreadSimStats& stats)
{
  const unsigned int* src = reinterpret_cast<const unsigned int*>(&stats);
  unsigned char* simStats = static_cast<unsigned char*>(
      physx_rt::ptrSlotGet(*thAt<0xb4, uint32_t>(this)));
  unsigned int* dst = reinterpret_cast<unsigned int*>(simStats);
  dst[0x258 / 4] += src[0];
  dst[0x25c / 4] += src[1];
  dst[0x260 / 4] += src[2];
  dst[0x264 / 4] += src[3];
}

int physx::Dy::DynamicsContext::create(physx::PxcNpMemBlockPool*, physx::PxcScratchAllocator&, physx::Cm::FlushPool&, physx::PxvSimStats&, physx::PxTaskManager*, physx::shdfnd::VirtualAllocatorCallback*, physx::PxsMaterialManager*, physx::IG::IslandSim*, unsigned long long, bool, bool, bool, float, bool)
{
  return (int)0;
}

void physx::Dy::DynamicsContext::integrateCoreParallel(physx::Dy::SolverIslandParams&, physx::IG::IslandSim&)
{
}

void physx::Dy::DynamicsContext::preIntegrationParallel(float, physx::PxsBodyCore* const*, physx::PxsRigidBody* const*, unsigned int const*, unsigned int, physx::PxSolverBody*, physx::PxSolverBodyData*, physx::Cm::SpatialVector*, unsigned int&, unsigned int&, physx::PxBaseTask&)
{
}

void physx::Dy::DynamicsContext::resetThreadContexts()
{
}

void physx::Dy::DynamicsContext::setDescFromIndices(physx::PxSolverConstraintDesc&, physx::PxsIndexedInteraction const&, unsigned int)
{
}

void physx::Dy::DynamicsContext::setDescFromIndices(physx::PxSolverConstraintDesc&, unsigned int, physx::IG::SimpleIslandManager const&, unsigned int*, unsigned int)
{
}

void physx::Dy::DynamicsContext::solveParallel(physx::Dy::SolverIslandParams&, physx::IG::IslandSim&, physx::Cm::SpatialVectorF*, physx::Cm::SpatialVectorF*)
{
}

void physx::Dy::DynamicsContext::updatePostKinematic(physx::IG::SimpleIslandManager&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}
