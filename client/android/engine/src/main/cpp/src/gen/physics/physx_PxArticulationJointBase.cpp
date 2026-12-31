/* class: physx::PxArticulationJointBase */
#include <string.h>

#include "gen/physics/physx_PxArticulationJointBase.h"

physx::PxArticulationJointBase::PxArticulationJointBase()
{
}

physx::PxArticulationJointBase::~PxArticulationJointBase()
{
}

// ---- isKindOf @ 0x012c5dbc ----
// 反编译: strcmp 链依次比较 "PxArticulationJointBase" -> "PxBase"; 父类那一段是 physx::PxBase::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxArticulationJointBase::isKindOf(char const* name) const
{
  return strcmp(name, "PxArticulationJointBase") == 0 || physx::PxBase::isKindOf(name);
}
