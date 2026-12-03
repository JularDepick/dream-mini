// class: physx::Bp::BroadPhaseABP
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseABP.c (0x0130fdf4..0x01314870).
// 指针槽口径: 4 字节槽值原样返回 (不在本层解侧表), 与 Cm::RenderBuffer 同口径.
#include "gen/physics/physx_Bp_BroadPhaseABP.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Bp::BroadPhaseABP::BroadPhaseABP()
{
}

physx::Bp::BroadPhaseABP::BroadPhaseABP(unsigned int, unsigned int, unsigned int, unsigned long long)
{
}

physx::Bp::BroadPhaseABP::~BroadPhaseABP()
{
}

undefined4 physx::Bp::BroadPhaseABP::getCaps(physx::PxBroadPhaseCaps&)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getNbRegions()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getRegions(physx::PxBroadPhaseRegionInfo*, unsigned int, unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::addRegion(physx::PxBroadPhaseRegion const&, bool, physx::PxBounds3 const*, float const*)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::removeRegion(unsigned int)
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getNbOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getOutOfBoundsObjects()
{
  return (undefined4)0;
}

undefined4 physx::Bp::BroadPhaseABP::getType() const
{
  return 2;
}

void physx::Bp::BroadPhaseABP::destroy()
{
}

void physx::Bp::BroadPhaseABP::update(unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

// 原库体为空 (ABP 的对表在 update 里就地生成).
void physx::Bp::BroadPhaseABP::fetchBroadPhaseResults(physx::PxBaseTask*)
{
}

undefined4 physx::Bp::BroadPhaseABP::getNbCreatedPairs() const
{
  return mNbCreatedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getCreatedPairs()
{
  return mCreatedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getNbDeletedPairs() const
{
  return mNbDeletedPairs;
}

undefined4 physx::Bp::BroadPhaseABP::getDeletedPairs()
{
  return mDeletedPairs;
}

void physx::Bp::BroadPhaseABP::freeBuffers()
{
}

// 原库直接返回 +0x04 槽值 (ABP 对象地址), 不搬运任何数据.
undefined4 physx::Bp::BroadPhaseABP::shiftOrigin(physx::PxVec3 const&, physx::PxBounds3 const*, float const*)
{
  return mABP;
}

undefined4 physx::Bp::BroadPhaseABP::getBroadPhasePairs() const
{
  return 0;
}

// 原库体为空.
void physx::Bp::BroadPhaseABP::deletePairs()
{
}

void physx::Bp::BroadPhaseABP::singleThreadedUpdate(physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&)
{
}

void physx::Bp::BroadPhaseABP::addObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

undefined4 physx::Bp::BroadPhaseABP::getCurrentNbPairs()
{
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mABP)) + 0x15c);
}

undefined4 physx::Bp::BroadPhaseABP::postUpdate()
{
  return (undefined4)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Bp::BroadPhaseABP::removeObjects(physx::Bp::BroadPhaseUpdateData const& p1)
{
}

void physx::Bp::BroadPhaseABP::setScratchAllocator(physx::PxcScratchAllocator* allocator)
{
  *reinterpret_cast<unsigned int*>(physx_rt::ptrSlotGet(mABP)) = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(allocator));
}

void physx::Bp::BroadPhaseABP::setUpdateData(physx::Bp::BroadPhaseUpdateData const&)
{
}

int physx::Bp::BroadPhaseABP::update()
{
  return (int)0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Bp::BroadPhaseABP::updateObjects(physx::Bp::BroadPhaseUpdateData const& p1)
{
}

static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseABP_layout32) == 0x30, "sizeof mismatch for physx::Bp::BroadPhaseABP");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mABP) == 0x04, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mCreatedPairs) == 0x08, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbCreatedPairs) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mDeletedPairs) == 0x14, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbDeletedPairs) == 0x18, "offset mismatch");
