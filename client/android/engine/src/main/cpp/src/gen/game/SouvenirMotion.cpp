/* class: SouvenirMotion */
#include "gen/game/SouvenirMotion.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006a0e80(int param_1 = 0);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00b1de20(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37b20(...);
static uintptr_t iRam006a0fa4 = 0;
static uintptr_t uRam006a0f9c = 0;
static uintptr_t uRam006a0fa0 = 0;

SouvenirMotion::SouvenirMotion()
{
  *(uint32_t *)((char *)this + 0x11c) = 0;
}

// ---- ~SouvenirMotion @ 0069f314 ----
SouvenirMotion::~SouvenirMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LivingLocoMotion::~LivingLocoMotion();
  return;
}

void SouvenirMotion::tick()
{
  LivingLocoMotion::tick();
}

void SouvenirMotion::attachPhysActor()
{
  auto_006a0e80((int)((uintptr_t)this));
}

// ---- detachPhysActor @ 0x006a0fa8
void SouvenirMotion::detachPhysActor()
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0xA0, uint32_t>(this))) + thVSlot<0x8>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0xA0, uint32_t>(this))));
  if (!(_t0)) {
    if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0x8E << 1)))) {
      ((Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xA0)) + 0x5C)))->DeleteRigidActor((Ogre::RigidBaseActor*)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0x8E << 1)))));
      *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x0 + (uintptr_t)((0x8E << 1))) = _t0;
    }
  }
  return;
}

static_assert(sizeof(SouvenirMotion_layout32) == 288, "sizeof mismatch for SouvenirMotion");
static_assert(offsetof(SouvenirMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(SouvenirMotion_layout32, f011c_u32) == 284, "offset mismatch");


static void auto_006a0e80(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x11c) == 0)) {
    iVar7 = *(int *)(param_1 + 0x40);
    iVar1 = FUN_00a37b20(iVar7,100);
    iVar5 = iVar1 * -100;
    iVar4 = iVar7 + iVar5;
    if (iVar4 < 0) {
      iVar1 = iVar1 + -1;
      iVar4 = iVar7 + iVar5 + 100;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    iVar5 = FUN_00a37b20(iVar7,100);
    if (iVar7 + iVar5 * -100 < 0) {
      iVar5 = iVar5 + -1;
    }
    iVar6 = *(int *)(param_1 + 0x44);
    iVar7 = FUN_00a37b20(iVar6,100);
    uVar2 = FUN_00a379d0(iVar5 * 100 + 0x32);
    uStack_38 = func_0x00a37b78(uVar2,0);
    uVar2 = FUN_00a379d0(iVar4 + 0x28);
    uVar3 = FUN_00a379d0(iVar1 * 100);
    uStack_34 = func_0x00a37b78(uVar2,uVar3);
    uVar2 = FUN_00a379d0((iVar7 + (iVar7 * -100 + iVar6 >> 0x1f)) * 100 + 0x32);
    uStack_30 = func_0x00a37b78(uVar2,0);
    uStack_2c = uRam006a0f9c;
    uStack_28 = uRam006a0f9c;
    uStack_24 = uRam006a0f9c;
    uVar2 = func_0x00b1de20(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c),&uStack_38,
                            *(undefined4 *)(iRam006a0fa4 + 0x6a0f80),&uStack_2c,uRam006a0fa0,
                            uRam006a0fa0,uRam006a0fa0,0,0);
    *(undefined4 *)(param_1 + 0x11c) = uVar2;
  }
  return;
}



