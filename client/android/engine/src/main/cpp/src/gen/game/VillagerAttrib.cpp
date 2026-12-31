/* class: VillagerAttrib */
#include "gen/game/VillagerAttrib.h"
#include "gen/lua/LuaInterface.h"
#include "gen/th_abi.h"
#include "ogre/core/OgreSingleton.h"
#include "common/stubs.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cc2aa8(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00cc2a74(...);
extern "C" int func_0x00d49374(...);
extern "C" int func_0x00d4a9e4(...);
extern "C" int func_0x00d4af44(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d58680(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00688024(...);
static uintptr_t iRam00cc2ba0 = 0;
static uintptr_t iRam00cc2ba4 = 0;
static uintptr_t iRam00cc2bac = 0;
static uintptr_t iRam00cc2bb0 = 0;
static uintptr_t uRam00cc2ba8 = 0;
static uintptr_t uRam00cc2bb4 = 0;

VillagerAttrib::VillagerAttrib()
{
  *(uint16_t *)((char *)this + 0xb6) = 0;
  *(uint16_t *)((char *)this + 0xbc) = 0;
  *(uint16_t *)((char *)this + 0xbe) = 0;
  *(uint16_t *)((char *)this + 0xd4) = 0;
}

// ---- ~VillagerAttrib @ 00cc3ae4 ----
VillagerAttrib::~VillagerAttrib()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  MobAttrib::~MobAttrib();
  return;
}

void VillagerAttrib::tick()
{
  LivingAttrib::tick();
}

void VillagerAttrib::addHP(float)
{
}

void VillagerAttrib::damageArmor(float, ClientActor*)
{
}

void VillagerAttrib::init(MonsterDef const* p1)
{
  // 原库 0x00cc0880: 先转基类 MobAttrib::init, 再从 LuaInterface 常量表 +0xc0/+0xc4/+0xb4
  // 取三个半字, 依次写入本类 +0xc4/+0xb8/+0xb6.
  MobAttrib::init(p1);
  LuaInterface *const lua = Ogre::Singleton<LuaInterface>::ms_Singleton;
  uintptr_t const lc = static_cast<uintptr_t>(static_cast<uint32_t>(lua->get_lua_const()));
  f00c4_u16 = *reinterpret_cast<uint16_t const *>(lc + 0xc0);
  f00b8_u16 = *reinterpret_cast<uint16_t const *>(lc + 0xc4);
  f00b6_u16 = *reinterpret_cast<uint16_t const *>(lc + 0xb4);
}

// ---- isDead @ 0x00cc05e8 ----
uint VillagerAttrib::isDead()
{
  if (__aeabi_fcmple(*thAt<0x8, uint32_t>(this), 0) == 0) {
    return 0;
  }
  int32_t v = (int32_t)*thAt<0xbc, int16_t>(this);
  return (uint32_t)((uint32_t)v | ((uint32_t)v - 1U)) >> 0x1f;
}

// ---- addExtremisVal @ 0x00cc2bb8 ----
void VillagerAttrib::addExtremisVal(short arg1)
{
  int16_t sVar1;
  int16_t sVar2;
  int16_t sVar3;
  int32_t iVar4;
  int32_t iVar5;

  sVar2 = *thAt<0xbc, int16_t>(this);
  iVar4 = getExtremisStage();
  arg1 = *thAt<0xbc, int16_t>(this) + arg1;
  if (arg1 < 0) {
    arg1 = 0;
    (*thAt<0xbc, uint16_t>(this)) = 0;
  }
  else {
    (*thAt<0xbc, int16_t>(this)) = arg1;
  }
  sVar1 = *thAt<0xb6, int16_t>(this);
  if (sVar1 < arg1) {
    (*thAt<0xbc, int16_t>(this)) = sVar1;
  }
  if (sVar2 != -1) {
    sVar3 = *thAt<0xbc, int16_t>(this);
    if ((sVar2 < sVar1) && (sVar1 <= sVar3)) {
      onChangeExtremisState(false, 0);
    }
    else if ((0 < sVar3) && ((sVar3 < sVar1) && ((iVar5 = getExtremisStage(), iVar4 != iVar5)))) {
      onChangeExtremisState(true, iVar4);
    }
  }
  return;
}

// ---- addHugger @ 00cc2a60
void VillagerAttrib::addHugger(short arg1)
{
  f00be_u16 = (arg1 + ((int16_t)f00be_u16));
  return;
}

int VillagerAttrib::getExtremisStage()
{
  return 0;
}

void VillagerAttrib::onChangeExtremisState(bool arg0, int arg1)
{
  auto_00cc2aa8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- setExtremisVal @ 0x00cc2c40 ----
void VillagerAttrib::setExtremisVal(short arg1)
{
  int16_t sVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;

  sVar1 = *thAt<0xbc, int16_t>(this);
  iVar2 = getExtremisStage();
  if (arg1 < 0) {
    arg1 = 0;
    (*thAt<0xbc, uint16_t>(this)) = 0;
  }
  else {
    (*thAt<0xbc, int16_t>(this)) = arg1;
  }
  iVar4 = (int32_t)*thAt<0xb6, int16_t>(this);
  if (iVar4 < arg1) {
    (*thAt<0xbc, int16_t>(this)) = *thAt<0xb6, int16_t>(this);
  }
  if (sVar1 != -1) {
    iVar3 = (int32_t)*thAt<0xbc, int16_t>(this);
    if ((sVar1 < iVar4) && (iVar4 <= iVar3)) {
      onChangeExtremisState(false, 0);
    }
    else if ((0 < iVar3) && ((iVar3 < iVar4) && ((iVar4 = getExtremisStage(), iVar2 != iVar4)))) {
      onChangeExtremisState(true, iVar2);
    }
  }
  return;
}

// ---- setHugger @ 00cc2a6c
void VillagerAttrib::setHugger(short arg1)
{
  f00be_u16 = arg1;
  return;
}

static_assert(sizeof(VillagerAttrib_layout32) == 216, "sizeof mismatch for VillagerAttrib");
static_assert(offsetof(VillagerAttrib_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f00a4_f32) == 164, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f00b6_u16) == 182, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f00bc_u16) == 188, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f00be_u16) == 190, "offset mismatch");
static_assert(offsetof(VillagerAttrib_layout32, f00d4_u16) == 212, "offset mismatch");


