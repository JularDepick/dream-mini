/* class: StatisticSpecialScene */
#include "gen/game/StatisticSpecialScene.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include <cstring>
#include <set>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a3756c(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x006bb0d0(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185eb44(...);
extern "C" int func_0x0185eda4(...);

// ---- StatisticSpecialScene @ 0x00a37400 ----
StatisticSpecialScene::StatisticSpecialScene()
{
  int32_t iVar1 = 0;
  *thAt<0x10, uint32_t>(this) = ((int32_t)((uintptr_t)this + 0x2));
  *thAt<0x14, uint32_t>(this) = ((int32_t)((uintptr_t)this + 0x2));
  *thAt<0x8, uint32_t>(this) = 0x0;
  *thAt<0xC, uint32_t>(this) = 0x0;
  *thAt<0x18, uint32_t>(this) = 0x0;
  *thAt<0x7, uint8_t>(this) = 0x0;
  *thAt<0x20, uint32_t>(this) = 0x0;
  return;
}

/* 槽位: vt6=isPlayerIn, vt8=isPlayerInNowWhenBeforeIn, vt7=isPlayerInNowWhenBeforeOut, vt4=change2Enter, vt5=change2Exit. */
void StatisticSpecialScene::onPlayerPosChange(int a1, WCoord const& a2, World* a3)
{
  if (isPlayerIn(a1)) {
    if (!isPlayerInNowWhenBeforeIn(a2, a3)) {
      change2Exit(a1);
    }
  } else {
    if (!isPlayerInNowWhenBeforeOut(a2, a3)) {
      change2Enter(a1);
    }
  }
  return;
}

void StatisticSpecialScene::clear()
{
  // ---- clear @ 00a37514 ----
  *thAt<0x1c, uint8_t>(this) = 0;
  *thAt<0x20, uint32_t>(this) = 0;
  uintptr_t const tree = *thAt<0xc, uintptr_t>(this);
  if (tree != 0) {
    uintptr_t const root = *(uintptr_t *)(tree + 8);
    gnustl_abi::rb_erase_trivial((uint32_t)tree, (uint32_t)root);
    ::operator delete((void *)tree);
  }
  uintptr_t const self = (uintptr_t)this + 4;
  *thAt<0x10, uintptr_t>(this) = self;
  *thAt<0x14, uintptr_t>(this) = self;
  *thAt<0xc, uintptr_t>(this) = 0;
  *thAt<0x18, uintptr_t>(this) = 0;
}

// ---- onGameExit @ 0x00a36844
void StatisticSpecialScene::onGameExit(int)
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0x18>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  if (_t0) {
    uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)));
  }
  uintptr_t _t2 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)) + thVSlot<0x4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this)));
  return;
}

// ---- tick @ 00a367dc ----
void StatisticSpecialScene::tick()
{
  if ((*thAt<0x1c, uint8_t>(this)) != 0) {
    (*thAt<0x20, uint32_t>(this)) = (*thAt<0x20, uint32_t>(this)) + 1;
  }
  return;
}

void StatisticSpecialScene::change2Enter(int a1)
{
  std::set<int>* const players = reinterpret_cast<std::set<int>*>(reinterpret_cast<char*>(this) + 0x4);
  players->insert(a1);
  *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(this) + 0x1c) = 1;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x20) = 0;
  void** const vt = *reinterpret_cast<void***>(this);
  reinterpret_cast<void (*)(void*)>(vt[9])(this);
}

