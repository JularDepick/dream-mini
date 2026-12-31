/* class: physx::PxArticulationLink */
#include <string.h>

#include "gen/physics/physx_PxArticulationLink.h"

physx::PxArticulationLink::PxArticulationLink()
{
}

physx::PxArticulationLink::~PxArticulationLink()
{
}

// ---- getConcreteTypeName @ 0x012c7fdc ----
// 反编译: 只返回字面量 "PxArticulationLink" (镜像 0x00000000), 不读任何成员.
char const* physx::PxArticulationLink::getConcreteTypeName() const
{
  return "PxArticulationLink";
}

// ---- isKindOf @ 0x012c89c4 ----
// 反编译: strcmp 链依次比较 "PxArticulationLink" -> "PxRigidBody" -> ... -> "PxBase"; 父类那一段是 physx::PxRigidBody::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxArticulationLink::isKindOf(char const* name) const
{
  return strcmp(name, "PxArticulationLink") == 0 || physx::PxRigidBody::isKindOf(name);
}
