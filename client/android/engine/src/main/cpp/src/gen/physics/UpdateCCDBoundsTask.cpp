// class: UpdateCCDBoundsTask
#include "gen/physics/UpdateCCDBoundsTask.h"
#include "stubs.h"

// --- 自动反编译辅助 ---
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
static void auto_0129cf58(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x012bdd80(...);
extern "C" int func_0x01885cb0(...);
static uintptr_t extraout_r2 = 0;
static uintptr_t unaff_lr = 0;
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

UpdateCCDBoundsTask::UpdateCCDBoundsTask()
{
}

// ---- ~UpdateCCDBoundsTask @ 0x0129c84c
UpdateCCDBoundsTask::~UpdateCCDBoundsTask()
{
  return;
}

const char* UpdateCCDBoundsTask::getName() const
{
  return "UpdateCCDBoundsTask";
}

void UpdateCCDBoundsTask::runInternal()
{
  auto_0129cf58((int)((uintptr_t)this));
}

static_assert(sizeof(UpdateCCDBoundsTask_layout32) == 4, "sizeof mismatch for UpdateCCDBoundsTask");
static_assert(offsetof(UpdateCCDBoundsTask_layout32, f0000_vfptr) == 0, "offset mismatch");

// addr=0129cf58 size=1

static void auto_0129cf58(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  uint uVar1;
  undefined4 extraout_r2;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_lr;
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar5 = 0;
    iVar7 = 0;
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
      piVar3 = *(int **)(iVar6 + 0x20);
      uVar2 = 0;
      if (piVar3 != (int *)0x0) {
        uVar4 = 0;
        do {
          while ((*(byte *)(piVar3[7] + 0x40) & 5) == 0) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto code_r0x0129cfc8;
          }
          uVar1 = func_0x012bdd80(piVar3);
          piVar3 = (int *)*piVar3;
          iVar7 = iVar7 + uVar1;
          uVar4 = uVar4 | uVar1;
          param_3 = extraout_r2;
        } while (piVar3 != (int *)0x0);
code_r0x0129cfc8:
        uVar2 = 0;
        if (uVar4 != 0) {
          uVar2 = 1;
        }
      }
      uVar5 = uVar5 + 1;
      *(undefined1 *)(*(int *)(iVar6 + 100) + 0x9c) = uVar2;
    } while (uVar5 < *(uint *)(param_1 + 0x20));
  }
  func_0x01885cb0(*(undefined4 *)(param_1 + 0x24),iVar7,param_3,param_4,param_4,unaff_lr);
  return;
}



