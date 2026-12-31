/* class: BlockBed */
#include "gen/game/BlockBed.h"
#include "gen/th_abi.h"
#include "gen/game/BaseSection.h"
#include "gen/physics/CollisionDetect.h"
#include "gen/game/WCoord.h"
#include "game/ClientPlayer.h"
#include "game/ActorVehicleAssemble.h"
#include "gen/game/VehicleWorld.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006c06f0(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00722c9c(...);
extern "C" int func_0x00723030(...);
extern "C" int func_0x009b70f4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00d679ec(...);
static uintptr_t iRam006c07ec = 0;
static uintptr_t iRam006c07f0 = 0;
static uintptr_t iRam006c07f4 = 0;
static uintptr_t iRam006c07f8 = 0;
static uintptr_t iRam006c07fc = 0;
static uintptr_t iRam006c0800 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006c0114(int *param_1 = 0, int *param_2 = 0, uint param_3 = 0);
extern "C" int func_0x00d67194(...);
extern "C" int FUN_00cd7348(...);
static uintptr_t iRam006c01e8 = 0;
static uintptr_t iRam006c01ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006bffa8(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b20(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00a37d54(...);
static uintptr_t iRam006c0104 = 0;
static uintptr_t uRam006c0108 = 0;
static uintptr_t uRam006c010c = 0;
static uintptr_t uRam006c0110 = 0;

static int32_t iTiWorld = 0;
static int32_t iTiVehicleWorld = 0;

// ---- BlockBed @ 006bff40 ----
BlockBed::BlockBed()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过,
  // 之后把尾字节 f00a8_u8 (原库 +0xa8) 清零.
  f00a8_u8 = 0;
}

// ---- ~BlockBed @ 006bfb38 ----
BlockBed::~BlockBed()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006bf9fc
int BlockBed::getClassName() const
{
  return (int)(uintptr_t)"BlockBed";
}

// ---- getGeomName @ 006bfa48
int BlockBed::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

undefined4 BlockBed::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void BlockBed::createCollideData(CollisionDetect* a1, World* a2, WCoord const& a3)
{
  /* 原文以 1/100 格为单位构造碰撞盒: x/z 各占 1 格, y 向高 0x32. */
  WCoord wMin;
  wMin.x = a3.x * 100;
  wMin.y = a3.y * 100;
  wMin.z = a3.z * 100;
  WCoord wMax;
  wMax.x = wMin.x + 100;
  wMax.y = wMin.y + 0x32;
  wMax.z = wMin.z + 100;
  a1->addObstacle(wMin, wMax);
  return;
}

// ---- hasContainer @ 006bfa50
undefined4 BlockBed::hasContainer()
{
  return 1;
}

void BlockBed::onBlockRemoved(World*, WCoord const&, int, int)
{
}

undefined4 BlockBed::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void BlockBed::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

undefined4 BlockBed::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 006c0804 ----
void BlockBed::dropBlockAsItem(World *world, WCoord const &pos, int count, BLOCK_MINE_TYPE mineType, float speed)
{
  // 原库判 in_r3 << 0x1d 的符号位, 即第 3 个实参的 bit2 为 0 时尾调基类同名函数,
  // 尾调不改寄存器, 实参原样透传.
  if ((count & 4) == 0) {
    BlockMaterial::dropBlockAsItem(world, pos, count, mineType, speed);
  }
  return;
}

// ---- ignoreCheckUpBlockWhenNotify @ 006bfa08
void BlockBed::ignoreCheckUpBlockWhenNotify(bool arg1)
{
  f00a8_u8 = arg1;
  return;
}

// ---- getBlockGeomID @ 0x006bfa20
int BlockBed::getBlockGeomID(int *arg1, int *arg2, BaseSection *arg3, WCoord const &arg4)
{
  int const *c = reinterpret_cast<int const *>(&arg4);
  uint16_t const *puVar2 = arg3->getBlock(c[0], c[1], c[2]);
  uint16_t uVar1 = *puVar2;
  *arg1 = ((int)(uint)uVar1 >> 0xc & 7U) >> 2;
  *arg2 = (int)(uint)uVar1 >> 0xc & 3;
  return 1;
}

void BlockBed::doSleep(World* world, ClientPlayer* player, WCoord const& pos) const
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
  player->sleep(reinterpret_cast<int*>(const_cast<WCoord*>(&pos)), 1);
}

