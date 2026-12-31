/* class: HollowShade */
#include "gen/game/HollowShade.h"
#include "gen/gnustl_abi.h"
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

static void auto_00f1e58c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, uint param_6 = 0);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x00f37544(...);
extern "C" int func_0x00f37554(...);
extern "C" int func_0x01884278(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);

HollowShade::HollowShade()
{
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
}

HollowShade::HollowShade(HollowShade const&)
{
}

HollowShade::~HollowShade()
{
}

// ---- CreateClone @ 00f1e564 ----
int * HollowShade::CreateClone()
{
  // 原库按本类尺寸分配后拷贝构造, 再逐成员复制一次.
  HollowShade *clone = new HollowShade(*this);
  CopyMembers(clone);
  return (int *)clone;
}

// ---- GetTypeName @ 0x00f1e2d0
int HollowShade::GetTypeName()
{
  return (int)(uintptr_t)"HollowShade";
}

void HollowShade::Draw()
{
  Frame::Draw();
}

int HollowShade::Save(tinyxml2::XMLElement*, bool)
{
  return (int)0;
}

// ---- CopyMembers @ 0x00f1e524 ----
void HollowShade::CopyMembers(HollowShade* p1)
{
  // 原库入参为空直接返回; 否则先转基类 CopyMembers, 再把 +0x164 的串槽按写时复制赋值到
  // 入参对象的同一槽 (原库实参顺序即 dst=入参, src=this), 最后逐字复制 +0x180..+0x18c.
  if (p1 == 0) {
    return;
  }
  Frame::CopyMembers(p1);
  gnustl_abi::assign_share(*thAt<0x164, uint32_t>(p1), *thAt<0x164, uint32_t>(this));
  p1->f0180_u32 = f0180_u32;
  p1->f0184_u32 = f0184_u32;
  p1->f0188_u32 = f0188_u32;
  p1->f018c_u32 = f018c_u32;
  return;
}

void HollowShade::SetShadeRect(int arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00f1e58c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (uint)((uintptr_t)(arg4)));
}

static_assert(sizeof(HollowShade_layout32) == 400, "sizeof mismatch for HollowShade");
static_assert(offsetof(HollowShade_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0005_u8) == 5, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f016c_ptr) == 364, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0170_ptr) == 368, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0174_ptr) == 372, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0178_ptr) == 376, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f017c_ptr) == 380, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_0006) == 6, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_0059) == 89, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_005a) == 90, "offset mismatch");
static_assert(offsetof(HollowShade_layout32, _pad_005b) == 91, "offset mismatch");


static void auto_00f1e58c(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r3;
  undefined8 extraout_d4;
  undefined1 in_q6 [16];
  
  uVar1 = func_0x00f37544();
  iVar2 = func_0x00f37554();
  uVar3 = func_0x00f37424();
  uVar4 = func_0x01885094(param_4);
  func_0x01885140(uVar4,uVar3);
  uVar3 = func_0x0188556c();
  *(undefined4 *)(param_1 + 0x188) = uVar3;
  uVar3 = func_0x00f37424();
  uVar4 = func_0x01885094(param_5);
  func_0x01885140(uVar4,uVar3);
  uVar3 = func_0x0188556c();
  *(undefined4 *)(param_1 + 0x18c) = uVar3;
  if (param_6 < 9) {
    func_0x01884278(param_6);
    uVar3 = VectorGetElement(extraout_d4,1,2,0);
    VectorMultiplyAccumulate(in_q6,uVar3,2);
    uVar3 = func_0x00f37424(param_3 << 2,extraout_r1,extraout_r3 << 2);
    uVar1 = func_0x01885094(uVar1);
    uVar4 = func_0x01885094(0x500 - iVar2);
    uVar3 = func_0x01885140(uVar4,uVar3);
    func_0x01884ef8(uVar1,uVar3);
    uVar1 = func_0x0188556c();
    *(undefined4 *)(extraout_r1 * 4 + 0x180) = uVar1;
    uVar1 = func_0x00f37424();
    uVar3 = func_0x01885094(iVar2);
    uVar3 = func_0x01885140(uVar3,0x3f000000);
    uVar4 = func_0x01885094(0x168 - param_3);
    uVar1 = func_0x01885140(uVar4,uVar1);
    func_0x01884ef8(uVar3,uVar1);
    uVar1 = func_0x0188556c();
    *(undefined4 *)(extraout_r1 * 4 + 0x184) = uVar1;
  }
  else {
    uVar1 = func_0x00f37424();
    uVar3 = func_0x01885094(param_2);
    func_0x01885140(uVar3,uVar1);
    uVar1 = func_0x0188556c();
    *(undefined4 *)(param_1 + 0x180) = uVar1;
    uVar1 = func_0x00f37424();
    uVar3 = func_0x01885094(param_3);
    func_0x01885140(uVar3,uVar1);
    uVar1 = func_0x0188556c();
    *(undefined4 *)(param_1 + 0x184) = uVar1;
  }
  return;
}



