/* class: LandformModCaves */
#include "gen/game/LandformModCaves.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e12a50(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
static uintptr_t uRam00e12ac0 = 0;
static uintptr_t in_stack_00000020 = 0;
static uintptr_t in_stack_00000024 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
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
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e12010(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0, int *param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0, undefined4 param_14 = 0, undefined4 param_15 = 0, undefined4 param_16 = 0, undefined4 param_17 = 0, int param_18 = 0, int param_19 = 0, undefined4 param_20 = 0, undefined4 param_21 = 0, undefined4 param_22 = 0);
extern "C" int func_0x006429ac(...);
extern "C" int func_0x009d3774(...);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00e12852(...);
extern "C" int func_0x00e1296c(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884d18(...);
extern "C" int func_0x01884d2c(...);
extern "C" int func_0x01884d40(...);
extern "C" int func_0x01884d54(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00e129b8 = 0;
static uintptr_t iRam00e12a48 = 0;
static uintptr_t iRam00e12a4c = 0;
static uintptr_t uRam00e12478 = 0;
static uintptr_t uRam00e1247c = 0;
static uintptr_t uRam00e12480 = 0;
static uintptr_t uRam00e12484 = 0;
static uintptr_t uRam00e12488 = 0;
static uintptr_t uRam00e1248c = 0;
static uintptr_t uRam00e12490 = 0;
static uintptr_t uRam00e12494 = 0;
static uintptr_t uRam00e12498 = 0;
static uintptr_t uRam00e1249c = 0;
static uintptr_t uRam00e124a0 = 0;
static uintptr_t uRam00e124a4 = 0;
static uintptr_t uRam00e124a8 = 0;
static uintptr_t uRam00e12998 = 0;
static uintptr_t uRam00e1299c = 0;
static uintptr_t uRam00e129a0 = 0;
static uintptr_t uRam00e129a4 = 0;
static uintptr_t uRam00e129a8 = 0;
static uintptr_t uRam00e129ac = 0;
static uintptr_t uRam00e129b0 = 0;
static uintptr_t uRam00e129b4 = 0;
static uintptr_t uRam00e129bc = 0;
static uintptr_t uRam00e129c0 = 0;
static uintptr_t uRam00e129c4 = 0;
static uintptr_t uRam00e129c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e12ac8(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d36ac(...);
extern "C" int func_0x00e12010(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int FUN_00e12a50(...);
static uintptr_t uRam00e12d50 = 0;
static uintptr_t uRam00e12d58 = 0;
static uintptr_t uRam00e12d5c = 0;

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

LandformModCaves::LandformModCaves()
{
  *(uint32_t *)((char *)this + 0x30) = 0;
}

// ---- ~LandformModCaves @ 0x00e11f5c ----
LandformModCaves::~LandformModCaves()
{
  /* +0x30 持有地形修饰对象; 非空时走其虚槽 +0x4 释放 (vptr 区按口径跳过). */
  uintptr_t prev = gameSlotOf(*thAt<0x30, unsigned int>(this));
  if (prev != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)prev + thVSlot<0x4>()))(prev);
  }
}

void LandformModCaves::recursiveModify(World* arg0, int arg1, int arg2, int arg3, int arg4, ChunkGenData& arg5)
{
  auto_00e12ac8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)&arg5));
}

undefined8 LandformModCaves::getEllipseY()
{
  uint32_t lo = 0;
  uint32_t hi = 0;
  return (undefined8)(((uint64_t)hi << 32) | lo);
}

void LandformModCaves::generateCaveNode(long long arg0, int arg1, int arg2, ChunkGenData& arg3, double arg4, double arg5, double arg6, float arg7, float arg8, float arg9, int arg10, int arg11, double arg12)
{
  auto_00e12010((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)&arg3), (int)((uintptr_t)(arg4)), (int *)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (undefined4)((uintptr_t)(arg9)), (undefined4)((uintptr_t)(arg10)), (undefined4)((uintptr_t)(arg11)), (undefined4)((uintptr_t)(arg12)));
}

void LandformModCaves::generateLargeCaveNode(long long arg0, int arg1, int arg2, ChunkGenData& arg3, double arg4, double arg5, double arg6)
{
  auto_00e12a50((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)(arg5)));
}

