/* class: MBPOS_TmpBuffers */
#include "gen/game/MBPOS_TmpBuffers.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01316410(int param_1 = 0, uint param_2 = 0, int param_3 = 0);
static uintptr_t iRam01316568 = 0;
static uintptr_t iRam0131656c = 0;
static uintptr_t iRam01316570 = 0;
static uintptr_t iRam01316574 = 0;
static uintptr_t iRam01316578 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0131622c(int param_1 = 0, uint param_2 = 0, int param_3 = 0);
extern "C" int func_0x0162f2a8(...);
extern "C" int func_0x0162f728(...);
static uintptr_t iRam013163f8 = 0;
static uintptr_t iRam013163fc = 0;
static uintptr_t iRam01316400 = 0;
static uintptr_t iRam01316404 = 0;
static uintptr_t iRam01316408 = 0;
static uintptr_t iRam0131640c = 0;

MBPOS_TmpBuffers::MBPOS_TmpBuffers()
{
  *(uint32_t *)((char *)this + 0x3200) = 0;
  *(uint32_t *)((char *)this + 0x3204) = 0;
  *(uint32_t *)((char *)this + 0x3208) = 0;
  *(uint32_t *)((char *)this + 0x320c) = 0;
  *(uint32_t *)((char *)this + 0x3210) = 0;
}

MBPOS_TmpBuffers::~MBPOS_TmpBuffers()
{
}

void MBPOS_TmpBuffers::allocateSleeping(unsigned int arg0, unsigned int arg1)
{
  auto_0131622c((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void MBPOS_TmpBuffers::allocateUpdated(unsigned int arg0, unsigned int arg1)
{
  auto_01316410((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

static_assert(sizeof(MBPOS_TmpBuffers_layout32) == 12820, "sizeof mismatch for MBPOS_TmpBuffers");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, f3200_u32) == 12800, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, f3204_u32) == 12804, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, f3208_u32) == 12808, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, f320c_u32) == 12812, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, f3210_u32) == 12816, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, _pad_1800) == 6144, "offset mismatch");
static_assert(offsetof(MBPOS_TmpBuffers_layout32, _pad_3000) == 12288, "offset mismatch");


static void auto_0131622c(int param_1, uint param_2, int param_3){
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  
  if (*(uint *)(param_1 + 0x3200) < param_2) {
    iVar7 = *(int *)(param_1 + 0x3208);
    if (iVar7 != param_1 + 0x3000 && iVar7 != 0) {
      piVar1 = (int *)func_0x0162f2a8();
      if (*(code **)(*piVar1 + 0xc) == *(code **)(iRam013163f8 + 0x1316278)) {
        if (piVar1[0x13] != 0) {
          uVar5 = 0;
          do {
            piVar2 = *(int **)(piVar1[0x12] + uVar5 * 4);
            uVar5 = uVar5 + 1;
            (**(code **)(*piVar2 + 4))(piVar2,iVar7);
          } while (uVar5 < (uintptr_t)piVar1[0x13]);
        }
        (**(code **)(*(int *)piVar1[0x15] + 0xc))((int *)piVar1[0x15],iVar7);
      }
      else {
        (**(code **)(*piVar1 + 0xc))(piVar1,iVar7);
      }
      *(undefined4 *)(param_1 + 0x3208) = 0;
    }
    iVar7 = *(int *)(param_1 + 0x320c);
    if (iVar7 != param_1 && iVar7 != 0) {
      piVar1 = (int *)func_0x0162f2a8();
      (**(code **)(*piVar1 + 0xc))(piVar1,iVar7);
      *(undefined4 *)(param_1 + 0x320c) = 0;
    }
    uVar5 = param_2 + param_3;
    if (uVar5 < 0x101) {
      *(int *)(param_1 + 0x320c) = param_1;
      *(int *)(param_1 + 0x3208) = param_1 + 0x3000;
    }
    else {
      if (uVar5 < 0x5500001) {
        iVar7 = uVar5 * 0x18;
      }
      else {
        iVar7 = -1;
      }
      piVar1 = (int *)func_0x0162f2a8();
      pcVar6 = *(code **)(*piVar1 + 8);
      piVar2 = (int *)func_0x0162f728();
      if (*(code **)(*piVar2 + 0x14) == *(code **)(iRam013163fc + 0x1316348)) {
        uVar5 = (uintptr_t)*(byte *)(piVar2 + 0x2f);
      }
      else {
        uVar5 = (**(code **)(*piVar2 + 0x14))();
      }
      iVar4 = iRam01316400 + 0x1316364;
      if (uVar5 == 0) {
        iVar4 = iRam01316408 + 0x13163b4;
      }
      iVar8 = iRam01316404 + 0x131637c;
      uVar3 = (*pcVar6)(piVar1,iVar7,iVar4,iVar8,0x4ec);
      *(undefined4 *)(param_1 + 0x320c) = uVar3;
      if (param_2 << 1 == 0) {
        uVar3 = 0;
      }
      else {
        piVar1 = (int *)func_0x0162f2a8();
        uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_2 << 1,iRam0131640c + 0x13163ec,iVar8,0x4ed)
        ;
      }
      *(undefined4 *)(param_1 + 0x3208) = uVar3;
    }
    *(uint *)(param_1 + 0x3200) = param_2;
  }
  return;
}





static void auto_01316410(int param_1, uint param_2, int param_3){
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  
  if (*(uint *)(param_1 + 0x3204) < param_2) {
    iVar7 = *(int *)(param_1 + 0x3210);
    if (iVar7 != param_1 + 0x1800 && iVar7 != 0) {
      piVar1 = (int *)func_0x0162f2a8();
      if (*(code **)(*piVar1 + 0xc) == *(code **)(iRam01316568 + 0x131645c)) {
        if (piVar1[0x13] != 0) {
          uVar5 = 0;
          do {
            piVar2 = *(int **)(piVar1[0x12] + uVar5 * 4);
            uVar5 = uVar5 + 1;
            (**(code **)(*piVar2 + 4))(piVar2,iVar7);
          } while (uVar5 < (uintptr_t)piVar1[0x13]);
        }
        (**(code **)(*(int *)piVar1[0x15] + 0xc))((int *)piVar1[0x15],iVar7);
      }
      else {
        (**(code **)(*piVar1 + 0xc))(piVar1,iVar7);
      }
      *(undefined4 *)(param_1 + 0x3210) = 0;
    }
    uVar5 = param_2 + param_3;
    if (uVar5 < 0x101) {
      *(int *)(param_1 + 0x3210) = param_1 + 0x1800;
    }
    else {
      if (uVar5 < 0x5500001) {
        iVar7 = uVar5 * 0x18;
      }
      else {
        iVar7 = -1;
      }
      piVar1 = (int *)func_0x0162f2a8();
      pcVar6 = *(code **)(*piVar1 + 8);
      piVar2 = (int *)func_0x0162f728();
      if (*(code **)(*piVar2 + 0x14) == *(code **)(iRam0131656c + 0x13164fc)) {
        uVar5 = (uintptr_t)*(byte *)(piVar2 + 0x2f);
      }
      else {
        uVar5 = (**(code **)(*piVar2 + 0x14))();
      }
      iVar4 = iRam01316570 + 0x1316518;
      if (uVar5 == 0) {
        iVar4 = iRam01316578 + 0x1316554;
      }
      uVar3 = (*pcVar6)(piVar1,iVar7,iVar4,iRam01316574 + 0x1316538,0x4fd);
      *(undefined4 *)(param_1 + 0x3210) = uVar3;
    }
    *(uint *)(param_1 + 0x3204) = param_2;
  }
  return;
}



