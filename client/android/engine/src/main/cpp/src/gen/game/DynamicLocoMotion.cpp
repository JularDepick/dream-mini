/* class: DynamicLocoMotion */
#include "gen/game/DynamicLocoMotion.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e42bd0(int param_1 = 0);
extern "C" int func_0x00d22f90(...);
extern "C" int func_0x0188556c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e42b44(int param_1 = 0);
static uintptr_t iRam00e42bb0 = 0;
static uintptr_t iRam00e42bb4 = 0;
static uintptr_t iRam00e42bb8 = 0;

DynamicLocoMotion::DynamicLocoMotion()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

// ---- ~DynamicLocoMotion @ 0x00e42b18 ----
DynamicLocoMotion::~DynamicLocoMotion()
{
  return;
}

// ---- tick @ 0x00e42b1c ----
void DynamicLocoMotion::tick()
{
  updateQuat();
  updatePos();
}

// ---- update @ 0x00e42b30 ----
void DynamicLocoMotion::update(float a1)
{
  updateQuat();
  updatePos();
}

void DynamicLocoMotion::updateQuat()
{
  auto_00e42b44((int)((uintptr_t)this));
}

void DynamicLocoMotion::updatePos()
{
  auto_00e42bd0((int)((uintptr_t)this));
}

undefined4 DynamicLocoMotion::getHSpeed()
{
  return (undefined4)0;
}

undefined4 DynamicLocoMotion::getSpeed()
{
  return (undefined4)0;
}

static_assert(sizeof(DynamicLocoMotion_layout32) == 56, "sizeof mismatch for DynamicLocoMotion");
static_assert(offsetof(DynamicLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(DynamicLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");


static void auto_00e42b44(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iRam00e42bb4 * (*(int *)(iVar4 + iRam00e42bb8) - *(int *)(iVar4 + iRam00e42bb0) >> 2) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
    if (*(int *)(iVar4 + 0x1c8) != 0) {
      iVar2 = *(int *)(iVar4 + 0x1c8);
      iVar5 = iVar4 + 0x1c4;
      do {
        while (iVar6 = iVar2, *(int *)(iVar6 + 0x10) < iVar3) {
          piVar1 = (int *)(iVar6 + 0xc);
          iVar2 = *piVar1;
          iVar6 = iVar5;
          if (*piVar1 == 0) goto code_r0x00e42b8a;
        }
        iVar2 = *(int *)(iVar6 + 8);
        iVar5 = iVar6;
      } while (*(int *)(iVar6 + 8) != 0);
code_r0x00e42b8a:
      if ((iVar4 + 0x1c4 != iVar6) && (*(int *)(iVar6 + 0x10) <= iVar3)) {
        iVar4 = *(int *)(iVar4 + iRam00e42bb0) + *(int *)(iVar6 + 0x14) * 0x54;
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar4 + 0x30);
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar4 + 0x34);
      }
    }
  }
  return;
}





static void auto_00e42bd0(int param_1){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(iVar2 + 0x14);
  uVar4 = *(undefined4 *)(iVar2 + 0x10);
  uVar1 = func_0x0188556c(*(undefined4 *)(iVar2 + 0xc));
  uVar4 = func_0x0188556c(uVar4);
  uVar3 = func_0x0188556c(uVar3);
  func_0x00d22f90(&uStack_2c,uVar5,uVar1,uVar4,uVar3,0,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_2c;
  *(undefined4 *)(param_1 + 0x14) = uStack_28;
  *(undefined4 *)(param_1 + 0x18) = uStack_24;
  return;
}



