/* class: StatisticBaldachineScene */
#include "gen/game/StatisticBaldachineScene.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"

StatisticBaldachineScene::StatisticBaldachineScene()
{
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
}

// ---- clear @ 00a37558
void StatisticBaldachineScene::clear()
{
  // 原库先转交 StatisticTempleScene::clear, 再抄两对字槽: +0x34 -> +0x3c, +0x38 -> +0x40.
  StatisticTempleScene::clear();
  *thAt<0x3c, undefined4>(this) = *thAt<0x34, undefined4>(this);
  *thAt<0x40, undefined4>(this) = *thAt<0x38, undefined4>(this);
  return;
}

bool StatisticBaldachineScene::isPlayerInNowWhenBeforeOut(WCoord const& a1, World*)
{
  uint32_t result = (uint32_t)this->findIndexByPosInAABBs(a1, 3);
  *thAt<0x48, uint32_t>(this) = result;
  return (result == 0);
}

void StatisticBaldachineScene::statisticEnter() const
{
  StatisticSpecialScene::statisticEnter();
}

// ---- statisticExit @ 0x00a36950 ----
void StatisticBaldachineScene::statisticExit() const
{
  return;
  return;
}

void StatisticBaldachineScene::onAddAABB(WCoord const& a1, WCoord const& a2)
{
}

void StatisticBaldachineScene::onAddAABB(WCoord const&, WCoord const&, bool)
{
}

static_assert(sizeof(StatisticBaldachineScene_layout32) == 68, "sizeof mismatch for StatisticBaldachineScene");
static_assert(offsetof(StatisticBaldachineScene_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StatisticBaldachineScene_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(StatisticBaldachineScene_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(StatisticBaldachineScene_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(StatisticBaldachineScene_layout32, f0040_u32) == 64, "offset mismatch");
