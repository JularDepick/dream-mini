/* class: ActorExpOrb */
#include "gen/game/ActorExpOrb.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_CullResult.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/OrbLocoMotion.h"
#include "gen/game/PlayerAttrib.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cef878(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00cef720(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018843e8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cef690(int param_1 = 0, uint param_2 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec41d0(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00cef718 = 0;
static uintptr_t iRam00cef71c = 0;

typedef uintptr_t (*ui01_Fn)(...);

// ---- ActorExpOrb @ 0x00cef640 ----
ActorExpOrb::ActorExpOrb()
{
  f01b8_ptr = 0;
  OrbLocoMotion *pVar1 = (OrbLocoMotion *)::operator new(sizeof(OrbLocoMotion));
  ::new ((void *)pVar1) OrbLocoMotion(this);
  rbSetPtrSlot(f00a8_ptr, (uintptr_t)pVar1);
  f01c0_u32 = 10;
  return;
}

// ---- ~ActorExpOrb @ 0x00cef530 ----
ActorExpOrb::~ActorExpOrb()
{
  if (rbGetPtrSlot(f01b8_ptr) != 0) {
    uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar1 + 4)))();
    f01b8_ptr = 0;
  }
  ClientActor::~ClientActor();
  return;
}

void ActorExpOrb::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

// ---- load @ 0x00cef81c ----
void ActorExpOrb::load(uintptr_t p1, int n2)
{
  intptr_t param_1 = (intptr_t)this;
  int *param_2 = (int *)(intptr_t)p1;
  uint *puVar1;
  intptr_t iVar2;
  uint uVar4;
  undefined4 uVar3;
  uint *puVar5;

  puVar5 = (uint *)((intptr_t)param_2 - *param_2);
  uVar4 = (uint)(uint16_t)*puVar5;
  iVar2 = 0;
  if (4 < uVar4) {
    puVar1 = puVar5 + 1;
    puVar5 = (uint *)((intptr_t)param_2 + (uint)(uint16_t)*puVar1);
    uVar4 = 0;
    if ((uint16_t)*puVar1 != 0) {
      uVar4 = *puVar5;
      iVar2 = (intptr_t)puVar5 + uVar4;
    }
  }
  ClientActor::loadActorCommon((uintptr_t)iVar2);
  uVar3 = 0;
  if ((6 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[3], uVar4 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  init((int)uVar3);
  uVar3 = 0;
  if ((8 < *(uint16_t *)((intptr_t)param_2 - *param_2)) && (uVar4 = (uint)((uint16_t *)((intptr_t)param_2 - *param_2))[4], uVar4 != 0)) {
    uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar4);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar3;
  return;
}

// ---- enterWorld @ 0x00cefcbc ----
void ActorExpOrb::enterWorld(World* arg1)
{
  ClientActor::enterWorld((uintptr_t)arg1);
  return;
}

// ---- leaveWorld @ 0x00cefcc4 ----
void ActorExpOrb::leaveWorld(bool arg1)
{
  ClientActor::leaveWorld(arg1);
  return;
}

// ---- tick @ 0x00cefca4 ----
void ActorExpOrb::tick()
{
  ClientActor::tick();
  if (((int32_t)f01c0_u32) > 0) {
    f01c0_u32 = f01c0_u32 + (uint32_t)-1;
  }
  return;
}

void ActorExpOrb::update(float)
{
  ClientActor::update(0.0f);
}

void ActorExpOrb::onCollideWithPlayer(ClientPlayer* player)
{
  /* 0x00cef5d4: +0x1c0 剩余计时未走完直接返回; 世界 vt[27] isGodMode 为 0 时把 +0x1bc 的经验
     加到玩家 +0xb0 的属性对象; 随后调用玩家 vt[235] onPickupItem(this), 并给本对象置清理标记 10. */
  if ((int32_t)f01c0_u32 > 0) {
    return;
  }
  uintptr_t const world = *thAt<0x90, uintptr_t>(this);
  uint32_t const god = (reinterpret_cast<uint32_t (*)(uintptr_t)>(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x6c>())))(world);
  if (god == 0) {
    PlayerAttrib *const attrib = reinterpret_cast<PlayerAttrib *>(static_cast<uintptr_t>(*thAt<0xb0, uint32_t>(player)));
    attrib->addExp((int32_t)f01bc_u32);
  }
  (reinterpret_cast<void (*)(uintptr_t, uintptr_t)>(*(uintptr_t *)(*(uintptr_t *)player + thVSlot<0x3ac>())))(reinterpret_cast<uintptr_t>(player), reinterpret_cast<uintptr_t>(this));
  ClientActor::setNeedClear(10);
}

// ---- needWalkEffects @ 00cef44c
undefined4 ActorExpOrb::needWalkEffects()
{
  return 0;
}

// ---- onCull @ 00cef574 ----
void ActorExpOrb::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum*)
{
  uintptr_t const entity = *thAt<0x1b8, uintptr_t>(this);
  arg1->addRenderable((Ogre::GameScene *)*(uint32_t *)((char *)arg1 + 0x224),
                      (Ogre::RenderableObject *)entity, 2, nullptr);
  return;
}