void StatisticSpecialScene::change2Exit(int arg0)
{
  auto_00a3756c((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- isPlayerIn @ 00a36968 ----
uint StatisticSpecialScene::isPlayerIn(int arg1) const
{
  uintptr_t sentinel = (uintptr_t)thAt<0x8>(this);
  uintptr_t root = (uintptr_t)*thAt<0xc, uint32_t>(this);
  if (root != 0) {
    uintptr_t iVar3 = sentinel;
    uintptr_t iVar2 = root;
    uintptr_t iVar4;
    int *piVar1;
    do {
      while ((iVar4 = iVar2, (int32_t)arg1 <= *(int32_t *)(iVar4 + 0x10))) {
        iVar3 = iVar4;
        iVar2 = *(uintptr_t *)(iVar4 + 8);
        if (*(uintptr_t *)(iVar4 + 8) == 0) goto done;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar3;
      iVar2 = (uintptr_t)*piVar1;
    } while (*piVar1 != 0);
  done:
    if (iVar4 != sentinel) {
      int32_t sa = (int32_t)arg1 >> 0x1f;
      int32_t sk = (int32_t)*(uint32_t *)(iVar4 + 0x10) >> 0x1f;
      return (uint32_t)((sa - sk) + (int32_t)(*(uint32_t *)(iVar4 + 0x10) <= (uint32_t)arg1)) & 0xff;
    }
  }
  return 0;
}

// ---- statisticEnter @ 0x00a367ec ----
void StatisticSpecialScene::statisticEnter() const
{
  return;
  return;
}

// ---- statisticExit @ 0x00a367f0 ----
void StatisticSpecialScene::statisticExit() const
{
  return;
  return;
}

static_assert(sizeof(StatisticSpecialScene_layout32) == 40, "sizeof mismatch for StatisticSpecialScene");
static_assert(offsetof(StatisticSpecialScene_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(StatisticSpecialScene_layout32, f0020_u32) == 32, "offset mismatch");


static void auto_00a3756c(int *param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar9 = (int *)param_1[3];
  piVar5 = param_1 + 2;
  if (piVar9 != (int *)0x0) {
    piVar1 = piVar9;
    piVar6 = piVar5;
code_r0x00a37592:
    do {
      piVar7 = piVar1;
      if (param_2 <= piVar7[4]) {
        if (param_2 < piVar7[4]) goto code_r0x00a3759a;
        piVar1 = piVar7 + 3;
        piVar4 = (int *)piVar7[2];
        while (piVar2 = (int *)*piVar1, piVar8 = piVar7, piVar4 != (int *)0x0) {
          iVar3 = piVar4[4];
          while (piVar8 = piVar4, param_2 <= iVar3) {
            piVar4 = (int *)piVar8[2];
            if (piVar4 == (int *)0x0) goto joined_r0x00a375c4;
            iVar3 = piVar4[4];
            piVar7 = piVar8;
          }
          piVar4 = (int *)piVar8[3];
        }
joined_r0x00a375c4:
        while (piVar1 = piVar2, piVar1 != (int *)0x0) {
          if (param_2 < piVar1[4]) {
            piVar2 = (int *)piVar1[2];
            piVar6 = piVar1;
          }
          else {
            piVar2 = (int *)piVar1[3];
          }
        }
        if ((piVar6 != piVar5) || (piVar8 != (int *)param_1[4])) {
          while (piVar6 != piVar8) {
            piVar9 = (int *)func_0x0185eb44(piVar8);
            func_0x0185eda4(piVar8,piVar5);
            func_0x018414b4();
            param_1[6] = param_1[6] + -1;
            piVar8 = piVar9;
          }
          goto code_r0x00a375ac;
        }
        goto code_r0x00a375de;
      }
      piVar1 = (int *)piVar7[3];
    } while ((int *)piVar7[3] != (int *)0x0);
    goto code_r0x00a375a2;
  }
  if (piVar5 != (int *)param_1[4]) goto code_r0x00a375ac;
code_r0x00a375f2:
  param_1[4] = (intptr_t)piVar5;
  param_1[5] = (intptr_t)piVar5;
  param_1[3] = 0;
  param_1[6] = 0;
code_r0x00a375ac:
  *(undefined1 *)(param_1 + 7) = 0;
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
code_r0x00a3759a:
  piVar1 = (int *)piVar7[2];
  piVar6 = piVar7;
  if ((int *)piVar7[2] == (int *)0x0) goto code_r0x00a375a2;
  goto code_r0x00a37592;
code_r0x00a375a2:
  if ((piVar6 != (int *)param_1[4]) || (piVar5 != piVar6)) goto code_r0x00a375ac;
code_r0x00a375de:
  do {
    func_0x006bb0d0(param_1 + 1,piVar9[3]);
    piVar6 = (int *)piVar9[2];
    func_0x018414b4(piVar9);
    piVar9 = piVar6;
  } while (piVar6 != (int *)0x0);
  goto code_r0x00a375f2;
}



