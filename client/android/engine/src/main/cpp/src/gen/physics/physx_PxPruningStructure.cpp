/* class: physx::PxPruningStructure */
#include "gen/physics/physx_PxPruningStructure.h"
#include <cstring>

physx::PxPruningStructure::PxPruningStructure()
{
}

physx::PxPruningStructure::~PxPruningStructure()
{
}

int physx::PxPruningStructure::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxPruningStructure::isReleasable()
{
  return (ushort)0;
}

bool physx::PxPruningStructure::isKindOf(char const* name)
{
  return strcmp(name, "PxPruningStructure") == 0 || strcmp(name, "PxBase") == 0;
}
