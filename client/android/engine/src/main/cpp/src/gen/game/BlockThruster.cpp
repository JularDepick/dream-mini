/* class: BlockThruster */
#include "gen/game/BlockThruster.h"
#include "game/ClientActor.h"
#include "game/World.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/ClientPlayer.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

BlockThruster::BlockThruster()
{
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

// ---- ~BlockThruster @ 006edcf8 ----
BlockThruster::~BlockThruster()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

void BlockThruster::init(int n1)
{
  ModelBlockMaterial::init(n1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = *thAt<0xc, uint32_t>(this);
  char const *const baseName = reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0xb0))));
  char buf[256];
  snprintf(buf, sizeof(buf), "%s_on", baseName);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const gameMod = reinterpret_cast<GameMod *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(def + 0x1c4))));
  f00a8_u32 = static_cast<uint32_t>(mgr->createRenderMaterial(
      buf, gameMod, 1, static_cast<BlockDrawType>(0), 0, 0));
  uintptr_t const p4 = static_cast<uintptr_t>(*thAt<0xa4, uint32_t>(this));
  *reinterpret_cast<unsigned char *>(p4 + 0x36) = 1;
  return;
}

// ---- getClassName @ 0x006ed9a0
int BlockThruster::getClassName() const
{
  return (int)(uintptr_t)"BlockThruster";
}

// ---- getGeomName @ 0x006ed9ac
int BlockThruster::getGeomName()
{
  return (int)(uintptr_t)"propeller";
}

void BlockThruster::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原库以 1/100 格为单位构造碰撞盒: 底面取格点, 三轴各 1 格. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 100;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}


bool BlockThruster::hasSolidTopSurface(int)
{
  return (bool)1;
}
void BlockThruster::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  // 原库虚槽 World vt[20] +0x50 -> void setBlockData(WCoord const&, int, int).
  int32_t const dir = (int32_t)((ClientPlayer*)(uintptr_t)player)->getPlaceDirToBlock((int*)&pos);
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x50>())))((void *)world, &pos, dir, 6);
}

void BlockThruster::onNotify(World* a1, WCoord const& a2, int a3)
{
  /* 原库按间接供能判定结果, 以低三位加可选标志位重写方块数据. */
  const uintptr_t pos = reinterpret_cast<uintptr_t>(&a2);
  const uint32_t data = static_cast<uint32_t>(a1->getBlockData(pos));
  const int base = static_cast<int>(data & 7);
  if (this->isIndirectlyPowered(a1, a2, base) == 0) {
    a1->setBlockData(pos, base, 6);
  } else {
    a1->setBlockData(pos, base | 8, 6);
  }
  return;
}

undefined4 BlockThruster::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 006ed9b8
undefined4 BlockThruster::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

int BlockThruster::getBlockGeomID(int*, int*, BaseSection*, WCoord const&)
{
}

undefined4 BlockThruster::getGeomMtl(BaseSection*, WCoord const&)
{
  return (undefined4)0;
}

uint BlockThruster::isIndirectlyPowered(World*, WCoord const&, int)
{
  return (uint)0;
}

// ---- newObject @ 006c3a44 ----
int * BlockThruster::newObject()
{
  // 原库按 0xac 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockThruster();
}

static_assert(sizeof(BlockThruster_layout32) == 172, "sizeof mismatch for BlockThruster");
static_assert(offsetof(BlockThruster_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockThruster_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(BlockThruster_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockThruster_layout32, _pad_0004) == 4, "offset mismatch");
