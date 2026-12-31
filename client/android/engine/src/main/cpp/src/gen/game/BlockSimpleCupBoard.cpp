/* class: BlockSimpleCupBoard */
#include "gen/game/BlockSimpleCupBoard.h"
#include "gen/game/BaseSection.h"

BlockSimpleCupBoard::BlockSimpleCupBoard()
{
}

// ---- ~BlockSimpleCupBoard @ 006e3514 ----
BlockSimpleCupBoard::~BlockSimpleCupBoard()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e327c
int BlockSimpleCupBoard::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleCupBoard";
}

void BlockSimpleCupBoard::onBlockPlacedBy(World* arg0, WCoord const& arg1, ClientPlayer* arg2)
{
  BlockMaterial::onBlockPlacedBy(arg0, arg1, arg2);
}

void BlockSimpleCupBoard::onBlockDestroyedBy(World* arg0, WCoord const& arg1, int arg2, BLOCK_DESTROY_REASON_T arg3, ClientActor* arg4)
{
  BlockMaterial::onBlockDestroyedBy(arg0, arg1, arg2, arg3, arg4);
}

// ---- onNotify @ 006e3510
void BlockSimpleCupBoard::onNotify(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

// ---- getBlockGeomID @ 0x006e3898
int BlockSimpleCupBoard::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = (int32_t)(uint32_t)uVar1 >> 0xe;
  *arg2 = (uVar1 & 0x3fff) >> 0xc;
  return 1;
}

// ---- newObject @ 006c3efc ----
int * BlockSimpleCupBoard::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleCupBoard();
}

static_assert(sizeof(BlockSimpleCupBoard_layout32) == 4, "sizeof mismatch for BlockSimpleCupBoard");
static_assert(offsetof(BlockSimpleCupBoard_layout32, f0000_vfptr) == 0, "offset mismatch");
