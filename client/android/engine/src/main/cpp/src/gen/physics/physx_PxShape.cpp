/* class: physx::PxShape */
#include "gen/physics/physx_PxShape.h"
#include <cstring>

physx::PxShape::PxShape()
{
}

physx::PxShape::~PxShape()
{
}

int physx::PxShape::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxShape::isReleasable()
{
  return (ushort)0;
}

bool physx::PxShape::isKindOf(char const* name)
{
  return strcmp(name, "PxShape") == 0 || strcmp(name, "PxBase") == 0;
}
