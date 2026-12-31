/* class: physx::PxBase */
#include <string.h>

#include "gen/physics/physx_PxBase.h"

physx::PxBase::PxBase()
{
}

physx::PxBase::~PxBase()
{
}

// ---- isReleasable @ 011da26c ----
// 反编译: (*(ushort*)(this+6) >> 1) & 1 -- mBaseFlags 的 eIS_RELEASABLE 位.
bool physx::PxBase::isReleasable() const
{
  return ((f0006_u16 >> 1) & 1) != 0;
}

// ---- isKindOf @ 011da480 ----
// 反编译: !strcmp(name, "PxBase") (字面量在镜像 0x01b19368).
bool physx::PxBase::isKindOf(char const* name) const
{
  return strcmp(name, "PxBase") == 0;
}
