/* class: BlockSelectMobSpawner */
#include "gen/game/BlockSelectMobSpawner.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

// ---- BlockSelectMobSpawner @ 006dfd1c ----
BlockSelectMobSpawner::BlockSelectMobSpawner()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00ac_u32 / f00a8_u32 两个字清零.
  f00ac_u32 = 0;
  f00a8_u32 = 0;
}

BlockSelectMobSpawner::~BlockSelectMobSpawner()
{
}

void BlockSelectMobSpawner::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 无渲染物化开关置位时不再建材质; 否则定义名 +0xb0 直接建一次存 +0xa8,
     定义名 +0xb4 拼 "_on" 再建一次存 +0xac, GameMod 取定义 +0x1c4. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const mod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), mod, 0, (BlockDrawType)0, 0, 0);
  char onName[256];
  std::sprintf(onName, "%s_on",
      (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb4)));
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(onName, mod, 0, (BlockDrawType)0, 0, 0);
}

// ---- getClassName @ 0x006df828
int BlockSelectMobSpawner::getClassName() const
{
  return (int)(uintptr_t)"BlockSelectMobSpawner";
}

// ---- canProvidePower @ 006df840
undefined4 BlockSelectMobSpawner::canProvidePower()
{
  return 1;
}

// ---- hasContainer @ 006df83c
undefined4 BlockSelectMobSpawner::hasContainer()
{
  return 1;
}

undefined4 BlockSelectMobSpawner::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockSelectMobSpawner::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

void BlockSelectMobSpawner::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  /* 原库转调基类放置处理, 按玩家朝向重写方块数据, 再登记一次方块更新. */
  BlockMaterial::onBlockPlacedBy(a1, a2, a3);
  const int dir = a3 != 0 ? a3->getCurPlaceDir() : 0;
  a1->setBlockData(reinterpret_cast<uintptr_t>(&a2), dir, 3);
  BlockTickMgr *const bt =
      reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
  bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 10, -1);
  return;
}

undefined4 BlockSelectMobSpawner::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockSelectMobSpawner::onNotify(World* a1, WCoord const& a2, int a3)
{
  /* 原库在非载具世界读一次方块数据, 再登记一次方块更新. */
  if (a1->isVehicleWorld() == 0) {
    const uintptr_t pos = reinterpret_cast<uintptr_t>(&a2);
    a1->getBlockData(pos);
    BlockTickMgr *const bt =
        reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
    bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 10, -1);
  }
  return;
}

undefined4 BlockSelectMobSpawner::outputStrongEnergy(World* p1, WCoord const& p2, DirectionType p3)
{
  /* 原库经本对象 vt[54] (类内即 outputWeakEnergy) 派发, 三个实参原样传递. */
  uintptr_t const vt = *(uintptr_t *)((char const *)(void const *)this);
  return ((undefined4 (*)(uintptr_t, World *, WCoord const &, DirectionType))(*(uintptr_t *)(vt + thVSlot<0xd8>())))((uintptr_t)this, p1, p2, p3);
}

undefined4 BlockSelectMobSpawner::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  uint32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  if (((data & 3u) == (uint32_t)dir) && ((data & 4u) != 0))
  {
    return 0xf;
  }
  return 0;
}

undefined4 BlockSelectMobSpawner::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

// ---- getTickRate @ 006df834
undefined4 BlockSelectMobSpawner::getTickRate(int arg1)
{
  return 2;
}

// ---- getDelayTicks @ 006df838
undefined4 BlockSelectMobSpawner::getDelayTicks(int arg1)
{
  return 2;
}

undefined4 BlockSelectMobSpawner::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockSelectMobSpawner_layout32) == 176, "sizeof mismatch for BlockSelectMobSpawner");
static_assert(offsetof(BlockSelectMobSpawner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSelectMobSpawner_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockSelectMobSpawner_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockSelectMobSpawner_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockSelectMobSpawner_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockSelectMobSpawner_layout32, _pad_000c) == 12, "offset mismatch");
