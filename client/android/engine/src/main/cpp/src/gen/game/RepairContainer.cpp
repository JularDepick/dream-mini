/* class: RepairContainer */
#include "gen/game/RepairContainer.h"

RepairContainer::RepairContainer()
{
}

RepairContainer::RepairContainer(int a1, int a2)
{
}

// ---- ~RepairContainer @ 00dde4e4 ----
RepairContainer::~RepairContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  PackContainer::~PackContainer();
  return;
}

// ---- afterChangeGrid @ 00dde53c
void RepairContainer::afterChangeGrid(int arg1)
{
  // 原库仅把实参转交 PackContainer::afterChangeGrid, 反编译体省略了透传参数.
  PackContainer::afterChangeGrid(arg1);
  return;
}

// ---- canPutItem @ 00dde4e0
undefined4 RepairContainer::canPutItem(int arg1)
{
  return 1;
}

undefined4 RepairContainer::doRepair(int)
{
  return (undefined4)1;
}

static_assert(sizeof(RepairContainer_layout32) == 28, "sizeof mismatch for RepairContainer");
static_assert(offsetof(RepairContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
