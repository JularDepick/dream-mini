/* class: BlockLockedChest */
#include "gen/game/BlockLockedChest.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "game/ClientActor.h"

BlockLockedChest::BlockLockedChest()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~BlockLockedChest @ 00d9c958 ----
BlockLockedChest::~BlockLockedChest()
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过. */
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d9c7f0
int BlockLockedChest::getClassName() const
{
  return (int)(uintptr_t)"BlockLockedChest";
}

// ---- getGeomName @ 0x00d9c84c
int BlockLockedChest::getGeomName()
{
  return (int)(uintptr_t)"lockbox";
}

undefined4 BlockLockedChest::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

// ---- onBlockPlacedBy @ 0x00d9c880
void BlockLockedChest::onBlockPlacedBy(World* a1, WCoord const& a2, ClientPlayer* a3)
{
  uint32_t dir = ((ClientActor *)(uintptr_t)(a3))->getCurPlaceDir();
  ((void (*)(void *, void const *, int32_t, int32_t))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x50>())))((void *)a1, (void const *)&a2, (int32_t)dir, 3);
  return;
}

undefined4 BlockLockedChest::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

undefined4 BlockLockedChest::getDestroyHardness(int, ClientPlayer* a2)
{
  // 原库: cmp r2,#0 为空则返回字面池 0xd9c918 整字 0xbf800000(float -1.0f);
  // 否则 bl ClientPlayer::isHost, 非 0 时读块材质的 0x2c 字, 为 0 同样返回 -1.0f.
  if ((a2 != 0) && (a2->isHost() != 0))
  {
    return *thAtRaw<0x2c, uint32_t>((void *)(uintptr_t)(*thAt<0xc, uint32_t>(this)));
  }
  return 0xBF800000u;
}

// ---- getDrawType @ 00d9c7fc
undefined4 BlockLockedChest::getDrawType()
{
  return 1;
}

int * BlockLockedChest::newObject()
{
  return 0;
}

static_assert(sizeof(BlockLockedChest_layout32) == 16, "sizeof mismatch for BlockLockedChest");
static_assert(offsetof(BlockLockedChest_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockLockedChest_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockLockedChest_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockLockedChest_layout32, _pad_0004) == 4, "offset mismatch");
