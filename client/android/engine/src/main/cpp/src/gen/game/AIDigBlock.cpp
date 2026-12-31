/* class: AIDigBlock */
#include "gen/game/AIDigBlock.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "common/stubs.h"
#include <cstdio>
#include <cstdlib>
#include <cmath>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static bool auto_006a98f8(int param_1 = 0, int *param_2 = 0, int param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x0064243c(...);
extern "C" int func_0x00642538(...);
extern "C" int func_0x00994d34(...);
extern "C" int func_0x0099543c(...);
extern "C" int func_0x00a379d0(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x00a37b84(...);
extern "C" int func_0x00a37d0c(...);
extern "C" int func_0x00a37d18(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int FUN_00996324(...);
static uintptr_t iRam006a9ae8 = 0;
static uintptr_t iRam006a9aec = 0;
static uintptr_t uRam006a9af0 = 0;
static uintptr_t uRam006a9af4 = 0;

AIDigBlock::AIDigBlock()
{
}

// ---- ~AIDigBlock @ 0x006a9888
AIDigBlock::~AIDigBlock()
{
  AIBase::~AIBase();
}

undefined4 AIDigBlock::willRun()
{
  return (undefined4)0;
}

int AIDigBlock::continueRun()
{
  return (int)0;
}

// ---- start @ 0x006a98b8 ----
void AIDigBlock::start()
{
  if (f0008_ptr != 0) {
    reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->tryMoveTo((int)f0028_u32, (int)f002c_u32, (int)f0030_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
  }
  f0044_u32 = (uint32_t)GenRandomInt_2(300, 400);
  f0048_u32 = 0;
}

void AIDigBlock::reset()
{
  AIBase::reset();
}

void AIDigBlock::update()
{
  AIBase::update();
}

void AIDigBlock::canDigBlock(ClientActor* arg0, WCoord& arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_006a98f8((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)(arg2)));
}

AIDigBlock::AIDigBlock(ClientMob* a1, int a2, int a3, int a4, float a5, int a6, int a7, float a8)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = a4;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = a7;
  std::memcpy(reinterpret_cast<char *>(this) + 0x14, &a5, sizeof(a5));
  std::memcpy(reinterpret_cast<char *>(this) + 0x20, &a8, sizeof(a8));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x44) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a6;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x34) = -1;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 7;
  return;
}

static_assert(sizeof(AIDigBlock_layout32) == 76, "sizeof mismatch for AIDigBlock");
static_assert(offsetof(AIDigBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIDigBlock_layout32, _pad_0010) == 16, "offset mismatch");


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static bool auto_006a98f8(int param_1, int *param_2, int param_3, undefined4 *param_4){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar10 = 0;
  if (param_1 != 0) {
    iVar11 = iRam006a9ae8 + 0x6a9920;
    do {
      iVar7 = iVar11 + iVar10;
      iStack_30 = *(int *)(iVar7 + 4) + param_2[1];
      iStack_2c = *(int *)(iVar7 + 8) + param_2[2];
      iStack_34 = *(int *)(iVar10 + iVar11) + *param_2;
      iVar7 = (**(code **)(**(int **)(param_1 + 0x90) + 0x3c))(*(int **)(param_1 + 0x90),&iStack_34)
      ;
      if ((iVar7 == 0x14) || (iVar7 == 0)) {
        if ((param_3 - 0xe5U < 2) ||
           (((param_3 - 0xeaU & 0xfffffffd) == 0 || ((param_3 - 0xefU & 0xfffffffd) == 0)))) {
          iVar10 = **(int **)(param_1 + 0x90);
          pcVar8 = *(code **)(iVar10 + 0xb8);
          if (pcVar8 == *(code **)(iRam006a9aec + 0x6a9986)) {
            iStack_34 = *param_2;
            iStack_30 = param_2[1];
            iStack_2c = param_2[2];
            iVar10 = (**(code **)(iVar10 + 0x40))(*(int **)(param_1 + 0x90),&iStack_34);
          }
          else {
            iVar10 = (*pcVar8)();
          }
          if (iVar10 < 7) {
            return false;
          }
        }
        iVar11 = *param_2 * 100 + 0x32;
        iVar12 = param_2[1] * 100 + 0x32;
        iVar7 = param_2[2] * 100 + 0x32;
        iVar10 = FUN_00996324(*(undefined4 *)(param_1 + 0xbc),iVar11,iVar12,iVar7,uRam006a9af0,
                              0xffffffff,0xffffffff,0);
        if ((iVar10 == 0) ||
           (piVar1 = (int *)func_0x00994d34(*(undefined4 *)(param_1 + 0xbc)), piVar1 == (int *)0x0))
        {
          bVar13 = false;
        }
        else {
          if (piVar1[1] - *piVar1 >> 4 <= piVar1[4] + -1) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)software_udf(0xff,0x6a9a2a);
            (*pcVar8)();
          }
          piVar1 = (int *)(*piVar1 + (piVar1[4] + -1) * 0x10);
          iVar4 = *piVar1;
          iVar6 = piVar1[1];
          iVar9 = piVar1[2];
          func_0x0064243c(*param_4);
          uVar2 = func_0x00a379d0();
          iVar10 = func_0x00a37d6c(uVar2,0);
          if (iVar10 != 0) {
            uVar2 = uRam006a9af4;
          }
          uVar14 = func_0x00a37b54(iVar11 + iVar4 * -100);
          uVar3 = (uintptr_t)((ulonglong)uVar14 >> 0x20);
          uVar15 = func_0x00a37b54(iVar12 + iVar6 * -100);
          uVar5 = (uintptr_t)((ulonglong)uVar15 >> 0x20);
          uVar16 = func_0x00a37b54(iVar7 + iVar9 * -100);
          uVar14 = func_0x00a37d0c((intptr_t)uVar14,uVar3,(intptr_t)uVar14,uVar3);
          uVar15 = func_0x00a37d0c((intptr_t)uVar15,uVar5,(intptr_t)uVar15,uVar5);
          uVar14 = func_0x00a37d18((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),(intptr_t)uVar15,
                                   (intptr_t)((ulonglong)uVar15 >> 0x20));
          uVar15 = func_0x00a37d0c((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20));
          func_0x00a37d18((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),(intptr_t)uVar15,
                          (intptr_t)((ulonglong)uVar15 >> 0x20));
          func_0x00642538();
          uVar3 = func_0x00a37dc8();
          iVar10 = func_0x00a37b84(uVar2,uVar3);
          bVar13 = iVar10 != 0;
        }
        func_0x0099543c(*(undefined4 *)(param_1 + 0xbc));
        return bVar13;
      }
      iVar10 = iVar10 + 0xc;
    } while (iVar10 != 0x48);
  }
  return false;
}



