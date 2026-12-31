/* class: CreatePackingFcmThread */
#include "gen/game/CreatePackingFcmThread.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0074ac40(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00747eac(...);
extern "C" int func_0x0074824c(...);
extern "C" int func_0x0074a690(...);
extern "C" int func_0x00751e68(...);
extern "C" int func_0x007522e0(...);
extern "C" int func_0x0075c428(...);
extern "C" int func_0x009ac804(...);
extern "C" int func_0x00a379e8(...);
extern "C" int func_0x00a379f4(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37bc0(...);
extern "C" int func_0x00b120cc(...);
extern "C" int FUN_00772e14(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0074afa8 = 0;
static uintptr_t iRam0074afac = 0;
static uintptr_t iRam0074afb0 = 0;
static uintptr_t iRam0074afb4 = 0;
static uintptr_t iRam0074afb8 = 0;
static uintptr_t iRam0074afbc = 0;
static uintptr_t iRam0074afc0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00749e4c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00749cd0(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00ea7488(...);
extern "C" int func_0x00ea7490(...);

CreatePackingFcmThread::CreatePackingFcmThread()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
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
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
}

CreatePackingFcmThread::~CreatePackingFcmThread()
{
}

// ---- getDefaultWaitTime @ 00747238
undefined4 CreatePackingFcmThread::getDefaultWaitTime()
{
  return 0x14;
}

undefined4 CreatePackingFcmThread::_run()
{
  return (undefined4)0;
}

// ---- getClassName @ 0x0074723c
int CreatePackingFcmThread::getClassName()
{
  return (int)(uintptr_t)"CreatePackingFcmThread";
}

void CreatePackingFcmThread::addCreatePackingFcm(CreatePackingFcmInfo arg0)
{
  auto_00749e4c((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void CreatePackingFcmThread::createPackingFcm(CreatePackingFcmInfo arg0, CreatePackingFcmResult& arg1)
{
  auto_0074ac40((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

undefined4 * CreatePackingFcmThread::popResult()
{
  return 0;
}

static_assert(sizeof(CreatePackingFcmThread_layout32) == 112, "sizeof mismatch for CreatePackingFcmThread");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(CreatePackingFcmThread_layout32, _pad_0018) == 24, "offset mismatch");


static void auto_00749e4c(int param_1, int param_2){
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00ea7488(param_1 + 0x70);
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == *(int *)(param_1 + 0x40) + -0x3c) {
      func_0x00749cd0(param_1 + 0x20,param_2);
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        func_0x00a37990(iVar1,param_2);
        func_0x00a37990(iVar1 + 4,param_2 + 4);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
        *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
        iVar2 = *(int *)(param_1 + 0x38);
      }
      *(int *)(param_1 + 0x38) = iVar2 + 0x3c;
    }
    func_0x00ea7490(param_1 + 0x70);
  }
  return;
}





static void auto_0074ac40(int param_1, int param_2, undefined4 *param_3){
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uStack_4c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar11 = iRam0074afa8;
  *param_3 = *(undefined4 *)(param_2 + 0x1c);
  iVar11 = iVar11 + 0x74ac5a;
  piVar8 = *(int **)(iVar11 + iRam0074afac);
  if (*piVar8 == 0) {
    param_3[1] = 0xffffffff;
  }
  else if (**(int **)(iVar11 + iRam0074afb0) == 0) {
    param_3[1] = 0xfffffffe;
  }
  else {
    iVar2 = func_0x009ac804(**(int **)(iVar11 + iRam0074afb0),*(undefined4 *)(param_2 + 0x1c));
    if (iVar2 == 0) {
      param_3[1] = 0xfffffffd;
    }
    else {
      iVar9 = *(int *)(iVar2 + 0x90);
      if (iVar9 == 0) {
        param_3[1] = 0xfffffffc;
      }
      else {
        uVar1 = func_0x0074824c(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x14));
        iVar3 = FUN_00a37a0c(0x94);
        func_0x00751e68();
        *(undefined2 *)(iVar3 + 0x56) = uVar1;
        if (*(int *)(param_2 + 0x18) == 1) {
          uStack_4c = func_0x0074a690(*(undefined4 *)(param_1 + 0x1c),iVar3,iVar9,
                                      *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                                      *(undefined4 *)(param_2 + 0x10),
                                      *(undefined4 *)(param_2 + 0x24),
                                      *(undefined4 *)(param_2 + 0x28),
                                      *(undefined4 *)(param_2 + 0x2c),
                                      *(undefined4 *)(param_2 + 0x30),
                                      *(undefined4 *)(param_2 + 0x34),
                                      *(undefined4 *)(param_2 + 0x38));
        }
        else {
          uStack_4c = 0;
          if (*(int *)(param_2 + 0x18) == 2) {
            uStack_4c = func_0x00747eac(*(undefined4 *)(param_1 + 0x1c),iVar3,iVar9,
                                        *(undefined4 *)(param_2 + 0x24),
                                        *(undefined4 *)(param_2 + 0x28),
                                        *(undefined4 *)(param_2 + 0x2c),
                                        *(undefined4 *)(param_2 + 0x30),
                                        *(undefined4 *)(param_2 + 0x34),
                                        *(undefined4 *)(param_2 + 0x38));
          }
        }
        puVar12 = param_3 + 3;
        func_0x00a37b14(puVar12,iRam0074afb4 + 0x74acd2,0);
        iVar4 = func_0x0075c428(*piVar8);
        if (iVar4 != 0) {
          uVar5 = func_0x0075c428(*piVar8);
          uVar7 = *(undefined4 *)(iVar9 + 8);
          uVar10 = *(undefined4 *)(iVar9 + 0xc);
          func_0x00a37990(&iStack_34,param_2);
          func_0x00a37990(&iStack_30,param_2 + 4);
          FUN_00772e14(aiStack_2c,uVar5,iVar3,*(undefined4 *)(iVar9 + 0x9c),uVar7,uVar10,uStack_4c,
                       &iStack_34,&iStack_30,iVar2,*(undefined4 *)(iVar9 + 0x9c));
          func_0x00a379f4(puVar12,aiStack_2c);
          iVar2 = *(int *)(iVar11 + iRam0074afb8);
          iVar9 = aiStack_2c[0] + -0xc;
          if ((iVar9 != iVar2) && (iVar4 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1))
          {
            FUN_00a3796c(iVar9,auStack_38);
          }
          iVar9 = iStack_30 + -0xc;
          if ((iVar9 != iVar2) && (iVar4 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar9,aiStack_2c);
          }
          if ((iStack_34 + -0xc != iVar2) &&
             (iVar2 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
            FUN_00a3796c(iStack_34 + -0xc,aiStack_2c);
          }
        }
        if (*(int *)(param_3[3] + -0xc) == 0) {
          func_0x007522e0(iVar3);
          FUN_00a379c4(iVar3);
          param_3[1] = 0xfffffffb;
        }
        else {
          param_3[2] = *(undefined4 *)(param_2 + 0x20);
          param_3[1] = 1;
          piVar8 = *(int **)(iVar11 + iRam0074afbc);
          if (*piVar8 != 0) {
            func_0x00a37990(aiStack_2c,param_2);
            func_0x00a379e8(aiStack_2c,iRam0074afc0 + 0x74adc6,1);
            piVar6 = (int *)func_0x00a37bc0(aiStack_2c,param_2 + 4);
            iStack_34 = *piVar6;
            iVar11 = *(int *)(iVar11 + iRam0074afb8);
            *piVar6 = iVar11 + 0xc;
            iVar2 = aiStack_2c[0] + -0xc;
            if (iVar2 != iVar11) {
              iVar9 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff);
              if (iVar9 < 1) {
                FUN_00a3796c(iVar2,&iStack_30);
              }
            }
            iVar2 = *piVar8;
            func_0x00a37990(&iStack_30,puVar12);
            func_0x00a37990(aiStack_2c,&iStack_34);
            func_0x00b120cc(iVar2,&iStack_30,aiStack_2c,7,0,0,0);
            if ((aiStack_2c[0] + -0xc != iVar11) &&
               (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
              FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_38);
            }
            if ((iStack_30 + -0xc != iVar11) &&
               (iVar2 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
              FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
            }
            iVar2 = iStack_34 + -0xc;
            if ((iVar2 != iVar11) && (iVar11 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar11 < 1))
            {
              FUN_00a3796c(iVar2,aiStack_2c);
            }
          }
        }
      }
    }
  }
  return;
}



