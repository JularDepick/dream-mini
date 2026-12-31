/* class: LightningMgr */
#include "gen/game/LightningMgr.h"
#include "gen/game/WCoord.h"
#include "gen/game/_rebuild32.h"
#include <new>
#include "gen/th_abi.h"
#include <cmath>

#include "stubs.h"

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
static void auto_00deb408(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 *param_6 = 0);
extern "C" int func_0x006ca8c8(...);
extern "C" int func_0x006d54e8(...);
extern "C" int FUN_00eb56f4(...);
static uintptr_t iRam00deb6d4 = 0;
static uintptr_t uRam00deb6d8 = 0;
static uintptr_t uRam00deb6dc = 0;
static uintptr_t extraout_r1 = 0;
static uintptr_t extraout_r1_00 = 0;
static uintptr_t unaff_r8 = 0;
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
static uintptr_t FIQ = 0;


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00deb6e0(int param_1 = 0, short param_2 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00deb120(...);
extern "C" int FUN_00deb408(...);
static uintptr_t iRam00deba64 = 0;
static uintptr_t iRam00deba68 = 0;
static uintptr_t iRam00deba70 = 0;
static uintptr_t iRam00deba78 = 0;
static uintptr_t iRam00deba7c = 0;
static uintptr_t iRam00deba88 = 0;
static uintptr_t iRam00deba8c = 0;
static uintptr_t iRam00deba90 = 0;
static uintptr_t uRam00deba6c = 0;
static uintptr_t uRam00deba74 = 0;
static uintptr_t uRam00deba80 = 0;
static uintptr_t uRam00deba84 = 0;
static uintptr_t uRam00deba94 = 0;
static uintptr_t uRam00deba98 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00deb1f8(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00deb364 = 0;
static uintptr_t uRam00deb368 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00deb120(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x018414b4(...);
static uintptr_t uRam00deb1f4 = 0;

LightningMgr::LightningMgr()
{
}

// ---- LightningMgr @ 0x00deb104 ----
LightningMgr::LightningMgr(World *world)
{
  /* vptr 区(+0x0) 原库写回虚表地址, 按口径跳过; +0x4..+0x0c 是闪电列表的头三元组. */
  *thAt<0x10, uint32_t>(this) = (uint32_t)(uintptr_t)world;
  *thAt<0x4, uint32_t>(this) = 0;
  *thAt<0x8, uint32_t>(this) = 0;
  *thAt<0xc, uint32_t>(this) = 0;
  return;
}

// ---- ~LightningMgr @ 0x00deb0d0 ----
LightningMgr::~LightningMgr()
{
  /* +0x4 的雷电数据块非空时释放: 原库只走 operator delete, 未再调元素析构. */
  uintptr_t data = rbGetPtrSlot(f0004_ptr);
  if (data != 0) {
    ::operator delete(reinterpret_cast<void *>(data));
  }
}

void LightningMgr::addLightning(WCoord* arg0, WCoord* arg1)
{
  auto_00deb1f8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1));
}

void LightningMgr::addRect(int arg0, WCoord arg1, WCoord const& arg2)
{
  auto_00deb408((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)&arg2));
}

void LightningMgr::effectToActor(WCoord* arg0, WCoord* arg1)
{
  auto_00deb120((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)arg1));
}

float LightningMgr::getLightningImpactFactor(WCoord coord)
{
  float result = 0.0f;
  for (uintptr_t p = *thAt<4, uintptr_t>(this); p != *thAt<8, uintptr_t>(this); p += 0x1c) {
    int32_t const dx = coord.x - *reinterpret_cast<int32_t *>(p);
    int32_t const dz = coord.z - *reinterpret_cast<int32_t *>(p + 8);
    float const dist = std::sqrt(static_cast<float>(dx * dx + dz * dz));
    float const factor = 1.0f - dist / 14000.0f;
    if (factor > 0.0f) {
      result = factor;
    }
  }
  return result;
}

