/* class: PlayerStateTrigger */
#include "gen/game/PlayerStateTrigger.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"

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

static void auto_0098140c(undefined4 *param_1 = 0, int param_2 = 0);

PlayerStateTrigger::PlayerStateTrigger()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
}

undefined4 PlayerStateTrigger::makeInsid()
{
  // 具名 GOT 对象 PlayerStateTrigger::m_insidMaker: 先取后增, 返回旧值.
  unsigned int old = m_insidMaker;
  m_insidMaker = old + 1;
  return static_cast<undefined4>(old);
}

undefined4 PlayerStateTrigger::regListen(_cg_tmpl_std_function_void_const const&)
{
  return (undefined4)0;
}

void PlayerStateTrigger::trigger()
{
  /* +0x00/+0x04 是 RegInfo 向量 begin/end (步长 0x14); 每项 +0x0c 所有权桩非空时,
     取 +0x10 调用桩, 以该项 +0x04 处 std::function 对象为 this 派发. */
  uintptr_t const begin = rbGetPtrSlot(*thAtRaw<0x00, uint32_t>(this));
  uintptr_t const end = rbGetPtrSlot(*thAtRaw<0x04, uint32_t>(this));
  for (uintptr_t e = begin; e != end; e += 0x14) {
    if (*reinterpret_cast<uint32_t *>(e + 0x0c) != 0) {
      typedef void (*InvokeFn)(void *);
      InvokeFn const invoke = reinterpret_cast<InvokeFn>(
          rbGetPtrSlot(*reinterpret_cast<uint32_t *>(e + 0x10)));
      invoke(reinterpret_cast<void *>(e + 4));
    }
  }
  return;
}

void PlayerStateTrigger::unregListen(int arg0)
{
  auto_0098140c((undefined4 *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

unsigned int PlayerStateTrigger::m_insidMaker = 0;

static_assert(sizeof(PlayerStateTrigger_layout32) == 12, "sizeof mismatch for PlayerStateTrigger");
static_assert(offsetof(PlayerStateTrigger_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(PlayerStateTrigger_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(PlayerStateTrigger_layout32, f0008_ptr) == 8, "offset mismatch");


static void auto_0098140c(undefined4 *param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iStack_38;
  int iStack_34;
  code *pcStack_30;
  int iStack_2c;
  
  piVar7 = (int *)*param_1;
  piVar6 = (int *)param_1[1];
  if (piVar7 != piVar6) {
    iVar1 = *piVar7;
    while (iVar1 != param_2) {
      piVar7 = piVar7 + 5;
      if (piVar7 == piVar6) {
        return;
      }
      iVar1 = *piVar7;
    }
    if ((piVar7 + 5 != piVar6) &&
       (iVar1 = (intptr_t)piVar6 - (intptr_t)(piVar7 + 5), 0 < (iVar1 >> 2) * -0x33333333)) {
      piVar10 = piVar7 + 8;
      piVar9 = piVar7 + 9;
      piVar8 = piVar7 + 1;
      piVar6 = piVar7 + 6;
      do {
        piVar6[-6] = piVar6[-1];
        iVar2 = *piVar6;
        iVar3 = piVar6[1];
        *piVar6 = iStack_38;
        piVar6[1] = iStack_34;
        iVar4 = *piVar10;
        *piVar10 = 0;
        iVar5 = *piVar9;
        *piVar9 = iStack_2c;
        iStack_38 = *piVar8;
        iStack_34 = piVar8[1];
        *piVar8 = iVar2;
        piVar8[1] = iVar3;
        pcStack_30 = (code *)piVar6[-3];
        piVar6[-3] = iVar4;
        iStack_2c = piVar6[-2];
        piVar6[-2] = iVar5;
        if (pcStack_30 != (code *)0x0) {
          (*pcStack_30)(&iStack_38,&iStack_38,3);
        }
        piVar6 = piVar6 + 5;
        piVar10 = piVar10 + 5;
        piVar9 = piVar9 + 5;
        piVar8 = piVar8 + 5;
      } while (piVar6 != (int *)((intptr_t)piVar7 + iVar1 + 0x18));
      piVar6 = (int *)param_1[1];
    }
    param_1[1] = (undefined4)(uintptr_t)(piVar6 + -5);
    if ((code *)piVar6[-2] != (code *)0x0) {
      (*(code *)piVar6[-2])(piVar6 + -4,piVar6 + -4,3);
    }
  }
  return;
}



