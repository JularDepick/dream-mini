/* class: BlockAlienCloud */
#include "gen/game/BlockAlienCloud.h"
#include "gen/lua/LuaInterface.h"
#include "ogre/core/OgreSingleton.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"

BlockAlienCloud::BlockAlienCloud()
{
}

// ---- ~BlockAlienCloud @ 00d90ed4 ----
BlockAlienCloud::~BlockAlienCloud()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d90eac
int BlockAlienCloud::getClassName() const
{
  return (int)(uintptr_t)"BlockAlienCloud";
}

// ---- getTickRandomly @ 00d90eb8
undefined4 BlockAlienCloud::getTickRandomly()
{
  return 0;
}

void BlockAlienCloud::blockTick(World*, WCoord const&)
{
  return;
}

// ---- getTickInterval @ 00d90ebc ----
// 原库: GOT 槽 0x01bb67b0 -> Ogre::Singleton<LuaInterface>::ms_Singleton -> get_lua_const();
//       取返回值 +0x98 处的 32 位字返回.
undefined4 BlockAlienCloud::getTickInterval()
{
  uintptr_t lua = (uintptr_t)(uint32_t)Ogre::Singleton<LuaInterface>::ms_Singleton->get_lua_const();
  return *(undefined4 *)(lua + 0x98);
}

void BlockAlienCloud::onActorWalking(World* world, WCoord const& pos, ClientActor* actor)
{
  int const objType = (*(int (*)(void*))(*(uintptr_t*)actor + thVSlot<0x140>()))(actor);
  if (objType != 5) {
    return;
  }
  BlockTickMgr* const mgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  if (mgr->isBlockTickToScheduled(pos, *thAt<8, int32_t>(this)) != 0) {
    return;
  }
  mgr->scheduleBlockUpdate(pos, *thAt<8, int32_t>(this), 0, 0);
}

// ---- newObject @ 006c4c34 ----
int * BlockAlienCloud::newObject()
{
  // 原库 operator new(0xe0) 后调 BasicBlockMaterial::BasicBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockAlienCloud();
}

static_assert(sizeof(BlockAlienCloud_layout32) == 140, "sizeof mismatch for BlockAlienCloud");
static_assert(offsetof(BlockAlienCloud_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockAlienCloud_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockAlienCloud_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockAlienCloud_layout32, _pad_000c) == 12, "offset mismatch");
