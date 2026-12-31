/* class: BlockTeamPrePoint */
#include "gen/game/BlockTeamPrePoint.h"
#include "gen/game/WCoord.h"
#include <new>
#include "gen/game/GameMakerManager.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/th_abi.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"

BlockTeamPrePoint::BlockTeamPrePoint()
{
}

// ---- ~BlockTeamPrePoint @ 006ecd04 ----
BlockTeamPrePoint::~BlockTeamPrePoint()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006ecc68
int BlockTeamPrePoint::getClassName() const
{
  return (int)(uintptr_t)"BlockTeamPrePoint";
}

void BlockTeamPrePoint::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格, y 向最大值按本类高度加长. */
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

// ---- hasContainer @ 006ecc74
undefined4 BlockTeamPrePoint::hasContainer()
{
  return 1;
}

undefined4 BlockTeamPrePoint::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockTeamPrePoint::onBlockAdded(World*, WCoord const&)
{
}

// ---- onBlockRemoved @ 0x006ecd78 ----
void BlockTeamPrePoint::onBlockRemoved(World* p1, WCoord const& p2, int p3, int p4)
{
  // 原库先转基类 onBlockRemoved; 世界管理器处于造物模式时, 把本类 +0x08 的值减去 0x40c
  // 得到的序号连同坐标交给世界管理器 +0x18 上的 GameMakerManager::erasePrePoint.
  BlockMaterial::onBlockRemoved(p1, p2, p3, p4);
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (!wm->isGameMakerMode()) {
    return;
  }
  GameMakerManager *const maker = reinterpret_cast<GameMakerManager *>(
      *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x18));
  maker->erasePrePoint(static_cast<int>(static_cast<int32_t>(f0008_u32) - 0x40c), p2);
  return;
}

// ---- newObject @ 006c34d8 ----
int * BlockTeamPrePoint::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockTeamPrePoint();
}

static_assert(sizeof(BlockTeamPrePoint_layout32) == 12, "sizeof mismatch for BlockTeamPrePoint");
static_assert(offsetof(BlockTeamPrePoint_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTeamPrePoint_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockTeamPrePoint_layout32, _pad_0004) == 4, "offset mismatch");
