/* class: MainWorldProxy */
#include "gen/game/MainWorldProxy.h"
#include "gen/game/World.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"

#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ClientActorMgr.h"
#include "game/gp8_rt.h"

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace
MainWorldProxy::MainWorldProxy()
{
}

// ---- ~MainWorldProxy @ 0x009c1420 ----
MainWorldProxy::~MainWorldProxy()
{
  return;
}

// ---- isRemoteMode @ 009c1430 ----
void MainWorldProxy::isRemoteMode()
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->isRemoteMode();
  return;
}

int MainWorldProxy::getBiomeManager()
{
  return (int)0;
}

// ---- getBiomeGen @ 009c153c ----
void MainWorldProxy::getBiomeGen(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getBiomeGen(arg1, arg2);
  return;
}

// ---- getBiome @ 009c1554 ----
void MainWorldProxy::getBiome(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getBiome(arg1, arg2);
  return;
}

// ---- getBiomeType @ 009c1548 ----
void MainWorldProxy::getBiomeType(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getBiomeType(arg1, arg2);
  return;
}

// ---- getBlock @ 009c143c ----
void MainWorldProxy::getBlock(WCoord const& arg1)
{
  // 原库经世界虚表 +0x34 槽 (World::getBlock) 取方块, 其余实参在尾调用里已被清空.
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getBlock(reinterpret_cast<uintptr_t>(&arg1));
  return;
}

// ---- setBlockAll @ 009c1448 ----
void MainWorldProxy::setBlockAll(WCoord const& arg1, int arg2, int arg3, int arg4)
{
  // 原库经世界虚表 +0x44 槽 (World::setBlockAll) 写方块, 末位 bool 实参清 0.
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->setBlockAll(reinterpret_cast<uintptr_t>(&arg1), arg2, arg3, arg4, false);
  return;
}

bool MainWorldProxy::hasChunk(ChunkIndex)
{
  return (bool)0;
}

// ---- getBlockSunIllum @ 009c1500 ----
void MainWorldProxy::getBlockSunIllum(WCoord const& arg1)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getBlockSunIllum(reinterpret_cast<uintptr_t>(&arg1));
  return;
}

// ---- getFullBlockLightValue @ 009c150c ----
void MainWorldProxy::getFullBlockLightValue(WCoord const& arg1)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getFullBlockLightValue(reinterpret_cast<uintptr_t>(&arg1));
  return;
}

// ---- getTopHeight @ 009c1518 ----
void MainWorldProxy::getTopHeight(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getTopHeight(arg1, arg2);
  return;
}

// ---- getTopSolidOrLiquidBlock @ 009c1524 ----
void MainWorldProxy::getTopSolidOrLiquidBlock(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getTopSolidOrLiquidBlock(arg1, arg2);
  return;
}

// ---- getPrecipitationHeight @ 009c1530 ----
void MainWorldProxy::getPrecipitationHeight(int arg1, int arg2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getPrecipitationHeight(arg1, arg2);
  return;
}

undefined8 MainWorldProxy::getRandomSeed()
{
  return (undefined8)0;
}

// ---- getCurMapID @ 009c1474 ----
void MainWorldProxy::getCurMapID()
{
  // 原库经世界虚表 +0xac 槽 (World::getCurMapID) 取当前地图编号.
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->getCurMapID();
  return;
}

// ---- cacheChunks @ 009c1560 ----
void MainWorldProxy::cacheChunks(int arg1, int arg2, int arg3, int arg4)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->cacheChunks(arg1, arg2, arg3, arg4);
  return;
}

// ---- cancelCacheChunks @ 009c1574 ----
void MainWorldProxy::cancelCacheChunks()
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->cancelCacheChunks();
  return;
}

// ---- clearCacheBlock @ 009c1580 ----
void MainWorldProxy::clearCacheBlock()
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->clearCacheBlock();
  return;
}

void MainWorldProxy::scheduleImmediateBlockTick(int a1, WCoord const& a2)
{
  World *world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  world->clearCacheBlock();
  return;
}


void MainWorldProxy::addDungeonChest(WCoord const& a1, int a2, int a3, ChunkRandGen const& a4)
{
  /* 原库 0x009c158c: 先把第 4 个实参指向的 6 字节生成器拷到栈上, 再向世界虚槽 vt[41] (+0xa4)
     取容器管理器 (只透传位置); 管理器非空时用该副本的地址调 addDungeonChest(位置, a2, 副本). */
  World *const world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  WorldContainerMgr *const mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(world->getContainerMgr()));
  if (mgr == 0) {
    return;
  }
  uint16_t const *const src = reinterpret_cast<uint16_t const *>(&a4);
  uint16_t genCopy[3] = { src[0], src[1], src[2] };
  mgr->addDungeonChest(a1, a2, reinterpret_cast<ChunkRandGen *>(genCopy));
}


// ---- addStorageBox @ 0x009C15C0 ----
void MainWorldProxy::addStorageBox(int a1, int a2, int a3, int a4)
{
  undefined4 _t0 = (*(code *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))) + 0xA4))((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x4, uint32_t>(this))));
  if (_t0) {
    ((WorldContainerMgr *)(uintptr_t)(_t0))->addStorageBox((int)(a1), (int)(a2), (int)(a3));
  }
}

void MainWorldProxy::spawnMob(WCoord const& a1, int a2, bool a3, bool a4)
{
  /* 原库 0x009c15e4: 向世界虚槽 vt[42] (+0xa8) 取角色管理器, 再按 (位置, a2, a3, a4, -1.0f, 0) 转调它的 spawnMob. */
  World *const world = reinterpret_cast<World *>(gameSlotOf(*thAt<0x4, unsigned int>(this)));
  ClientActorMgr *const mgr =
      reinterpret_cast<ClientActorMgr *>(static_cast<uintptr_t>(world->getActorMgr()));
  mgr->spawnMob(reinterpret_cast<uintptr_t>(&a1), a2, a3, a4, -1.0f, 0);
}

void MainWorldProxy::setChunkDungeonPos(WCoord const& a, WCoord const& b)
{

  // 原库: 池 0x9c14a8 整字 0x584; vt 0x28 取 chunk, 写 chunk+0x584 三连.
  uintptr_t const world = (uintptr_t)*thAt<0x4, uint32_t>(this);
  uintptr_t const vt = *(uintptr_t *)world;
  uintptr_t const chunk = reinterpret_cast<uintptr_t (*)(uintptr_t)>(*(uintptr_t *)(vt + thVSlot<0x28>()))(world);
  if (chunk == 0) return;
  uint32_t const *src = reinterpret_cast<uint32_t const *>(&b);
  *thAtU<0x584, uint32_t>(chunk) = src[0];
  *thAtU<0x588, uint32_t>(chunk) = src[1];
  *thAtU<0x58c, uint32_t>(chunk) = src[2];

}

undefined4 MainWorldProxy::getChunkActualHeight()
{
  return (undefined4)0;
}

// ---- getWorld @ 0098c534
undefined4 MainWorldProxy::getWorld()
{
  return (*(unsigned int *)((char *)thAt<0x4>(this)));
}

static_assert(sizeof(MainWorldProxy_layout32) == 8, "sizeof mismatch for MainWorldProxy");
static_assert(offsetof(MainWorldProxy_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MainWorldProxy_layout32, f0004_ptr) == 4, "offset mismatch");