static void auto_00cc2aa8(int param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      func_0x00d58680(0,0,0xffffffff);
      return;
    }
    func_0x00d58680(0,uRam00cc2ba8,0xffffffff);
    return;
  }
  iVar1 = func_0x018414c4(iVar4,*(undefined4 *)(iRam00cc2ba0 + 0xcc2ac8),
                          *(undefined4 *)(iRam00cc2ba4 + 0xcc2aca),0);
  if (param_2 == 0) {
    func_0x00d58680(iVar4,0,0xffffffff);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 1;
  }
  else {
    func_0x00d58680(iVar4,uRam00cc2ba8,0xffffffff);
    if (iVar1 == 0) {
      return;
    }
    if (*(undefined4 **)(iVar1 + 0x210) != (undefined4 *)0x0) {
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uVar3 = **(undefined4 **)(iVar1 + 0x210);
      uVar2 = func_0x00cc2a74(param_1);
      func_0x00642448(&uStack_34,iRam00cc2bac + 0xcc2b3a,uVar3,uVar2);
      func_0x00d505e4(*(undefined4 *)(param_1 + 4),&uStack_34,0x3f800000,0x3f800000,3);
    }
    if ((param_3 == 0) && (FUN_00688024(iVar1), **(int **)(iRam00cc2bb0 + 0xcc2b68) != 0)) {
      uVar2 = func_0x0093eff8();
      func_0x00d4af44(iVar1,uRam00cc2bb4,uVar2);
      uVar2 = 5;
    }
    else {
      uVar2 = 5;
    }
  }
  func_0x00d49374(iVar1,uVar2);
  func_0x00d4a9e4(iVar1,param_2);
  return;
}



