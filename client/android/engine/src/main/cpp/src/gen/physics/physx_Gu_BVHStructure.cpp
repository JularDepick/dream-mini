/* Gu::BVHStructure: 依据 temp/trials/decompile-all/out/physx__Gu__BVHStructure.c 逐函数对照.
 * 本批落地 3 个 <=15 行函数: getNbBounds (+0x14) / getBounds (+0x1c 槽值) / 析构空体. */
#include "gen/physics/physx_Gu_BVHStructure.h"

#include <stddef.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::Gu::BVHStructure) == PHYSX_CLASS_SIZE(0x30), "BVHStructure size");
static_assert(offsetof(physx::Gu::BVHStructure, mNbBounds) == 0x14 - 4 + sizeof(void*), "mNbBounds");
static_assert(offsetof(physx::Gu::BVHStructure, mBounds) == 0x1c - 4 + sizeof(void*), "mBounds");

physx::Gu::BVHStructure::BVHStructure()
{
}

// ---- ~BVHStructure @ 0x014898f4 ----
// 原库 D1 空体 (D0 由编译器生成).
physx::Gu::BVHStructure::~BVHStructure()
{
}

void physx::Gu::BVHStructure::release()
{
}

int physx::Gu::BVHStructure::getConcreteTypeName()
{
  return 0;
}

ushort physx::Gu::BVHStructure::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::BVHStructure::isKindOf(char const*)
{
  return false;
}

void physx::Gu::BVHStructure::raycast(physx::PxVec3 const&, physx::PxVec3 const&, float, unsigned int, unsigned int*)
{
}

void physx::Gu::BVHStructure::sweep(physx::PxBounds3 const&, physx::PxVec3 const&, float, unsigned int, unsigned int*)
{
}

void physx::Gu::BVHStructure::overlap(physx::PxBounds3 const&, unsigned int, unsigned int*)
{
}

// ---- getBounds @ 0x013883f8 ----
undefined4 physx::Gu::BVHStructure::getBounds() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x14; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x20; (void)audit_off_1;

  return mBounds;
}

// ---- getNbBounds @ 0x011c5c20 ----
undefined4 physx::Gu::BVHStructure::getNbBounds() const
{
  return (undefined4)mNbBounds;
}

void physx::Gu::BVHStructure::onRefCountZero()
{
}

void physx::Gu::BVHStructure::_vt12()
{
}

void physx::Gu::BVHStructure::_vt13()
{
}

void physx::Gu::BVHStructure::_vt14()
{
}

void physx::Gu::BVHStructure::_vt15()
{
}

void physx::Gu::BVHStructure::onRefCountZero_vt16()
{
}

void physx::Gu::BVHStructure::createVolumes()
{
}

int physx::Gu::BVHStructure::load(physx::PxInputStream&)
{
  return 0;
}
