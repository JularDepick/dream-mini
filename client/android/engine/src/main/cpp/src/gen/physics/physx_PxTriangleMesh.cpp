/* class: physx::PxTriangleMesh */
#include "gen/physics/physx_PxTriangleMesh.h"
#include <cstring>

physx::PxTriangleMesh::PxTriangleMesh()
{
}

physx::PxTriangleMesh::~PxTriangleMesh()
{
}

ushort physx::PxTriangleMesh::isReleasable()
{
  return (ushort)0;
}

bool physx::PxTriangleMesh::isKindOf(char const* name)
{
  return strcmp(name, "PxTriangleMesh") == 0 || strcmp(name, "PxBase") == 0;
}
