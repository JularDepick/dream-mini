/* class: ObjectEventManager */
#include "gen/game/ObjectEventManager.h"
#include "gen/render/Ogre_ScriptVM.h"

ObjectEventManager::ObjectEventManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
}

// ---- ~ObjectEventManager @ 0x00d90150 ----
ObjectEventManager::~ObjectEventManager()
{
  /* 释放登记的对象监听 (vptr 区按口径跳过). */
  Release();
}

undefined4 ObjectEventManager::Init()
{
  return (undefined4)1;
}

// ---- Release @ 0x00d90134
void ObjectEventManager::Release()
{
  /* 原库 0x00d90134: 直接取 +0x04 的脚本机句柄, 调 callFunction("DestroyMobEventManager", ""). */
  Ogre::ScriptVM *const vm =
      reinterpret_cast<Ogre::ScriptVM *>(static_cast<uintptr_t>(f0004_u32));
  vm->callFunction("DestroyMobEventManager", "");
}

static_assert(sizeof(ObjectEventManager_layout32) == 8, "sizeof mismatch for ObjectEventManager");
static_assert(offsetof(ObjectEventManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ObjectEventManager_layout32, f0004_u32) == 4, "offset mismatch");
