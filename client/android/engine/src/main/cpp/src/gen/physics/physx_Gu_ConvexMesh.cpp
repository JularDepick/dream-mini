/* Gu::ConvexMesh: 依据 temp/trials/decompile-all/out/physx__Gu__ConvexMesh.c 逐函数对照.
 * 本批落地 8 个 <=15 行函数; 其余 (ctor / dtor / release / getPolygonData /
 * getMassInformation / getLocalBounds / exportExtraData / onRefCountZero / importExtraData /
 * createObject) 保留空体, 理由见 REPORT. 字段证据见头文件顶部注释. */
#include "gen/physics/physx_Gu_ConvexMesh.h"

#include "gen/physics/physx_ptr_slot.h"

#include <stddef.h>
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

static_assert(sizeof(physx::Gu::physx_Gu_ConvexMesh_layout32) == 0x84, "ConvexMesh layout32 size");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mReferenceCount) == 0x0c, "off 0x0c");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mFlags) == 0x34, "off 0x34");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mNbVertices) == 0x36, "off 0x36");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mNbPolygons) == 0x37, "off 0x37");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mData) == 0x38, "off 0x38");

physx::Gu::ConvexMesh::ConvexMesh()
{
}

physx::Gu::ConvexMesh::ConvexMesh(physx::GuMeshFactory&, physx::Gu::ConvexHullInitData&)
{
}

physx::Gu::ConvexMesh::~ConvexMesh()
{
}

// ---- release @ 0x01501dc4 ----
// 跳过: 原库原子减引用计数后走未定名虚调用 (jumptable 告警), 按规则不落地.
void physx::Gu::ConvexMesh::release()
{
}

int physx::Gu::ConvexMesh::getConcreteTypeName()
{
  return 0;
}

ushort physx::Gu::ConvexMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::ConvexMesh::isKindOf(char const*)
{
  return false;
}

// ---- getNbVertices @ 0x01501b80 ----
undefined1 physx::Gu::ConvexMesh::getNbVertices() const
{
  return mNbVertices;
}

// ---- getVertices @ 0x01501b88 ----
// 原库: [this+0x38] + ([this+0x37] * 0x14) —— 顶点数组紧跟在多边形数组之后.
int physx::Gu::ConvexMesh::getVertices() const
{
  unsigned char* data = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mData));
  return static_cast<int>(reinterpret_cast<uintptr_t>(data + (unsigned int)mNbPolygons * 0x14u));
}

// ---- getIndexBuffer @ 0x01501b9c ----
// 原库: base + nbVertices*15 + nbPolygons*0x14 + (flags & 0x7fff)*2,
//       flags 最高位 (0x8000) 置位时再加一次 (flags & 0x7fff)*4 (32 位索引备份).
int physx::Gu::ConvexMesh::getIndexBuffer() const
{
  unsigned char* data = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mData));
  const unsigned int count = (unsigned int)mFlags & 0x7fffu;
  unsigned char* p = data + (unsigned int)mNbVertices * 0x0fu + (unsigned int)mNbPolygons * 0x14u + count * 2u;
  if ((mFlags & 0x8000u) != 0)
  {
    p += count * 4u;
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(p));
}

// ---- getNbPolygons @ 0x01501bd8 ----
undefined1 physx::Gu::ConvexMesh::getNbPolygons() const
{
  return mNbPolygons;
}

undefined4 physx::Gu::ConvexMesh::getPolygonData(unsigned int, physx::PxHullPolygon&)
{
  return (undefined4)0;
}

// ---- getReferenceCount @ 0x01501c10 ----
undefined4 physx::Gu::ConvexMesh::getReferenceCount() const
{
  return (undefined4)mReferenceCount;
}

// ---- acquireReference @ 0x01501d14 ----
void physx::Gu::ConvexMesh::acquireReference()
{
  __atomic_fetch_add(&mReferenceCount, 1, __ATOMIC_SEQ_CST);
}

void physx::Gu::ConvexMesh::getMassInformation(float&, physx::PxMat33&, physx::PxVec3&)
{
}

undefined4 * physx::Gu::ConvexMesh::getLocalBounds()
{
  return 0;
}

// ---- isGpuCompatible @ 0x01501be0 ----
// 原库: nbVertices < 0x41 && [data+0x12] < 0x20 时返回 flags>>15, 否则 0.
ushort physx::Gu::ConvexMesh::isGpuCompatible() const
{
  const unsigned char* data = static_cast<const unsigned char*>(physx_rt::ptrSlotGet(mData));
  if (mNbVertices < 0x41 && data[0x12] < 0x20)
  {
    return (ushort)(mFlags >> 15);
  }
  return 0;
}

void physx::Gu::ConvexMesh::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::Gu::ConvexMesh::onRefCountZero()
{
}

// ---- requiresObjects @ 0x01501b7c ----
// 原库体为空.
void physx::Gu::ConvexMesh::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::Gu::ConvexMesh::_vt19()
{
}

// ---- _vt20 @ 01501b7c ----
void physx::Gu::ConvexMesh::_vt20()
{
  return;
}

void physx::Gu::ConvexMesh::_vt21()
{
}

void physx::Gu::ConvexMesh::_vt22()
{
}

void physx::Gu::ConvexMesh::onRefCountZero_vt23()
{
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Gu::ConvexMesh::importExtraData(physx::PxDeserializationContext& p1)
{
}

int * physx::Gu::ConvexMesh::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

int physx::Gu::ConvexMesh::load(physx::PxInputStream&)
{
  return 0;
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mUnk0004) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mUnk0008) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mReferenceCount) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mUnk0010) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mFlags) == 52, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mNbVertices) == 54, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mNbPolygons) == 55, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mData) == 56, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_ConvexMesh_layout32, mUnk003c) == 60, "offset mismatch");
static_assert(sizeof(physx::Gu::physx_Gu_ConvexMesh_layout32) == 132, "sizeof mismatch");
