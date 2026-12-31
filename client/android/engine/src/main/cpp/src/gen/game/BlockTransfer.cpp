/* class: BlockTransfer */
#include "gen/th_abi.h"
#include "gen/game/BlockTransfer.h"
#include "game/ClientPlayer.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldTransferContainer.h"
#include "game/World.h"

// ---- BlockTransfer @ 006efe60 ----
BlockTransfer::BlockTransfer()
{
  // 原库 BasicBlockMaterial::BasicBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把 f00e0/f00e4/f00e8/f00ec (原库 +0xe0..+0xec) 四个字清零.
  f00e0_u32 = 0;
  f00e4_u32 = 0;
  f00e8_u32 = 0;
  f00ec_u32 = 0;
}

BlockTransfer::~BlockTransfer()
{
}

void BlockTransfer::init(int arg0)
{
  BasicBlockMaterial::init(arg0);
}

// ---- getClassName @ 0x006ef9cc
int BlockTransfer::getClassName() const
{
  return (int)(uintptr_t)"BlockTransfer";
}

// ---- update @ 0x006efa48 ----
void BlockTransfer::update(unsigned a1)
{
  *thAt<0xEC, uint32_t>(this) = (a1 + *thAt<0xEC, uint32_t>(this));
  reinterpret_cast<RenderBlockMaterial *>((uintptr_t)(*thAt<0xE0, uint32_t>(this)))->setTextureFrame((a1 + *thAt<0xEC, uint32_t>(this)));
}

void BlockTransfer::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BasicBlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

// ---- isLiquid @ 006ef9e0
undefined4 BlockTransfer::isLiquid()
{
  return 1;
}

// ---- hasContainer @ 006ef9dc
undefined4 BlockTransfer::hasContainer()
{
  return 1;
}

undefined4 BlockTransfer::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockTransfer::onBlockAdded(World* world, WCoord const& pos)
{
  BlockMaterial::onBlockAdded(world, pos);
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = mgr == nullptr ? 0 :
      (*(uintptr_t (*)(void *, WCoord const *))(*(uintptr_t *)mgr + thVSlot<0x14>()))(mgr, &pos);
  bool isTransfer = false;
  if (container != 0) {
    uint32_t const type = (*(uint32_t (*)(void *))(*(uintptr_t *)container + thVSlot<0x3c>()))(
        reinterpret_cast<void *>(container));
    isTransfer = type == 0x34;
  }
  if (!isTransfer && mgr != nullptr) {
    WorldTransferContainer *const nc = new WorldTransferContainer(
        pos, static_cast<int>(world->getCurMapID()));
    (*(void (*)(void *, void *, bool))(*(uintptr_t *)mgr + 8))(mgr, nc, true);
  }
  needNotify(world, pos);
  world->notifyBlockSides(reinterpret_cast<uintptr_t>(&pos), static_cast<int>(f0008_u32));
}

void BlockTransfer::onBlockRemoved(World* world, WCoord const& pos, int a3, int a4)
{
  BlockMaterial::onBlockRemoved(world, pos, a3, a4);
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = mgr == nullptr ? 0 :
      (*(uintptr_t (*)(void *, WCoord const *))(*(uintptr_t *)mgr + thVSlot<0x14>()))(mgr, &pos);
  if (container != 0) {
    uint32_t const type = (*(uint32_t (*)(void *))(*(uintptr_t *)container + thVSlot<0x3c>()))(
        reinterpret_cast<void *>(container));
    if (type == 0x34) {
      *reinterpret_cast<uint32_t *>(container + 0x50) = 0;
      *reinterpret_cast<uint32_t *>(container + 0x54) = 0;
      *reinterpret_cast<uint32_t *>(container + 0x58) = 0;
      *reinterpret_cast<uint32_t *>(container + 0x60) = 0;
      (*(void (*)(void *, WCoord const *))(*(uintptr_t *)mgr + thVSlot<0xc>()))(mgr, &pos);
    }
  }
  world->notifyBlockSides(reinterpret_cast<uintptr_t>(&pos), static_cast<int>(f0008_u32));
}

// ---- onBlockPlacedBy @ 006efa0c ----
void BlockTransfer::onBlockPlacedBy(World*, WCoord const&, ClientPlayer *player)
{
  // 原库只把玩家对象按 ClientActor 取当前朝向, 返回值在放置流程里没有使用.
  player->getCurPlaceDir();
  return;
}

// ---- hasActorCollidedWithBlockLogic @ 006ef9d8
undefined4 BlockTransfer::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockTransfer::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockTransfer::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}



// ---- coverNeighbor @ 0x006efa00 ----
undefined4 BlockTransfer::coverNeighbor(int arg1, SolidBlockMaterial* arg2, int arg3, DirectionType arg4)
{
  return *(int *)(arg2 + 8) == ((int32_t)f0008_u32);
}

uint BlockTransfer::getFaceMtl(BiomeDef const*, DirectionType, int p3, BlockVector&)
{
  uint32_t uVar1;
  if (p3 == 0) {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xe8>(this));
  }
  else if (p3 == 1) {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xe4>(this));
  }
  else {
    uVar1 = *(uint32_t *)((uintptr_t)thAt<0xe0>(this));
  }
  return (uint)uVar1;
}

int BlockTransfer::GetNeighborTransferPower(World*, WCoord const&, WCoord const&)
{
  return (int)0;
}

undefined4 BlockTransfer::needNotify(World*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockTransfer::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockTransfer_layout32) == 320, "sizeof mismatch for BlockTransfer");
static_assert(offsetof(BlockTransfer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockTransfer_layout32, _pad_00f0) == 240, "offset mismatch");
