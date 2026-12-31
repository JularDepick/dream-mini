/* class: physx::PxConvexMesh */
#include "gen/physics/physx_PxConvexMesh.h"
#include <cstring>

physx::PxConvexMesh::PxConvexMesh()
{
}

physx::PxConvexMesh::~PxConvexMesh()
{
}

int physx::PxConvexMesh::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxConvexMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::PxConvexMesh::isKindOf(char const* name)
{
  return strcmp(name, "PxConvexMesh") == 0 || strcmp(name, "PxBase") == 0;
}
