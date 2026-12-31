/* class: physx::Cooking */
#include "gen/physics/physx_Cooking.h"

physx::Cooking::Cooking()
{
}

// ---- ~Cooking @ 0x0119262c ----
physx::Cooking::~Cooking()
{
}

void physx::Cooking::release()
{
}

// ---- setParams @ 0x011925a4
// 原库: 源 PxCookingParams 按定长字/字节读, 逐项搬到 Cooking 的固定槽位;
//   +0x10/+0x11/+0x12 与目的 +0x10/+0x11/+0x12 是三个独立的字节槽.
void physx::Cooking::setParams(physx::PxCookingParams const& params)
{
  unsigned char const* const src = reinterpret_cast<unsigned char const*>(&params);
  unsigned char* const dst = reinterpret_cast<unsigned char*>(this);
  auto const w = [src](unsigned int off) -> unsigned int
  {
    return *reinterpret_cast<unsigned int const*>(src + off);
  };
  auto const b = [src](unsigned int off) -> unsigned char
  {
    return src[off];
  };
  *reinterpret_cast<unsigned int*>(dst + 0x04) = w(0x00);
  *reinterpret_cast<unsigned int*>(dst + 0x08) = w(0x04);
  *reinterpret_cast<unsigned int*>(dst + 0x0c) = w(0x08);
  dst[0x10] = b(0x0c);
  dst[0x11] = b(0x0d);
  dst[0x12] = b(0x0e);
  *reinterpret_cast<unsigned int*>(dst + 0x14) = w(0x10);
  *reinterpret_cast<unsigned int*>(dst + 0x18) = w(0x14);
  *reinterpret_cast<unsigned int*>(dst + 0x1c) = w(0x18);
  *reinterpret_cast<unsigned int*>(dst + 0x20) = w(0x1c);
  *reinterpret_cast<unsigned int*>(dst + 0x24) = w(0x20);
  *reinterpret_cast<unsigned int*>(dst + 0x28) = w(0x24);
  *reinterpret_cast<unsigned int*>(dst + 0x2c) = w(0x28);
  *reinterpret_cast<unsigned int*>(dst + 0x30) = w(0x2c);
}

int physx::Cooking::getParams()
{
  return (int)0;
}

// ---- platformMismatch @ 0x01192624 ----
undefined4 physx::Cooking::platformMismatch()
{

  return (undefined4)0;
}

void physx::Cooking::cookTriangleMesh(physx::PxTriangleMeshDesc const&, physx::PxOutputStream&, physx::PxTriangleMeshCookingResult::Enum*)
{
}

void physx::Cooking::createTriangleMesh(physx::PxTriangleMeshDesc const&, physx::PxPhysicsInsertionCallback&, physx::PxTriangleMeshCookingResult::Enum*)
{
}

undefined4 physx::Cooking::validateTriangleMesh(physx::PxTriangleMeshDesc const&)
{
  return (undefined4)0;
}

int physx::Cooking::cookConvexMesh(physx::PxConvexMeshDesc const&, physx::PxOutputStream&, physx::PxConvexMeshCookingResult::Enum*)
{
  return (int)0;
}

int physx::Cooking::createConvexMesh(physx::PxConvexMeshDesc const&, physx::PxPhysicsInsertionCallback&, physx::PxConvexMeshCookingResult::Enum*)
{
  return (int)0;
}

undefined4 physx::Cooking::validateConvexMesh(physx::PxConvexMeshDesc const&)
{
  return (undefined4)0;
}

void physx::Cooking::computeHullPolygons(physx::PxSimpleTriangleMesh const&, physx::PxAllocatorCallback&, unsigned int&, physx::PxVec3*&, unsigned int&, unsigned int*&, unsigned int&, physx::PxHullPolygon*&)
{
}

int physx::Cooking::cookHeightField(physx::PxHeightFieldDesc const&, physx::PxOutputStream&)
{
  return (int)0;
}

int physx::Cooking::createHeightField(physx::PxHeightFieldDesc const&, physx::PxPhysicsInsertionCallback&)
{
  return (int)0;
}

int physx::Cooking::cookBVHStructure(physx::PxBVHStructureDesc const&, physx::PxOutputStream&)
{
  return (int)0;
}

undefined4 physx::Cooking::createBVHStructure(physx::PxBVHStructureDesc const&, physx::PxPhysicsInsertionCallback&)
{
  return (undefined4)0;
}

int physx::Cooking::cookConvexMeshInternal(physx::PxConvexMeshDesc const&, physx::ConvexMeshBuilder&, physx::ConvexHullLib*, physx::PxConvexMeshCookingResult::Enum*)
{
  return (int)0;
}

int physx::Cooking::cookTriangleMesh(physx::TriangleMeshBuilder&, physx::PxTriangleMeshDesc const&, physx::PxOutputStream&, physx::PxTriangleMeshCookingResult::Enum*)
{
  return (int)0;
}

int physx::Cooking::createTriangleMesh(physx::TriangleMeshBuilder&, physx::PxTriangleMeshDesc const&, physx::PxPhysicsInsertionCallback&, physx::PxTriangleMeshCookingResult::Enum*)
{
  return (int)0;
}
