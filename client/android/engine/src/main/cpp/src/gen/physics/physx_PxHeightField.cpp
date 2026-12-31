/* class: physx::PxHeightField */
#include "gen/physics/physx_PxHeightField.h"
#include <cstring>

physx::PxHeightField::PxHeightField()
{
}

physx::PxHeightField::~PxHeightField()
{
}

int physx::PxHeightField::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxHeightField::isReleasable()
{
  return (ushort)0;
}

bool physx::PxHeightField::isKindOf(char const* name)
{
  return strcmp(name, "PxHeightField") == 0 || strcmp(name, "PxBase") == 0;
}