// ---- getLightningNum @ 00deb36c
int LightningMgr::getLightningNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x8>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))))) >> (int32_t)(2)) * (-(0x49249249)));
}

void LightningMgr::update(unsigned int arg0)
{
  auto_00deb6e0((int)((uintptr_t)this), (short)((uintptr_t)(arg0)));
}

static_assert(sizeof(LightningMgr_layout32) == 20, "sizeof mismatch for LightningMgr");
static_assert(offsetof(LightningMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LightningMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(LightningMgr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(LightningMgr_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(LightningMgr_layout32, f0010_ptr) == 16, "offset mismatch");


static void auto_00deb120(int param_1, int *param_2, int *param_3){
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 != (int *)0x0) {
    iStack_2c = param_3[1];
    iStack_28 = (param_2[2] + param_3[2]) / 2 + -0x65;
    iStack_20 = param_2[1] - iStack_2c;
    uStack_24 = 0xca;
    uStack_1c = 0xca;
    iStack_30 = (*param_2 + *param_3) / 2 + -0x65;
    iStack_38 = 0;
    uStack_34 = 0;
    iStack_3c = 0;
    (**(code **)(*piVar4 + 0x7c))(piVar4,&iStack_3c,&iStack_30,0xffffffff,0);
    iVar1 = iStack_3c;
    if (iStack_38 - iStack_3c >> 2 != 0) {
      uVar3 = 0;
      iVar2 = iStack_38;
      do {
        iVar5 = uVar3 * 4;
        if (*(int *)(*(int *)(iVar1 + iVar5) + 0xb0) != 0) {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))();
          if ((iVar1 == 0) ||
             (iVar1 = (**(code **)(**(int **)(iStack_3c + iVar5) + 0x140))(), iVar1 != 5)) {
            piVar4 = *(int **)(*(int *)(iStack_3c + iVar5) + 0xb0);
            (**(code **)(*piVar4 + 0x28))(piVar4,uRam00deb1f4);
          }
          iVar1 = iStack_3c;
          iVar2 = iStack_38;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uintptr_t)(iVar2 - iVar1 >> 2));
    }
    if (iVar1 != 0) {
      func_0x018414b4();
    }
  }
  return;
}





