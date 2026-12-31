/* class: HearthBlockMaterial */
#include "gen/game/HearthBlockMaterial.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "gen/game/World.h"

HearthBlockMaterial::HearthBlockMaterial()
{
}

// ---- ~HearthBlockMaterial @ 00dbb7a4 ----
HearthBlockMaterial::~HearthBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dbb790
int HearthBlockMaterial::getClassName() const
{
  return (int)(uintptr_t)"HearthBlockMaterial";
}

// ---- getGeomName @ 00dbb79c
int HearthBlockMaterial::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

// ---- createBlockMesh @ 0x00dbb898
void HearthBlockMaterial::createBlockMesh(BaseSection* a1, WCoord const& a2, SectionMesh* a3)
{
  ModelBlockMaterial::createBlockMesh(a1, a2, a3);
  return;
}

// ---- onBlockPlacedBy @ 0x00dbb7e0 ----
void HearthBlockMaterial::onBlockPlacedBy(World *world, WCoord const &pos, ClientPlayer *player)
{
  /* 玩家与世界都在时, 把玩家当前放置朝向并入既有方块数据后写回 (方向位 3). */
  if (player != 0 && world != 0) {
    uint32_t dir = player->getCurPlaceDir();
    int data = world->getBlockData((uintptr_t)&pos);
    world->setBlockData((uintptr_t)&pos, data | (int)dir, 3);
  }
}

undefined4 HearthBlockMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c4010 ----
int * HearthBlockMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new HearthBlockMaterial();
}

static_assert(sizeof(HearthBlockMaterial_layout32) == 16, "sizeof mismatch for HearthBlockMaterial");
static_assert(offsetof(HearthBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HearthBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HearthBlockMaterial_layout32, _pad_0004) == 4, "offset mismatch");
