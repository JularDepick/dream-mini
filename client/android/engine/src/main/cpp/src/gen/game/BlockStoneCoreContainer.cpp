/* class: BlockStoneCoreContainer */
#include "gen/game/BlockStoneCoreContainer.h"
#include "gen/game/WCoord.h"
#include "game/gp8_rt.h"
#include "game/ClientActorMgr.h"
#include "game/World.h"

BlockStoneCoreContainer::BlockStoneCoreContainer()
{
}

// ---- ~BlockStoneCoreContainer @ 0070c208 ----
BlockStoneCoreContainer::~BlockStoneCoreContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- getObjType @ 0070c204
undefined4 BlockStoneCoreContainer::getObjType()
{
  return 0x27;
}

// ---- getUnionType @ 0070c200
undefined4 BlockStoneCoreContainer::getUnionType()
{
  return 0x16;
}

undefined4 BlockStoneCoreContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 BlockStoneCoreContainer::load(void const*)
{
  return (undefined4)0;
}

void BlockStoneCoreContainer::updateTick()
{
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(gpGetPtrSlot(f0020_ptr)));
  if (world->isRemoteMode()) {
    return;
  }
  f0060_u32 += 1;
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  int64_t const wid = static_cast<int64_t>(f0050_u32)
      | (static_cast<int64_t>(f0054_u32) << 32);
  if (mgr->findActorByWID(wid) != 0) {
    return;
  }
  if (f0058_u32 > 6) {
    return;
  }
  if (f0060_u32 <= 5) {
    return;
  }
  shootBlockLaser(world, 0x2ee9,
      *reinterpret_cast<WCoord const *>(reinterpret_cast<char *>(this) + 0x28),
      static_cast<int>(f0058_u32), static_cast<int>(f005c_u32),
      reinterpret_cast<ClientActorBlockLaser *>(0));
}

int BlockStoneCoreContainer::shootBlockLaser(World*, int, WCoord const&, int, int, ClientActorBlockLaser*)
{
  return (int)0;
}

static_assert(sizeof(BlockStoneCoreContainer_layout32) == 100, "sizeof mismatch for BlockStoneCoreContainer");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(BlockStoneCoreContainer_layout32, _pad_0028) == 40, "offset mismatch");
