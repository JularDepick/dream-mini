/* class: StatisticRainforestScene */
#include "gen/game/StatisticRainforestScene.h"
#include "gen/game/World.h"
#include "gen/th_abi.h"

StatisticRainforestScene::StatisticRainforestScene()
{
}

bool StatisticRainforestScene::isPlayerInNowWhenBeforeOut(WCoord const& a1, World* world)
{
  // 0x00a36a18: 四角 (x-3,z-3) (x+3,z-3) (x+3,z+3) (x-3,z+3) 均须落入 biome 0x27.
  int x = *(int *)(uintptr_t)&a1;
  int z = *(int *)((uintptr_t)&a1 + 8);
  if (world->getBiomeType(x - 3, z - 3) != 0x27) { return false; }
  if (world->getBiomeType(x + 3, z - 3) != 0x27) { return false; }
  if (world->getBiomeType(x + 3, z + 3) != 0x27) { return false; }
  if (world->getBiomeType(x - 3, z + 3) != 0x27) { return false; }
  return true;
}

bool StatisticRainforestScene::isPlayerInNowWhenBeforeIn(WCoord const&, World*)
{
  return (bool)0;
}

void StatisticRainforestScene::statisticEnter() const
{
  StatisticSpecialScene::statisticEnter();
}

void StatisticRainforestScene::statisticExit() const
{
  StatisticSpecialScene::statisticExit();
}

static_assert(sizeof(StatisticRainforestScene_layout32) == 4, "sizeof mismatch for StatisticRainforestScene");
static_assert(offsetof(StatisticRainforestScene_layout32, f0000_vfptr) == 0, "offset mismatch");
