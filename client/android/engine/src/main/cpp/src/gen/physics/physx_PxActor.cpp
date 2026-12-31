/* class: physx::PxActor */
#include <string.h>

#include "gen/physics/physx_PxActor.h"

physx::PxActor::PxActor()
{
}

physx::PxActor::~PxActor()
{
}

// ---- isKindOf @ 0x012c8628 ----
// 反编译: strcmp 链依次比较 "PxActor" -> "PxBase"; 父类那一段是 physx::PxBase::isKindOf 的内联展开, 不是二次虚调用.
bool physx::PxActor::isKindOf(char const* name) const
{
  return strcmp(name, "PxActor") == 0 || physx::PxBase::isKindOf(name);
}
