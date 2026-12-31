/* class: AILeopardAtk */
#include "gen/game/AILeopardAtk.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/th_abi.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006b226c(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0099543c(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b20(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00cdcf00(...);
extern "C" int func_0x00d04248(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d51408(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam006b25b0 = 0;
static uintptr_t iRam006b25b4 = 0;
static uintptr_t iRam006b25b8 = 0;
static uintptr_t iRam006b25c0 = 0;
static uintptr_t iRam006b25c4 = 0;
static uintptr_t uRam006b25a4 = 0;
static uintptr_t uRam006b25a8 = 0;
static uintptr_t uRam006b25ac = 0;
static uintptr_t uRam006b25bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006b25c8(int param_1 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x00642538(...);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x009e2c38(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a379dc(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x00a37b90(...);
extern "C" int func_0x00a37bb4(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00a37d0c(...);
extern "C" int func_0x00a37d18(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00d55f2c(...);
static uintptr_t iRam006b2810 = 0;
static uintptr_t iRam006b2814 = 0;
static uintptr_t uRam006b2804 = 0;
static uintptr_t uRam006b2808 = 0;
static uintptr_t uRam006b280c = 0;
static uintptr_t uRam006b2818 = 0;

AILeopardAtk::AILeopardAtk()
{
}

// ---- AILeopardAtk @ 0x006b1e9c ----
AILeopardAtk::AILeopardAtk(ClientMob* param_2, bool param_3, int param_4, int param_5, int param_6, float param_7, float param_8, float param_9)
{
  uintptr_t p1 = (uintptr_t)param_2;
  auto p2 = (bool)param_3;
  auto p3 = (int32_t)param_4;
  auto p4 = (int32_t)param_5;
  auto p5 = (int32_t)param_6;
  auto p6 = (float)param_7;
  auto p7 = (float)param_8;
  auto p8 = (float)param_9;
  int32_t iVar1 = 0;
  *thAt<0x18, uint32_t>(this) = p3;
  *thAt<0x8, uint32_t>(this) = p1;
  *thAt<0x20, uint32_t>(this) = p5;
  *thAt<0x24, uint32_t>(this) = p6;
  *thAt<0x1C, uint32_t>(this) = (p4 * 0x64);
  *thAt<0x28, uint32_t>(this) = p7;
  *thAt<0x2C, uint32_t>(this) = p8;
  *thAt<0xE, uint8_t>(this) = p2;
  *thAt<0x40, uint32_t>(this) = 0x0;
  *thAt<0x44, uint32_t>(this) = 0x0;
  *thAt<0x48, uint32_t>(this) = 0x0;
  *thAt<0x50, uint32_t>(this) = 0x0;
  *thAt<0x30, uint32_t>(this) = 0x0;
  *thAt<0x34, uint32_t>(this) = 0x0;
  *thAt<0x3C, uint32_t>(this) = 0x0;
  *thAt<0x4C, uint32_t>(this) = 0x0;
  *thAt<0x4, uint32_t>(this) = 0x3;
  return;
}

AILeopardAtk::~AILeopardAtk()
{
}

undefined4 AILeopardAtk::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006b218c ----
int AILeopardAtk::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);
  uintptr_t const piVar1 = (uintptr_t)reinterpret_cast<ClientActor *>(mob)->getToAttackTarget();

  if (piVar1 == 0)
    return 0;
  if ((int32_t)((code *)(uintptr_t)(*(uint32_t *)piVar1 + 0xb4))() != 0)
    return 0;
  if (*(int32_t *)(piVar1 + 0x18) >= 0)
    return 0;
  if (*(int8_t *)(self + 0x38) == 0) {
    if ((int32_t)atkDist(reinterpret_cast<ClientActor *>(piVar1)) == 0 &&
        reinterpret_cast<NavigationPath *>((uintptr_t)*(uint32_t *)(mob + 0xbc))->noPath() != 0)
      /* 0x4c 为正时取 1, 否则 0 (原库符号位折叠). */
      return ((uint32_t)((*(int32_t *)(self + 0x4c) >> 0x1f) - *(int32_t *)(self + 0x4c))) >> 0x1f;
    return 1;
  }
  uintptr_t const home = *(uint32_t *)(piVar1 + 0xa8);
  return (uint32_t)reinterpret_cast<ClientMob *>(mob)->isInHomeDist(
      *(int32_t *)(home + 0x3c), *(int32_t *)(home + 0x40), *(int32_t *)(home + 0x44));
}

// ---- start @ 0x006b1e10 ----
void AILeopardAtk::start()
{
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->setPath(reinterpret_cast<PathEntity *>((uintptr_t)f0050_ptr), *reinterpret_cast<float *>(&f0024_u32));
  f004c_u32 = 1;
  f0050_ptr = 0;
  f0030_u32 = 0x1e;
  f0034_u32 = 0x1e;
}

// ---- reset @ 0x006b1e34 ----
void AILeopardAtk::reset()
{
  f004c_u32 = 0;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

void AILeopardAtk::update()
{
  f004c_u32 = 0;
  reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->clearPathEntity();
}

bool AILeopardAtk::atkDist(ClientActor*)
{
  return (bool)0;
}

// ---- attackTarget @ 0x006b281c ----
void AILeopardAtk::attackTarget(_cg_ns_AILeopardAtk_AtkStatus status, bool flag)
{
  uint32_t const statusVal = *reinterpret_cast<uint32_t const *>(&status);
  uintptr_t const mobRaw = static_cast<uintptr_t>(*thAt<0x8, uint32_t>(this));
  uintptr_t const worldRaw = *thAtU<0x90, uint32_t>(mobRaw);
  if (worldRaw == 0) {
    reset();
    return;
  }
  uintptr_t mob = mobRaw;
  if (flag) {
    damageActor();
    mob = static_cast<uintptr_t>(*thAt<0x8, uint32_t>(this));
  }
  reinterpret_cast<ClientMob *>(mob)->playAnim(2, false, 0x7f);
  World *const world = reinterpret_cast<World *>(worldRaw);
  if (world->getEffectMgr() != 0) {
    uintptr_t const def = *thAtU<0x210, uint32_t>(mob);
    if (def != 0) {
      reinterpret_cast<ClientActor *>(mob)->playSound(def + 0x320, 1.0f, 1.0f, 6);
    }
  }
  *thAt<0x4c, uint32_t>(this) = statusVal;
}

void AILeopardAtk::damageActor()
{
  auto_006b25c8((int)((uintptr_t)this));
}

uint AILeopardAtk::hasObstacle()
{
  return (uint)0;
}

void AILeopardAtk::jumpAttack(ClientActor* arg0, _cg_ns_AILeopardAtk_AtkStatus arg1)
{
  auto_006b226c((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

static_assert(sizeof(AILeopardAtk_layout32) == 84, "sizeof mismatch for AILeopardAtk");
static_assert(offsetof(AILeopardAtk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(AILeopardAtk_layout32, _pad_0039) == 57, "offset mismatch");


static void auto_006b25c8(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [12];
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined1 uStack_53;
  undefined4 uStack_50;
  
  uStack_7c = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0xa8);
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x90);
  (**(code **)(*piVar1 + 0x18))(piVar1,&uStack_7c);
  func_0x00a37cf4(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xa8) + 0xc),uRam006b2804);
  uVar9 = func_0x00a379dc();
  func_0x0064255c();
  iVar2 = func_0x00a37dc8();
  func_0x00642568((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20));
  iVar3 = func_0x00a37dc8();
  uStack_a8 = uRam006b2808;
  iStack_ac = iVar2 + -0x80000000;
  iStack_a4 = iVar3 + -0x80000000;
  func_0x00a37cf4(iVar2 + -0x80000000,uRam006b280c);
  uStack_a0 = func_0x00a37bb4();
  uStack_9c = 10;
  func_0x00a37cf4(iVar3 + -0x80000000,uRam006b280c);
  uStack_98 = func_0x00a37bb4();
  uVar7 = func_0x009e2c38(uVar7,&uStack_7c,&uStack_a0,auStack_94);
  iStack_88 = 0;
  iStack_84 = 0;
  uStack_80 = 0;
  uVar9 = func_0x00a37b54(uStack_a0);
  uVar4 = (uintptr_t)((ulonglong)uVar9 >> 0x20);
  uVar10 = func_0x00a37b54(uStack_9c);
  uVar6 = (uintptr_t)((ulonglong)uVar10 >> 0x20);
  uVar11 = func_0x00a37b54(uStack_98);
  uVar9 = func_0x00a37d0c((intptr_t)uVar9,uVar4,(intptr_t)uVar9,uVar4);
  uVar10 = func_0x00a37d0c((intptr_t)uVar10,uVar6,(intptr_t)uVar10,uVar6);
  uVar9 = func_0x00a37d18((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                          (intptr_t)((ulonglong)uVar10 >> 0x20));
  uVar10 = func_0x00a37d0c((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
  func_0x00a37d18((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar10,
                  (intptr_t)((ulonglong)uVar10 >> 0x20));
  func_0x00642538();
  uVar4 = func_0x00a37dc8();
  func_0x00a37cf4(uVar7,uVar4);
  iVar2 = func_0x00a37bb4();
  iVar3 = func_0x00a37d60(uVar7,0x3f800000);
  if (iVar3 != 0) {
    iVar2 = iVar2 + 0x32;
  }
  func_0x00d55f2c(*(undefined4 *)(param_1 + 8),&iStack_88,&iStack_ac,iVar2,200);
  iVar2 = iStack_88;
  if (iStack_84 - iStack_88 >> 2 != 0) {
    uVar8 = 0;
    iVar3 = iStack_84;
    do {
      iVar5 = *(int *)(iVar2 + uVar8 * 4);
      if (((iVar5 != 0) &&
          (piVar1 = (int *)func_0x00a37b90(iVar5,*(undefined4 *)(iRam006b2810 + 0x6b2762),
                                           *(undefined4 *)(iRam006b2814 + 0x6b2764),0),
          piVar1 != (int *)0x0)) && (piVar1 != *(int **)(param_1 + 8))) {
        iVar2 = (**(code **)(*piVar1 + 0x94))();
        if ((iVar2 == 0) && (iVar2 = (**(code **)(*piVar1 + 0xb4))(piVar1), iVar2 == 0)) {
          if (piVar1[0x2c] != 0) {
            func_0x00cc7a7c(piVar1[0x2c],8,3,0x3c,0);
          }
          (**(code **)(*piVar1 + 0x58))(piVar1);
          func_0x0064240c(auStack_64,0,0x3c);
          uStack_53 = 1;
          uStack_60 = uRam006b2818;
          uStack_50 = 0x40000000;
          (**(code **)(*piVar1 + 0x70))(piVar1,auStack_64,*(undefined4 *)(param_1 + 8));
        }
        iVar2 = iStack_88;
        iVar3 = iStack_84;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uintptr_t)(iVar3 - iVar2 >> 2));
  }
  if (iVar2 != 0) {
    func_0x00a379c4(iVar2);
  }
  return;
}





static void auto_006b226c(int *param_1, int param_2, int param_3){
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = param_1[2];
  piVar7 = *(int **)(iVar6 + 0x90);
  if (piVar7 == (int *)0x0) {
    if (*(code **)(*param_1 + 0x18) == (code *)(iRam006b25c4 + 0x6b258e)) {
      param_1[0x13] = 0;
      func_0x0099543c(*(undefined4 *)(iVar6 + 0xbc));
    }
    else {
      (**(code **)(*param_1 + 0x18))();
    }
  }
  else {
    if (*(int *)(iVar6 + 0xbc) != 0) {
      func_0x0099543c();
      iVar6 = param_1[2];
    }
    iVar8 = *(int *)(param_2 + 0xa8);
    iVar9 = *(int *)(iVar8 + 0x3c);
    iVar5 = *(int *)(iVar8 + 0x40);
    iVar8 = *(int *)(iVar8 + 0x44);
    uVar11 = func_0x00a37b54(iVar9);
    uVar12 = func_0x00a37b54(iVar5);
    uVar13 = func_0x00a37b54(iVar8);
    func_0x00d51408(iVar6,(intptr_t)((ulonglong)uVar13 >> 0x20),(intptr_t)uVar11,
                    (intptr_t)((ulonglong)uVar11 >> 0x20),uVar12,uVar13);
    func_0x00a37dc8();
    uVar1 = func_0x00642544();
    piVar2 = (int *)func_0x00d4fd6c(param_1[2]);
    uVar3 = func_0x00a379d0(iVar5 - piVar2[1]);
    uVar4 = func_0x00a379d0(iVar8 - piVar2[2]);
    uStack_34 = func_0x00a379d0(iVar9 - *piVar2);
    uStack_30 = uVar3;
    uStack_2c = uVar4;
    func_0x00997c7c(&uStack_3c,&uStack_38);
    func_0x00d04248(*(undefined4 *)(param_1[2] + 0xa8),uStack_38,uStack_3c);
    iVar6 = param_1[0xb];
    func_0x00a37bb4(uVar1);
    uVar1 = func_0x00a379d0();
    uStack_50 = func_0x00a37cd0(uVar1,uRam006b25a4);
    iVar8 = *(int *)(param_1[2] + 0xa8);
    uVar1 = func_0x00a37cf4(uStack_50,uRam006b25a8);
    uVar1 = func_0x00a37b78(uVar1,uRam006b25ac);
    *(undefined4 *)(iVar8 + 0x80) = uVar1;
    if (param_3 == 4) {
      *(undefined4 *)(*(int *)(param_1[2] + 0xa8) + 0x7c) = 0;
      *(undefined4 *)(*(int *)(param_1[2] + 0xa8) + 0x84) = 0;
      iVar9 = *(int *)(param_1[2] + 0xa8);
      iVar8 = func_0x00d4fd6c(param_1[2]);
      func_0x00a37b20((iVar5 - *(int *)(iVar8 + 4)) + 100,100);
      uVar1 = func_0x00a379d0();
      uVar1 = func_0x00a37cf4(uVar1,iVar6);
      uStack_50 = 0;
      *(undefined4 *)(iVar9 + 0x80) = uVar1;
    }
    else if ((param_3 == 3) && (iVar8 = func_0x00d4fd6c(param_1[2]), *(int *)(iVar8 + 4) < iVar5)) {
      iVar8 = func_0x00d4fd6c(param_1[2]);
      iVar9 = *(int *)(param_1[2] + 0xa8);
      uVar1 = func_0x00a379d0(*(int *)(iVar8 + 4) < iVar5);
      uVar1 = func_0x00a37b78(*(undefined4 *)(iVar9 + 0x80),uVar1);
      *(undefined4 *)(iVar9 + 0x80) = uVar1;
    }
    iVar8 = iRam006b25b0 + 0x6b2378;
    func_0x00ed0994(iVar8,0x133,2);
    iVar5 = *(int *)(param_1[2] + 0xa8);
    iVar9 = iRam006b25b4 + 0x6b238e;
    uVar11 = func_0x00a379dc(*(undefined4 *)(iVar5 + 0x7c));
    uVar12 = func_0x00a379dc(*(undefined4 *)(iVar5 + 0x80));
    uVar13 = func_0x00a379dc(*(undefined4 *)(iVar5 + 0x84));
    func_0x00ed09b4(iVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),(intptr_t)uVar11,
                    (intptr_t)((ulonglong)uVar11 >> 0x20),uVar12,uVar13);
    func_0x00ed0994(iVar8,0x135,2);
    uVar11 = func_0x00a379dc(*(undefined4 *)(*(int *)(param_1[2] + 0xa8) + 0xc));
    uVar1 = (uintptr_t)((ulonglong)uVar11 >> 0x20);
    func_0x00ed09b4(iRam006b25b8 + 0x6b23e6,uVar1,(intptr_t)uVar11,uVar1);
    iVar10 = *(int *)(param_1[2] + 0xa8);
    func_0x00a37cf4(*(undefined4 *)(iVar10 + 0xc),uRam006b25bc);
    uVar11 = func_0x00a379dc();
    uVar12 = func_0x0064255c();
    uVar11 = func_0x00642568((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    iVar5 = func_0x00a37dc8((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    uVar1 = func_0x00a37cf4(iVar6,iVar5 + -0x80000000);
    uVar1 = func_0x00a37cf4(uVar1,uStack_50);
    uVar1 = func_0x00a37b78(*(undefined4 *)(iVar10 + 0x7c),uVar1);
    *(undefined4 *)(iVar10 + 0x7c) = uVar1;
    iVar10 = *(int *)(param_1[2] + 0xa8);
    iVar5 = func_0x00a37dc8((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    uVar1 = func_0x00a37cf4(iVar6,iVar5 + -0x80000000);
    uVar1 = func_0x00a37cf4(uVar1,uStack_50);
    uVar1 = func_0x00a37b78(*(undefined4 *)(iVar10 + 0x84),uVar1);
    *(undefined4 *)(iVar10 + 0x84) = uVar1;
    func_0x00ed0994(iVar8,0x13c,2);
    iVar6 = *(int *)(param_1[2] + 0xa8);
    uVar11 = func_0x00a379dc(*(undefined4 *)(iVar6 + 0x7c));
    uVar12 = func_0x00a379dc(*(undefined4 *)(iVar6 + 0x80));
    uVar13 = func_0x00a379dc(*(undefined4 *)(iVar6 + 0x84));
    func_0x00ed09b4(iVar9,(intptr_t)((ulonglong)uVar13 >> 0x20),(intptr_t)uVar11,
                    (intptr_t)((ulonglong)uVar11 >> 0x20),uVar12,uVar13);
    uVar1 = (**(code **)(*piVar7 + 0x20))(piVar7);
    uVar3 = func_0x00d4fd6c(param_1[2]);
    func_0x009a3f54(uVar1,uVar3,iRam006b25c0 + 0x6b24ce,0x3f800000,0x3f800000,6,0xffffffff);
    if (param_3 == 3) {
      func_0x00cdcf00(*(undefined4 *)(param_1[2] + 0x70),0x33,0);
    }
    else if (param_3 == 4) {
      func_0x00cdcf00(*(undefined4 *)(param_1[2] + 0x70),9,0);
    }
    param_1[0x13] = param_3;
  }
  return;
}



