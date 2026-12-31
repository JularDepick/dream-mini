/* class: physx::PxD6Joint */
#include <string.h>

#include "gen/physics/physx_PxD6Joint.h"

physx::PxD6Joint::PxD6Joint()
{
}

physx::PxD6Joint::~PxD6Joint()
{
}

// ---- getConcreteTypeName @ 0x0140efdc ----
// 反编译: 只返回字面量 "PxD6Joint" (镜像 0x00000000), 不读任何成员.
char const* physx::PxD6Joint::getConcreteTypeName() const
{
  return "PxD6Joint";
}

// ---- isKindOf @ 0x0141025c ----
// 反编译: strcmp 链依次比较 "PxD6Joint" -> "PxJoint" -> ... -> "PxBase"; 父类那一段是 physx::PxJoint::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxD6Joint::isKindOf(char const* name) const
{
  return strcmp(name, "PxD6Joint") == 0 || physx::PxJoint::isKindOf(name);
}
