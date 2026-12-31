/* class: SleepingBag */
#include "gen/game/SleepingBag.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/ClientPlayer.h"
#include "game/ActorVehicleAssemble.h"
#include "gen/game/VehicleWorld.h"

static int32_t iTiWorld = 0;
static int32_t iTiVehicleWorld = 0;

SleepingBag::SleepingBag()
{
}

// ---- ~SleepingBag @ 0x006bfb74 ----
SleepingBag::~SleepingBag()
{
  /* 无自有资源, 直接转交基类析构 (vptr 区按口径跳过). */
  ModelBlockMaterial::~ModelBlockMaterial();
}

// ---- getClassName @ 0x006bfa10 ----
int SleepingBag::getClassName() const
{
  // 原库返回 .rodata@0x19a5800 处的常量字符串.
  return (int)(intptr_t)"SleepingBag";
}

// ---- createCollideData @ 006bfadc ----
void SleepingBag::createCollideData(CollisionDetect *arg1, World *, WCoord const &arg3)
{
  // 原库以 1/100 格为单位摆一块 1 格见方、高 0x32 的碰撞盒.
  WCoord wMin;
  wMin.x = arg3.x * 100;
  wMin.y = arg3.y * 100;
  wMin.z = arg3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x32;
  wMax.z = wMin.z + 100;
  arg1->addObstacle(wMin, wMax);
  return;
}

// ---- getBlockGeomID @ 0x006bff68
int SleepingBag::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar1 = arg3->getBlock(c[0], c[1], c[2]);
  uint32_t uVar4 = (int32_t)(uint32_t)*puVar1 >> 0xc;
  int32_t iVar2 = (int32_t)IsBedOccupied((int)uVar4);
  uint32_t uVar3;
  if (iVar2 == 0) {
    uVar3 = 3;
    if ((uVar4 & 4) == 0) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
    if ((uVar4 & 4) != 0) {
      uVar3 = 2;
    }
  }
  *arg1 = (int)uVar3;
  *arg2 = (int)(uVar4 & 3);
  return 1;
}

void SleepingBag::doSleep(World* world, ClientPlayer* player, WCoord const& pos) const
{
  if (world != 0) {
    VehicleWorld* const vw = reinterpret_cast<VehicleWorld*>(__dynamic_cast(
        reinterpret_cast<void*>(world),
        *(uint32_t*)(uintptr_t)&iTiWorld,
        *(uint32_t*)(uintptr_t)&iTiVehicleWorld, 0));
    if (vw != 0) {
      ActorVehicleAssemble* const assemble = reinterpret_cast<ActorVehicleAssemble*>(
          static_cast<uintptr_t>(*thAt<0x614, uint32_t>(vw)));
      player->sleepInVehicleBed(reinterpret_cast<int*>(const_cast<WCoord*>(&pos)),
                                reinterpret_cast<intptr_t>(assemble));
      return;
    }
  }
  player->sleep(reinterpret_cast<int*>(const_cast<WCoord*>(&pos)), 0);
}

// ---- newObject @ 006c45ac ----
int * SleepingBag::newObject()
{
  // 原库按 0xac 字节分配后调 BlockBed::BlockBed() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new SleepingBag();
}

static_assert(sizeof(SleepingBag_layout32) == 4, "sizeof mismatch for SleepingBag");
static_assert(offsetof(SleepingBag_layout32, f0000_vfptr) == 0, "offset mismatch");
