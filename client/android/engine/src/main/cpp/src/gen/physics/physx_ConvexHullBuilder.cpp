/* class: physx::ConvexHullBuilder */
#include "gen/physics/physx_ConvexHullBuilder.h"

physx::ConvexHullBuilder::ConvexHullBuilder()
{
}

// ---- ConvexHullBuilder @ 0x011b8cdc
// 原库先落 +0x1c 的 ConvexHullData 指针与 +0x20 的拷贝标志, 再清 +0x00..+0x18 七个字槽.
physx::ConvexHullBuilder::ConvexHullBuilder(physx::Gu::ConvexHullData* hull, bool copy)
{
  *reinterpret_cast<physx::Gu::ConvexHullData**>((char*)this + 0x1c) = hull;
  *reinterpret_cast<unsigned char*>((char*)this + 0x20) = copy ? 1u : 0u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x00) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x04) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x08) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x0c) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x10) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x14) = 0;
  *reinterpret_cast<unsigned int*>((char*)this + 0x18) = 0;
}

physx::ConvexHullBuilder::~ConvexHullBuilder()
{
}

undefined4 physx::ConvexHullBuilder::calculateVertexMapTable(unsigned int, bool)
{
  return (undefined4)0;
}

uint physx::ConvexHullBuilder::checkHullPolygons()
{
  return (uint)0;
}

void physx::ConvexHullBuilder::computeGeomCenter(physx::PxVec3&, unsigned int, physx::HullTriangleData*)
{
}

undefined4 physx::ConvexHullBuilder::copy(physx::Gu::ConvexHullData&, unsigned int&)
{
  return (undefined4)0;
}

undefined4 physx::ConvexHullBuilder::createEdgeList(bool, unsigned int)
{
  return (undefined4)0;
}

uint physx::ConvexHullBuilder::init(unsigned int, physx::PxVec3 const*, unsigned int const*, unsigned int, unsigned int, physx::PxHullPolygon const*, bool, physx::ConvexHullLib*)
{
  return (uint)0;
}

uint physx::ConvexHullBuilder::save(physx::PxOutputStream&, bool)
{
  return (uint)0;
}
