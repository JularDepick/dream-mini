/* class: physx::PxBVHStructure */
#include "gen/physics/physx_PxBVHStructure.h"
#include <cstring>

physx::PxBVHStructure::PxBVHStructure()
{
}

physx::PxBVHStructure::~PxBVHStructure()
{
}

int physx::PxBVHStructure::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxBVHStructure::isReleasable()
{
  return (ushort)0;
}

bool physx::PxBVHStructure::isKindOf(char const* name)
{
  return strcmp(name, "PxBVHStructure") == 0 || strcmp(name, "PxBase") == 0;
}
