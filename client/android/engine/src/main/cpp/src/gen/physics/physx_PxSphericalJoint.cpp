/* class: physx::PxSphericalJoint */
#include <string.h>

#include "gen/physics/physx_PxSphericalJoint.h"

physx::PxSphericalJoint::PxSphericalJoint()
{
}

physx::PxSphericalJoint::~PxSphericalJoint()
{
}

// ---- getConcreteTypeName @ 0x0143616c ----
// 反编译: 只返回字面量 "PxSphericalJoint" (镜像 0x00000000), 不读任何成员.
char const* physx::PxSphericalJoint::getConcreteTypeName() const
{
  return "PxSphericalJoint";
}

// ---- isKindOf @ 0x014366d0 ----
// 反编译: strcmp 链依次比较 "PxSphericalJoint" -> "PxJoint" -> ... -> "PxBase"; 父类那一段是 physx::PxJoint::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxSphericalJoint::isKindOf(char const* name) const
{
  return strcmp(name, "PxSphericalJoint") == 0 || physx::PxJoint::isKindOf(name);
}