static void auto_00deb1f8(int param_1, undefined4 *param_2, undefined4 *param_3){
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iStack_2c;
  
  uVar5 = *param_2;
  uVar14 = *param_3;
  uVar13 = param_3[1];
  uVar6 = param_2[1];
  uVar12 = param_3[2];
  uVar7 = param_2[2];
  puVar8 = *(undefined4 **)(param_1 + 8);
  if (puVar8 != *(undefined4 **)(param_1 + 0xc)) {
    iVar9 = 0;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar5;
      puVar8[1] = uVar6;
      puVar8[2] = uVar7;
      *(undefined2 *)(puVar8 + 6) = 0;
      *(undefined1 *)((intptr_t)puVar8 + 0x1a) = 0;
      puVar8[3] = uVar14;
      puVar8[4] = uVar13;
      puVar8[5] = uVar12;
      *(undefined1 *)((intptr_t)puVar8 + 0x1b) = 1;
      iVar9 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar9 + 0x1c;
    return;
  }
  puVar4 = *(undefined4 **)(param_1 + 4);
  iVar2 = (intptr_t)puVar8 - (intptr_t)puVar4;
  iVar9 = iVar2 >> 2;
  if (iVar9 * 0x49249249 == 0) {
    iStack_2c = 0x1c;
  }
  else {
    uVar10 = iVar9 * 0x6db6db6e;
    if ((uintptr_t)(iVar9 * -0x49249249) < uVar10 || iVar9 * -0x6db6db6e == iVar9 * 0x49249249) {
      iStack_2c = -4;
      if (uVar10 <= uRam00deb368) {
        puVar11 = (undefined4 *)&FIQ;
        iStack_2c = iVar9 * 8;
        puVar1 = (undefined4 *)0x0;
        if (uVar10 == 0) goto code_r0x00deb2ae;
      }
    }
    else {
      iStack_2c = -4;
    }
  }
  puVar1 = (undefined4 *)func_0x01843798(iStack_2c);
  puVar11 = puVar1 + 7;
  puVar4 = *(undefined4 **)(param_1 + 4);
  puVar8 = *(undefined4 **)(param_1 + 8);
  iVar2 = (intptr_t)puVar8 - (intptr_t)puVar4;
code_r0x00deb2ae:
  puVar3 = (undefined4 *)(iVar2 + (intptr_t)puVar1);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar5;
    puVar3[1] = uVar6;
    puVar3[2] = uVar7;
    *(undefined2 *)(puVar3 + 6) = 0;
    *(undefined1 *)((intptr_t)puVar3 + 0x1a) = 0;
    *(undefined1 *)((intptr_t)puVar3 + 0x1b) = 1;
    puVar3[3] = uVar14;
    puVar3[4] = uVar13;
    puVar3[5] = uVar12;
    puVar8 = *(undefined4 **)(param_1 + 8);
    puVar4 = *(undefined4 **)(param_1 + 4);
  }
  if (puVar4 != puVar8) {
    puVar11 = puVar4;
    puVar3 = puVar1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = puVar11[1];
        uVar6 = puVar11[2];
        *puVar3 = *puVar11;
        puVar3[1] = uVar5;
        puVar3[2] = uVar6;
        uVar5 = puVar11[4];
        uVar6 = puVar11[5];
        puVar3[3] = puVar11[3];
        puVar3[4] = uVar5;
        puVar3[5] = uVar6;
        puVar3[6] = puVar11[6];
      }
      puVar11 = puVar11 + 7;
      puVar3 = puVar3 + 7;
    } while (puVar11 != puVar8);
    puVar11 = puVar1 + ((iRam00deb364 * ((uintptr_t)((intptr_t)puVar8 - (intptr_t)(puVar4 + 7)) >> 2) & 0x3fffffff)
                       + 1) * 7 + 7;
    puVar8 = *(undefined4 **)(param_1 + 4);
  }
  if (puVar8 != (undefined4 *)0x0) {
    func_0x018414b4();
  }
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 **)(param_1 + 8) = puVar11;
  *(int *)(param_1 + 0xc) = iStack_2c + (intptr_t)puVar1;
  return;
}





