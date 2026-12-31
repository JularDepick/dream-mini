/* class: ActorFireBall */
#include "gen/game/ActorFireBall.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_CullResult.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cf149c(int param_1 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00cf1550 = 0;
static uintptr_t iRam00cf1554 = 0;
static uintptr_t uRam00cf1540 = 0;
static uintptr_t uRam00cf1544 = 0;
static uintptr_t uRam00cf1548 = 0;
static uintptr_t uRam00cf154c = 0;

ActorFireBall::ActorFireBall()
{
}

ActorFireBall::ActorFireBall(ActorLiving*, Ogre::Vector3 const&)
{
}

ActorFireBall::~ActorFireBall()
{
}

void ActorFireBall::tick()
{
  ClientActor::tick();
}

void ActorFireBall::update(float)
{
  ClientActor::update(0.0f);
}

// ---- onCull @ 0x00cf085c ----
void ActorFireBall::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum* arg2)
{
  if (rbGetPtrSlot(f01d4_ptr) != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uintptr_t *)((char *)arg1 + 0x224), (Ogre::RenderableObject *)rbGetPtrSlot(f01d4_ptr), 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00cf080c
int ActorFireBall::getObjType()
{
  return 0x20;
}

undefined4 ActorFireBall::initFlySound()
{
  auto_00cf149c((int)((uintptr_t)this));
}

undefined4 ActorFireBall::setAcceleration(Ogre::Vector3 const&)
{
  return (undefined4)0x20;
}

static_assert(sizeof(ActorFireBall_layout32) == 636, "sizeof mismatch for ActorFireBall");
static_assert(offsetof(ActorFireBall_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01b8_f32) == 440, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01bc_f32) == 444, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01c0_f32) == 448, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01d4_ptr) == 468, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, f01d8_ptr) == 472, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, _pad_01c4) == 452, "offset mismatch");
static_assert(offsetof(ActorFireBall_layout32, _pad_01dc) == 476, "offset mismatch");


static void auto_00cf149c(int param_1){
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  uStack_50 = uRam00cf1540;
  uStack_4c = uRam00cf1544;
  uStack_48 = 0x3f800000;
  uVar1 = func_0x00997ac0();
  uVar1 = func_0x01885140(uVar1,uRam00cf1548);
  uStack_44 = func_0x01884efc(uVar1,uRam00cf154c);
  puVar2 = (undefined4 *)func_0x00d4fd6c(param_1);
  uVar1 = func_0x01885094(puVar2[1]);
  uVar3 = func_0x01885094(puVar2[2]);
  uStack_40 = func_0x01885094(*puVar2);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 1;
  piVar4 = (int *)**(undefined4 **)(iRam00cf1550 + 0xcf1502);
  if (piVar4 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar4 + 0x34);
    uStack_3c = uVar1;
    uStack_38 = uVar3;
    uStack_54 = FUN_00ea7038(iRam00cf1554 + 0xcf1514,0xffffffff);
    uVar1 = (*pcVar5)(piVar4,&uStack_54,&uStack_50);
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
    FUN_00ea7180(uStack_54);
  }
  return;
}



