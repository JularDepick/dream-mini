/* class: DynamicOverheat */
#include "gen/game/DynamicOverheat.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d797f4(int param_1 = 0);
extern "C" int func_0x00d25880(...);
extern "C" int func_0x00d25cbc(...);
extern "C" int func_0x00d25cc4(...);
extern "C" int func_0x00d2644c(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00d79968 = 0;
static uintptr_t iRam00d7996c = 0;

DynamicOverheat::DynamicOverheat()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
}

void DynamicOverheat::tick()
{
  auto_00d797f4((int)((uintptr_t)this));
}

static_assert(sizeof(DynamicOverheat_layout32) == 40, "sizeof mismatch for DynamicOverheat");
static_assert(offsetof(DynamicOverheat_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DynamicOverheat_layout32, _pad_0019) == 25, "offset mismatch");


static void auto_00d797f4(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  iVar1 = func_0x00d25cc4(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),
                          *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (0 < iVar1) {
      if (*(char *)(param_1 + 0x18) != '\0') goto code_r0x00d79896;
      if (*(int *)(param_1 + 0x1c) < 1) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
        goto code_r0x00d7989e;
      }
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
  }
  else if (*(char *)(param_1 + 0x18) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(iVar1 + 0x14);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = *(int *)(iVar1 + 8) + *(int *)(param_1 + 0x14);
    if (iVar1 < iVar3) {
      *(int *)(param_1 + 0x14) = iVar1;
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
    }
    else {
      *(int *)(param_1 + 0x14) = iVar3;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      iVar1 = iVar3;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    if (0 < iVar1) {
code_r0x00d79896:
      *(undefined4 *)(param_1 + 0x1c) = 0;
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
code_r0x00d7989e:
      iVar1 = iVar1 - iVar3;
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 < 1) {
        iVar1 = 0;
        *(undefined1 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
  }
  *(int *)(*(int *)((*(int *)(param_1 + 8) * 0x14 + *(int *)(param_1 + 4) * 400 +
                     *(int *)(param_1 + 0xc) + 0xb2) * 4 + *(int *)(param_1 + 0x24) + 4) + 0x10) =
       iVar1;
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x90) + 8))();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x00d25880(*(undefined4 *)(param_1 + 0x24),param_1 + 4);
  if (iVar1 != iRam00d79968) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  uVar2 = func_0x00d2644c(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4),
                          *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(**(int **)(iRam00d7996c + 0xd798da) + 0x48);
  uVar4 = *(undefined4 *)(iVar1 + 0x388);
  uVar5 = *(undefined4 *)(iVar1 + 0x38c);
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar1 = func_0x018854e4(uVar2,*(undefined4 *)(iVar1 + 900));
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      iVar1 = 0;
      goto code_r0x00d798fa;
    }
    iVar1 = func_0x018854e4(uVar2,uVar4);
    if (iVar1 != 0) {
      iVar1 = 1;
      *(undefined4 *)(param_1 + 0x20) = 1;
      goto code_r0x00d798fa;
    }
    iVar1 = func_0x018854e4(uVar2,uVar5);
    if (iVar1 != 0) {
      iVar1 = 2;
      *(undefined4 *)(param_1 + 0x20) = 2;
      goto code_r0x00d798fa;
    }
    iVar1 = func_0x018854e4(uVar2,0x3f800000);
    if (iVar1 != 0) {
      iVar1 = 3;
      *(undefined4 *)(param_1 + 0x20) = 3;
      goto code_r0x00d798fa;
    }
  }
  iVar1 = 4;
  *(undefined4 *)(param_1 + 0x20) = 4;
code_r0x00d798fa:
  if (iVar3 != iVar1) {
    func_0x00d25cbc(*(undefined4 *)(param_1 + 0x24),param_1 + 4,0);
  }
  return;
}



