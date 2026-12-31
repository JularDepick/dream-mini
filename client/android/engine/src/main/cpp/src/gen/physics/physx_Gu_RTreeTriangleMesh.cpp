/* class: physx::Gu::RTreeTriangleMesh */
#include "gen/physics/physx_Gu_RTreeTriangleMesh.h"
#include "gen/physics/physx_Gu_RTree.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Gu::RTreeTriangleMesh::RTreeTriangleMesh()
{
}

physx::Gu::RTreeTriangleMesh::RTreeTriangleMesh(physx::GuMeshFactory&, physx::Gu::TriangleMeshData&)
{
}

physx::Gu::RTreeTriangleMesh::~RTreeTriangleMesh()
{
}

void physx::Gu::RTreeTriangleMesh::release()
{
}

int physx::Gu::RTreeTriangleMesh::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Gu::RTreeTriangleMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::RTreeTriangleMesh::isKindOf(char const*)
{
  return (bool)0;
}

undefined4 physx::Gu::RTreeTriangleMesh::getNbVertices()
{
  return (undefined4)0;
}

undefined4 physx::Gu::RTreeTriangleMesh::getVertices()
{
  return (undefined4)0;
}

int physx::Gu::RTreeTriangleMesh::getVerticesForModification()
{
  return (int)0;
}

undefined4 * physx::Gu::RTreeTriangleMesh::refitBVH()
{
  return 0;
}

undefined4 physx::Gu::RTreeTriangleMesh::getNbTriangles()
{
  return (undefined4)0;
}

undefined4 physx::Gu::RTreeTriangleMesh::getTriangles()
{
  return (undefined4)0;
}

void physx::Gu::RTreeTriangleMesh::getTriangleMeshFlags()
{
}

undefined4 physx::Gu::RTreeTriangleMesh::getTrianglesRemap()
{
  return (undefined4)0;
}

undefined2 physx::Gu::RTreeTriangleMesh::getTriangleMaterialIndex(unsigned int)
{
  return (undefined2)0;
}

undefined4 * physx::Gu::RTreeTriangleMesh::getLocalBounds()
{
  return 0;
}

undefined4 physx::Gu::RTreeTriangleMesh::getReferenceCount()
{
  return (undefined4)0;
}

void physx::Gu::RTreeTriangleMesh::acquireReference()
{
}

void physx::Gu::RTreeTriangleMesh::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::Gu::RTreeTriangleMesh::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::Gu::RTreeTriangleMesh::onRefCountZero()
{
}

undefined4 physx::Gu::RTreeTriangleMesh::getMidphaseID()
{
  return (undefined4)0;
}

void physx::Gu::RTreeTriangleMesh::_vt22()
{
}

void physx::Gu::RTreeTriangleMesh::_vt23()
{
}

void physx::Gu::RTreeTriangleMesh::onRefCountZero_vt26()
{
}

int * physx::Gu::RTreeTriangleMesh::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
// ---- importExtraData @ 0x0156818c ----
// 原库: 先委派内嵌 RTree(+0x70), 再按六段各自把反序列化游标(上下文 +0x04) 上取整到 16 字节,
//   以该对齐点为本段基址并把段长(按 +0x10/+0x14 计数与步长) 累进游标; 尾部清 +0x54..+0x60 四槽.
//   +0x1c 段的步长按 +0x40 首字节的 2 号位选 0x0c 或 6.
void physx::Gu::RTreeTriangleMesh::importExtraData(physx::PxDeserializationContext& p1)
{
  reinterpret_cast<physx::Gu::RTree*>(thAt<0x70, unsigned char>(this))->importExtraData(p1);
  unsigned int* const cursor = reinterpret_cast<unsigned int*>(
      reinterpret_cast<char*>(&p1) + 0x04);
  if (*thAt<0x18, unsigned int>(this) != 0u)
  {
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = *thAt<0x10, unsigned int>(this) * 0xcU + start;
    *thAt<0x18, unsigned int>(this) = start;
  }
  if (*thAt<0x1c, unsigned int>(this) != 0u)
  {
    unsigned int step;
    if ((*thAt<0x40, unsigned char>(this) & 2u) == 0u)
    {
      step = 0xcU;
    }
    else
    {
      step = 6U;
    }
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = *thAt<0x14, unsigned int>(this) * step + start;
    *thAt<0x1c, unsigned int>(this) = start;
  }
  if (*thAt<0x38, unsigned int>(this) != 0u)
  {
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = start + *thAt<0x14, unsigned int>(this);
    *thAt<0x38, unsigned int>(this) = start;
  }
  if (*thAt<0x44, unsigned int>(this) != 0u)
  {
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = start + *thAt<0x14, unsigned int>(this) * 2U;
    *thAt<0x44, unsigned int>(this) = start;
  }
  if (*thAt<0x48, unsigned int>(this) != 0u)
  {
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = start + *thAt<0x14, unsigned int>(this) * 4U;
    *thAt<0x48, unsigned int>(this) = start;
  }
  if (*thAt<0x4c, unsigned int>(this) != 0u)
  {
    const unsigned int start = (*cursor + 0xfU) & 0xfffffff0U;
    *cursor = *thAt<0x14, unsigned int>(this) * 0xcU + start;
    *thAt<0x4c, unsigned int>(this) = start;
  }
  *thAt<0x54, unsigned int>(this) = 0u;
  *thAt<0x58, unsigned int>(this) = 0u;
  *thAt<0x5c, unsigned int>(this) = 0u;
  *thAt<0x60, unsigned int>(this) = 0u;
  return;
}

static_assert(sizeof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32) == 204, "sizeof mismatch for physx::Gu::RTreeTriangleMesh");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_RTreeTriangleMesh_layout32, f00c8_u32) == 200, "offset mismatch");

void physx::Gu::RTreeTriangleMesh::_vt24()
{
}

void physx::Gu::RTreeTriangleMesh::_vt25()
{
}
