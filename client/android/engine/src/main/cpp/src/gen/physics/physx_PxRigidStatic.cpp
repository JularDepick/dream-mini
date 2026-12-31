/* class: physx::PxRigidStatic */
#include "gen/physics/physx_PxRigidStatic.h"
#include <cstring>

physx::PxRigidStatic::PxRigidStatic()
{
}

physx::PxRigidStatic::~PxRigidStatic()
{
}

int physx::PxRigidStatic::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxRigidStatic::isReleasable()
{
  return (ushort)0;
}

bool physx::PxRigidStatic::isKindOf(char const* name)
{
  return strcmp(name, "PxRigidStatic") == 0 || strcmp(name, "PxRigidActor") == 0 || strcmp(name, "PxActor") == 0 || strcmp(name, "PxBase") == 0;
}
