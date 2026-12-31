/* class: physx::Gu::BV4TriangleMesh */
#include "gen/physics/physx_Gu_BV4TriangleMesh.h"
#include "gen/physics/physx_Gu_TriangleMesh.h"
#include "gen/physics/physx_Gu_BV4Tree.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

physx::Gu::BV4TriangleMesh::BV4TriangleMesh()
{
}

physx::Gu::BV4TriangleMesh::BV4TriangleMesh(physx::GuMeshFactory&, physx::Gu::TriangleMeshData&)
{
}

// ---- ~BV4TriangleMesh @ 0x015672d8 ----
// 跳过: 原库仅 vptr 写(编译器生成, +0x8) + 委派三个具名基类析构, 无具名字段访存.
physx::Gu::BV4TriangleMesh::~BV4TriangleMesh()
{
}

void physx::Gu::BV4TriangleMesh::release()
{
}

int physx::Gu::BV4TriangleMesh::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::Gu::BV4TriangleMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::Gu::BV4TriangleMesh::isKindOf(char const*)
{
  return (bool)0;
}

undefined4 physx::Gu::BV4TriangleMesh::getNbVertices()
{
  return (undefined4)0;
}

undefined4 physx::Gu::BV4TriangleMesh::getVertices()
{
  return (undefined4)0;
}

void physx::Gu::BV4TriangleMesh::getVerticesForModification()
{
}

undefined4 * physx::Gu::BV4TriangleMesh::refitBVH()
{
  return 0;
}

undefined4 physx::Gu::BV4TriangleMesh::getNbTriangles()
{
  return (undefined4)0;
}

undefined4 physx::Gu::BV4TriangleMesh::getTriangles()
{
  return (undefined4)0;
}

void physx::Gu::BV4TriangleMesh::getTriangleMeshFlags()
{
}

undefined4 physx::Gu::BV4TriangleMesh::getTrianglesRemap()
{
  return (undefined4)0;
}

undefined2 physx::Gu::BV4TriangleMesh::getTriangleMaterialIndex(unsigned int)
{
  return (undefined2)0;
}

undefined4 * physx::Gu::BV4TriangleMesh::getLocalBounds()
{
  return 0;
}

undefined4 physx::Gu::BV4TriangleMesh::getReferenceCount()
{
  return (undefined4)0;
}

void physx::Gu::BV4TriangleMesh::acquireReference()
{
}

void physx::Gu::BV4TriangleMesh::exportExtraData(physx::PxSerializationContext&)
{
}

void physx::Gu::BV4TriangleMesh::requiresObjects(physx::PxProcessPxBaseCallback&)
{
}

void physx::Gu::BV4TriangleMesh::onRefCountZero()
{
}

// ---- getMidphaseID @ 0x015672c8 ----
undefined4 physx::Gu::BV4TriangleMesh::getMidphaseID()
{
  return (undefined4)1;
}

void physx::Gu::BV4TriangleMesh::_vt22()
{
}

void physx::Gu::BV4TriangleMesh::_vt23()
{
}

void physx::Gu::BV4TriangleMesh::onRefCountZero_vt26()
{
}

int * physx::Gu::BV4TriangleMesh::createObject(unsigned char*&, physx::PxDeserializationContext&)
{
  return 0;
}

// 原库 32 位对象偏移经 thAt<> 补偿宿主虚表槽宽.
void physx::Gu::BV4TriangleMesh::importExtraData(physx::PxDeserializationContext& p1)
{
}

static_assert(sizeof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32) == 128, "sizeof mismatch for physx::Gu::BV4TriangleMesh");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0040_u8) == 64, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(physx::Gu::physx_Gu_BV4TriangleMesh_layout32, f007c_u32) == 124, "offset mismatch");

void physx::Gu::BV4TriangleMesh::_vt24()
{
}

void physx::Gu::BV4TriangleMesh::_vt25()
{
}
