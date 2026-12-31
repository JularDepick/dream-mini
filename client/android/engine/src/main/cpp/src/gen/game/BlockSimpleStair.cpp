/* class: BlockSimpleStair */
#include "gen/game/BlockSimpleStair.h"

BlockSimpleStair::BlockSimpleStair()
{
}

// ---- ~BlockSimpleStair @ 006e432c ----
BlockSimpleStair::~BlockSimpleStair()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e4204
int BlockSimpleStair::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleStair";
}

void BlockSimpleStair::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}

// ---- newObject @ 006c4068 ----
int * BlockSimpleStair::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleStair();
}

static_assert(sizeof(BlockSimpleStair_layout32) == 4, "sizeof mismatch for BlockSimpleStair");
static_assert(offsetof(BlockSimpleStair_layout32, f0000_vfptr) == 0, "offset mismatch");
