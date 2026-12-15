/* Gu::TriangleMesh: 依据 temp/trials/decompile-all/out/physx__Gu__TriangleMesh.c 逐函数对照.
 * 本批落地 9 个 <=15 行函数: 4 个标量 getter / 3 个指针槽 getter / 1 个带分支的
 * 材质索引 getter / 1 个原子加. 其余 (ctor / dtor / release / getVerticesForModification /
 * refitBVH / getLocalBounds / getTriangleMeshFlags / exportExtraData / importExtraData /
 * onRefCountZero) 保留空体, 理由见 REPORT.
 * 字段证据见头文件顶部注释. */
#include "gen/physics/physx_Gu_TriangleMesh.h"

#include <stddef.h>
#include "gen/th_abi.h"

#pragma clang diagnostic ignored "-Winvalid-offsetof"

static_assert(sizeof(physx::Gu::physx_Gu_TriangleMesh_layout32) == 0x64, "TriangleMesh layout32 size");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mReferenceCount) == 0x0c, "off 0x0c");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mNbVertices) == 0x10, "off 0x10");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mNbTriangles) == 0x14, "off 0x14");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mVertices) == 0x18, "off 0x18");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mTriangles) == 0x1c, "off 0x1c");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mFlags) == 0x40, "off 0x40");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mMaterialIndices) == 0x44, "off 0x44");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mTrianglesRemap) == 0x48, "off 0x48");

physx::Gu::TriangleMesh::TriangleMesh()
{
}

physx::Gu::TriangleMesh::TriangleMesh(physx::GuMeshFactory&, physx::Gu::TriangleMeshData&)
{
}

physx::Gu::TriangleMesh::~TriangleMesh()
{
}

// ---- release @ 0x0160412c ----
// 跳过: 原子减引用计数后走未定名虚调用 (jumptable 告警), 按规则不落地.
void physx::Gu::TriangleMesh::release()
{
}

ushort physx::Gu::TriangleMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::TriangleMesh::isKindOf(char const*)
{
  return false;
}

// ---- getNbVertices @ 0x015671f8 ----
undefined4 physx::Gu::TriangleMesh::getNbVertices() const
{
  return (undefined4)mNbVertices;
}

// ---- getVertices @ 0x01567200 ----
// 原库直接返回 +0x18 的 4 字节槽值, 不在本层解引用 (与 Cm::RenderBuffer 同口径).
undefined4 physx::Gu::TriangleMesh::getVertices() const
{
  return mVertices;
}

void physx::Gu::TriangleMesh::getVerticesForModification()
{
}

undefined4 * physx::Gu::TriangleMesh::refitBVH()
{
  return 0;
}

// ---- getNbTriangles @ 0x011da2a4 ----
undefined4 physx::Gu::TriangleMesh::getNbTriangles() const
{
  return (undefined4)mNbTriangles;
}

// ---- getTriangles @ 0x01567210 ----
undefined4 physx::Gu::TriangleMesh::getTriangles() const
{
  return mTriangles;
}

void physx::Gu::TriangleMesh::getTriangleMeshFlags() const
{
}

// ---- getTrianglesRemap @ 0x01567208 ----
undefined4 physx::Gu::TriangleMesh::getTrianglesRemap() const
{
  return mTrianglesRemap;
}

// ---- getTriangleMaterialIndex @ 0x011da2ac ----
// 原库: [this+0x44] 为 0 时返回 0xffff, 否则读该数组第 id 个 u16.
undefined2 physx::Gu::TriangleMesh::getTriangleMaterialIndex(unsigned int id) const
{
  const unsigned short* materialIndices =
      reinterpret_cast<const unsigned short*>(static_cast<uintptr_t>(mMaterialIndices));
  if (materialIndices == 0)
  {
    return (undefined2)0xffff;
  }
  return materialIndices[id];
}

undefined4 * physx::Gu::TriangleMesh::getLocalBounds()
{
  return 0;
}

