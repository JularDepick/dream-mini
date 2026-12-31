/* class: BlockHiveFull */
#include "gen/game/BlockHiveFull.h"

BlockHiveFull::BlockHiveFull()
{
}

// ---- ~BlockHiveFull @ 00dbbcc8 ----
BlockHiveFull::~BlockHiveFull()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x00dbbcbc
int BlockHiveFull::getClassName() const
{
  return (int)(uintptr_t)"BlockHiveFull";
}

void BlockHiveFull::onBlockDestroyedBy(World*, WCoord const&, int, BLOCK_DESTROY_REASON_T, ClientActor*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onBlockDestroyedBy(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0, (BLOCK_DESTROY_REASON_T)0, nullptr);
}

// ---- newObject @ 006c4b84 ----
int * BlockHiveFull::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockHiveFull();
}

static_assert(sizeof(BlockHiveFull_layout32) == 4, "sizeof mismatch for BlockHiveFull");
static_assert(offsetof(BlockHiveFull_layout32, f0000_vfptr) == 0, "offset mismatch");
