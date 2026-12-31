/* class: BlockRadioBase */
#include "gen/game/BlockRadioBase.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/game/Chunk.h"
#include "gen/game/WCoord.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/BlockTickMgr.h"
#include "gen/game/RadioUnitContainer.h"

static int32_t iTiWorldContainer = 0;
static int32_t iTiRadioUnitContainer = 0;

BlockRadioBase::BlockRadioBase()
{
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
}

BlockRadioBase::~BlockRadioBase()
{
}

void BlockRadioBase::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- hasContainer @ 00da5758
undefined4 BlockRadioBase::hasContainer()
{
  return 1;
}

undefined4 BlockRadioBase::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockRadioBase::blockTick(World*, WCoord const&)
{
}

void BlockRadioBase::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库在非载具世界取该位置区块, 非空时按相对坐标登记搜索方块. */
  if (a1->isVehicleWorld() == 0) {
    Chunk *const chunk = reinterpret_cast<Chunk *>(a1->getChunk(reinterpret_cast<uintptr_t>(&a2)));
    if (chunk != 0) {
      chunk->addSearchBlock(a2.x - *reinterpret_cast<int *>(reinterpret_cast<char *>(chunk) + 0x110),
                            a2.y - *reinterpret_cast<int *>(reinterpret_cast<char *>(chunk) + 0x114),
                            a2.z - *reinterpret_cast<int *>(reinterpret_cast<char *>(chunk) + 0x118),
                            static_cast<int>(f0008_u32));
    }
  }
  return;
}

void BlockRadioBase::onBlockRemoved(World* arg0, WCoord const& arg1, int arg2, int arg3)
{
  BlockMaterial::onBlockRemoved(arg0, arg1, arg2, arg3);
}

void BlockRadioBase::onBlockPlacedBy(World* world, WCoord const& pos, ClientPlayer* player)
{
  if (world->isVehicleWorld() != 0) {
    return;
  }
  BlockMaterial::onBlockPlacedBy(world, pos, player);
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(pos));
  if (container != 0) {
    RadioUnitContainer* const cast = reinterpret_cast<RadioUnitContainer*>(__dynamic_cast(
        reinterpret_cast<void*>(container),
        *(uint32_t*)(uintptr_t)&iTiWorldContainer,
        *(uint32_t*)(uintptr_t)&iTiRadioUnitContainer, 0));
    if (cast != 0) {
      cast->connectAll();
    }
  }
  BlockTickMgr* const tickMgr = reinterpret_cast<BlockTickMgr*>(
      static_cast<uintptr_t>(world->getBlockTickMgr()));
  tickMgr->scheduleBlockUpdate(pos, *thAt<8, int32_t>(this), 2, 0);
}

undefined4 BlockRadioBase::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- convertDataByRotate @ 00da5770
undefined4 BlockRadioBase::convertDataByRotate(int arg1, int arg2)
{
  return arg1;
}

// ---- getTickRate @ 00da575c
undefined4 BlockRadioBase::getTickRate(int arg1)
{
  return 2;
}

void BlockRadioBase::updateOnNeighborChange(World*, WCoord const&, int)
{
}

// ---- getDelayTicks @ 00da5760
undefined4 BlockRadioBase::getDelayTicks(int arg1)
{
  return 2;
}

// ---- getActiveID @ 00da5764
undefined4 BlockRadioBase::getActiveID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getIdleID @ 00da5768
undefined4 BlockRadioBase::getIdleID()
{
  return (*(unsigned int *)((char *)thAt<0x8>(this)));
}

// ---- getNumSwitch @ 00da576c
undefined4 BlockRadioBase::getNumSwitch()
{
  return (undefined4)0;
}

undefined4 BlockRadioBase::readOldPower(World*, WCoord const&)
{
  return (undefined4)0;
}

static_assert(sizeof(BlockRadioBase_layout32) == 392, "sizeof mismatch for BlockRadioBase");
static_assert(offsetof(BlockRadioBase_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_00c8) == 200, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_00e4) == 228, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_0170) == 368, "offset mismatch");
static_assert(offsetof(BlockRadioBase_layout32, _pad_0184) == 388, "offset mismatch");
