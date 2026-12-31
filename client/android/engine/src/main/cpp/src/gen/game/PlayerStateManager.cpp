/* class: PlayerStateManager */
#include "gen/game/PlayerStateManager.h"
#include "gen/th_abi.h"
#include "gen/game/PlayerStateTrigger.h"
#include "gen/game/PlayerStateActive.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;

static void auto_00981804(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00981734(int param_1 = 0, uint param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00943028(...);
extern "C" int func_0x0095c170(...);
extern "C" int func_0x00981598(...);
extern "C" int func_0x009815dc(...);
extern "C" int func_0x009815e8(...);
extern "C" int func_0x009816dc(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_009817c8(...);
extern "C" int FUN_00981804(...);
static uintptr_t iRam009817c4 = 0;
static uintptr_t iRam00981800 = 0;
static uintptr_t iRam0098187c = 0;
static uintptr_t iRam00981880 = 0;
static uintptr_t iRam00981884 = 0;

PlayerStateManager::PlayerStateManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
}

PlayerStateManager::~PlayerStateManager()
{
}

// ---- getDefActiveState @ 009815f8 ----
undefined4 PlayerStateManager::getDefActiveState(PLAYERST_TYPE state)
{
  return (state == 0 || state == 7) ? 1 : 0;
}

int * PlayerStateManager::getInteractState(PLAYERST_TYPE)
{
  return 0;
}

// ---- getKeepState @ 009815ec ----
bool PlayerStateManager::getKeepState(PLAYERST_TYPE state)
{
  return (uint32_t)(state - 3) > 2;
}

// ---- getNeedSyncState @ 00981608 ----
bool PlayerStateManager::getNeedSyncState(PLAYERST_TYPE state)
{
  return (uint32_t)(state - 2) < 5;
}

int PlayerStateManager::regListen(PLAYERST_TYPE, _cg_tmpl_std_function_void_const const&)
{
  return (int)0;
}

void PlayerStateManager::setState(PLAYERST_TYPE arg0, bool arg1)
{
  auto_00981734((int)((uintptr_t)this), (uint)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void PlayerStateManager::setStateReal(PLAYERST_TYPE state, bool active)
{
  /* 0x009816dc: 状态表按 0x30 字节一项, 越界返回; 活动位相同返回, 否则写 setActive. */
  if (static_cast<int32_t>(state) < 0) {
    return;
  }
  uint32_t const begin = *thAt<0x8, uint32_t>(this);
  uint32_t const end = *thAt<0xc, uint32_t>(this);
  int32_t const count = static_cast<int32_t>((end - begin) >> 4) / 3;
  if (static_cast<int32_t>(state) >= count) {
    return;
  }
  PlayerStateActive *const item = reinterpret_cast<PlayerStateActive *>(
      static_cast<uintptr_t>(begin) + static_cast<uintptr_t>(static_cast<uint32_t>(state)) * 0x30);
  if (item->getActive() == static_cast<undefined1>(active ? 1 : 0)) {
    return;
  }
  item->setActive(active);
}

// ---- tick @ 00981888 ----
void PlayerStateManager::tick()
{
  // 原库把每帧推进全部转交 updateState.
  updateState();
  return;
}

void PlayerStateManager::triggerJumpState()
{
  uintptr_t const begin = *thAt<8, uint32_t>(this);
  uintptr_t const end = *thAt<0xc, uint32_t>(this);
  if (end <= begin || (end - begin) / 0x30 <= 3) {
    return;
  }
  reinterpret_cast<PlayerStateActive*>(begin + 0x90)->setActive(true);
}

void PlayerStateManager::unregListen(PLAYERST_TYPE type, int listener)
{
  /* 0x00981694: 状态表按 0x30 字节一项存于 +8..+0xc, 越界返回; 命中项在 +0x24 处取触发器转发注销. */
  if (static_cast<int32_t>(type) < 0) {
    return;
  }
  uint32_t const begin = *thAt<0x8, uint32_t>(this);
  uint32_t const end = *thAt<0xc, uint32_t>(this);
  int32_t const count = static_cast<int32_t>((end - begin) >> 4) / 3;
  if (static_cast<int32_t>(type) >= count) {
    return;
  }
  uintptr_t const trig = static_cast<uintptr_t>(begin) + static_cast<uintptr_t>(static_cast<uint32_t>(type)) * 0x30 + 0x24;
  reinterpret_cast<PlayerStateTrigger *>(trig)->unregListen(listener);
}

void PlayerStateManager::updateState()
{
  auto_00981804((int)((uintptr_t)this));
}

static_assert(sizeof(PlayerStateManager_layout32) == 24, "sizeof mismatch for PlayerStateManager");
static_assert(offsetof(PlayerStateManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerStateManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerStateManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerStateManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerStateManager_layout32, f0014_u32) == 20, "offset mismatch");


static void auto_00981734(int param_1, uint param_2, int param_3, undefined4 param_4){
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (-1 < (intptr_t)param_2) {
    iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 4;
    uVar7 = iVar3 * -0x55555555;
    if ((intptr_t)param_2 < (intptr_t)uVar7) {
      if (uVar7 <= param_2) {
        iVar5 = func_0x018702cc(iRam009817c4 + 0x9817be,param_2,uVar7,uVar7,param_4);
        iVar6 = *(int *)(iVar5 + 8);
        iVar5 = *(int *)(iVar5 + 0xc) - iVar6 >> 4;
        uVar7 = iVar5 * -0x55555555;
        if (3 < uVar7) {
          func_0x00981598(iVar6 + 0x90,1);
          return;
        }
        iVar3 = func_0x018702cc(iRam00981800 + 0x9817fe,3,uVar7,iVar5,iVar3 * 0x5555,0x9817c3);
        uVar10 = 0x981801;
        iVar1 = *(int *)(iVar3 + 0x14);
        iVar5 = *(int *)(iVar3 + 0x18);
        uVar7 = 0;
        if (iVar5 - iVar1 < 2) {
          return;
        }
        iVar8 = iRam0098187c + 0x98181c;
        uVar9 = extraout_r3;
        do {
          pcVar4 = (char *)(iVar1 + uVar7 * 2);
          if (*pcVar4 == '\0') {
code_r0x00981824:
            uVar2 = iVar5 - iVar1 >> 1;
            if ((intptr_t)uVar2 <= (intptr_t)(uVar7 + 1)) {
              return;
            }
          }
          else {
            *pcVar4 = '\0';
            if (uVar7 != 3) {
              func_0x00ed0994(iVar8,0x116,2,pcVar4[1],uVar9,iVar6,param_2,param_1,param_3,uVar10);
              func_0x00ed09b4(iRam00981880 + 0x981858,uVar7);
code_r0x00981820:
              iVar1 = *(int *)(iVar3 + 0x14);
              iVar5 = *(int *)(iVar3 + 0x18);
              goto code_r0x00981824;
            }
            if (pcVar4[1] == '\0') goto code_r0x00981820;
            FUN_009817c8(iVar3);
            iVar1 = *(int *)(iVar3 + 0x14);
            iVar5 = *(int *)(iVar3 + 0x18);
            uVar2 = iVar5 - iVar1 >> 1;
            if ((intptr_t)uVar2 < 5) {
              return;
            }
          }
          uVar7 = uVar7 + 1;
          if (uVar2 <= uVar7) {
            func_0x018702cc(iRam00981884 + 0x98187a,uVar7);
            iVar3 = *(int *)(*(int *)(extraout_r2 + 0x7c) * 0x10 + 0x7c);
            FUN_00981804(iVar3,extraout_r1,iVar3 << 4,iVar3 << 4,iVar3 << 4,0x98187d);
            return;
          }
        } while( true );
      }
      iVar5 = param_2 * 0x30 + *(int *)(param_1 + 8);
      iVar3 = func_0x009815dc(iVar5);
      if ((iVar3 != param_3) &&
         ((iVar3 = func_0x009815e8(iVar5), iVar3 == 0 ||
          ((*(int *)(param_1 + 4) != 0 && (iVar3 = func_0x00943028(), iVar3 != 0)))))) {
        func_0x009816dc(param_1,param_2,param_3);
        iVar3 = func_0x009815e8(iVar5);
        if ((iVar3 != 0) && (*(int *)(param_1 + 4) != 0)) {
          func_0x0095c170(*(int *)(param_1 + 4),param_2,param_3);
        }
      }
    }
  }
  return;
}





static void auto_00981804(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int extraout_r2;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  uVar5 = 0;
  if (iVar1 - iVar2 < 2) {
    return;
  }
  iVar6 = iRam0098187c + 0x98181c;
  do {
    pcVar4 = (char *)(iVar2 + uVar5 * 2);
    if (*pcVar4 == '\0') {
code_r0x00981824:
      uVar3 = iVar1 - iVar2 >> 1;
      if ((intptr_t)uVar3 <= (intptr_t)(uVar5 + 1)) {
        return;
      }
    }
    else {
      *pcVar4 = '\0';
      if (uVar5 != 3) {
        func_0x00ed0994(iVar6,0x116,2,pcVar4[1],param_4);
        func_0x00ed09b4(iRam00981880 + 0x981858,uVar5);
code_r0x00981820:
        iVar2 = *(int *)(param_1 + 0x14);
        iVar1 = *(int *)(param_1 + 0x18);
        goto code_r0x00981824;
      }
      if (pcVar4[1] == '\0') goto code_r0x00981820;
      FUN_009817c8(param_1);
      iVar2 = *(int *)(param_1 + 0x14);
      iVar1 = *(int *)(param_1 + 0x18);
      uVar3 = iVar1 - iVar2 >> 1;
      if ((intptr_t)uVar3 < 5) {
        return;
      }
    }
    uVar5 = uVar5 + 1;
    if (uVar3 <= uVar5) {
      func_0x018702cc(iRam00981884 + 0x98187a,uVar5);
      iVar1 = *(int *)(*(int *)(extraout_r2 + 0x7c) * 0x10 + 0x7c);
      auto_00981804((int)(uintptr_t)(iVar1), (undefined4)(uintptr_t)(extraout_r1), (undefined4)(uintptr_t)(iVar1 << 4,iVar1 << 4,iVar1 << 4,0x98187d));
      return;
    }
  } while( true );
}



