/* class: GenTerrainThread */
#include "gen/game/GenTerrainThread.h"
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
static void auto_00e02708(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00e02864 = 0;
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

GenTerrainThread::GenTerrainThread()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
}

GenTerrainThread::~GenTerrainThread()
{
}

undefined4 GenTerrainThread::_run()
{
  return (undefined4)0;
}

// ---- getClassName @ 0x00e01c40
int GenTerrainThread::getClassName()
{
  return (int)(uintptr_t)"GenTerrainThread";
}

void GenTerrainThread::addRequest(ChunkIndex arg0)
{
  auto_00e02708((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

undefined4 GenTerrainThread::popResult(ChunkIndex&, unsigned char*&, unsigned char*&)
{
  return (undefined4)0;
}

static_assert(sizeof(GenTerrainThread_layout32) == 116, "sizeof mismatch for GenTerrainThread");
static_assert(offsetof(GenTerrainThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(GenTerrainThread_layout32, _pad_0020) == 32, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */

static void auto_00e02708(int param_1, undefined4 param_2, undefined4 param_3){
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  iVar7 = param_1 + 0x20;
  if (iVar7 != 0) {
    func_0x00ea7488(iVar7);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar3 == (undefined4 *)(*(int *)(param_1 + 0x44) + -8)) {
    piVar8 = *(int **)(param_1 + 0x48);
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 - ((intptr_t)piVar8 - *(int *)(param_1 + 0x24) >> 2) < 2) {
      piVar1 = *(int **)(param_1 + 0x38);
      iVar5 = (intptr_t)piVar8 - (intptr_t)piVar1 >> 2;
      iVar4 = iVar5 + 1;
      iVar5 = iVar5 + 2;
      if ((uintptr_t)(iVar5 * 2) < uVar2) {
        piVar9 = (int *)(*(int *)(param_1 + 0x24) + (uVar2 - iVar5 >> 1) * 4);
        iVar5 = (intptr_t)piVar8 + (4 - (intptr_t)piVar1);
        iVar6 = iVar5 >> 2;
        if (piVar9 < piVar1) {
          if (iVar6 != 0) {
            FUN_006424e4(piVar9);
          }
        }
        else if (iVar6 != 0) {
          FUN_006424e4((iVar4 * 4 - iVar5) + (intptr_t)piVar9);
        }
      }
      else {
        if (uVar2 == 0) {
          uVar2 = 3;
        }
        else {
          uVar2 = uVar2 * 2 + 2;
          if (uRam00e02864 < uVar2) {
            func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        iVar6 = func_0x01843798(uVar2 << 2);
        piVar9 = (int *)((uVar2 - iVar5 >> 1) * 4 + iVar6);
        if ((*(int *)(param_1 + 0x48) + 4) - *(int *)(param_1 + 0x38) >> 2 != 0) {
          FUN_006424e4();
        }
        func_0x018414b4(*(undefined4 *)(param_1 + 0x24));
        *(uint *)(param_1 + 0x28) = uVar2;
        *(int *)(param_1 + 0x24) = iVar6;
      }
      uVar2 = uRam00e02864;
      *(int **)(param_1 + 0x38) = piVar9;
      iVar5 = *piVar9;
      *(int *)(param_1 + 0x30) = iVar5;
      piVar8 = piVar9 + uVar2 + iVar4;
      *(int *)(param_1 + 0x34) = iVar5 + 0x200;
      *(int **)(param_1 + 0x48) = piVar8;
      iVar4 = *piVar8;
      *(int *)(param_1 + 0x40) = iVar4;
      *(int *)(param_1 + 0x44) = iVar4 + 0x200;
    }
    iVar4 = func_0x01843798(0x200);
    piVar8[1] = iVar4;
    puVar3 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      puVar3[1] = param_3;
    }
    iVar4 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x48) = iVar4 + 4;
    iVar4 = *(int *)(iVar4 + 4);
    *(int *)(param_1 + 0x40) = iVar4;
    *(int *)(param_1 + 0x44) = iVar4 + 0x200;
    *(int *)(param_1 + 0x3c) = iVar4;
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      puVar3[1] = param_3;
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x3c) = iVar4 + 8;
  }
  if (iVar7 != 0) {
    func_0x00ea7490(iVar7);
  }
  return;
}



