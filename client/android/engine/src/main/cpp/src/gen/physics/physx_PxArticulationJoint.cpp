/* class: physx::PxArticulationJoint */
#include <string.h>

#include "gen/physics/physx_PxArticulationJoint.h"

physx::PxArticulationJoint::PxArticulationJoint()
{
}

physx::PxArticulationJoint::~PxArticulationJoint()
{
}

// ---- getConcreteTypeName @ 0x012c580c ----
// 反编译: 只返回字面量 "PxArticulationJoint" (镜像 0x00000000), 不读任何成员.
char const* physx::PxArticulationJoint::getConcreteTypeName() const
{
  return "PxArticulationJoint";
}

// ---- isKindOf @ 0x012c5e1c ----
// 反编译: strcmp 链依次比较 "PxArticulationJoint" -> "PxArticulationJointBase" -> ... -> "PxBase"; 父类那一段是 physx::PxArticulationJointBase::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxArticulationJoint::isKindOf(char const* name) const
{
  return strcmp(name, "PxArticulationJoint") == 0 || physx::PxArticulationJointBase::isKindOf(name);
}
