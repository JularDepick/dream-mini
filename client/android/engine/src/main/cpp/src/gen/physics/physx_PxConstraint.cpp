/* class: physx::PxConstraint */
#include "gen/physics/physx_PxConstraint.h"
#include <cstring>

physx::PxConstraint::PxConstraint()
{
}

physx::PxConstraint::~PxConstraint()
{
}

int physx::PxConstraint::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxConstraint::isReleasable()
{
  return (ushort)0;
}

bool physx::PxConstraint::isKindOf(char const* name)
{
  return strcmp(name, "PxConstraint") == 0 || strcmp(name, "PxBase") == 0;
}
