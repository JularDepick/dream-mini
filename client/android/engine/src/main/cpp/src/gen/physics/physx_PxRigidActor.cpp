/* class: physx::PxRigidActor */
#include <string.h>

#include "gen/physics/physx_PxRigidActor.h"

physx::PxRigidActor::PxRigidActor()
{
}

physx::PxRigidActor::~PxRigidActor()
{
}

// ---- isKindOf @ 0x012c8960 ----
// 反编译: strcmp 链依次比较 "PxRigidActor" -> "PxActor" -> ... -> "PxBase"; 父类那一段是 physx::PxActor::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxRigidActor::isKindOf(char const* name) const
{
  return strcmp(name, "PxRigidActor") == 0 || physx::PxActor::isKindOf(name);
}
