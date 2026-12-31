/* class: WorldSensorContainer */
#include "gen/game/WorldSensorContainer.h"
#include "gen/net/netrt.h"
#include "gen/net/netrt_globals.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/GameEventQue.h"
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
static void auto_0070b288(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x00908f70(...);
extern "C" int func_0x00908fe4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0070b368 = 0;
static uintptr_t iRam0070b36c = 0;
static uintptr_t uRam0070b370 = 0;

WorldSensorContainer::WorldSensorContainer()
{
}

WorldSensorContainer::WorldSensorContainer(WCoord const& p1)
{
  // 0x0070b19c: WCoord 三字段 + 逐槽清零 + BackPackGrid 初始化,
  // 再按容量 (this+0x60/0x64) 做 pointer-adjust 循环.
  __nf<uint32_t>(this, 0x4) = 5;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = __nf<uint32_t>((void const *)&p1, 0x0);
  __nf<uint32_t>(this, 0x2c) = __nf<uint32_t>((void const *)&p1, 0x4);
  __nf<uint32_t>(this, 0x30) = __nf<uint32_t>((void const *)&p1, 0x8);
  __nf<uint8_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x41) = 0;
  __nf<uint32_t>(this, 0x1c) = 0xffffffffu;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint32_t>(this, 0x50) = 1;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint32_t>(this, 0x64) = 0;
  __nf<uint32_t>(this, 0x68) = 0;
  // 0x6fac94 子对象构造在重建侧由默认构造覆盖, 上述逐槽写入已等价.
  uint32_t base = __nf<uint32_t>(this, 0x60);
  uint32_t endp = __nf<uint32_t>(this, 0x64);
  uint32_t count = (endp - base) / 4;
  for (uint32_t i = 0; i < count; ++i) {
  __nf<uint32_t>((void *)(uintptr_t)(base + i * 0x3c), 0) = __nf<uint32_t>(this, 0x4) + i;
  }
  return;
}

WorldSensorContainer::~WorldSensorContainer()
{
}

// ---- index2Grid @ 00709e90
undefined4 WorldSensorContainer::index2Grid(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x60>(this)))) + ((arg1 - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this))))) * 0x3c));
}

undefined4 WorldSensorContainer::canPutItem(int)
{
  return (undefined4)0;
}

void WorldSensorContainer::onAttachUI()
{
  /* 置 UI 附着标志, 逐格向事件队列下发背包变更事件(事件号基址 0x55f0 + 格位序号). */
  f0008_u8 = 1;
  int32_t count = ((int32_t)(*thAt<0x64, int32_t>(this)) - (int32_t)(*thAt<0x60, int32_t>(this))) >> 2;
  count = -(int32_t)((uint32_t)count * 0x11111111u);
  for (int32_t i = 0; i < count; ++i) {
    netrt::gameEventQue()->postBackpackChange(i + 0x55f0);
  }
  return;
}

// ---- onDetachUI @ 00709ea0
void WorldSensorContainer::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

undefined4 WorldSensorContainer::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 WorldSensorContainer::onExtractItem(int)
{
  return (undefined4)0;
}

undefined4 WorldSensorContainer::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

// ---- getObjType @ 00709e8c
undefined4 WorldSensorContainer::getObjType()
{
  return 0x21;
}

// ---- getUnionType @ 00709e5c
undefined4 WorldSensorContainer::getUnionType()
{
  return 0xf;
}

undefined4 WorldSensorContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 WorldSensorContainer::load(void const*)
{
  return (undefined4)0;
}

undefined4 WorldSensorContainer::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

// ---- dropItems @ 0x00709ee8 ----
void WorldSensorContainer::dropItems()
{
  /* +0x60/+0x64 是格子数组的首尾 4 字节指针槽, 元素步长 0x3c. */
  char *begin = rbPtrCast<char>(*thAt<0x60, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x64, uint32_t>(this));
  for (char *grid = begin; grid != end; grid += 0x3c) {
    WorldContainer::dropOneItem((uintptr_t)grid);
  }
  return;
}

undefined4 WorldSensorContainer::checkPutItem(int, int)
{
  return (undefined4)0;
}

// ---- getGridByItemID @ 0070a0e4 ----
undefined4 WorldSensorContainer::getGridByItemID(int arg1)
{
  char *base = rbPtrCast<char>(*thAt<0x60, uint32_t>(this));
  int32_t count = ((*thAt<0x64, int32_t>(this)) - (*thAt<0x60, int32_t>(this)) >> 2) * -0x11111111;
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(base + i * 0x3c);
    if ((int32_t)grid->getItemID() == arg1) {
      return (undefined4)(uintptr_t)grid;
    }
  }
  return (undefined4)0;
}

void WorldSensorContainer::clear()
{
  WorldContainer::clear();
}

// ---- setSensorValue @ 0x0070b374 ----
void WorldSensorContainer::setSensorValue(int arg1)
{
  *thAt<0x50, int32_t>(this) = arg1;
  sendBroadCastForSensor();
  return;
}

// ---- getSensorValue @ 00709e78
undefined4 WorldSensorContainer::getSensorValue()
{
  return (*(unsigned int *)((char *)thAt<0x50>(this)));
}

// ---- getGridNum @ 00709e60
undefined4 WorldSensorContainer::getGridNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x64>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x60>(this)))))) >> (int32_t)(2)) * (-(0x11111111)));
}

// ---- getGridsItemNum @ 0x0070a6f4 ----
int WorldSensorContainer::getGridsItemNum()
{
  char *begin = rbPtrCast<char>(*thAt<0x60, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x64, uint32_t>(this));
  int iVar1 = 0;
  /* 每格 +0x24 是物品号, 非 0 记一格. */
  for (char *p = begin + 0x24; p != end + 0x24; p += 0x3c) {
    if (*reinterpret_cast<int32_t *>(p) != 0) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

undefined4 WorldSensorContainer::isMobInItem(int, bool)
{
  return (undefined4)0;
}

// ---- isTriggerItem @ 0x0070a608 ----
undefined4 WorldSensorContainer::isTriggerItem(int arg1)
{
  char *begin = rbPtrCast<char>(*thAt<0x60, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x64, uint32_t>(this));
  if (begin == end) {
    return 1;
  }
  undefined4 uVar3 = 1;
  for (char *p = begin; p != end; p += 0x3c) {
    int32_t id = (int32_t)reinterpret_cast<BackPackGrid *>(p)->getItemID();
    if (0 < id) {
      if (id == arg1) {
        return 1;
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}

void WorldSensorContainer::sendBroadCastForSensor()
{
  auto_0070b288((int)((uintptr_t)this));
}

static_assert(sizeof(WorldSensorContainer_layout32) == 316, "sizeof mismatch for WorldSensorContainer");
static_assert(offsetof(WorldSensorContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0056_u8) == 86, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0057_u8) == 87, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0059_u8) == 89, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f005a_u8) == 90, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f005b_u8) == 91, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f005d_u8) == 93, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f005e_u8) == 94, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f005f_u8) == 95, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(WorldSensorContainer_layout32, f0068_u32) == 104, "offset mismatch");


static void auto_0070b288(int param_1){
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
  piVar4 = *(int **)(iRam0070b368 + 0x70b29c);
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
     (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + iRam0070b36c), iVar1 == 0)) {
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
  uStack_28 = 0;
  uStack_38 = uStack_38 | 0xe;
  uStack_20 = uVar5;
  uStack_1c = uVar6;
  uVar5 = func_0x00846d38();
  func_0x008497e8(uVar5,uRam0070b370,auStack_40,0,1,3);
  func_0x00908fe4(auStack_40);
  return;
}