static void auto_00deb6e0(int param_1, short param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  short sVar15;
  int *piVar16;
  undefined4 uStack_64;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar10 = *(int **)(param_1 + 4);
  if (piVar10 != *(int **)(param_1 + 8)) {
    iVar7 = iRam00deba64 + 0xdeb704;
    do {
      while( true ) {
        iVar12 = *piVar10;
        iVar5 = piVar10[2];
        iStack_40 = piVar10[3];
        iStack_38 = piVar10[5];
        iVar14 = iRam00deba90 + piVar10[1];
        iStack_3c = iVar14;
        if (*(char *)((intptr_t)piVar10 + 0x1b) != '\0') {
          FUN_00deb408(param_1,0,iVar12,piVar10[1],iVar5,&iStack_40);
        }
        sVar15 = (short)piVar10[6];
        iVar9 = (intptr_t)sVar15;
        if (iVar9 < 0xb) break;
        uVar1 = func_0x01885094((piVar10[1] - piVar10[4]) + iRam00deba68);
        uStack_64 = func_0x01885140(uVar1,uRam00deba6c);
        uVar2 = func_0x01885094(iVar9 + -10);
        uVar2 = func_0x018852d8(uVar2,uStack_64);
        iVar9 = func_0x01885520(uVar2,0x3f800000);
        if (iVar9 != 0) {
          uVar2 = 0x3f800000;
        }
        uVar3 = func_0x01885094(iVar14);
        uVar1 = func_0x01885140(uVar1,uVar2);
        func_0x01884ef8(uVar3,uVar1);
        iStack_3c = func_0x0188556c();
        func_0x00ed0994(iVar7,0x31,2);
        func_0x00ed09b4(iRam00deba70 + 0xdeb77c,iStack_3c,(intptr_t)(short)piVar10[6]);
        if (*(char *)((intptr_t)piVar10 + 0x1b) != '\0') {
          FUN_00deb408(param_1,1,iVar12,iVar14,iVar5,&iStack_40);
        }
        sVar15 = (short)piVar10[6];
        uVar1 = func_0x01885094((intptr_t)sVar15);
        uVar2 = func_0x01884efc(uStack_64,uRam00deba74);
        iVar14 = func_0x01885520(uVar1,uVar2);
        if (iVar14 != 0) {
          iStack_3c = piVar10[4];
          if (*(char *)((intptr_t)piVar10 + 0x1b) != '\0') {
            FUN_00deb408(param_1,2,iVar12,iStack_3c + 0x200,iVar5,&iStack_40);
          }
          iVar14 = (**(code **)(**(int **)(param_1 + 0x10) + 8))();
          if ((iVar14 == 0) && (*(char *)((intptr_t)piVar10 + 0x1a) == '\0')) {
            piVar13 = (int *)(iRam00deba78 + 0xdeb7f2);
            *(undefined1 *)((intptr_t)piVar10 + 0x1a) = 1;
            piVar6 = *(int **)(param_1 + 0x10);
            pcVar4 = (code *)*piVar13;
            if (*(code **)(*piVar6 + 0x20) == pcVar4) {
              if (piVar6[0x16a] != 0) goto code_r0x00deb814;
            }
            else {
              iVar14 = (**(code **)(*piVar6 + 0x20))(piVar6);
              piVar6 = *(int **)(param_1 + 0x10);
              if (iVar14 != 0) {
code_r0x00deb814:
                iVar12 = iVar12 + iStack_40;
                iVar5 = iVar5 + iStack_38;
                if (*(code **)(*piVar6 + 0x20) == pcVar4) {
                  iVar14 = piVar6[0x16a];
                }
                else {
                  iVar14 = (**(code **)(*piVar6 + 0x20))(piVar6);
                }
                iStack_30 = piVar10[4];
                iStack_34 = iVar12 / 2;
                iStack_2c = iVar5 / 2;
                func_0x009a37dc(iVar14,iRam00deba7c + 0xdeb874,&iStack_34,0x28,0,0,1,0x10,0,
                                0xffffffff,0);
                piVar6 = *(int **)(param_1 + 0x10);
              }
            }
            iVar14 = piVar10[3];
            iVar5 = func_0x0188434c(iVar14,100);
            iVar9 = piVar10[4];
            iVar12 = func_0x0188434c(iVar9,100);
            iVar11 = piVar10[5];
            iStack_2c = func_0x0188434c(iVar11,100);
            iStack_2c = iStack_2c + (iVar11 + iStack_2c * -100 >> 0x1f);
            iStack_34 = iVar5 + (iVar14 + iVar5 * -100 >> 0x1f);
            iStack_30 = iVar12 + (iVar9 + iVar12 * -100 >> 0x1f);
            (**(code **)(*piVar6 + 0x3c))(piVar6,&iStack_34);
            FUN_00deb120(param_1,piVar10,piVar10 + 3);
          }
          sVar15 = (short)piVar10[6];
          uVar1 = func_0x01885094((intptr_t)sVar15);
        }
        uVar2 = func_0x01884efc(uStack_64,uRam00deba80);
        iVar5 = func_0x0188550c(uVar1,uVar2);
        if (iVar5 != 0) goto code_r0x00deb9f6;
code_r0x00deb926:
        uVar2 = func_0x01884efc(uStack_64,uRam00deba84);
        iVar5 = func_0x018854f8(uVar2,uVar1);
        if ((iVar5 != 0) && (*(char *)((intptr_t)piVar10 + 0x1b) != '\0')) {
          pcVar4 = *(code **)(iRam00deba88 + 0xdeb948);
          pcVar8 = *(code **)(**(int **)(param_1 + 0x10) + 0x20);
          if (pcVar8 == pcVar4) {
            iVar5 = (*(int **)(param_1 + 0x10))[0x16a];
          }
          else {
            iVar5 = (*pcVar8)();
          }
          if (iVar5 != 0) {
            pcVar8 = *(code **)(**(int **)(param_1 + 0x10) + 0x20);
            if (pcVar8 == pcVar4) {
              iVar5 = (*(int **)(param_1 + 0x10))[0x16a];
            }
            else {
              iVar5 = (*pcVar8)();
            }
            func_0x009a3f54(iVar5,piVar10,iRam00deba8c + 0xdeb98a,0x40000000,0x40000000,4,0xffffffff
                           );
          }
          *(undefined1 *)((intptr_t)piVar10 + 0x1b) = 0;
          sVar15 = (short)piVar10[6];
        }
        *(short *)(piVar10 + 6) = param_2 + sVar15;
        piVar10 = piVar10 + 7;
        if (piVar10 == *(int **)(param_1 + 8)) {
          return;
        }
      }
      uVar1 = func_0x01885094(iVar9);
      uStack_64 = uRam00deba94;
      iVar5 = func_0x0188550c(uVar1,uRam00deba98);
      if (iVar5 == 0) goto code_r0x00deb926;
code_r0x00deb9f6:
      piVar6 = *(int **)(param_1 + 8);
      piVar13 = piVar10 + 7;
      if ((piVar13 != piVar6) &&
         (iVar5 = ((intptr_t)piVar6 - (intptr_t)piVar13 >> 2) * -0x49249249, 0 < iVar5)) {
        do {
          piVar13[-7] = *piVar13;
          piVar13[-6] = piVar13[1];
          piVar13[-5] = piVar13[2];
          piVar6 = piVar13 + 6;
          piVar13[-4] = piVar13[3];
          piVar13[-3] = piVar13[4];
          piVar13[-2] = piVar13[5];
          piVar16 = piVar13 + -1;
          piVar13 = piVar13 + 7;
          *piVar16 = *piVar6;
        } while (piVar13 != piVar10 + (iVar5 + 1) * 7);
        piVar6 = *(int **)(param_1 + 8);
      }
      *(int **)(param_1 + 8) = piVar6 + -7;
    } while (piVar10 != piVar6 + -7);
  }
  return;
}





