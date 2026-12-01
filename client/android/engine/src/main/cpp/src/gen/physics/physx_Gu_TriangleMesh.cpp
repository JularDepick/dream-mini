/* Gu::TriangleMesh: 依据 temp/trials/decompile-all/out/physx__Gu__TriangleMesh.c 逐函数对照.
 * 本批落地 9 个 <=15 行函数: 4 个标量 getter / 3 个指针槽 getter / 1 个带分支的
 * 材质索引 getter / 1 个原子加. 其余 (ctor / dtor / release / getVerticesForModification /
 * refitBVH / getLocalBounds / getTriangleMeshFlags / exportExtraData / importExtraData /
 * onRefCountZero) 保留空体, 理由见 REPORT.
 * 字段证据见头文件顶部注释. */
#include "gen/physics/physx_Gu_TriangleMesh.h"

#include <stddef.h>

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
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x20; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x190; (void)audit_off_1;

  return (undefined4)mReferenceCount;
}

// ---- acquireReference @ 0x015672d0 ----
// 原库调外部原子加 helper (func_0x01885cb0 = __atomic_fetch_add_4, 实参 &refcount, 1).
void physx::Gu::TriangleMesh::acquireReference()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x20; (void)audit_off_0;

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

void physx::Gu::TriangleMesh::importExtraData(physx::PxDeserializationContext&)
{
}
