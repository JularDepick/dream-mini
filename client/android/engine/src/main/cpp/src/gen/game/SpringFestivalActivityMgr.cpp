/* class: SpringFestivalActivityMgr */
#include "gen/game/SpringFestivalActivityMgr.h"
#include "gen/th_abi.h"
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
static void auto_00fa5a88(int *param_1 = 0);
extern "C" int func_0x00fa588c(...);
extern "C" int func_0x018414b4(...);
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
static undefined4 auto_00fa5c00(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x00998850(...);
extern "C" int FUN_00fa5a88(...);
static uintptr_t iRam00fa5e74 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fa6204(int *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00fa4aec(...);
extern "C" int func_0x00fa5e94(...);

SpringFestivalActivityMgr::SpringFestivalActivityMgr()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
}

SpringFestivalActivityMgr::~SpringFestivalActivityMgr()
{
}

void SpringFestivalActivityMgr::clearSpringFestivalActivityFBS(int arg0, int arg1)
{
  auto_00fa5c00((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- enterWorld @ 00fa61e4 ----
  void SpringFestivalActivityMgr::enterWorld(int arg1, int arg2)
{
  (*thAtRaw<0x14, uint32_t>(this)) = (uint32_t)arg2;
  if (getSFActivityState() != 0) {
    loadSpringFestivalActivityFBS(arg1, arg2);
  }
  return;
}

// ---- getSFActivityInfoListData @ 00fa4acc
int SpringFestivalActivityMgr::getSFActivityInfoListData(int index)
{
  uintptr_t const begin = (uintptr_t)*thAtRaw<0x14, uint32_t>(this);
  uintptr_t const end = (uintptr_t)*thAtRaw<0x18, uint32_t>(this);
  if (index < 0 || (int)((end - begin) >> 4) <= index) {
    return 0;
  }
  return (int)(begin + (uintptr_t)index * 0x10);
}

// ---- getSFActivityInfoListNum @ 00fa4ac0 ----
int SpringFestivalActivityMgr::getSFActivityInfoListNum()
{
  return (int)((*thAtRaw<0x18, uint32_t>(this) - *thAtRaw<0x14, uint32_t>(this)) >> 4);
}

// ---- getSFActivityState @ 00fa4aec
undefined1 SpringFestivalActivityMgr::getSFActivityState()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x1c));
}

// ---- leaveWorld @ 0x00fa5e78 ----
void SpringFestivalActivityMgr::leaveWorld()
{
  if (getSFActivityState() != 0) {
    f0014_u32 = 0;
    f0010_u32 = 0;
    reset();
  }
}

undefined4 SpringFestivalActivityMgr::loadSpringFestivalActivityFBS(int, int)
{
  return (undefined4)0;
}

void SpringFestivalActivityMgr::reset()
{
  auto_00fa5a88((int *)((uintptr_t)this));
}

undefined4 SpringFestivalActivityMgr::saveSpringFestivalActivityFBS()
{
  return (undefined4)0;
}

// ---- setActivityState @ 00fa4ae8
void SpringFestivalActivityMgr::setActivityState(bool arg1)
{
  f001c_u8 = arg1;
  return;
}

void SpringFestivalActivityMgr::setConditionProgress(int arg0, int arg1, int arg2)
{
  auto_00fa6204((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

// ---- tick @ 0x00fa5854 ----
void SpringFestivalActivityMgr::tick()
{
  if (getSFActivityState() == 0) return;
  int n = (int)f0010_u32 + 1;
  f0010_u32 = (uint32_t)n;
  if (n > 100 && f000c_u8 != 0) {
    f000c_u8 = 0;
    f0010_u32 = 0;
    saveSpringFestivalActivityFBS();
  }
}

static_assert(sizeof(SpringFestivalActivityMgr_layout32) == 32, "sizeof mismatch for SpringFestivalActivityMgr");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SpringFestivalActivityMgr_layout32, f001c_u8) == 28, "offset mismatch");


static void auto_00fa6204(int *param_1, int param_2, int param_3, int param_4){
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  
  uVar1 = func_0x00fa4aec();
  if (((((param_4 == 0) < uVar1) && (-1 < param_2)) && (param_1[5] != 0)) &&
     (param_2 < param_1[1] - *param_1 >> 4)) {
    iVar2 = *param_1 + param_2 * 0x10;
    piVar4 = *(int **)(iVar2 + 8);
    piVar3 = *(int **)(iVar2 + 4);
    iVar5 = (intptr_t)piVar4 - (intptr_t)piVar3 >> 3;
    if (iVar5 == 0) {
code_r0x00fa6268:
      if (*(int **)(iVar2 + 0xc) == piVar4) {
        iStack_20 = param_3;
        iStack_1c = param_4;
        func_0x00fa5e94(iVar2 + 4,&iStack_20);
      }
      else {
        if (piVar4 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          *piVar4 = param_3;
          piVar4[1] = param_4;
          iVar5 = *(int *)(iVar2 + 8);
        }
        *(int *)(iVar2 + 8) = iVar5 + 8;
      }
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      if (*piVar3 != param_3) {
        iVar6 = 0;
        do {
          piVar3 = piVar3 + 2;
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar5) goto code_r0x00fa6268;
        } while (*piVar3 != param_3);
      }
      piVar3[1] = piVar3[1] + param_4;
      *(undefined1 *)(param_1 + 3) = 1;
    }
  }
  return;
}





static undefined4 auto_00fa5c00(undefined4 param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uStack_160;
  undefined1 auStack_15c [4];
  int iStack_158;
  int iStack_154;
  undefined1 *puStack_150;
  undefined1 auStack_148 [4];
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_13b;
  uint uStack_12c;
  char cStack_128;
  undefined1 auStack_120 [260];
  
  iVar1 = func_0x00fa4aec();
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_3 == 1) || (1 < param_2 - 1U)) {
    return 0;
  }
  FUN_00fa5a88(param_1);
  func_0x0073c2ac(auStack_15c,0x400,0);
  uStack_13c = 1;
  uVar3 = ((intptr_t)puStack_150 - iStack_154) - iStack_158 & 3;
  if ((uintptr_t)((intptr_t)puStack_150 - iStack_154) < uVar3) {
    func_0x00680ab4(&iStack_158,uVar3);
    puStack_150 = (undefined1 *)((intptr_t)puStack_150 - uVar3);
code_r0x00fa5c60:
    *puStack_150 = 0;
    if ((uVar3 != 1) && (puStack_150[1] = 0, uVar3 == 3)) {
      puStack_150[2] = 0;
    }
  }
  else {
    puStack_150 = (undefined1 *)((intptr_t)puStack_150 - uVar3);
    if (uVar3 != 0) goto code_r0x00fa5c60;
  }
  uVar3 = (uintptr_t)(puStack_150 + (-iStack_158 - iStack_154)) & 3;
  if ((uintptr_t)((intptr_t)puStack_150 - iStack_154) < uVar3) {
    func_0x00680ab4(&iStack_158,uVar3);
    puStack_150 = puStack_150 + -uVar3;
code_r0x00fa5c8e:
    *puStack_150 = 0;
    if ((uVar3 != 1) && (puStack_150[1] = 0, uVar3 == 3)) {
      puStack_150[2] = 0;
    }
  }
  else {
    puStack_150 = puStack_150 + -uVar3;
    if (uVar3 != 0) goto code_r0x00fa5c8e;
  }
  uStack_13c = 0;
  iVar1 = func_0x0068842c(auStack_15c,0);
  uStack_13c = 1;
  iVar4 = (iStack_154 - (intptr_t)puStack_150) + iStack_158;
  if (iVar1 != 0) {
    if (uStack_12c < 4) {
      uStack_12c = 4;
    }
    uVar3 = -iVar4 & 3;
    if ((uintptr_t)((intptr_t)puStack_150 - iStack_154) < uVar3) {
      func_0x00680ab4(&iStack_158,uVar3);
      puStack_150 = puStack_150 + -uVar3;
code_r0x00fa5db8:
      *puStack_150 = 0;
      if ((uVar3 != 1) && (puStack_150[1] = 0, uVar3 == 3)) {
        puStack_150[2] = 0;
      }
    }
    else {
      puStack_150 = puStack_150 + -uVar3;
      if (uVar3 != 0) goto code_r0x00fa5db8;
    }
    if ((((iStack_158 + 4) - iVar1) + (iStack_154 - (intptr_t)puStack_150) != 0) || (cStack_128 != '\0'))
    {
      uVar2 = func_0x0068842c(auStack_15c);
      uStack_160 = CONCAT22(((uint16_t)((uint32_t)(uStack_160) >> (8*2))),4);
      if (puStack_144 == puStack_140) {
        func_0x00688924(auStack_148);
      }
      else {
        if (puStack_144 != (undefined4 *)0x0) {
          *puStack_144 = uVar2;
          puStack_144[1] = uStack_160;
        }
        puStack_144 = puStack_144 + 2;
      }
    }
  }
  iVar1 = func_0x006881b4(auStack_15c,iVar4,1);
  uVar3 = uStack_12c - 1 & (uintptr_t)(puStack_150 + (-(iStack_158 + 4) - iStack_154));
  if ((uintptr_t)((intptr_t)puStack_150 - iStack_154) < uVar3) {
    func_0x00680ab4(&iStack_158);
    puStack_150 = puStack_150 + -uVar3;
code_r0x00fa5cf4:
    puVar5 = puStack_150;
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (puVar5 != puStack_150 + uVar3);
  }
  else {
    puStack_150 = puStack_150 + -uVar3;
    if (uVar3 != 0) goto code_r0x00fa5cf4;
  }
  if (uStack_12c < 4) {
    uStack_12c = 4;
  }
  uVar3 = (uintptr_t)(puStack_150 + (-iStack_158 - iStack_154)) & 3;
  if ((uintptr_t)((intptr_t)puStack_150 - iStack_154) < uVar3) {
    func_0x00680ab4(&iStack_158);
    puStack_150 = puStack_150 + -uVar3;
  }
  else {
    puStack_150 = puStack_150 + -uVar3;
    if (uVar3 == 0) goto code_r0x00fa5d40;
  }
  *puStack_150 = 0;
  if ((uVar3 != 1) && (puStack_150[1] = 0, uVar3 == 3)) {
    puStack_150[2] = 0;
  }
