/* class: physx::PxJoint */
#include <string.h>

#include "gen/physics/physx_PxJoint.h"

physx::PxJoint::PxJoint()
{
}

physx::PxJoint::~PxJoint()
{
}

// ---- isKindOf @ 0140fc84 ----
// 反编译: !strcmp("PxJoint", name) ? 1 : !strcmp(name, "PxBase")
// 两个字面量分别在镜像 0x01b1ffe8 / 0x01b19368; 后半段是 PxBase::isKindOf 的实体内联, 不是二次虚调用.
bool physx::PxJoint::isKindOf(char const* name) const
{
  if (strcmp("PxJoint", name) == 0) {
    return true;
  }
  return physx::PxBase::isKindOf(name);
}
