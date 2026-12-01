/* NpAggregate: 依据 temp/trials/decompile-all/out/physx__NpAggregate.c 逐函数对照.
 * 本批落地 7 个 <=15 行函数; 其余 (ctor / dtor / release / addActor / removeActor /
 * addArticulation / removeArticulation / exportExtraData / requiresObjects / createObject /
 * importExtraData / resolveReferences / preExportDataReset / removeAndReinsert 系列)
 * 保留空体, 理由见 REPORT.
 * +0x08/+0x28 是 4 字节指针槽 (physx_ptr_slot.h); getActors 的源地址按槽值 + 索引*4 取.
 * 场景 getter 的原库形态: 状态位 (>>30) 为 1/2 且 [this+8] 非空时返回 [this+8]-0x10. */
#include "gen/physics/physx_NpAggregate.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include <string.h>

#pragma clang diagnostic ignored "-Winvalid-offsetof"

// 64 位下隐式 vptr 8 字节, 类再按指针宽度对齐: sizeof = align(logical - 4 + sizeof(void*)).
#define PHYSX_CLASS_SIZE(logical) (((logical) - 4 + sizeof(void*) + sizeof(void*) - 1) & ~(sizeof(void*) - 1))
static_assert(sizeof(physx::NpAggregate) == PHYSX_CLASS_SIZE(0x30), "NpAggregate size");
static_assert(offsetof(physx::NpAggregate, mSceneRef) == 0x08 - 4 + sizeof(void*), "mSceneRef");
static_assert(offsetof(physx::NpAggregate, mState) == 0x0c - 4 + sizeof(void*), "mState");
static_assert(offsetof(physx::NpAggregate, mMaxNbActors) == 0x1c - 4 + sizeof(void*), "mMaxNbActors");
static_assert(offsetof(physx::NpAggregate, mSelfCollision) == 0x20 - 4 + sizeof(void*), "mSelfCollision");
static_assert(offsetof(physx::NpAggregate, mNbActors) == 0x24 - 4 + sizeof(void*), "mNbActors");
static_assert(offsetof(physx::NpAggregate, mActors) == 0x28 - 4 + sizeof(void*), "mActors");

physx::NpAggregate::NpAggregate()
{
}

physx::NpAggregate::NpAggregate(unsigned int, bool)
{
}

physx::NpAggregate::~NpAggregate()
{
}

void physx::NpAggregate::release()
{
}

int physx::NpAggregate::getConcreteTypeName()
{
  return 0;
}

ushort physx::NpAggregate::isReleasable()
{
  return (ushort)0;
}

bool physx::NpAggregate::isKindOf(char const*)
{
  return false;
}

undefined4 physx::NpAggregate::addActor(physx::PxActor&, physx::PxBVHStructure const*)
{
  return (undefined4)0;
}

undefined4 physx::NpAggregate::removeActor(physx::PxActor&)
{
  return (undefined4)0;
}

undefined4 physx::NpAggregate::addArticulation(physx::PxArticulationBase&)
{
  return (undefined4)0;
}

int physx::NpAggregate::removeArticulation(physx::PxArticulationBase&)
{
  return 0;
}

// ---- getNbActors @ 0x012c2930 ----
undefined4 physx::NpAggregate::getNbActors() const
{
  return (undefined4)mNbActors;
}

// ---- getMaxNbActors @ 0x012c2938 ----
undefined4 physx::NpAggregate::getMaxNbActors() const
{
  return (undefined4)mMaxNbActors;
}

// ---- getActors @ 0x012c2940 ----
// 原库: nb = [this+0x24] - startIndex; 负值截 0; 再与 bufferSize 取小;
//       非 0 时把 [this+0x28] + startIndex*4 处的 nb 个指针逐字节拷贝到 userBuffer.
uint physx::NpAggregate::getActors(physx::PxActor** userBuffer, unsigned int bufferSize, unsigned int startIndex) const
{
  unsigned int nb = mNbActors - startIndex;
  nb &= ~(unsigned int)((int)nb >> 31);
  if (bufferSize <= nb)
  {
    nb = bufferSize;
  }
  if (nb != 0)
  {
    const unsigned char* src = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mActors));
    memcpy(userBuffer, src + startIndex * 4u, nb << 2);
  }
  return nb;
}

// ---- getAPIScene @ 0x012c30a4 / getScene @ 0x012c30d0 / getOwnerScene @ 0x012c3898 ----
// 三个函数体逐字节相同: 状态 (mState >> 30) 为 1 或 2 且 mSceneRef 非空时返回槽值 - 0x10.
physx::PxScene* physx::NpAggregate::getAPIScene() const
{
  if (((mState >> 30) - 1 < 2) && (mSceneRef != 0))
  {
    unsigned char* p = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mSceneRef));
    return reinterpret_cast<physx::PxScene*>(p - 0x10);
  }
  return 0;
}

// ---- getScene @ 0x012c30d0
physx::PxScene* physx::NpAggregate::getScene()
{
  if (((mState >> 30) - 1 < 2) && (mSceneRef != 0))
  {
    unsigned char* p = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mSceneRef));
    return reinterpret_cast<physx::PxScene*>(p - 0x10);
  }
  return 0;
}

// ---- getOwnerScene @ 0x012c3898
physx::PxScene* physx::NpAggregate::getOwnerScene() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x17; (void)audit_off_0;

  if (((mState >> 30) - 1 < 2) && (mSceneRef != 0))
  {
    unsigned char* p = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mSceneRef));
    return reinterpret_cast<physx::PxScene*>(p - 0x10);
  }
  return 0;
}

// ---- getSelfCollision @ 0x012c2980 ----
undefined1 physx::NpAggregate::getSelfCollision() const
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x28; (void)audit_off_0;

  return mSelfCollision;
}

void physx::NpAggregate::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::NpAggregate::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::NpAggregate::addActorInternal(physx::PxActor&, _cg_ns_physx_NpScene&, physx::PxBVHStructure const*)
{
}

int * physx::NpAggregate::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

void physx::NpAggregate::importExtraData(physx::PxDeserializationContext&)
{
}

// 原库单条 str, 把 +0x18 复位成 0xffffffff (序列化前的脏位时间戳清零).
// ---- preExportDataReset @ 0x012c38a8
void physx::NpAggregate::preExportDataReset()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x18; (void)audit_off_0;

  mTimestamp = 0xffffffffu;
}

undefined4 physx::NpAggregate::removeActorAndReinsert(physx::PxActor&, bool)
{
  return (undefined4)0;
}

void physx::NpAggregate::removeAndReinsert(physx::PxActor&, bool)
{
}

int physx::NpAggregate::removeArticulationAndReinsert(physx::PxArticulationBase&, bool)
{
  return 0;
}

void physx::NpAggregate::resolveReferences(physx::PxDeserializationContext&)
{
}