// ---- IsBedOccupied @ 006bff60
uint BlockBed::IsBedOccupied(int arg1)
{
  return ((uint32_t)(((uint32_t)(uintptr_t)this & 0xf)) >> (uint32_t)(3));
}

undefined8 BlockBed::getBindActor(World*, WCoord const&)
{
  return (undefined8)0;
}

void BlockBed::getEyePosInBed(World* arg0, WCoord const& arg1, WCoord& arg2, Ogre::Vector3& arg3)
{
  auto_006bffa8((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

int BlockBed::getNearestEmptyChunkCoordinates(WCoord&, World*, WCoord const&, int)
{
  return (int)0;
}

undefined4 BlockBed::newObject()
{
  // ---- newObject @ 0x0x006c53c0 ----
  // 原库: 0xac 字节裸分配后跑本类构造链, 返回内存首址; 与本类 32 位布局 sizeof 一致.
  return (undefined4)(uintptr_t)new BlockBed();
}

void BlockBed::setBedOccupied(World* arg0, WCoord const& arg1, bool arg2)
{
  auto_006c0114((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (uint)((uintptr_t)&arg1));
}

void BlockBed::setBindActor(World* arg0, WCoord const& arg1, long long arg2)
{
  auto_006c06f0((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

static_assert(sizeof(BlockBed_layout32) == 172, "sizeof mismatch for BlockBed");
static_assert(offsetof(BlockBed_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, _pad_00a4) == 164, "offset mismatch");
static_assert(offsetof(BlockBed_layout32, _pad_00a9) == 169, "offset mismatch");


static void auto_006bffa8(int *param_1, int *param_2, int *param_3, undefined4 *param_4){
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar6 = *param_2;
  iVar1 = func_0x00a37b20(iVar6,100);
  iVar7 = param_2[1];
  iVar2 = func_0x00a37b20(iVar7,100);
  iVar8 = param_2[2];
  iStack_24 = func_0x00a37b20(iVar8,100);
  iStack_24 = iStack_24 + (iVar8 + iStack_24 * -100 >> 0x1f);
  iStack_2c = iVar1 + (iVar6 + iVar1 * -100 >> 0x1f);
  iStack_28 = iVar2 + (iVar7 + iVar2 * -100 >> 0x1f);
  uVar3 = (**(code **)(*param_1 + 0x40))(param_1,&iStack_2c);
  iVar1 = (uVar3 & 3) * 8;
  iVar2 = *(int *)(iVar1 + iRam006c0104 + 0x6c003e);
  iVar1 = *(int *)(iRam006c0104 + 0x6c003e + iVar1 + 4);
  param_3[2] = iStack_24 * 100 + 0x32 + iVar1 * 0x96;
  *param_3 = iVar2 * 0x96 + iStack_2c * 100 + 0x32;
  param_3[1] = iStack_28 * 100 + 100;
  uVar4 = func_0x00a379d0(iVar2 * -0x96);
  uVar5 = func_0x00a379d0(iVar1 * -0x96);
  param_4[1] = uRam006c0108;
  *param_4 = uVar4;
  param_4[2] = uVar5;
  uVar4 = func_0x00a37cf4(uVar4,uVar4);
  uVar4 = func_0x00a37b78(uVar4,uRam006c010c);
  uVar5 = func_0x00a37cf4(uVar5,uVar5);
  func_0x00a37b78(uVar4,uVar5);
  uVar4 = func_0x00642544();
  iVar1 = func_0x00a37d54(uVar4,uRam006c0110);
  if (iVar1 == 0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
  }
  else {
    uVar4 = func_0x00a37cd0(0x3f800000,uVar4);
    uVar5 = func_0x00a37cf4(*param_4,uVar4);
    *param_4 = uVar5;
    uVar5 = func_0x00a37cf4(param_4[1],uVar4);
    param_4[1] = uVar5;
    uVar4 = func_0x00a37cf4(param_4[2],uVar4);
    param_4[2] = uVar4;
  }
  return;
}





static void auto_006c0114(int *param_1, int *param_2, uint param_3){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar1 = (**(code **)(*param_1 + 0x40))();
  if (param_3 == 0) {
    uVar1 = uVar1 & 0xfffffff7;
  }
  else {
    uVar1 = uVar1 | 8;
  }
  (**(code **)(*param_1 + 0x50))(param_1,param_2,uVar1,2);
  if (-1 < (intptr_t)(uVar1 << 0x1d)) {
    iStack_20 = param_2[1];
    iVar3 = (uVar1 & 3) * 8;
    iStack_24 = *param_2 + *(int *)(iVar3 + iRam006c01e8 + 0x6c0168);
    iStack_1c = *(int *)(iRam006c01e8 + 0x6c0168 + iVar3 + 4) + param_2[2];
    iVar3 = (**(code **)(*param_1 + 0x3c))(param_1,&iStack_24);
    if (iVar3 == iRam006c01ec) {
      uVar1 = (**(code **)(*param_1 + 0x40))(param_1,&iStack_24);
      if (param_3 == 0) {
        uVar1 = uVar1 & 0xfffffff7;
      }
      else {
        uVar1 = uVar1 | 8;
      }
      (**(code **)(*param_1 + 0x50))(param_1,&iStack_24,uVar1,2);
      iVar3 = (**(code **)(*param_1 + 0xa8))(param_1);
      if (iVar3 != 0) {
        uVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
        iVar3 = func_0x00d67194(uVar2,param_2,8);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x70) != 0)) {
          FUN_00cd7348(*(int *)(iVar3 + 0x70),param_3 ^ 1,0);
        }
      }
    }
  }
  return;
}





static void auto_006c06f0(int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xa4))();
  iVar5 = iRam006c07ec + 0x6c0716;
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  if (iVar2 != 0) {
    iVar2 = func_0x00a37b90(iVar2,*(undefined4 *)(iVar5 + iRam006c07f0),
                            *(undefined4 *)(iVar5 + iRam006c07f4),0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = param_3;
      *(undefined4 *)(iVar2 + 0x54) = param_4;
      func_0x00723030(iVar2,4);
      goto code_r0x006c073e;
    }
  }
  iVar2 = func_0x00a37a0c(0x60);
  func_0x00722c9c(iVar2,param_2);
  piVar1 = (int *)(**(code **)(*param_1 + 0xa4))(param_1);
  (**(code **)(*piVar1 + 8))(piVar1,iVar2,1);
  *(undefined4 *)(iVar2 + 0x50) = param_3;
  *(undefined4 *)(iVar2 + 0x54) = param_4;
  func_0x00723030(iVar2,4);
code_r0x006c073e:
  piVar1 = *(int **)(iVar5 + iRam006c07f8);
  if (*piVar1 != 0) {
    uVar6 = (**(code **)(*param_1 + 0xa8))(param_1);
    iVar2 = func_0x00d679ec((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + iRam006c07fc);
      uVar4 = *(undefined4 *)(iVar5 + iRam006c0800);
      iVar2 = func_0x00a37b90(iVar2,uVar3,uVar4,0);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x240) != 0)) {
        func_0x009b70f4(*piVar1,*(int *)(iVar2 + 0x240),param_3,param_4,*param_2,param_2[1],
                        param_2[2],4,uVar3,uVar4);
      }
    }
  }
  return;
}