code_r0x00fa5d40:
  func_0x0068842c(auStack_15c,((iStack_158 + 4) - iVar1) + (iStack_154 - (intptr_t)puStack_150));
  uStack_13b = 1;
  func_0x00642448(auStack_120,iRam00fa5e74 + 0xfa5d62,param_3,param_2);
  uVar2 = func_0x00998850(auStack_120,puStack_150,(iStack_154 - (intptr_t)puStack_150) + iStack_158,0);
  func_0x007302a4(auStack_15c);
  return uVar2;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00fa5b54) */
/* WARNING: Removing unreachable block (ram,0x00fa5b82) */
/* WARNING: Removing unreachable block (ram,0x00fa5b8c) */
/* WARNING: Removing unreachable block (ram,0x00fa5b90) */
/* WARNING: Removing unreachable block (ram,0x00fa5b58) */
/* WARNING: Removing unreachable block (ram,0x00fa5b04) */
/* WARNING: Removing unreachable block (ram,0x00fa5b08) */
/* WARNING: Removing unreachable block (ram,0x00fa5b0c) */
/* WARNING: Removing unreachable block (ram,0x00fa5b14) */
/* WARNING: Removing unreachable block (ram,0x00fa5b1c) */

static void auto_00fa5a88(int *param_1){
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = (int *)param_1[1];
  piVar1 = (int *)*param_1;
  for (piVar3 = piVar1; piVar3 != piVar4; piVar3 = piVar3 + 4) {
    if (piVar3[1] != 0) {
      func_0x018414b4();
    }
  }
  param_1[1] = (intptr_t)piVar1;
  iVar5 = 0;
  while( true ) {
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_38 = iVar5;
    if (piVar1 == (int *)param_1[2]) {
      func_0x00fa588c(param_1,&iStack_38);
    }
    else {
      if (piVar1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        *piVar1 = iVar5;
        piVar1[2] = 0;
        piVar1[1] = 0;
        piVar1[3] = 0;
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[2] = 0;
        iVar2 = param_1[1];
      }
      uStack_2c = 0;
      uStack_30 = 0;
      iStack_34 = 0;
      param_1[1] = iVar2 + 0x10;
    }
    if (iStack_34 != 0) {
      func_0x018414b4(iStack_34);
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x14) break;
    piVar1 = (int *)param_1[1];
  }
  return;
}



