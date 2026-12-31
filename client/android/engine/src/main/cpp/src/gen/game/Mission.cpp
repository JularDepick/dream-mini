/* class: Mission */
#include "gen/game/Mission.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/ISearch.h"
#include "gen/game/Astar.h"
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
static void auto_00990368(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0098fd14(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam0099044c = 0;
static uintptr_t uRam00990450 = 0;
static uintptr_t uRam00990480 = 0;
static uintptr_t uRam00990484 = 0;
static uintptr_t uRam00990488 = 0;
static uintptr_t uRam0099048c = 0;
static uintptr_t extraout_r1 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00991158(int param_1 = 0);
extern "C" int func_0x00990c08(...);

Mission::Mission()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x4c) = 0;
  *(uint8_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
}

Mission::~Mission()
{
}

// ---- createASEnvironmentOptions @ 0x00990458 ----
void Mission::createASEnvironmentOptions()
{
  *(uint32_t *)((uintptr_t)this + 0x30) = 2;
  *(uint32_t *)((uintptr_t)this + 0x48) = 0;
  *(uint8_t *)((uintptr_t)this + 0x34) = 1;
  *(uint32_t *)((uintptr_t)this + 0x38) = 0;
  *(uint32_t *)((uintptr_t)this + 0x3C) = 0x3FF00000;
  *(uint32_t *)((uintptr_t)this + 0x40) = 0x66666666;
  *(uint32_t *)((uintptr_t)this + 0x44) = 0x3FF66666;
  *(uint8_t *)((uintptr_t)this + 0x4C) = 0;
}

void Mission::createSearch()
{
  uintptr_t const old = f0050_ptr;
  if (old != 0) {
    delete reinterpret_cast<Astar *>(old);
    f0050_ptr = 0;
  }
  Astar *const search = new Astar(1.0, 2, 0, static_cast<int>(f0004_u32));
  f0050_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(search));
}

void Mission::getMap(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord arg0, WCoord arg1, WCoord arg2)
{
  auto_00990368((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

int * Mission::getPath()
{
  return 0;
}

void Mission::startSearch()
{
  auto_00991158((int)((uintptr_t)this));
}


static_assert(sizeof(Mission_layout32) == 120, "sizeof mismatch for Mission");
static_assert(offsetof(Mission_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(Mission_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Mission_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(Mission_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Mission_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Mission_layout32, f0074_u32) == 116, "offset mismatch");


static void auto_00991158(int param_1){
  undefined1 auStack_30 [36];
  
  func_0x00990c08(auStack_30,*(undefined4 *)(param_1 + 0x50),param_1,param_1 + 0x30);
  func_0x0064237c(param_1 + 0x58,auStack_30,0x20);
  return;
}





static void auto_00990368(undefined4 param_1, int *param_2, undefined4 param_3, undefined4 param_4){
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar8;
  undefined1 auStack_7ffffffe [2147483602];
  undefined4 *apuStack_2c [2];
  int iStack_24;
  
  puVar6 = (undefined4 *)param_2[1];
  puVar4 = (undefined4 *)*param_2;
  iVar7 = (intptr_t)puVar6 - (intptr_t)puVar4;
  uVar1 = (iVar7 >> 2) * -0x55555555;
  apuStack_2c[0] = (undefined4 *)0x0;
  apuStack_2c[1] = (undefined4 *)0x0;
  iStack_24 = 0;
  if (uVar1 == 0) {
    apuStack_2c[0] = (undefined4 *)0x0;
  }
  else {
    if (uRam00990450 < uVar1) {
      func_0x018700cc();
      if (apuStack_2c[0] != (undefined4 *)0x0) {
        func_0x018414b4();
      }
      iVar7 = func_0x01841a40();
      *(char *)((intptr_t)register0x00000054 + 0x26c + (intptr_t)apuStack_2c) = (char)(uintptr_t)apuStack_2c;
      *(undefined4 *)(iVar7 + 0x30) = 2;
      *(undefined4 *)(iVar7 + 0x48) = 0;
      *(undefined1 *)(iVar7 + 0x34) = 1;
      uVar2 = uRam00990484;
      *(undefined4 *)(iVar7 + 0x38) = uRam00990480;
      *(undefined4 *)(iVar7 + 0x3c) = uVar2;
      uVar2 = uRam0099048c;
      *(undefined4 *)(iVar7 + 0x40) = uRam00990488;
      *(undefined4 *)(iVar7 + 0x44) = uVar2;
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      return;
    }
    apuStack_2c[0] = (undefined4 *)func_0x01843798(iVar7);
    puVar6 = (undefined4 *)param_2[1];
    puVar4 = (undefined4 *)*param_2;
  }
  iStack_24 = (intptr_t)apuStack_2c[0] + iVar7;
  apuStack_2c[1] = apuStack_2c[0];
  if (puVar6 != puVar4) {
    puVar3 = puVar4;
    puVar5 = apuStack_2c[0];
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar3;
        puVar5[1] = puVar3[1];
        puVar5[2] = puVar3[2];
      }
      puVar3 = puVar3 + 3;
      puVar5 = puVar5 + 3;
    } while (puVar6 != puVar3);
    apuStack_2c[1] =
         apuStack_2c[0] +
         ((((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar4 + 3)) >> 2) * iRam0099044c & 0x3fffffff) + 1) * 3;
  }
  uVar8 = func_0x0098fd14(param_1,apuStack_2c,param_3,param_4);
  uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
  if (apuStack_2c[0] != (undefined4 *)0x0) {
    func_0x018414b4();
    uVar2 = extraout_r1;
  }
                    /* WARNING: Could not recover jumptable at 0x00990422. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar8,uVar2,unaff_r8);
  return;
}



