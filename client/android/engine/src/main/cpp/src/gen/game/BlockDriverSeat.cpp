/* class: BlockDriverSeat */
#include "gen/game/BlockDriverSeat.h"
#include "gen/th_abi.h"
#include <new>
#include "game/World.h"
#include "gen/game/VehicleMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/ContainerWorkshop.h"
#include "gen/game/WCoord.h"

static int32_t iTiWorldContainer = 0;
static int32_t iTiContainerWorkshop = 0;

BlockDriverSeat::BlockDriverSeat()
{
}

// ---- ~BlockDriverSeat @ 006d21b4
BlockDriverSeat::~BlockDriverSeat()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库尾调用 ModelBlockMaterial::~ModelBlockMaterial(); 由 C++ 析构链(经 BlockPhysicsParts)自动执行, 不再显式重复调用.
}

// ---- getClassName @ 0x006d1cf4
int BlockDriverSeat::getClassName() const
{
  return (int)(uintptr_t)"BlockDriverSeat";
}

// ---- hasContainer @ 006d1d00
undefined4 BlockDriverSeat::hasContainer()
{
  return 1;
}

undefined4 BlockDriverSeat::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void BlockDriverSeat::onBlockRemoved(World* world, WCoord const& pos, int, int)
{
  if (world->isVehicleWorld() != 0) {
    return;
  }
  VehicleMgr* const vm = Ogre::Singleton<VehicleMgr>::ms_Singleton;
  WCoord center;
  center.x = static_cast<int32_t>(*thAt<0x4c, uint32_t>(vm));
  center.y = static_cast<int32_t>(*thAt<0x50, uint32_t>(vm));
  center.z = static_cast<int32_t>(*thAt<0x54, uint32_t>(vm));
  WorldContainerMgr* const mgr = reinterpret_cast<WorldContainerMgr*>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  uintptr_t const container = static_cast<uintptr_t>(mgr->getContainer(center));
  if (container == 0) {
    return;
  }
  ContainerWorkshop* const cast = reinterpret_cast<ContainerWorkshop*>(__dynamic_cast(
      reinterpret_cast<void*>(container),
      *(uint32_t*)(uintptr_t)&iTiWorldContainer,
      *(uint32_t*)(uintptr_t)&iTiContainerWorkshop, 0));
  if (cast == 0) {
    return;
  }
  if (cast->checkIfBlockInWorkshop(pos) != 0) {
    cast->clearActionerContainerInfo();
  }
}

undefined4 BlockDriverSeat::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- onNotify @ 0x006d1d54
void BlockDriverSeat::onNotify(World* a1, WCoord const& a2, int a3)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(a1)) + thVSlot<0x60>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(a1)));
  return;
}

undefined4 BlockDriverSeat::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}

// ---- newObject @ 006c3ac8
int * BlockDriverSeat::newObject()
{
  // 原库 operator new(0xac) -> ModelBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockDriverSeat();
}

static_assert(sizeof(BlockDriverSeat_layout32) == 4, "sizeof mismatch for BlockDriverSeat");
static_assert(offsetof(BlockDriverSeat_layout32, f0000_vfptr) == 0, "offset mismatch");
