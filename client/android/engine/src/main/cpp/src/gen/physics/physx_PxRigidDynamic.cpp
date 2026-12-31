/* class: physx::PxRigidDynamic */
#include <string.h>

#include "gen/physics/physx_PxRigidDynamic.h"

physx::PxRigidDynamic::PxRigidDynamic()
{
}

physx::PxRigidDynamic::~PxRigidDynamic()
{
}

// ---- getConcreteTypeName @ 0x012e3b4c ----
// 反编译: 只返回字面量 "PxRigidDynamic" (镜像 0x00000000), 不读任何成员.
char const* physx::PxRigidDynamic::getConcreteTypeName() const
{
  return "PxRigidDynamic";
}

// ---- isKindOf @ 0x012e4718 ----
// 反编译: strcmp 链依次比较 "PxRigidDynamic" -> "PxRigidBody" -> ... -> "PxBase"; 父类那一段是 physx::PxRigidBody::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxRigidDynamic::isKindOf(char const* name) const
{
  return strcmp(name, "PxRigidDynamic") == 0 || physx::PxRigidBody::isKindOf(name);
}