// ---- getReferenceCount @ 0x015672b0 ----
undefined4 physx::Gu::TriangleMesh::getReferenceCount() const
{
  return (undefined4)mReferenceCount;
}

// ---- acquireReference @ 0x015672d0 ----
// 原库调外部原子加 helper (func_0x01885cb0 = __atomic_fetch_add_4, 实参 &refcount, 1).
void physx::Gu::TriangleMesh::acquireReference()
{
  __atomic_fetch_add(&mReferenceCount, 1, __ATOMIC_SEQ_CST);
}

void physx::Gu::TriangleMesh::exportExtraData(physx::PxSerializationContext&)
{
}

// ---- requiresObjects @ 0x015671f4 ----
// 原库体为空.
void physx::Gu::TriangleMesh::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::Gu::TriangleMesh::onRefCountZero()
{
}

void physx::Gu::TriangleMesh::_vt22()
{
}

void physx::Gu::TriangleMesh::_vt23()
{
}

void physx::Gu::TriangleMesh::_vt24()
{
}

void physx::Gu::TriangleMesh::_vt25()
{
}

void physx::Gu::TriangleMesh::onRefCountZero_vt26()
{
}

// ---- importExtraData @ 01604600 ----
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Gu::TriangleMesh::importExtraData(physx::PxDeserializationContext& p1)
{
  int iVar1;
  uint32_t uVar2;
  if (*thAt<0x18, int32_t>(this) != 0) {
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = *thAt<0x10, int32_t>(this) * 0xc + uVar2;
    *thAt<0x18, uint32_t>(this) = uVar2;
  }
  if (*thAt<0x1c, int32_t>(this) != 0) {
    if ((*thAt<0x40, uint8_t>(this) & 2) == 0) {
      iVar1 = 0xc;
    }
    else {
      iVar1 = 6;
    }
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = *thAt<0x14, int32_t>(this) * iVar1 + uVar2;
    *thAt<0x1c, uint32_t>(this) = uVar2;
  }
  if (*thAt<0x38, int32_t>(this) != 0) {
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = uVar2 + *thAt<0x14, int32_t>(this);
    *thAt<0x38, uint32_t>(this) = uVar2;
  }
  if (*thAt<0x44, int32_t>(this) != 0) {
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = uVar2 + *thAt<0x14, int32_t>(this) * 2;
    *thAt<0x44, uint32_t>(this) = uVar2;
  }
  if (*thAt<0x48, int32_t>(this) != 0) {
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = uVar2 + *thAt<0x14, int32_t>(this) * 4;
    *thAt<0x48, uint32_t>(this) = uVar2;
  }
  if (*thAt<0x4c, int32_t>(this) != 0) {
    uVar2 = *(int32_t *)((unsigned char *)((&p1)) + 0x4) + 0xfU & 0xfffffff0;
    *(uint32_t *)((unsigned char *)((&p1)) + 0x4) = *thAt<0x14, int32_t>(this) * 0xc + uVar2;
    *thAt<0x4c, uint32_t>(this) = uVar2;
  }
  *thAt<0x54, uint32_t>(this) = 0;
  *thAt<0x58, uint32_t>(this) = 0;
  *thAt<0x5c, uint32_t>(this) = 0;
  *thAt<0x60, uint32_t>(this) = 0;
  return;
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mUnk0004) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mUnk0008) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mReferenceCount) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mNbVertices) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mNbTriangles) == 20, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mVertices) == 24, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mTriangles) == 28, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mUnk0020) == 32, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mFlags) == 64, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mUnk0041) == 65, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mMaterialIndices) == 68, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mTrianglesRemap) == 72, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_TriangleMesh_layout32, mUnk004c) == 76, "offset mismatch");
static_assert(sizeof(physx::Gu::physx_Gu_TriangleMesh_layout32) == 100, "sizeof mismatch");
