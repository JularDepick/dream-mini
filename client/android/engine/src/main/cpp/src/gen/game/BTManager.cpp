/* class: BTManager */
#include "gen/game/BTManager.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BTreeIns.h"
#include "gen/game/BTreeCreator.h"
#include "gen/render/Ogre_ScriptVM.h"

static int32_t iRam00fb7418 = 0;
static int32_t iRam00fb743c = 0;

// ---- BTManager @ 0x00fb73e0 ----
BTManager::BTManager()
{
  (*(uint8_t *)((char *)thAt<0x4>(this))) = 0;
  (*(uint32_t *)((char *)thAt<0x8>(this))) = 0;
  new ((char *)thAt<0x4>(this)) BTreeCreator();
  Ogre::ScriptVM *vm = ((Ogre::ScriptVM *)0)->game();
  (*(uint32_t *)((char *)thAt<0x8>(this))) = (uint32_t)(uintptr_t)vm;
  Init();
  return;
}

// ---- ~BTManager @ 0x00fb741c ----
BTManager::~BTManager()
{
  Release();
  reinterpret_cast<BTreeCreator *>((char *)thAt<0x4>(this))->~BTreeCreator();
  return;
}

// ---- BTreeBindBlackboard @ 00fb73dc
void BTManager::BTreeBindBlackboard(BTreeIns* arg1, BTBlackboard* arg2)
{
  (*(uint32_t *)((char *)arg1 + 0x30)) = (uint32_t)(uintptr_t)arg2;
  return;
}

undefined4 BTManager::CreateBTree(char const*)
{
  return (undefined4)0;
}

int BTManager::CreateBTreeForTarget(char const* name, ClientActor* target)
{
  int const tree = (int)CreateBTree(name);
  if (tree != 0) {
    reinterpret_cast<BTreeIns *>(rbGetPtrSlot((uint32_t)tree))->AttachObj(target);
  }
  return tree;
}

// ---- CreateBlackboard @ 0x00fb73c4 ----
undefined4 BTManager::CreateBlackboard(char const* name)
{
  return (undefined4)(uintptr_t)reinterpret_cast<BTreeCreator *>((char *)thAt<0x10>(this))->LoadBlackboard(name);
}

// ---- DestoryBlackboard @ 0x00fb73d0 ----
void BTManager::DestoryBlackboard(BTBlackboard* board)
{
  reinterpret_cast<BTreeCreator *>((char *)thAt<0x10>(this))->ReleaseBlackboard(board);
  return;
}

// ---- DestroyBTree @ 0x00fb73b8 ----
void BTManager::DestroyBTree(BTreeIns* tree)
{
  reinterpret_cast<BTreeCreator *>((char *)thAt<0x10>(this))->ReleaseBTree(tree);
  return;
}

int BTManager::Init()
{
  return (int)0;
}

char BTManager::LoadLuaScripts()
{
  return (char)0;
}

// ---- Release @ 0x00fb70b0 ----
void BTManager::Release()
{
  // 原库先清 +0x04 的启用字节, 再用 +0x08 的脚本机注销 "BTCreator"/"BTreeCreator" 用户类型
  // (第三实参为 0), 接着转 +0x10 的 BTreeCreator::Release, 最后调 lua 侧 BehaviorTreeRelease.
  *thAt<0x4, uint8_t>(this) = 0;
  Ogre::ScriptVM *const vm =
      reinterpret_cast<Ogre::ScriptVM *>(static_cast<uintptr_t>(*thAt<0x8, uint32_t>(this)));
  vm->setUserTypePointer("BTCreator", "BTreeCreator", 0);
  reinterpret_cast<BTreeCreator *>((char *)thAt<0x10>(this))->Release();
  vm->callFunction("BehaviorTreeRelease", "");
  return;
}

// ---- Tick @ 0x00fb70f0 ----
void BTManager::Tick()
{
  reinterpret_cast<BTreeCreator *>((char *)thAt<0x10>(this))->Tick();
  return;
}

unsigned char BTManager::m_loadScriptSuccess = 0;

static_assert(sizeof(BTManager_layout32) == 132, "sizeof mismatch for BTManager");
static_assert(offsetof(BTManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTManager_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(BTManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BTManager_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(BTManager_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BTManager_layout32, _pad_0010) == 16, "offset mismatch");
