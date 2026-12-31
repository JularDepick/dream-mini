/* class: VehicleBlockTickMgr */
#include "gen/game/VehicleBlockTickMgr.h"
#include "gen/game/VehicleWorld.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

VehicleBlockTickMgr::VehicleBlockTickMgr()
{
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
}

VehicleBlockTickMgr::~VehicleBlockTickMgr()
{
}

void VehicleBlockTickMgr::tick()
{
  /* 原库对 VehicleWorld::isRemoteMode 做推测去虚化: 虚表槽 2 等于 VehicleWorld::isRemoteMode 时
     内联成转发 +0x610 内层世界的同槽, 两支等价于取远程模式标志; 非远程才推进调度并下发方块事件. */
  VehicleWorld *world = reinterpret_cast<VehicleWorld *>(rbGetPtrSlot(*thAt<0xa4, uint32_t>(this)));
  if (world == 0) return;
  if (world->isRemoteMode()) return;
  updateScheduleBlocks();
  sendApplyBlockEvents();
  return;
}

void VehicleBlockTickMgr::scheduleBlockUpdate(WCoord const& arg0, int arg1, int arg2, int arg3)
{
  BlockTickMgr::scheduleBlockUpdate(arg0, arg1, arg2, arg3);
}

void VehicleBlockTickMgr::scheduleBlockUpdateFromLoad(WCoord const& arg0, int arg1, int arg2, int arg3)
{
  BlockTickMgr::scheduleBlockUpdateFromLoad(arg0, arg1, arg2, arg3);
}

int VehicleBlockTickMgr::isBlockTickScheduledThisTick(WCoord const&, int)
{
  return (int)0;
}

undefined4 VehicleBlockTickMgr::isBlockTickToScheduled(WCoord const&, int)
{
  return (undefined4)0;
}

void VehicleBlockTickMgr::addBlockEvent(WCoord const& arg0, int arg1, int arg2, int arg3)
{
  BlockTickMgr::addBlockEvent(arg0, arg1, arg2, arg3);
}

void VehicleBlockTickMgr::sendApplyBlockEvents()
{
  BlockTickMgr::sendApplyBlockEvents();
}

undefined4 VehicleBlockTickMgr::onBlockEventReceived(BlockEventData const&)
{
  return (undefined4)0;
}

void VehicleBlockTickMgr::updateScheduleBlocks()
{
  BlockTickMgr::updateScheduleBlocks();
}

static_assert(sizeof(VehicleBlockTickMgr_layout32) == 248, "sizeof mismatch for VehicleBlockTickMgr");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00d0_ptr) == 208, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00d8_ptr) == 216, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(VehicleBlockTickMgr_layout32, f00f4_u32) == 244, "offset mismatch");
