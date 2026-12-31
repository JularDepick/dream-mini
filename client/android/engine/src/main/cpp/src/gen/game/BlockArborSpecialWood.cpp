/* class: BlockArborSpecialWood */
#include "gen/game/BlockArborSpecialWood.h"

BlockArborSpecialWood::BlockArborSpecialWood()
{
}

// ---- ~BlockArborSpecialWood @ 0x00d91be8 ----
BlockArborSpecialWood::~BlockArborSpecialWood()
{
  // 原库仅写虚表指针 (this+0x0), 位于 vptr 区, 跳过.
}

// ---- getClassName @ 0x00d91bd4
int BlockArborSpecialWood::getClassName() const
{
  return (int)(uintptr_t)"BlockArborSpecialWood";
}

// ---- getTickRandomly @ 00d91be0
undefined4 BlockArborSpecialWood::getTickRandomly()
{
  return 1;
}

void BlockArborSpecialWood::blockTick(World* w, WCoord const& c)
{
  ModelBlockMaterial::blockTick(w, c);
}

void BlockArborSpecialWood::onBlockAdded(World* w, WCoord const& c)
{
  ModelBlockMaterial::onBlockAdded(w, c);
}

void BlockArborSpecialWood::onBlockRemoved(World* w, WCoord const& c, int a, int b)
{
  ModelBlockMaterial::onBlockRemoved(w, c, a, b);
}

// ---- newObject @ 0x006c3d18 ----
int * BlockArborSpecialWood::newObject()
{
  // 原库经未定名分配函数 func_0x00a37a0c 与未定名虚表全局构造对象, 跳过整个函数.
  return 0;
}

unsigned int BlockArborSpecialWood::ms_szEffectFile = 0;

static_assert(sizeof(BlockArborSpecialWood_layout32) == 4, "sizeof mismatch for BlockArborSpecialWood");
static_assert(offsetof(BlockArborSpecialWood_layout32, f0000_vfptr) == 0, "offset mismatch");
