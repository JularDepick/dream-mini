/* class: BlockBananaWood */
#include "gen/game/BlockBananaWood.h"

BlockBananaWood::BlockBananaWood()
{
}

// ---- ~BlockBananaWood @ 00d92ccc ----
BlockBananaWood::~BlockBananaWood()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x00d92ac0
int BlockBananaWood::getClassName() const
{
  return (int)(uintptr_t)"BlockBananaWood";
}

int BlockBananaWood::getGeomName()
{
  return (int)0;
}

// ---- getTickRandomly @ 00d92acc
undefined4 BlockBananaWood::getTickRandomly()
{
  return 1;
}

void BlockBananaWood::blockTick(World*, WCoord const&)
{
}

void BlockBananaWood::onNotify(World*, WCoord const&, int)
{
}

undefined4 BlockBananaWood::canStayOnPos(WorldProxy*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockBananaWood::checkSuitableFruitPos(World*, WCoord const&, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord&, _cg_tmpl_std_vector_int_std_allocator_int&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3ba4 ----
int * BlockBananaWood::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 宿主类布局比原库宽, 走本类 new 表达式让分配尺寸跟随宿主布局.
  return (int *)new BlockBananaWood();
}

static_assert(sizeof(BlockBananaWood_layout32) == 16, "sizeof mismatch for BlockBananaWood");
static_assert(offsetof(BlockBananaWood_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBananaWood_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockBananaWood_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockBananaWood_layout32, _pad_0004) == 4, "offset mismatch");
