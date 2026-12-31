/* class: TreeInfo */
#include "gen/game/TreeInfo.h"
#include "gen/th_abi.h"
#include "common/stubs.h"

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

static void auto_00f49144(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00f22c4c(...);
extern "C" int func_0x00f22cb0(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854e4(...);

TreeInfo::TreeInfo()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
}

TreeInfo::~TreeInfo()
{
}

// ---- CheckDrawRange @ 0x00f49378 ----
bool TreeInfo::CheckDrawRange(float arg1, float arg2, float arg3, float arg4)
{
  uint32_t uVar3 = f0010_u32;
  uint32_t uVar1 = (uint32_t)__aeabi_fadd(*reinterpret_cast<uint32_t *>(&arg1),
                                          *reinterpret_cast<uint32_t *>(&arg3));
  if (__aeabi_fcmpgt(uVar3, uVar1) == 0) {
    uVar1 = (uint32_t)__aeabi_fadd(uVar3, f0018_u32);
    if (__aeabi_fcmpgt(*reinterpret_cast<uint32_t *>(&arg1), uVar1) == 0) {
      uVar1 = (uint32_t)__aeabi_fadd(*reinterpret_cast<uint32_t *>(&arg2),
                                     *reinterpret_cast<uint32_t *>(&arg4));
      uVar3 = f0014_u32;
      if (__aeabi_fcmpgt(uVar3, uVar1) == 0) {
        uVar1 = (uint32_t)__aeabi_fadd(uVar3, f001c_u32);
        if (__aeabi_fcmpgt(*reinterpret_cast<uint32_t *>(&arg2), uVar1) == 0) {
          return true;
        }
      }
    }
  }
  return false;
}

bool TreeInfo::CheckNodeFrameRange(float, float)
{
  return (bool)0;
}

// ---- CheckRange @ 00f49234 ----
bool TreeInfo::CheckRange(float arg1, float arg2)
{
  uint32_t uVar3 = f0010_u32;
  int iVar1 = __aeabi_fcmple(uVar3, *reinterpret_cast<uint32_t *>(&arg1));
  if (iVar1 != 0) {
    uint32_t uVar2 = f0014_u32;
    iVar1 = __aeabi_fcmple(uVar2, *reinterpret_cast<uint32_t *>(&arg2));
    if (iVar1 != 0) {
      uVar3 = (uint32_t)__aeabi_fadd(uVar3, f0018_u32);
      iVar1 = __aeabi_fcmplt(*reinterpret_cast<uint32_t *>(&arg1), uVar3);
      if (iVar1 != 0) {
        uVar3 = (uint32_t)__aeabi_fadd(uVar2, f001c_u32);
        iVar1 = __aeabi_fcmplt(*reinterpret_cast<uint32_t *>(&arg2), uVar3);
        return iVar1 != 0;
      }
    }
  }
  return false;
}

void TreeInfo::Clear()
{
  uint32_t* const ref = reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x24);
  if (*ref != 0) {
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*ref) + 0x18) -= 1;
    *ref = 0;
  }
  uint32_t const begin = *reinterpret_cast<uint32_t*>(this);
  uint32_t const end = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 4);
  for (uint32_t cur = begin; cur != end; cur += 0x28) {
    reinterpret_cast<TreeInfo*>(static_cast<uintptr_t>(cur))->Clear();
  }
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 4) = begin;
}

int * TreeInfo::GetNodeByPos(float, float)
{
  return 0;
}

void TreeInfo::Normalize(float arg0, float arg1, float arg2, float arg3, TreeInfo* arg4)
{
  auto_00f49144((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

// ---- SetNodeFrame @ 00f4910c
void TreeInfo::SetNodeFrame(Frame *arg1)
{
  /* 原库: +0x24 是 Frame* 槽; 同指针直接返回. 否则旧值的引用计数 (+0x18) 减一,
     归零时走其虚槽 +0x10 (Frame 的删除析构槽) 并清槽; 新值计数加一后落槽. */
  uintptr_t const next = (uintptr_t)arg1;
  uintptr_t const cur = (uintptr_t)f0024_ptr;
  if (cur != next) {
    if (cur != 0) {
      int32_t const cnt = *(int32_t *)(cur + 0x18) - 1;
      *reinterpret_cast<int32_t *>(cur + 0x18) = cnt;
      if (cnt == 0)
        (*(void (**)(uintptr_t))(*(uintptr_t *)cur + thVSlot<0x10>()))(cur);
      f0024_ptr = 0;
    }
    if (next != 0) {
      *reinterpret_cast<int32_t *>(next + 0x18) = *(int32_t *)(next + 0x18) + 1;
      f0024_ptr = (uint32_t)next;
    }
  }
}

static_assert(sizeof(TreeInfo_layout32) == 40, "sizeof mismatch for TreeInfo");
static_assert(offsetof(TreeInfo_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(TreeInfo_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(TreeInfo_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(TreeInfo_layout32, f0024_ptr) == 36, "offset mismatch");


static void auto_00f49144(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  if (param_1[9] != 0) {
    uVar1 = func_0x00f22c4c();
    func_0x00f22cb0(param_1[9]);
    iVar2 = func_0x01885094();
    param_1[4] = param_4;
    param_1[5] = param_5;
    iVar3 = func_0x01885094(uVar1);
    iVar7 = *param_1;
    param_1[6] = iVar3;
    param_1[7] = iVar2;
    if ((iVar7 != param_1[1]) && ((char)param_1[8] == '\0')) {
      uVar1 = func_0x01884efc(iVar2,param_5);
      uVar4 = func_0x01884efc(uVar1,param_3);
      uVar1 = 0;
      uVar9 = 0;
      do {
        auto_00f49144((int *)(uintptr_t)(iVar7), (undefined4)(uintptr_t)(param_2), (undefined4)(uintptr_t)(param_3), (int)(uintptr_t)(param_4), (int)(uintptr_t)(uVar4));
        uVar5 = func_0x01884efc(param_2,*(undefined4 *)(iVar7 + 0x18));
        uVar9 = func_0x01884efc(uVar9,uVar5);
        uVar6 = *(undefined4 *)(iVar7 + 0x1c);
        iVar2 = func_0x018854e4(uVar1,uVar6);
        if (iVar2 != 0) {
          uVar1 = uVar6;
        }
        param_4 = func_0x01884efc(param_4,uVar5);
        iVar7 = iVar7 + 0x28;
      } while (param_1[1] != iVar7);
      iVar2 = func_0x01884ef8(uVar9,param_2);
      iVar7 = param_1[6];
      iVar8 = param_1[7];
      iVar3 = func_0x018854e4(iVar7,iVar2);
      if (iVar3 == 0) {
        iVar2 = iVar7;
      }
      param_1[6] = iVar2;
      uVar4 = func_0x01884efc(iVar8,param_3);
      iVar2 = func_0x01884efc(uVar1,uVar4);
      param_1[7] = iVar2;
    }
  }
  return;
}



