/* class: BlockBamboo */
#include "gen/game/BlockBamboo.h"
#include "gen/game/BaseSection.h"

BlockBamboo::BlockBamboo()
{
}

// ---- ~BlockBamboo @ 0x00d92608 ----
BlockBamboo::~BlockBamboo()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d92524
int BlockBamboo::getClassName() const
{
  return (int)(uintptr_t)"BlockBamboo";
}

// ---- getGeomName @ 0x00d92544
int BlockBamboo::getGeomName()
{
  return (int)(uintptr_t)"bamboo";
}

void BlockBamboo::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

// ---- getBlockGeomID @ 0x00d92550
int BlockBamboo::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  *arg1 = 0;
  *arg2 = 2;
  return 1;
}

// ---- newObject @ 0x006c3808 ----
int * BlockBamboo::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

static_assert(sizeof(BlockBamboo_layout32) == 4, "sizeof mismatch for BlockBamboo");
static_assert(offsetof(BlockBamboo_layout32, f0000_vfptr) == 0, "offset mismatch");
