/* class: physx::PxArticulationJointReducedCoordinate */
#include <string.h>

#include "gen/physics/physx_PxArticulationJointReducedCoordinate.h"

physx::PxArticulationJointReducedCoordinate::PxArticulationJointReducedCoordinate()
{
}

physx::PxArticulationJointReducedCoordinate::~PxArticulationJointReducedCoordinate()
{
}

// ---- getConcreteTypeName @ 0x0139b8e0 ----
// 反编译: 只返回字面量 "PxArticulationJointReducedCoordinate" (镜像 0x00000000), 不读任何成员.
char const* physx::PxArticulationJointReducedCoordinate::getConcreteTypeName() const
{
  return "PxArticulationJointReducedCoordinate";
}

// ---- isKindOf @ 0x0139c1bc ----
// 反编译: strcmp 链依次比较 "PxArticulationJointReducedCoordinate" -> "PxArticulationJointBase" -> ... -> "PxBase"; 父类那一段是 physx::PxArticulationJointBase::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxArticulationJointReducedCoordinate::isKindOf(char const* name) const
{
  return strcmp(name, "PxArticulationJointReducedCoordinate") == 0 || physx::PxArticulationJointBase::isKindOf(name);
}