static void auto_00deb408(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 *param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  undefined4 unaff_r8;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar7;
  undefined8 uVar8;
  int iStack_88;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined2 *puStack_54;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iStack_5c = 0;
  uStack_58 = 0;
  iStack_60 = 0;
  puStack_54 = (undefined2 *)0x0;
  puStack_50 = (undefined2 *)0x0;
  puStack_4c = (undefined2 *)0x0;
  uStack_7c = func_0x01885094(param_4 - param_6[1]);
  if (param_2 == 1) {
    uVar4 = func_0x018852d8(uStack_7c,uRam00deb6dc);
    func_0x01884efc(uVar4,0x3f800000);
    uVar8 = func_0x0188556c();
    uVar5 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
    iStack_70 = (intptr_t)uVar8;
    if (iStack_70 < 1) goto code_r0x00deb666;
    iStack_68 = 0x13;
  }
  else {
    iStack_68 = 0x15 - (uintptr_t)(param_2 != 2);
    iStack_70 = 1;
  }
  iVar6 = 0;
  uStack_74 = 0x3f800000;
  iStack_5c = 0;
  puStack_50 = (undefined2 *)0x0;
  iStack_88 = param_4;
  while( true ) {
    if (param_2 == 1) {
      if (iVar6 + 1 == iStack_70) {
        uStack_7c = func_0x01885094((param_4 - param_6[1]) + iVar6 * -0xe00);
        uStack_74 = func_0x01885140(uStack_7c,0x3b000000);
      }
      else {
        uStack_74 = uRam00deb6d8;
        uStack_7c = uRam00deb6dc;
      }
    }
    uVar4 = func_0x01885094(param_3);
    uVar1 = func_0x01885094(iStack_88);
    uVar2 = func_0x01885094(param_5);
    uStack_48 = uVar4;
    uVar3 = func_0x01885140(uStack_7c,0);
    uVar3 = func_0x01884ef8(uVar1,uVar3);
    uStack_44 = uVar3;
    uStack_40 = uVar2;
    uStack_3c = func_0x01885094(*param_6);
    uStack_38 = uVar3;
    uStack_34 = func_0x01885094(param_6[2]);
    func_0x006d54e8(&iStack_60,&uStack_48,0,0);
    func_0x006d54e8(&iStack_60,&uStack_3c,0x3f800000,0);
    uStack_48 = uVar4;
    uVar4 = func_0x01884ef8(uVar1,uStack_7c);
    uStack_44 = uVar4;
    uStack_40 = uVar2;
    uStack_3c = func_0x01885094(*param_6);
    uStack_38 = uVar4;
    uStack_34 = func_0x01885094(param_6[2]);
    func_0x006d54e8(&iStack_60,&uStack_48,0,uStack_74);
    func_0x006d54e8(&iStack_60,&uStack_3c,0x3f800000,uStack_74);
    uStack_3c = uStack_3c & 0xffff0000;
    if (puStack_4c == puStack_50) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 0;
      }
      puStack_50 = puStack_50 + 1;
    }
    auto_set_sub_bytes(&uStack_3c, 0, 2, (uintptr_t)(2));
    if (puStack_50 == puStack_4c) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 2;
      }
      puStack_50 = puStack_50 + 1;
    }
    auto_set_sub_bytes(&uStack_3c, 0, 2, (uintptr_t)(1));
    if (puStack_50 == puStack_4c) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 1;
      }
      puStack_50 = puStack_50 + 1;
    }
    auto_set_sub_bytes(&uStack_3c, 0, 2, (uintptr_t)(1));
    if (puStack_50 == puStack_4c) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 1;
      }
      puStack_50 = puStack_50 + 1;
    }
    auto_set_sub_bytes(&uStack_3c, 0, 2, (uintptr_t)(2));
    if (puStack_50 == puStack_4c) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 2;
      }
      puStack_50 = puStack_50 + 1;
    }
    uStack_3c = CONCAT22(auto_get_sub_bytes(&uStack_3c, 2, 2),3);
    if (puStack_50 == puStack_4c) {
      func_0x006ca8c8(&puStack_54,&uStack_3c);
    }
    else {
      if (puStack_50 != (undefined2 *)0x0) {
        *puStack_50 = 3;
      }
      puStack_50 = puStack_50 + 1;
    }
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_00eb56f4(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c0) + 0x10),iStack_68,
                 &uStack_3c,&iStack_60,&puStack_54);
    iVar6 = iVar6 + 1;
    iStack_88 = iStack_88 + iRam00deb6d4;
    if (iStack_70 <= iVar6) break;
    iStack_5c = iStack_60;
    puStack_50 = puStack_54;
  }
  uVar5 = extraout_r1;
  if (puStack_54 != (undefined2 *)0x0) {
    func_0x018414b4();
    uVar5 = extraout_r1_00;
  }
code_r0x00deb666:
  lVar7 = (ulonglong)uVar5 << 0x20;
  if (iStack_60 != 0) {
    lVar7 = func_0x018414b4();
  }
                    /* WARNING: Could not recover jumptable at 0x00deb682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)lVar7,(intptr_t)((ulonglong)lVar7 >> 0x20),unaff_r8);
  return;
}



