/* class: ProjectileFactory */
#include "gen/game/ProjectileFactory.h"
#include "gen/game/WCoord.h"

ProjectileFactory::ProjectileFactory()
{
}

undefined4 ProjectileFactory::createProjectile(int, ClientActor*)
{
  return (undefined4)0;
}

undefined4 ProjectileFactory::getTypeFromItemId(int itemID)
{
  // 原库判定链由 8 个字面池槽(0x6a1258..0x6a1274)给出:
  // 0xffffd0ec / 0x2f13 / 0x2f16 / 0x2ee6 / 0xffffc36b / 0xffffd119 / 0x2ee8 / 0x3004.
  const uint32_t id = (uint32_t)itemID;
  if ((uint32_t)(id + 0xFFFFD0ECu) <= 1u)
  {
    return 5;
  }
  if (id == 0x2F13u)
  {
    return 0;
  }
  if (id == 0x2F16u)
  {
    return 6;
  }
  if (id == 0x2EE6u)
  {
    return 7;
  }
  if ((uint32_t)(id + 0xFFFFC36Bu) <= 2u)
  {
    return 9;
  }
  if ((uint32_t)(id + 0xFFFFD119u) == 0u)
  {
    return 9;
  }
  if (id == 0x2EE8u)
  {
    return 10;
  }
  if (id == 0x3004u)
  {
    return 11;
  }
  return 8;
}

undefined4 ProjectileFactory::throwItemByActor(World*, ClientActor*, float, int, bool, bool)
{
  return (undefined4)0;
}

int ProjectileFactory::throwItemByActorSpecifyTransform(World*, ClientActor*, float, float, WCoord, float, int, bool, bool)
{
  return (int)0;
}

int ProjectileFactory::throwItemByMob(World*, ClientActor*, float, int, int, int, int)
{
  return (int)0;
}