static_assert(sizeof(LandformModCaves_layout32) == 52, "sizeof mismatch for LandformModCaves");
static_assert(offsetof(LandformModCaves_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LandformModCaves_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(LandformModCaves_layout32, _pad_0004) == 4, "offset mismatch");


static void auto_00e12ac8(int param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  
  iVar6 = param_1 + 8;
  func_0x009d3668(iVar6);
  func_0x01884338(*(undefined4 *)(param_1 + 10),0xf);
  if (extraout_r1 == 0) {
    func_0x009d3668(iVar6);
    func_0x01884338(*(undefined4 *)(param_1 + 10),0x28);
    func_0x009d3668(iVar6);
    func_0x01884338(*(undefined4 *)(param_1 + 10),extraout_r1_00 + 1);
    func_0x009d3668(iVar6);
    func_0x01884338(*(undefined4 *)(param_1 + 10),extraout_r1_01 + 1);
    if (extraout_r1_02 != 0) {
      iStack_38 = 0;
      do {
        func_0x009d3668(iVar6);
        func_0x018846f0((*(uint *)(param_1 + 10) & 0xf) + param_3 * 0x10);
        iVar4 = *(int *)(param_1 + 0x18);
        iVar5 = *(int *)(param_1 + 0x1c);
        func_0x009d3668(iVar6);
        func_0x01884338(*(undefined4 *)(param_1 + 10),iVar5 - iVar4);
        iVar4 = *(int *)(param_1 + 0x18);
        func_0x009d3668(iVar6);
        func_0x01884338(*(undefined4 *)(param_1 + 10),extraout_r1_03 + iVar4);
        func_0x018846f0(extraout_r1_04);
        func_0x009d3668(iVar6);
        func_0x018846f0((*(uint *)(param_1 + 10) & 0xf) + param_4 * 0x10);
        func_0x009d3668(iVar6);
        iVar4 = 1;
        if ((*(uint *)(param_1 + 10) & 3) == 0) {
          func_0x009d3668(iVar6);
          FUN_00e12a50(param_1,extraout_r1_05,*(undefined4 *)(param_1 + 8),
                       *(undefined2 *)(param_1 + 0xc),param_5,param_6,param_7);
          func_0x009d3668(iVar6);
          iVar4 = (*(uint *)(param_1 + 10) & 3) + 1;
        }
        iVar5 = 0;
        do {
          uVar1 = func_0x009d36ac(iVar6);
          func_0x01885140(uVar1,uRam00e12d58);
          uVar1 = func_0x009d36ac(iVar6);
          uVar1 = func_0x01884ef8(uVar1,0x3f000000);
          uVar1 = func_0x01884efc(uVar1,uVar1);
          func_0x01885140(uVar1,0x3e000000);
          uVar1 = func_0x009d36ac(iVar6);
          uVar2 = func_0x009d36ac(iVar6);
          uVar1 = func_0x01884efc(uVar1,uVar1);
          uVar1 = func_0x01884efc(uVar2,uVar1);
          func_0x009d3668(iVar6);
          func_0x01884338(*(undefined4 *)(param_1 + 10),10);
          if (extraout_r1_06 == 0) {
            uVar2 = func_0x009d36ac(iVar6);
            uVar3 = func_0x009d36ac(iVar6);
            uVar2 = func_0x01885140(uVar2,uVar3);
            uVar2 = func_0x01885140(uVar2,uRam00e12d5c);
            uVar2 = func_0x01884efc(uVar2,0x3f800000);
            func_0x01885140(uVar1,uVar2);
          }
          func_0x009d3668(iVar6);
          iVar5 = iVar5 + 1;
          func_0x00e12010(param_1,uRam00e12d50,*(undefined4 *)(param_1 + 8),
                          *(undefined2 *)(param_1 + 0xc),param_5,param_6,param_7);
        } while (iVar5 != iVar4);
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 != extraout_r1_02);
    }
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x00e12826) */

static void auto_00e12010(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int *param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17, int param_18, int param_19, undefined4 param_20, undefined4 param_21, undefined4 param_22){
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  ushort *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 extraout_r1_01;
  ushort *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  uint uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_74;
  int iStack_58;
  int iStack_44;
  undefined2 uStack_30;
  ushort uStack_2e;
  undefined2 uStack_2c;
  
  uVar34 = CONCAT44(param_14,param_13);
  uVar33 = CONCAT44(param_12,param_11);
  uVar31 = CONCAT44(param_10,param_9);
  uVar30 = func_0x018846f0(param_5 * 0x10 + 8);
  uVar20 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
  uVar18 = (uintptr_t)uVar30;
  uVar30 = func_0x018846f0(param_6 * 0x10 + 8);
  uVar21 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
  uVar17 = (uintptr_t)uVar30;
  func_0x009d3774(&uStack_30,uVar21,param_3,param_4);
  if (param_19 < 1) {
    func_0x00e1296c();
  }
  if (param_18 == -1) {
    func_0x00e12852();
  }
  func_0x009d3668(&uStack_30);
  func_0x01884338(CONCAT22(uStack_2c,uStack_2e),param_19 / 2);
  func_0x009d3668(&uStack_30);
  func_0x01884338(CONCAT22(uStack_2c,uStack_2e),6);
  if (param_18 < param_19) {
    uVar3 = func_0x01885094(param_19);
    iStack_a4 = param_19 - param_18;
    uStack_90 = 0;
    uStack_8c = 0;
    do {
      param_14 = (uintptr_t)((ulonglong)uVar34 >> 0x20);
      param_13 = (uintptr_t)uVar34;
      param_12 = (uintptr_t)((ulonglong)uVar33 >> 0x20);
      param_11 = (uintptr_t)uVar33;
      param_10 = (uintptr_t)((ulonglong)uVar31 >> 0x20);
      param_9 = (uintptr_t)uVar31;
      uVar4 = func_0x01885094(param_18);
      uVar4 = func_0x01885140(uVar4,uRam00e12498);
      uVar4 = func_0x018852d8(uVar4,uVar3);
      func_0x01885140(uVar4,uRam00e1249c);
      func_0x01884718();
      func_0x0064255c();
      uVar4 = func_0x01884e50();
      func_0x01885140(param_15,uVar4);
      uVar31 = func_0x01884718();
      lVar32 = func_0x01884420((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20),uRam00e12478,
                               uRam00e1247c);
      uVar27 = (uintptr_t)((ulonglong)lVar32 >> 0x20);
      iVar5 = func_0x01884d18((intptr_t)lVar32,uVar27 & 0x7fffffff,uRam00e12480,uRam00e12484);
      if (iVar5 == 0) {
        uVar31 = func_0x01884a38(uRam00e12488,uRam00e1248c,(intptr_t)lVar32,uVar27);
      }
      else {
        uVar31 = CONCAT44(uRam00e129b4,uRam00e129b0);
        lVar32 = (ulonglong)uRam00e129c0 << 0x20;
      }
      uStack_9c = (uintptr_t)((ulonglong)uVar31 >> 0x20);
      uStack_a0 = (uintptr_t)uVar31;
      uVar28 = (uintptr_t)((ulonglong)lVar32 >> 0x20);
      uVar4 = (uintptr_t)lVar32;
      uVar31 = func_0x018847cc(uVar4,uVar28,param_21,param_22);
      uVar33 = (**(code **)(*param_1 + 0xc))(param_1);
      uVar33 = func_0x01884420((intptr_t)uVar33,(intptr_t)((ulonglong)uVar33 >> 0x20),uRam00e12488,
                               uRam00e1248c);
      lVar32 = func_0x018847cc((intptr_t)uVar33,(intptr_t)((ulonglong)uVar33 >> 0x20),(intptr_t)uVar31,
                               (intptr_t)((ulonglong)uVar31 >> 0x20));
      uVar27 = (uintptr_t)((ulonglong)lVar32 >> 0x20);
      iVar5 = func_0x01884d18((intptr_t)lVar32,uVar27 & 0x7fffffff,uRam00e12480,uRam00e12484);
      if (iVar5 == 0) {
        uVar31 = func_0x01884a38(uRam00e12488,uRam00e1248c,(intptr_t)lVar32,uVar27);
      }
      else {
        uVar31 = CONCAT44(uRam00e129b4,uRam00e129b0);
        lVar32 = (ulonglong)uRam00e129c0 << 0x20;
      }
      uStack_b4 = (uintptr_t)((ulonglong)uVar31 >> 0x20);
      uStack_b8 = (uintptr_t)uVar31;
      uStack_a8 = (uintptr_t)((ulonglong)lVar32 >> 0x20);
      iStack_ac = (intptr_t)lVar32;
      func_0x01885140(param_17,uRam00e1249c);
      uVar31 = func_0x01884718();
      func_0x00642568();
      uVar6 = func_0x01884e50();
      uVar33 = func_0x0064255c((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20));
      func_0x01885140(param_16,uRam00e1249c);
      uVar34 = func_0x01884718();
      func_0x00642568();
      uVar7 = func_0x01884e50();
      func_0x01885140(uVar6,uVar7);
      uVar31 = func_0x01884718();
      uVar31 = func_0x01884420(param_9,param_10,(intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20));
      uVar22 = (uintptr_t)((ulonglong)uVar31 >> 0x20);
      uVar7 = (uintptr_t)uVar31;
      func_0x01884e50((intptr_t)uVar33,(intptr_t)((ulonglong)uVar33 >> 0x20));
      uVar33 = func_0x01884718();
      uVar33 = func_0x01884420(param_11,param_12,(intptr_t)uVar33,(intptr_t)((ulonglong)uVar33 >> 0x20));
      uVar23 = (uintptr_t)((ulonglong)uVar33 >> 0x20);
      uVar8 = (uintptr_t)uVar33;
      func_0x0064255c((intptr_t)uVar34,(intptr_t)((ulonglong)uVar34 >> 0x20));
      uVar9 = func_0x01884e50();
      func_0x01885140(uVar6,uVar9);
      uVar34 = func_0x01884718();
      uVar34 = func_0x01884420(param_13,param_14,(intptr_t)uVar34,(intptr_t)((ulonglong)uVar34 >> 0x20));
      uVar9 = (uintptr_t)((ulonglong)uVar34 >> 0x20);
      uVar6 = (uintptr_t)uVar34;
      if (extraout_r1_00 == 0) {
        uVar10 = uRam00e129bc;
      }
      else {
        uVar10 = uRam00e124a0;
      }
      uVar10 = func_0x01885140(uVar10,param_17);
      uVar11 = func_0x01885140(uStack_90,uRam00e124a4);
      param_17 = func_0x01884efc(uVar11,uVar10);
      uVar10 = func_0x01885140(uStack_8c,uRam00e124a4);
      param_16 = func_0x01884efc(param_16,uVar10);
      uVar10 = func_0x01885140(uStack_90,uRam00e124a8);
      uVar11 = func_0x01885140(uStack_8c,0x3f400000);
      uVar12 = func_0x009d36ac(&uStack_30);
      uVar13 = func_0x009d36ac(&uStack_30);
      uVar12 = func_0x01884ef8(uVar12,uVar13);
      uVar13 = func_0x009d36ac(&uStack_30);
      uVar12 = func_0x01885140(uVar13,uVar12);
      uVar12 = func_0x01884efc(uVar12,uVar12);
      uStack_90 = func_0x01884efc(uVar10,uVar12);
      uVar10 = func_0x009d36ac(&uStack_30);
      uVar12 = func_0x009d36ac(&uStack_30);
      uVar10 = func_0x01884ef8(uVar10,uVar12);
      uVar12 = func_0x009d36ac(&uStack_30);
      uVar10 = func_0x01885140(uVar12,uVar10);
      uVar10 = func_0x01885140(uVar10,0x40800000);
      uStack_8c = func_0x01884efc(uVar11,uVar10);
      if (((param_18 == ((intptr_t)(((uintptr_t)(param_19 >> 0x1f) >> 0x1e) + param_19) >> 2) + extraout_r1)
          && ((param_19 >> 0x1f) - param_19 < 0)) &&
         (iVar5 = func_0x01885520(param_15,0x3f800000), iVar5 != 0)) {
        func_0x009d3668(&uStack_30);
        uVar2 = uStack_2c;
        uVar18 = CONCAT22(uStack_2e,uStack_30);
        uVar17 = func_0x009d36ac(&uStack_30);
        func_0x018852d8(param_17,uRam00e129c4);
        uVar17 = func_0x01885140(uVar17,0x3f000000,uVar6,uVar9,param_5,param_6,param_7);
        func_0x01884efc(uVar17,0x3f000000);
        func_0x01884ef8(param_16,uRam00e129c8);
        auto_00e12010(param_1,param_19,uVar18,uVar2);
        func_0x009d3668(&uStack_30);
        uVar18 = func_0x009d36ac(&uStack_30);
        uVar18 = func_0x01885140(uVar18,0x3f000000,uVar6,uVar9,param_5,param_6,param_7);
        func_0x01884efc(uVar18,0x3f000000);
        func_0x01884efc(param_16,uRam00e129c8);
        auto_00e12010(param_1,extraout_r1_01,CONCAT22(uStack_2e,uStack_30),uStack_2c);
        return;
      }
      func_0x009d3668(&uStack_30);
      if ((uStack_2e & 3) != 0) {
        uVar30 = func_0x0188441c(uVar7,uVar22,uVar18,uVar20);
        uVar11 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
        uVar35 = func_0x0188441c(uVar6,uVar9,uVar17,uVar21);
        uVar12 = (uintptr_t)((ulonglong)uVar35 >> 0x20);
        uVar36 = func_0x018846f0(iStack_a4);
        uVar10 = func_0x01884efc(param_15,0x40000000);
        func_0x01884efc(uVar10,0x41800000);
        uVar37 = func_0x01884718();
        uVar30 = func_0x018847cc((intptr_t)uVar30,uVar11,(intptr_t)uVar30,uVar11);
        uVar35 = func_0x018847cc((intptr_t)uVar35,uVar12,(intptr_t)uVar35,uVar12);
        uVar30 = func_0x01884420((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),(intptr_t)uVar35,
                                 (intptr_t)((ulonglong)uVar35 >> 0x20));
        uVar35 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20));
        uVar30 = func_0x0188441c((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),(intptr_t)uVar35,
                                 (intptr_t)((ulonglong)uVar35 >> 0x20));
        uVar35 = func_0x018847cc((intptr_t)uVar37,(intptr_t)((ulonglong)uVar37 >> 0x20));
        iVar5 = func_0x01884d54((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),(intptr_t)uVar35,
                                (intptr_t)((ulonglong)uVar35 >> 0x20));
        if (iVar5 != 0) {
          return;
        }
        uVar30 = func_0x01884420(uVar4,uVar28,uVar4,uVar28);
        uVar11 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
        uVar10 = (uintptr_t)uVar30;
        uVar30 = func_0x0188441c(uVar18,uVar20,uRam00e12490,uRam00e12494);
        uVar30 = func_0x0188441c((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),uVar10,uVar11);
        iVar5 = func_0x01884d40(uVar7,uVar22,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
        if (iVar5 != 0) {
          uVar30 = func_0x0188441c(uVar17,uVar21,uRam00e12490,uRam00e12494);
          uVar30 = func_0x0188441c((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),uVar10,uVar11);
          iVar5 = func_0x01884d40(uVar6,uVar9,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
          if (iVar5 != 0) {
            uVar30 = func_0x01884420(uVar18,uVar20,uRam00e12490,uRam00e12494);
            uVar30 = func_0x01884420(uVar10,uVar11,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
            iVar5 = func_0x01884d2c(uVar7,uVar22,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
            if (iVar5 != 0) {
              uVar30 = func_0x01884420(uVar17,uVar21,uRam00e12490,uRam00e12494);
              uVar30 = func_0x01884420(uVar10,uVar11,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
              iVar5 = func_0x01884d2c(uVar6,uVar9,(intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
              if (iVar5 != 0) {
                func_0x0188441c(uVar7,uVar22,uVar4,uVar28);
                func_0x006429ac();
                iVar5 = func_0x01884da0();
                func_0x01884420(uVar4,uVar28,uVar7,uVar22);
                func_0x006429ac();
                iVar14 = func_0x01884da0();
                func_0x0188441c(uVar8,uVar23,iStack_ac,uStack_a8);
                func_0x006429ac();
                iVar15 = func_0x01884da0();
                func_0x01884420(iStack_ac,uStack_a8,uVar8,uVar23);
                func_0x006429ac();
                iStack_58 = func_0x01884da0();
                iStack_58 = iStack_58 + 1;
                func_0x0188441c(uVar6,uVar9,uVar4,uVar28);
                func_0x006429ac();
                iVar16 = func_0x01884da0();
                func_0x01884420(uVar4,uVar28,uVar6,uVar9);
                func_0x006429ac();
                uStack_74 = (iVar5 + param_5 * -0x10) - 1;
                iVar5 = func_0x01884da0();
                iStack_44 = param_5 * -0x10 + iVar14 + 1;
                uStack_74 = uStack_74 & (intptr_t)~uStack_74 >> 0x1f;
                uVar27 = (param_6 * -0x10 + iVar16) - 1;
                uStack_a8 = param_6 * -0x10 + iVar5 + 1;
                if (0x10 < iStack_44) {
                  iStack_44 = 0x10;
                }
                iStack_ac = iVar15 + -1;
                if (iVar15 + -1 < 1) {
                  iStack_ac = 1;
                }
                if (0x78 < iStack_58) {
                  iStack_58 = 0x78;
                }
                uVar27 = uVar27 & (intptr_t)~uVar27 >> 0x1f;
                if (0x10 < (intptr_t)uStack_a8) {
                  uStack_a8 = 0x10;
                }
                if (iStack_58 <= iStack_ac) {
                  return;
                }
                if ((intptr_t)uStack_74 < iStack_44) {
                  iVar5 = iStack_ac + -1;
                  uVar29 = uStack_74;
                  do {
                    if ((intptr_t)uVar27 < (intptr_t)uStack_a8) {
                      uVar26 = uVar27;
                      do {
                        iVar14 = iStack_58 + 1;
                        while (iVar5 <= iVar14) {
                          while (0x7f < iVar14) {
                            iVar14 = iVar14 + -1;
                            if (iVar14 < iVar5) goto code_r0x00e1263a;
                          }
                          uVar25 = iVar14 << 8;
                          if (((iVar14 == iVar5) || (uVar29 == uStack_74)) ||
                             ((uVar26 == uVar27 ||
                              ((uVar29 == iStack_44 - 1U ||
                               (iVar15 = iVar5, uStack_a8 - 1 == uVar26)))))) {
                            iVar15 = iVar14 + -1;
                          }
                          iVar14 = iVar15;
                          if (*(ushort *)((uVar25 | uVar26 << 4 | uVar29) * 2 + *param_7) - 3 < 2)
                          goto code_r0x00e12808;
                        }
code_r0x00e1263a:
                        uVar26 = uVar26 + 1;
                      } while (uVar26 != uStack_a8);
                    }
                    uVar29 = uVar29 + 1;
                  } while ((intptr_t)uVar29 < iStack_44);
                  do {
                    uVar30 = func_0x018846f0(uStack_74 + param_5 * 0x10);
                    uVar30 = func_0x01884420((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),
                                             uRam00e12998,uRam00e1299c);
                    uVar30 = func_0x0188441c((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),uVar7,
                                             uVar22);
                    uVar30 = func_0x018847cc((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20),uStack_a0,
                                             uStack_9c);
                    if ((intptr_t)uVar27 < (intptr_t)uStack_a8) {
                      uVar30 = func_0x018847cc((intptr_t)uVar30,(intptr_t)((ulonglong)uVar30 >> 0x20));
                      uVar4 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
                      uVar29 = uVar27;
                      do {
                        while( true ) {
                          uVar35 = func_0x018846f0(param_6 * 0x10 + uVar29);
                          uVar35 = func_0x01884420((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),
                                                   uRam00e12998,uRam00e1299c);
                          uVar35 = func_0x0188441c((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),
                                                   uVar6,uVar9);
                          uVar35 = func_0x018847cc((intptr_t)uVar35,(intptr_t)((ulonglong)uVar35 >> 0x20),
                                                   uStack_a0,uStack_9c);
                          uVar28 = (uintptr_t)((ulonglong)uVar35 >> 0x20);
                          uVar35 = func_0x018847cc((intptr_t)uVar35,uVar28,(intptr_t)uVar35,uVar28);
                          uVar28 = (uintptr_t)((ulonglong)uVar35 >> 0x20);
                          uVar36 = func_0x01884420((intptr_t)uVar35,uVar28,(intptr_t)uVar30,uVar4);
                          iVar5 = func_0x01884d18((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                  uRam00e129a0,uRam00e129a4);
                          if ((iVar5 == 0) || (iVar5 = iStack_58 + -1, iVar5 < iStack_ac)) break;
                          uVar26 = uStack_74 | iStack_58 << 8 | uVar29 << 4;
                          bVar1 = false;
                          do {
                            while( true ) {
                              uVar36 = func_0x018846f0(iVar5);
                              uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                       uRam00e12998,uRam00e1299c);
                              uVar36 = func_0x0188441c((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                       uVar8,uVar23);
                              uVar36 = func_0x018847cc((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                       uStack_b8,uStack_b4);
                              uVar11 = (uintptr_t)((ulonglong)uVar36 >> 0x20);
                              uVar10 = (uintptr_t)uVar36;
                              iVar14 = func_0x01884d54(uVar10,uVar11,uRam00e129a8,uRam00e129ac);
                              if (iVar14 != 0) break;
code_r0x00e12726:
                              uVar26 = uVar26 + iRam00e129b8;
code_r0x00e1272c:
                              iVar5 = iVar5 + -1;
                              if (iVar5 < iStack_ac) goto code_r0x00e127c8;
                            }
                            uVar36 = func_0x018847cc(uVar10,uVar11,uVar10,uVar11);
                            uVar36 = func_0x01884420((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                     (intptr_t)uVar30,uVar4);
                            uVar36 = func_0x01884420((intptr_t)uVar35,uVar28,(intptr_t)uVar36,
                                                     (intptr_t)((ulonglong)uVar36 >> 0x20));
                            iVar14 = func_0x01884d18((intptr_t)uVar36,(intptr_t)((ulonglong)uVar36 >> 0x20),
                                                     uRam00e129a0,uRam00e129a4);
                            if (iVar14 == 0) goto code_r0x00e12726;
                            puVar24 = (ushort *)(*param_7 + uVar26 * 2);
                            uVar25 = (uintptr_t)*puVar24;
                            if (uVar25 == param_1[8]) {
                              bVar1 = true;
                            }
                            else if ((uVar25 != param_1[9]) && (uVar25 != param_1[10]))
                            goto code_r0x00e12726;
                            if (param_1[0xb] <= iVar5) {
                              iVar14 = *(int *)(*(int *)param_1[5] + (uVar29 << 4 | uStack_74) * 4);
                              if ((iVar14 != 0) &&
                                 ((*(int **)(iVar14 + 4) == (int *)0x0 ||
                                  (**(int **)(iVar14 + 4) != 0x1d)))) {
                                *puVar24 = 0;
                                if (!bVar1) goto code_r0x00e12726;
                                puVar24 = (ushort *)(uVar26 * 2 + iRam00e12a48 + *param_7);
                                uVar26 = uVar26 - 0x100;
                                if ((uintptr_t)*puVar24 == param_1[10]) {
                                  if (((*(int *)(iVar14 + 4) == 0) ||
                                      (iVar14 = *(int *)(*(int *)(iVar14 + 4) + 0x5c), iVar14 < 1))
                                     || (puVar19 = (ushort *)
                                                   func_0x00abd76c(**(undefined4 **)
                                                                     (iRam00e12a4c + 0xe12a28),
                                                                   iVar14,1),
                                        puVar19 == (ushort *)0x0)) {
                                    *puVar24 = 0;
                                  }
                                  else {
                                    *puVar24 = *puVar19;
                                  }
                                }
                              }
                              goto code_r0x00e1272c;
                            }
                            *puVar24 = 6;
                            iVar5 = iVar5 + -1;
                            uVar26 = uVar26 + iRam00e129b8;
                          } while (iStack_ac <= iVar5);
code_r0x00e127c8:
                          uVar29 = uVar29 + 1;
                          if (uVar29 == uStack_a8) goto code_r0x00e127d8;
                        }
                        uVar29 = uVar29 + 1;
                      } while (uVar29 != uStack_a8);
                    }
code_r0x00e127d8:
                    uStack_74 = uStack_74 + 1;
                  } while ((intptr_t)uStack_74 < iStack_44);
                }
              }
            }
          }
        }
      }
code_r0x00e12808:
      param_18 = param_18 + 1;
      iStack_a4 = iStack_a4 + -1;
    } while (param_18 != param_19);
  }
  return;
}





static void auto_00e12a50(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar1 = func_0x009d36ac(param_1 + 8);
  uVar1 = func_0x01885140(uVar1,uRam00e12ac0,in_stack_00000020,in_stack_00000024,param_5,param_6,
                          param_7);
  func_0x01884efc(uVar1,0x3f800000);
  func_0x00e12010(param_1,extraout_r1,param_3,param_4);
  return;
}



