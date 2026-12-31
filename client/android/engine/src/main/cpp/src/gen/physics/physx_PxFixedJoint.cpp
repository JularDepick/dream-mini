/* class: physx::PxFixedJoint */
#include <string.h>

#include "gen/physics/physx_PxFixedJoint.h"

physx::PxFixedJoint::PxFixedJoint()
{
}

physx::PxFixedJoint::~PxFixedJoint()
{
}

// ---- getConcreteTypeName @ 0x01423368 ----
// 反编译: 只返回字面量 "PxFixedJoint" (镜像 0x00000000), 不读任何成员.
char const* physx::PxFixedJoint::getConcreteTypeName() const
{
  return "PxFixedJoint";
}

// ---- isKindOf @ 0x01423830 ----
// 反编译: strcmp 链依次比较 "PxFixedJoint" -> "PxJoint" -> ... -> "PxBase"; 父类那一段是 physx::PxJoint::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxFixedJoint::isKindOf(char const* name) const
{
  return strcmp(name, "PxFixedJoint") == 0 || physx::PxJoint::isKindOf(name);
}
