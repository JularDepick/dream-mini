/* class: physx::PxAggregate */
#include "gen/physics/physx_PxAggregate.h"
#include <cstring>

physx::PxAggregate::PxAggregate()
{
}

physx::PxAggregate::~PxAggregate()
{
}

int physx::PxAggregate::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxAggregate::isReleasable()
{
  return (ushort)0;
}

bool physx::PxAggregate::isKindOf(char const* name)
{
  return strcmp(name, "PxAggregate") == 0 || strcmp(name, "PxBase") == 0;
}
