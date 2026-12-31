/* class: BlockModelCraft */
#include "gen/game/BlockModelCraft.h"
#include "game/World.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/g15_globals.h"

// ---- BlockModelCraft @ 006ce3c0
BlockModelCraft::BlockModelCraft()
{
  /* 原库体只有基类构造转调与 vptr 改写, 均属语言级隐式行为. */
}

// ---- ~BlockModelCraft @ 006ce220
BlockModelCraft::~BlockModelCraft()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- init @ 006ce3dc
void BlockModelCraft::init(int arg1)
{
  // 原库仅把实参转交 ModelBlockMaterial::init, 反编译体省略了透传参数.
  ModelBlockMaterial::init(arg1);
  return;
}

// ---- getClassName @ 0x006ce204
int BlockModelCraft::getClassName() const
{
  return (int)(uintptr_t)"BlockModelCraft";
}

// ---- getRenderType @ 006ce214
undefined4 BlockModelCraft::getRenderType()
{
  return 3;
}

// ---- hasContainer @ 006ce210
undefined4 BlockModelCraft::hasContainer()
{
  return 1;
}

void BlockModelCraft::onBlockAdded(World*, WCoord const&)
{
}

void BlockModelCraft::onBlockRemoved(World* a1, WCoord const& a2, int a3, int a4)
{
  /* 原库先转调 BlockMaterial::onBlockRemoved; 再看世界容器管理器在 &pos 上的容器:
     非空且 __dynamic_cast 到目标容器类型成功时调 destroyContainer(&pos). */
  BlockMaterial::onBlockRemoved(a1, a2, a3, a4);
  WorldContainerMgr *mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
  const int c = mgr->getContainer(a2);
  if (c != 0 &&
      __dynamic_cast(reinterpret_cast<void *>(static_cast<uintptr_t>(c)),
                     *(uint32_t *)(uintptr_t)&g15TiModelCraftSource,
                     *(uint32_t *)(uintptr_t)&g15TiModelCraftTarget, 0) != 0) {
    mgr = reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(a1->getContainerMgr()));
    mgr->destroyContainer(a2);
  }
  return;
}

void BlockModelCraft::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

undefined4 BlockModelCraft::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 006ce21c
void BlockModelCraft::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}


// ---- coverNeighbor @ 0x006ce218 ----
undefined4 BlockModelCraft::coverNeighbor(int, SolidBlockMaterial*, int, DirectionType)
{
  return 0;
}

undefined4 BlockModelCraft::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockModelCraft_layout32) == 16, "sizeof mismatch for BlockModelCraft");
static_assert(offsetof(BlockModelCraft_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockModelCraft_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(BlockModelCraft_layout32, _pad_0004) == 4, "offset mismatch");
