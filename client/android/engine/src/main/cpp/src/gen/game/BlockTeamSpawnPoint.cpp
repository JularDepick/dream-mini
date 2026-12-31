/* class: BlockTeamSpawnPoint */
#include "gen/game/BlockTeamSpawnPoint.h"
#include "gen/game/WCoord.h"
#include <new>
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"
#include "gen/game/Chunk.h"
#include "gen/game/WorldContainer.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldEffectContainer.h"
#include "gen/game/GameMakerManager.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "gen/th_abi.h"

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiWorldEffectContainer = 0; /* 原库 GOT 槽 0x01bb7494, typeinfo for WorldEffectContainer */

BlockTeamSpawnPoint::BlockTeamSpawnPoint()
{
}

// ---- ~BlockTeamSpawnPoint @ 006eceb8 ----
BlockTeamSpawnPoint::~BlockTeamSpawnPoint()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006ecdb8
int BlockTeamSpawnPoint::getClassName() const
{
  return (int)(uintptr_t)"BlockTeamSpawnPoint";
}

void BlockTeamSpawnPoint::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x19;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- hasContainer @ 006ecdc8
undefined4 BlockTeamSpawnPoint::hasContainer()
{
  return 1;
}

undefined4 BlockTeamSpawnPoint::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockTeamSpawnPoint::onBlockAdded(World*, WCoord const&)
{
}

void BlockTeamSpawnPoint::onBlockRemoved(World* world, WCoord const& pos, int arg3, int arg4)
{
  BlockMaterial::onBlockRemoved(world, pos, arg3, arg4);
  WorldManager* const wm = reinterpret_cast<WorldManager*>(g_WorldMgr);
  if (!wm->isGameMakerMode()) {
    return;
  }
  GameMakerManager* const maker = reinterpret_cast<GameMakerManager*>(
      *reinterpret_cast<uint32_t*>(static_cast<char*>(g_WorldMgr) + 0x18));
  uint32_t const id = *thAt<8, uint32_t>(this);
  if (id == 0x437) {
    return;
  }
  uint32_t const team = id - 0x430;
  if (team <= 6) {
    maker->eraseReadyInitialPoint(static_cast<int>(team), pos);
    maker->eraseInitialPoint(static_cast<int>(team), pos);
  } else {
    int const other = static_cast<int>(id - 0x3de);
    maker->eraseFixedPoint(other, pos);
    maker->eraseSpawnPoint(other, pos);
  }
}

undefined4 BlockTeamSpawnPoint::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockTeamSpawnPoint::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}


// ---- canAttachedToMecha @ 0x006ecdc4 ----
undefined4 BlockTeamSpawnPoint::canAttachedToMecha(int, DirectionType, int, int)
{
  return 0;
}

// ---- newObject @ 006c34ac ----
int * BlockTeamSpawnPoint::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockTeamSpawnPoint();
}

void BlockTeamSpawnPoint::removeContainer(World* arg1, WCoord const& arg2)
{
  /* 原库每处取容器管理器/块都是独立虚调用, 调用次数参与差分口径. */
  if (arg1->getContainerMgr() == 0) {
    return;
  }
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(arg2);
  if (c == 0) {
    return;
  }
  WorldEffectContainer *const eff = (WorldEffectContainer *)__dynamic_cast(c,
      *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiWorldEffectContainer), 0);
  if (eff == 0) {
    return;
  }
  WorldContainerMgr *const mgr2 = (WorldContainerMgr *)(uintptr_t)arg1->getContainerMgr();
  if (mgr2 != 0) {
    mgr2->removeContainerByChunk(eff);
  }
  if (arg1->isVehicleWorld() != 0) {
    return;
  }
  if (arg1->getChunk((uintptr_t)&arg2) == 0) {
    return;
  }
  Chunk *const chunk = (Chunk *)(uintptr_t)arg1->getChunk((uintptr_t)&arg2);
  chunk->removeContainer(eff, true);
}

static_assert(sizeof(BlockTeamSpawnPoint_layout32) == 4, "sizeof mismatch for BlockTeamSpawnPoint");
static_assert(offsetof(BlockTeamSpawnPoint_layout32, f0000_vfptr) == 0, "offset mismatch");
