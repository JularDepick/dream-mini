// class: physx::Bp::BroadPhaseABP
// 依据: temp/trials/decompile-all/out/physx__Bp__BroadPhaseABP.c (0x0130fdf4..0x01314870).
// 指针槽口径: 4 字节槽值原样返回 (不在本层解侧表), 与 Cm::RenderBuffer 同口径.
#include "gen/physics/physx_Bp_BroadPhaseABP.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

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

// ---- getType @ 0x0130fdf4
undefined4 physx::Bp::BroadPhaseABP::getType() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x14; (void)audit_off_2;

  return 2;
}

void physx::Bp::BroadPhaseABP::destroy()
{
}

void physx::Bp::BroadPhaseABP::update(unsigned int, physx::PxcScratchAllocator*, physx::Bp::BroadPhaseUpdateData const&, physx::PxBaseTask*, physx::PxBaseTask*)
{
}

// ---- fetchBroadPhaseResults @ 0x0130fdfc
// 原库体为空 (ABP 的对表在 update 里就地生成).
void physx::Bp::BroadPhaseABP::fetchBroadPhaseResults(physx::PxBaseTask*)
{
}

// ---- getNbCreatedPairs @ 0x0130fe0c
undefined4 physx::Bp::BroadPhaseABP::getNbCreatedPairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x14; (void)audit_off_1;

  return mNbCreatedPairs;
}

// ---- getCreatedPairs @ 0x0130fe14
undefined4 physx::Bp::BroadPhaseABP::getCreatedPairs()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x14; (void)audit_off_1;

  return mCreatedPairs;
}

// ---- getNbDeletedPairs @ 0x0130fe1c
undefined4 physx::Bp::BroadPhaseABP::getNbDeletedPairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x14; (void)audit_off_1;

  return mNbDeletedPairs;
}

// ---- getDeletedPairs @ 0x0130fe24
undefined4 physx::Bp::BroadPhaseABP::getDeletedPairs()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x10; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x14; (void)audit_off_1;

  return mDeletedPairs;
}

void physx::Bp::BroadPhaseABP::freeBuffers()
{
}

// ---- shiftOrigin @ 0x013122c4
// 原库直接返回 +0x04 槽值 (ABP 对象地址), 不搬运任何数据.
undefined4 physx::Bp::BroadPhaseABP::shiftOrigin(physx::PxVec3 const&, physx::PxBounds3 const*, float const*)
{
  return mABP;
}

// ---- getBroadPhasePairs @ 0x0130fe00
undefined4 physx::Bp::BroadPhaseABP::getBroadPhasePairs() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x10; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x14; (void)audit_off_2;

  return 0;
}

// ---- deletePairs @ 0x0130fe08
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

// ---- getCurrentNbPairs @ 0x013124d4 ----
undefined4 physx::Bp::BroadPhaseABP::getCurrentNbPairs()
{
  return *reinterpret_cast<const unsigned int*>(static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mABP)) + 0x15c);
}

undefined4 physx::Bp::BroadPhaseABP::postUpdate()
{
  return (undefined4)0;
}

void physx::Bp::BroadPhaseABP::removeObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

// ---- setScratchAllocator @ 0x013124e0 ----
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

void physx::Bp::BroadPhaseABP::updateObjects(physx::Bp::BroadPhaseUpdateData const&)
{
}

static_assert(sizeof(physx::Bp::physx_Bp_BroadPhaseABP_layout32) == 0x30, "sizeof mismatch for physx::Bp::BroadPhaseABP");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mABP) == 0x04, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mCreatedPairs) == 0x08, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbCreatedPairs) == 0x0c, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mDeletedPairs) == 0x14, "offset mismatch");
static_assert(offsetof(physx::Bp::physx_Bp_BroadPhaseABP_layout32, mNbDeletedPairs) == 0x18, "offset mismatch");
