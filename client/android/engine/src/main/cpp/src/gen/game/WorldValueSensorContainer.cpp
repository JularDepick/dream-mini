/* class: WorldValueSensorContainer */
#include "gen/game/WorldValueSensorContainer.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0070b380(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x00908f70(...);
extern "C" int func_0x00908fe4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0070b464 = 0;
static uintptr_t iRam0070b468 = 0;
static uintptr_t uRam0070b46c = 0;

WorldValueSensorContainer::WorldValueSensorContainer()
{
}

WorldValueSensorContainer::WorldValueSensorContainer(WCoord const&)
{
}

// ---- ~WorldValueSensorContainer @ 00709eb8 ----
WorldValueSensorContainer::~WorldValueSensorContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- getObjType @ 00709ea8
undefined4 WorldValueSensorContainer::getObjType()
{
  return 0x21;
}

// ---- getUnionType @ 00709e7c
undefined4 WorldValueSensorContainer::getUnionType()
{
  return 0x2a;
}

undefined4 WorldValueSensorContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldValueSensorContainer::load(void const*)
{
  return (undefined4)0;
}

// ---- setSensorValue @ 00709e80
void WorldValueSensorContainer::setSensorValue(int arg1)
{
  f0050_u32 = arg1;
  return;
}

// ---- getSensorValue @ 00709eac
undefined4 WorldValueSensorContainer::getSensorValue()
{
  return (*(unsigned int *)((char *)thAt<0x50>(this)));
}

// ---- getIsSensorRever @ 00709eb0
undefined4 WorldValueSensorContainer::getIsSensorRever()
{
  return (*(unsigned char *)((char *)thAt<0x54>(this)));
}

// ---- setIsSensorRever @ 00709e84
void WorldValueSensorContainer::setIsSensorRever(bool arg1)
{
  f0054_u8 = arg1;
  return;
}

// ---- setSensorValueAndIsRever @ 0x0070b470 ----
void WorldValueSensorContainer::setSensorValueAndIsRever(int arg1, bool arg2)
{
  *thAt<0x50, int32_t>(this) = arg1;
  *thAt<0x54, uint8_t>(this) = (uint8_t)arg2;
  sendBroadCastForSensor();
  return;
}

void WorldValueSensorContainer::sendBroadCastForSensor()
{
  auto_0070b380((int)((uintptr_t)this));
}

static_assert(sizeof(WorldValueSensorContainer_layout32) == 88, "sizeof mismatch for WorldValueSensorContainer");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldValueSensorContainer_layout32, f0054_u8) == 84, "offset mismatch");


static void auto_0070b380(int param_1){
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [8];
  uint uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar4 = *(int **)(iRam0070b464 + 0x70b394);
  if (*piVar4 == 0) {
    return;
  }
  iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(*piVar4 + 0xd4) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x24) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iRam0070b468), iVar1 == 0)) {
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar1 + 0xe0);
    uVar6 = *(undefined4 *)(iVar1 + 0xe4);
  }
  func_0x00908f70(auStack_40);
  uStack_38 = uStack_38 | 1;
  if (iStack_30 == 0) {
    iVar1 = FUN_00a37a0c(0x1c);
    func_0x008b0598();
    iStack_30 = iVar1;
  }
  uVar2 = *(uint *)(iStack_30 + 8);
  *(undefined4 *)(iStack_30 + 0x10) = *(undefined4 *)(param_1 + 0x28);
  *(uint *)(iStack_30 + 8) = uVar2 | 1;
  *(undefined4 *)(iStack_30 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  *(uint *)(iStack_30 + 8) = uVar2 | 3;
  *(undefined4 *)(iStack_30 + 0x18) = *(undefined4 *)(param_1 + 0x30);
  *(uint *)(iStack_30 + 8) = uVar2 | 7;
  uStack_2c = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = *(undefined1 *)(param_1 + 0x54);
  uStack_38 = uStack_38 | 0xe;
  uStack_20 = uVar5;
  uStack_1c = uVar6;
  uVar5 = func_0x00846d38();
  func_0x008497e8(uVar5,uRam0070b46c,auStack_40,0,1,3);
  func_0x00908fe4(auStack_40);
  return;
}



