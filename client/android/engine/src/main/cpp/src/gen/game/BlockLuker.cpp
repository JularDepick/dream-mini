/* class: BlockLuker */
#include "gen/game/BlockLuker.h"
#include "gen/game/BaseSection.h"
#include "game/World.h"

BlockLuker::BlockLuker()
{
}

// ---- ~BlockLuker @ 00dc8660
BlockLuker::~BlockLuker()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dc84cc
int BlockLuker::getClassName() const
{
  return (int)(uintptr_t)"BlockLuker";
}

void BlockLuker::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 00dc84dc
undefined4 BlockLuker::getTickInterval()
{
  return 0x14;
}

void BlockLuker::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库看 world->getBlockData(&pos) 的 0x8 位与 world->isBlockIndirectlyGettingPowered(&pos):
     位未置且被充能时置位; 位已置且未被充能时清位; 两种情况都调
     world->setBlockAll(&pos, this->f0008, data, 2, false). */
  uint32_t data = static_cast<uint32_t>(a1->getBlockData(reinterpret_cast<uintptr_t>(&a2)));
  if ((data & 8) == 0) {
    if (a1->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&a2)) == 0) {
      return;
    }
    data |= 8;
  } else {
    if (a1->isBlockIndirectlyGettingPowered(reinterpret_cast<uintptr_t>(&a2)) != 0) {
      return;
    }
    data ^= 8;
  }
  a1->setBlockAll(reinterpret_cast<uintptr_t>(&a2), static_cast<int>(f0008_u32),
                  static_cast<int>(data), 2, false);
  return;
}

undefined4 BlockLuker::getPlaceBlockData(World*, WCoord const&, DirectionType arg3, float, float, float, int)
{
  // 原库此覆写把方向实参原样作为放置数据返回.
  return (undefined4)arg3;
}

// ---- hasActorCollidedWithBlockLogic @ 00dc84d8
undefined4 BlockLuker::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockLuker::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockLuker::onNotify(World*, WCoord const&, int)
{
}

bool BlockLuker::canPutOntoFace(WorldProxy*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockLuker::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- convertDirToData @ 00dc8608
undefined4 BlockLuker::convertDirToData(int arg1, int arg2)
{
  return ((arg1 & 8) + arg2);
}

// ---- getBlockGeomID @ 0x00dc8560
int BlockLuker::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  *arg1 = (uint)(*puVar1 >> 0xf);
  /* 原库 __aeabi_idivmod 的余数经 r1 出: 按取模写. */
  int rem = (int)( (*puVar1 & 0x7fff) >> 0xc ) % (int)( 6 );
  *arg2 = rem;
  return 1;
}

// ---- newObject @ 006c3860
int * BlockLuker::newObject()
{
  // 原库 operator new(0xa8) 后调 ModelBlockMaterial::ModelBlockMaterial(), 由本类构造链完成.
  return (int *)new BlockLuker();
}

static_assert(sizeof(BlockLuker_layout32) == 140, "sizeof mismatch for BlockLuker");
static_assert(offsetof(BlockLuker_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockLuker_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockLuker_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BlockLuker_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockLuker_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockLuker_layout32, _pad_0014) == 20, "offset mismatch");
