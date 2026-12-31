/* class: physx::Sc::ShapeSim */
#include "gen/physics/physx_Sc_ShapeSim.h"
#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>

// +0x04 槽所指 RigidSim: +0x2c 是 4 字节 RigidCore* 槽, RigidCore 内嵌的 PxsRigidCore 在 +0x10,
// 其 +0x09 字节是 actor 类型码. 证据: 0x012bd96c / 0x012bd9f8 两条原库体的两级 ldr.
namespace {

struct RigidSimView32
{
  unsigned char _pad_0000[0x2c];
  unsigned int mRigidCore;  // +0x2c 4 字节指针槽
};

struct RigidCoreView32
{
  unsigned char _pad_0000[0x09];
  unsigned char mActorType;  // +0x09
  unsigned char _pad_000a[0x06];
  unsigned char mPxsRigidCore;  // +0x10 内嵌 PxsRigidCore 首字节 (只取地址)
};

static_assert(offsetof(physx::Sc::ShapeSim, f0004_ptr) == 0x04, "ShapeSim +0x04");
static_assert(sizeof(physx::Sc::ShapeSim) == 0x30, "ShapeSim sizeof");
static_assert(offsetof(RigidSimView32, mRigidCore) == 0x2c, "RigidSimView32 +0x2c");
static_assert(offsetof(RigidCoreView32, mActorType) == 0x09, "RigidCoreView32 +0x09");
static_assert(offsetof(RigidCoreView32, mPxsRigidCore) == 0x10, "RigidCoreView32 +0x10");

inline const RigidSimView32* rigidSimOf(const unsigned int& slot)
{
  return static_cast<const RigidSimView32*>(physx_rt::ptrSlotGet(slot));
}

inline const RigidCoreView32* rigidCoreOf(const unsigned int& slot)
{
  return static_cast<const RigidCoreView32*>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

physx::Sc::ShapeSim::ShapeSim()
{
}

physx::Sc::ShapeSim::ShapeSim(physx::Sc::RigidSim&, physx::Sc::ShapeCore const&)
{
}

physx::Sc::ShapeSim::~ShapeSim()
{
}

void physx::Sc::ShapeSim::createSqBounds()
{
}

void physx::Sc::ShapeSim::destroySqBounds()
{
}

void physx::Sc::ShapeSim::getAbsPoseAligned(physx::PxTransform*)
{
}

uint physx::Sc::ShapeSim::getBPGroup()
{
  return (uint)0;
}

// ---- getBodySim @ 0x012bd96c
// 原库: ldr r0,[r0,#4]; ldr r3,[r0,#0x2c]; ldrb r3,[r3,#9]; sub r3,#1; cmp r3,#1; movhi r0,#0.
// 即类型码 - 1 > 1 (无符号) 时返回 0, 否则返回 +0x04 槽内 32 位原值.
int physx::Sc::ShapeSim::getBodySim()
{
  const unsigned int rigidSimSlot = f0004_ptr;
  const unsigned int coreSlot = rigidSimOf(f0004_ptr)->mRigidCore;
  const unsigned int type = rigidCoreOf(coreSlot)->mActorType;
  if (static_cast<unsigned int>(type - 1u) > 1u)
  {
    return 0;
  }
  return static_cast<int>(rigidSimSlot);
}

// ---- getPxsRigidCore @ 0x012bd9f8
// 原库: ldr r3,[r0,#4]; ldr r0,[r3,#0x2c]; add r0,r0,#0x10; bx lr — 返回 RigidCore 内嵌的
// PxsRigidCore 首地址 (RigidCore + 0x10).
int physx::Sc::ShapeSim::getPxsRigidCore()
{
  const unsigned int coreSlot = rigidSimOf(f0004_ptr)->mRigidCore;
  const uintptr_t core = reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(coreSlot));
  return static_cast<int>(core + 0x10u);
}

void physx::Sc::ShapeSim::initSubsystemsDependingOnElementID()
{
}

void physx::Sc::ShapeSim::markBoundsForUpdate(bool)
{
}

void physx::Sc::ShapeSim::onContactOffsetChange()
{
}

void physx::Sc::ShapeSim::onFilterDataChange()
{
}

void physx::Sc::ShapeSim::onFlagChange(_cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char)
{
}

void physx::Sc::ShapeSim::onMaterialChange()
{
}

void physx::Sc::ShapeSim::onResetFiltering()
{
}

void physx::Sc::ShapeSim::onRestOffsetChange()
{
}

void physx::Sc::ShapeSim::onVolumeOrTransformChange(bool)
{
}

void physx::Sc::ShapeSim::reinsertBroadPhase()
{
}

void physx::Sc::ShapeSim::removeFromBroadPhase(bool)
{
}

void physx::Sc::ShapeSim::updateBPGroup()
{
}

void physx::Sc::ShapeSim::updateCached(physx::PxsTransformCache&, physx::Bp::BoundsArray&)
{
}

void physx::Sc::ShapeSim::updateCached(unsigned int, _cg_tmpl_physx_Cm_BitMapBase_physx_shdfnd_VirtualAllocator)
{
}

void physx::Sc::ShapeSim::updateContactDistance(float*, float, physx::PxVec3, float, physx::Bp::BoundsArray&)
{
}

undefined4 physx::Sc::ShapeSim::updateSweptBounds()
{
  return (undefined4)0;
}
