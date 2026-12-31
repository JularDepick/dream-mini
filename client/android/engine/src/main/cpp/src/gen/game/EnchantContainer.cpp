/* class: EnchantContainer */
#include "gen/game/EnchantContainer.h"

// ---- EnchantContainer @ 00dd5a3c ----
EnchantContainer::EnchantContainer()
{
  // 原库 PackContainer::PackContainer() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 反编译体没有其它字段初始化.
}

// ---- ~EnchantContainer @ 00dd5a00 ----
EnchantContainer::~EnchantContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  PackContainer::~PackContainer();
  return;
}

// ---- afterChangeGrid @ 00dd5a5c ----
void EnchantContainer::afterChangeGrid(int arg1)
{
  PackContainer::afterChangeGrid(arg1);
  return;
}

// ---- canPutItem @ 00dd59fc
undefined4 EnchantContainer::canPutItem(int arg1)
{
  return 1;
}

// ---- enchant @ 00dd5a58
undefined4 EnchantContainer::enchant(int arg1, int arg2, int arg3)
{
  return 0;
}

static_assert(sizeof(EnchantContainer_layout32) == 4, "sizeof mismatch for EnchantContainer");
static_assert(offsetof(EnchantContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
