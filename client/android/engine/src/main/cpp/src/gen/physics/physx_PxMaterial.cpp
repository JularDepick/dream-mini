/* class: physx::PxMaterial */
#include "gen/physics/physx_PxMaterial.h"
#include <cstring>

physx::PxMaterial::PxMaterial()
{
}

physx::PxMaterial::~PxMaterial()
{
}

int physx::PxMaterial::getConcreteTypeName()
{
  return (int)0;
}

ushort physx::PxMaterial::isReleasable()
{
  return (ushort)0;
}

bool physx::PxMaterial::isKindOf(char const* name)
{
  return strcmp(name, "PxMaterial") == 0 || strcmp(name, "PxBase") == 0;
}
