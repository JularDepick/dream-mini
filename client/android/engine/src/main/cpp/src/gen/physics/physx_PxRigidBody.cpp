/* class: physx::PxRigidBody */
#include <string.h>

#include "gen/physics/physx_PxRigidBody.h"

physx::PxRigidBody::PxRigidBody()
{
}

physx::PxRigidBody::~PxRigidBody()
{
}

// ---- isKindOf @ 0x012c8a60 ----
// 反编译: strcmp 链依次比较 "PxRigidBody" -> "PxRigidActor" -> ... -> "PxBase"; 父类那一段是 physx::PxRigidActor::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxRigidBody::isKindOf(char const* name) const
{
  return strcmp(name, "PxRigidBody") == 0 || physx::PxRigidActor::isKindOf(name);
}
