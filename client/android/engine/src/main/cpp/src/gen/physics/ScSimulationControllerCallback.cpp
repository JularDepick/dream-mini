// class: ScSimulationControllerCallback
#include "gen/physics/ScSimulationControllerCallback.h"

#include "gen/physics/physx_ptr_slot.h"

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_012a3f74(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x011cd2b8(...);
extern "C" int func_0x012a25b8(...);
extern "C" int func_0x0162f2a8(...);
extern "C" int func_0x016325b8(...);
extern "C" int func_0x016325d0(...);
static uintptr_t iRam012a4328 = 0;
static uintptr_t iRam012a432c = 0;
static uintptr_t iRam012a4330 = 0;
static uintptr_t iRam012a4334 = 0;
static uintptr_t iRam012a4338 = 0;

ScSimulationControllerCallback::ScSimulationControllerCallback()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
}

// ---- ~ScSimulationControllerCallback @ 0x0129c874
ScSimulationControllerCallback::~ScSimulationControllerCallback()
{
  return;
}

void ScSimulationControllerCallback::updateScBodyAndShapeSim(physx::PxBaseTask* arg0)
{
  auto_012a3f74((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- getNbCcdBodies @ 0x0129c724
// 原库: 取 +0x04 槽持有的仿真控制器指针, 再读其 +0x488 处的 CCD 刚体计数.
undefined4 ScSimulationControllerCallback::getNbCcdBodies()
{
  const unsigned char* const controller =
      static_cast<const unsigned char*>(physx_rt::ptrSlotGet(f0004_u32));
  return *reinterpret_cast<unsigned int const*>(controller + 0x488);
}

static_assert(sizeof(ScSimulationControllerCallback_layout32) == 8, "sizeof mismatch for ScSimulationControllerCallback");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScSimulationControllerCallback_layout32, f0004_u32) == 4, "offset mismatch");

// addr=012a3f74 size=1

static void auto_012a3f74(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 auStack_2c [2];
  
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar5 + 1000);
  iVar19 = *(int *)(iVar5 + 0x3d0);
  iVar5 = *(int *)(iVar5 + 0x3ec);
  iVar6 = *(int *)(iVar2 + 0x11c);
  iVar13 = *(int *)(iVar2 + 0x118);
  puVar16 = *(undefined4 **)(iVar19 + 0x484);
  iVar7 = *(int *)(iVar19 + 0x718);
  iVar15 = iRam012a4328 + 0x12a3fbc;
  if (iVar6 != 0) {
    iVar12 = 0;
    iVar1 = *(int *)(iVar2 + 0xb8);
    uVar3 = 0;
    iVar8 = iRam012a432c + 0x12a3fe4;
    iVar9 = iRam012a4330 + 0x12a3ff0;
    iVar14 = 0;
    while( true ) {
      iVar10 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      iVar10 = *(int *)(*(int *)((*(uint *)(iVar13 + iVar10) >> 7) * 0x18 + iVar1 + 0x14) + -0x1c);
      if (iVar10 == 0) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = uVar3 + iVar10;
      }
      if (iVar12 == iVar6) break;
      if (0xff < uVar3) {
        func_0x016325b8(*puVar16);
        iVar22 = puVar16[1];
        iVar20 = puVar16[5];
        uVar17 = puVar16[6];
        iVar10 = *(int *)(iVar22 + puVar16[4] * 4);
        iVar1 = (iVar10 + iVar20 + 0xfU & 0xfffffff0) - (iVar10 + iVar20);
        uVar3 = iVar20 + 0x38 + iVar1;
        if (uVar17 < uVar3) {
          uVar11 = puVar16[4] + 1;
          uVar3 = puVar16[2];
          puVar16[4] = uVar11;
          puVar16[5] = 0;
          if (uVar11 < uVar3) {
            iVar4 = 0x38;
            iVar20 = 0;
          }
          else {
            if (uVar17 == 0) {
              auStack_2c[0] = 0;
            }
            else {
              piVar18 = (int *)func_0x0162f2a8();
              auStack_2c[0] = (**(code **)(*piVar18 + 8))(piVar18,uVar17,iVar8,iVar9,0x58);
              uVar3 = puVar16[2];
            }
            if (uVar3 < (puVar16[3] & 0x7fffffff)) {
              iVar22 = puVar16[1];
              if (iVar22 + uVar3 * 4 != 0) {
                *(undefined4 *)(iVar22 + uVar3 * 4) = auStack_2c[0];
                iVar22 = puVar16[1];
              }
              puVar16[2] = uVar3 + 1;
            }
            else {
              func_0x011cd2b8(puVar16 + 1,auStack_2c);
              iVar22 = puVar16[1];
            }
            iVar20 = puVar16[5];
            uVar11 = puVar16[4];
            iVar4 = iVar20 + 0x38;
          }
          iVar10 = *(int *)(iVar22 + uVar11 * 4);
          iVar1 = (iVar10 + 0xfU & 0xfffffff0) - iVar10;
          uVar3 = iVar1 + iVar4;
        }
        piVar18 = (int *)(iVar10 + iVar20 + iVar1);
        puVar16[5] = uVar3;
        func_0x016325d0(*puVar16);
        iVar22 = iRam012a4334;
        if (piVar18 != (int *)0x0) {
          iVar21 = *(int *)(param_1 + 4);
          iVar4 = *(int *)(iVar21 + 0x14);
          piVar18[2] = *(int *)(iVar21 + 0x10);
          piVar18[3] = iVar4;
          piVar18[4] = 0;
          piVar18[6] = 0;
          *(int *)(iVar10 + iVar20 + iVar1) = *(int *)(iVar15 + iVar22) + 8;
          piVar18[0xc] = iVar21;
          piVar18[9] = iVar19;
          piVar18[7] = iVar13 + iVar14 * 4;
          piVar18[8] = iVar12 - iVar14;
          piVar18[10] = iVar5;
          piVar18[0xb] = iVar7;
        }
        piVar18[6] = 1;
        piVar18[5] = (intptr_t)param_2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x10))(param_2);
          piVar18[4] = *(int *)(piVar18[5] + 0x10);
        }
        iVar14 = iVar12;
        if (*(code **)(*piVar18 + 0x14) == *(code **)(iVar15 + iRam012a4338)) {
          (**(code **)(*(int *)piVar18[4] + 0x48))((int *)piVar18[4],piVar18);
          uVar3 = 0;
          iVar1 = *(int *)(iVar2 + 0xb8);
        }
        else {
          (**(code **)(*piVar18 + 0x14))(piVar18);
          uVar3 = 0;
          iVar1 = *(int *)(iVar2 + 0xb8);
        }
      }
    }
    if (uVar3 != 0) {
      func_0x016325b8(*puVar16);
      piVar18 = (int *)func_0x012a25b8(puVar16,0x38);
      func_0x016325d0(*puVar16);
      iVar2 = iRam012a4334;
      if (piVar18 != (int *)0x0) {
        iVar1 = *(int *)(param_1 + 4);
        iVar6 = *(int *)(iVar1 + 0x14);
        piVar18[2] = *(int *)(iVar1 + 0x10);
        piVar18[3] = iVar6;
        piVar18[4] = 0;
        piVar18[6] = 0;
        iVar2 = *(int *)(iVar15 + iVar2);
        piVar18[7] = iVar13 + iVar14 * 4;
        piVar18[8] = iVar12 - iVar14;
        *piVar18 = iVar2 + 8;
        piVar18[0xc] = iVar1;
        piVar18[9] = iVar19;
        piVar18[10] = iVar5;
        piVar18[0xb] = iVar7;
      }
      piVar18[5] = (intptr_t)param_2;
      piVar18[6] = 1;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0x10))(param_2);
        piVar18[4] = *(int *)(piVar18[5] + 0x10);
      }
      if (*(code **)(*piVar18 + 0x14) == *(code **)(iVar15 + iRam012a4338)) {
        (**(code **)(*(int *)piVar18[4] + 0x48))((int *)piVar18[4],piVar18);
      }
      else {
        (**(code **)(*piVar18 + 0x14))(piVar18);
      }
    }
  }
  return;
}



