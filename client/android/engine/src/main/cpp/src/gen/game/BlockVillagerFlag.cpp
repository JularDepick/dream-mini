/* class: BlockVillagerFlag */
#include "gen/game/BlockVillagerFlag.h"
#include "gen/game/WCoord.h"
#include "gen/game/BaseSection.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/physics/CollisionDetect.h"
#include <cstdio>

// ---- BlockVillagerFlag @ 006f25a4 ----
BlockVillagerFlag::BlockVillagerFlag()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00a8_u32 / f00ac_u32 (原库 +0xa8 / +0xac) 清零.
  f00a8_u32 = 0;
  f00ac_u32 = 0;
}

BlockVillagerFlag::~BlockVillagerFlag()
{
}

// ---- init @ 0x006f28f4
void BlockVillagerFlag::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  /* 方块定义 (+0xc) 里的 +0xb0 是方块名称串, +0x1c4 是所属 GameMod. */
  uint32_t const def = f000c_u32;
  char const *const baseName = (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0));
  GameMod *const gameMod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));

  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(baseName, gameMod, 1, (BlockDrawType)0, 0, 0);
  /* 第二个材质名是 "<方块名>_on", 画法类型换成 1. */
  char onName[256];
  std::sprintf(onName, "%s_on", baseName);
  f00ac_u32 = (uint32_t)mgr->createRenderMaterial(onName, gameMod, 1, (BlockDrawType)1, 0, 0);
}

// ---- getClassName @ 0x006f21ec
int BlockVillagerFlag::getClassName() const
{
  return (int)(uintptr_t)"BlockVillagerFlag";
}

// ---- getGeomName @ 0x006f2208
int BlockVillagerFlag::getGeomName()
{
  return (int)(uintptr_t)"villagerflag";
}

void BlockVillagerFlag::createBlockMesh(BaseSection *section, WCoord const &coord, SectionMesh *mesh)
{
  int32_t const *c = reinterpret_cast<int32_t const *>(&coord);
  uint16_t const *cell = section->getBlock(c[0], c[1], c[2]);
  uint16_t const v = *cell;
  if (getPartIndex((int)(v >> 12)) != 0) {
    return;
  }
  ModelBlockMaterial::createBlockMesh(section, coord, mesh);
}

void BlockVillagerFlag::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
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

// ---- hasContainer @ 006f21f8
undefined4 BlockVillagerFlag::hasContainer()
{
  return 1;
}

undefined4 BlockVillagerFlag::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockAdded @ 006f2204
void BlockVillagerFlag::onBlockAdded(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

void BlockVillagerFlag::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- onBlockPlacedBy @ 006f2694 ----
void BlockVillagerFlag::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  // 原库要求玩家对象与世界对象都非空, 才把 (玩家, 世界, 坐标, 本对象 +0x8) 交给 OnRecordBlockOwner.
  if (player != 0 && world != 0) {
    OnRecordBlockOwner(player, world, pos, (int)f0008_u32);
  }
  return;
}


// ---- onTrigger @ 0x006f2200 ----
undefined4 BlockVillagerFlag::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return 1;
}

void BlockVillagerFlag::onNotify(World*, WCoord const&, int)
{
}

uint BlockVillagerFlag::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

// ---- getDrawType @ 006f21fc
undefined4 BlockVillagerFlag::getDrawType()
{
  return 1;
}

// ---- getBlockGeomID @ 0x006f2214
int BlockVillagerFlag::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = 0;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

undefined4 BlockVillagerFlag::OnRecordBlockOwner(ClientPlayer*, World*, WCoord const&, int)
{
  return (undefined4)1;
}

// ---- getPartIndex @ 006f26ac
uint BlockVillagerFlag::getPartIndex(int arg1)
{
  return ((uint32_t)((arg1 & 7)) >> (uint32_t)(2));
}

undefined4 BlockVillagerFlag::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockVillagerFlag_layout32) == 176, "sizeof mismatch for BlockVillagerFlag");
static_assert(offsetof(BlockVillagerFlag_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, _pad_002a) == 42, "offset mismatch");
static_assert(offsetof(BlockVillagerFlag_layout32, _pad_002c) == 44, "offset mismatch");
