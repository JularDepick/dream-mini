/* class: BlockBuildBluePrint */
#include "gen/game/BlockBuildBluePrint.h"
#include "gen/game/WorldContainer.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerBuildBluePrint.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include <new>
#include "gen/th_abi.h"

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiContainerBuildBluePrint = 0; /* 原库 GOT 槽 0x01bb89e8, typeinfo for ContainerBuildBluePrint */

// ---- BlockBuildBluePrint @ 0x00d98538 ----
BlockBuildBluePrint::BlockBuildBluePrint() : ModelBlockMaterial()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在构造入口自行布置 vptr, 此处按语义保留槽值.
  return;
}

// ---- ~BlockBuildBluePrint @ 0x00d97f18 ----
BlockBuildBluePrint::~BlockBuildBluePrint()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 0x00d98554 ----
void BlockBuildBluePrint::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x00d97f0c
int BlockBuildBluePrint::getClassName() const
{
  return (int)(uintptr_t)"BlockBuildBluePrint";
}

// ---- createBlockMesh @ 0x00d9862c ----
void BlockBuildBluePrint::createBlockMesh(BaseSection* arg1, WCoord const& arg2, SectionMesh* arg3)
{
  ModelBlockMaterial::createBlockMesh(arg1, arg2, arg3);
  return;
}

/* 0x00d9855c: 尾续 BlockMaterial::onBlockAdded; 本格已有 Blueprint 容器则返回, 否则 new 一个并 spawn. */
void BlockBuildBluePrint::onBlockAdded(World* world, WCoord const& coord)
{
  BlockMaterial::onBlockAdded(world, coord);
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(coord);
  if (c != 0) {
    ContainerBuildBluePrint *const exist = (ContainerBuildBluePrint *)__dynamic_cast(c,
        *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
        *reinterpret_cast<uint32_t *>(&iTiContainerBuildBluePrint), 0);
    if (exist != 0) {
      return;
    }
  }
  ContainerBuildBluePrint *const bp = static_cast<ContainerBuildBluePrint *>(::operator new(0x46f8));
  new (bp) ContainerBuildBluePrint(coord);
  mgr->spawnContainer(reinterpret_cast<WorldContainer *>(bp), true);
}

/* 0x00d985d0: 尾续 BlockMaterial::onBlockRemoved; 本格容器转成 Blueprint 后 destroyContainer. */
void BlockBuildBluePrint::onBlockRemoved(World* world, WCoord const& coord, int a3, int a4)
{
  BlockMaterial::onBlockRemoved(world, coord, a3, a4);
  WorldContainerMgr *const mgr = (WorldContainerMgr *)(uintptr_t)world->getContainerMgr();
  WorldContainer *const c = (WorldContainer *)(uintptr_t)mgr->getContainer(coord);
  if (c == 0) {
    return;
  }
  ContainerBuildBluePrint *const bp = (ContainerBuildBluePrint *)__dynamic_cast(c,
      *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiContainerBuildBluePrint), 0);
  if (bp == 0) {
    return;
  }
  mgr->destroyContainer(coord);
}

void BlockBuildBluePrint::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockBuildBluePrint::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockBuildBluePrint::onNotify(World* world, WCoord const& pos, int)
{
  if (world->getContainerMgr() == 0) {
    return;
  }
  int const power = world->getStrongestIndirectPower(reinterpret_cast<uintptr_t>(&pos));
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(pos));
  if (container == 0) {
    return;
  }
  ContainerBuildBluePrint* const cast = reinterpret_cast<ContainerBuildBluePrint*>(__dynamic_cast(
      reinterpret_cast<void*>(container),
      *(uint32_t*)(uintptr_t)&iTiWorldContainer,
      *(uint32_t*)(uintptr_t)&iTiContainerBuildBluePrint, 0));
  if (cast == 0) {
    return;
  }
  if (power > 0 || *thAt<0x9c, uint32_t>(this) == 1) {
    cast->setRateByPower(power);
  }
}

void BlockBuildBluePrint::dropBlockAsItem(World* arg0, WCoord const& arg1, int arg2, BLOCK_MINE_TYPE arg3, float arg4)
{
  BlockMaterial::dropBlockAsItem(arg0, arg1, arg2, arg3, arg4);
}

undefined4 BlockBuildBluePrint::canDestroy(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockBuildBluePrint::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockBuildBluePrint_layout32) == 4, "sizeof mismatch for BlockBuildBluePrint");
static_assert(offsetof(BlockBuildBluePrint_layout32, f0000_vfptr) == 0, "offset mismatch");
