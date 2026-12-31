/* class: physx::ConvexPolygonsBuilder */
#include "gen/physics/physx_ConvexPolygonsBuilder.h"

physx::ConvexPolygonsBuilder::ConvexPolygonsBuilder()
{
}

// 落地: 原库委派 ConvexHullBuilder 构造 (非多态, 无 vptr), 再把 +0x24/+0x28 两个指针槽清零.
physx::ConvexPolygonsBuilder::ConvexPolygonsBuilder(physx::Gu::ConvexHullData*, bool)
{
  *reinterpret_cast<unsigned int*>((char*)this + 0x24) = 0u;
  *reinterpret_cast<unsigned int*>((char*)this + 0x28) = 0u;
}

physx::ConvexPolygonsBuilder::~ConvexPolygonsBuilder()
{
}

int physx::ConvexPolygonsBuilder::computeHullPolygons(unsigned int const&, physx::PxVec3 const*, unsigned int const&, unsigned int const*)
{
  return 0;
}

undefined4 physx::ConvexPolygonsBuilder::createPolygonData()
{
  return (undefined4)0;
}

undefined4 physx::ConvexPolygonsBuilder::createTrianglesFromPolygons()
{
  return (undefined4)0;
}
