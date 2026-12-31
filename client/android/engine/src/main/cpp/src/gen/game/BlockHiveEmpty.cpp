/* class: BlockHiveEmpty */
#include "gen/game/BlockHiveEmpty.h"
#include "game/World.h"
#include "gen/game/BlockTickMgr.h"

BlockHiveEmpty::BlockHiveEmpty()
{
}

// ---- ~BlockHiveEmpty @ 00dbb8b4 ----
BlockHiveEmpty::~BlockHiveEmpty()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dbb8a0
int BlockHiveEmpty::getClassName() const
{
  return (int)(uintptr_t)"BlockHiveEmpty";
}

void BlockHiveEmpty::blockTick(World*, WCoord const&)
{
}

// ---- getTickInterval @ 00dbb8ac
undefined4 BlockHiveEmpty::getTickInterval()
{
  return 800;
}

void BlockHiveEmpty::onBlockAdded(World* a1, WCoord const& a2)
{
  /* 原库若世界非远程模式且 getBlockID(&pos) == this->f0008, 就
     scheduleBlockUpdate(&pos, this->f0008, 0, 0). */
  if (!a1->isRemoteMode() &&
      static_cast<int>(a1->getBlockID(reinterpret_cast<uintptr_t>(&a2))) ==
          static_cast<int>(f0008_u32)) {
    BlockTickMgr *const bt =
        reinterpret_cast<BlockTickMgr *>(static_cast<uintptr_t>(a1->getBlockTickMgr()));
    bt->scheduleBlockUpdate(a2, static_cast<int>(f0008_u32), 0, 0);
  }
  return;
}

void BlockHiveEmpty::onBlockDestroyedBy(World*, WCoord const&, int, BLOCK_DESTROY_REASON_T, ClientActor*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onBlockDestroyedBy(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0, (BLOCK_DESTROY_REASON_T)0, nullptr);
}

// ---- newObject @ 006c4bb0 ----
int * BlockHiveEmpty::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockHiveEmpty();
}

static_assert(sizeof(BlockHiveEmpty_layout32) == 140, "sizeof mismatch for BlockHiveEmpty");
static_assert(offsetof(BlockHiveEmpty_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockHiveEmpty_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockHiveEmpty_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockHiveEmpty_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockHiveEmpty_layout32, _pad_0010) == 16, "offset mismatch");