// ---- getObjType @ 00cef448
int ActorExpOrb::getObjType()
{
  return 8;
}

undefined4 ActorExpOrb::SpawnExpOrb(World* arg0, int arg1, WCoord const& arg2, WCoord const& arg3)
{
  auto_00cef878((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2));
}

undefined4 ActorExpOrb::init(int arg0)
{
  auto_00cef690((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}

static_assert(sizeof(ActorExpOrb_layout32) == 452, "sizeof mismatch for ActorExpOrb");
static_assert(offsetof(ActorExpOrb_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorExpOrb_layout32, _pad_00ac) == 172, "offset mismatch");


static void auto_00cef690(int param_1, uint param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  *(uint *)(param_1 + 0x1bc) = param_2;
  uVar1 = func_0x01843798(0x260);
  func_0x00ec1a70();
  *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  iVar2 = 4;
  if (((intptr_t)param_2 <= iRam00cef718) && (iVar2 = 3, (intptr_t)param_2 < 100)) {
    iVar2 = 2 - ((uintptr_t)(param_2 < 10) - ((intptr_t)param_2 >> 0x1f));
  }
  func_0x00642448(auStack_110,iRam00cef71c + 0xcef6ca,iVar2);
  uVar1 = *(undefined4 *)(param_1 + 0x1b8);
  uStack_114 = FUN_00ea7038(auStack_110,0xffffffff);
  func_0x00ec41d0(uVar1,&uStack_114,1);
  FUN_00ea7180(uStack_114);
  return;
}





static void auto_00cef878(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0188434c(param_2,1000);
  if (iVar1 < 1) goto code_r0x00cef8e0;
  if (iVar1 < 10) {
    iVar3 = iVar1;
    if (iVar1 != 1) goto code_r0x00cef8a6;
  }
  else {
    iVar3 = 9;
code_r0x00cef8a6:
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      func_0x00cef720(param_1,1000,param_3,param_4);
    } while (iVar2 != iVar3 + -1);
  }
  func_0x00cef720(param_1,((iVar1 - iVar3) + 1) * 1000,param_3,param_4);
code_r0x00cef8e0:
  func_0x018843e8(param_2,1000);
  iVar1 = func_0x0188434c(extraout_r1,100);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = iVar3 + 1;
      func_0x00cef720(param_1,100,param_3,param_4);
    } while (iVar3 != iVar1);
  }
  func_0x018843e8(extraout_r1,100);
  iVar1 = func_0x0188434c(extraout_r1_00,10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = iVar3 + 1;
      func_0x00cef720(param_1,10,param_3,param_4);
    } while (iVar3 != iVar1);
  }
  func_0x018843e8(extraout_r1_00,10);
  if (0 < extraout_r1_01) {
    func_0x00cef720(param_1,extraout_r1_01,param_3,param_4);
  }
  return;
}



