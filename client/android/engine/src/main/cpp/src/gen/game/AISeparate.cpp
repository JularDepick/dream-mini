/* class: AISeparate */
#include "gen/game/AISeparate.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_006b9c1c(int param_1 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00a379dc(...);
extern "C" int func_0x00a37bb4(...);
extern "C" int func_0x00a37cf4(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d66758(...);
static uintptr_t iRam006b9e18 = 0;
static uintptr_t iRam006b9e1c = 0;
static uintptr_t iRam006b9e20 = 0;
static uintptr_t iRam006b9e24 = 0;
static uintptr_t iRam006b9e28 = 0;
static uintptr_t iRam006b9e2c = 0;
static uintptr_t iRam006b9e3c = 0;
static uintptr_t uRam006b9e30 = 0;
static uintptr_t uRam006b9e34 = 0;
static uintptr_t uRam006b9e38 = 0;
static uintptr_t uRam006b9e40 = 0;
static uintptr_t uRam006b9e44 = 0;



static int32_t iRam006b9be0 = 0;

AISeparate::AISeparate()
{
}

// ---- ~AISeparate @ 0x006b9bc8
AISeparate::~AISeparate()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b9be0) + 8U;
  AIBase::~AIBase();
  return;
}

// ---- willRun @ 006b9bb0
undefined4 AISeparate::willRun()
{
  return 1;
}

// ---- start @ 006b9bb4
void AISeparate::start()
{
  return;
  return;
}

// ---- reset @ 0x006b9e48
void AISeparate::reset()
{
  uintptr_t vt;

  vt = *(uintptr_t *)(*(uintptr_t *)((uintptr_t)f0008_ptr) + 0xb4);
  if (((int (*)())vt)() != 0) {
    spawnMob();
  }
  return;
}

// ---- update @ 006b9bc4
void AISeparate::update()
{
  return;
  return;
}

// ---- callback @ 0x006b9bb8 ----
void AISeparate::callback(ClientMob* param_2)
{
  uintptr_t p1 = (uintptr_t)param_2;
  *thAt<0x247, uint8_t>(this) = 0x1;
  return;
}

undefined4 AISeparate::spawnMob()
{
  auto_006b9c1c((int)((uintptr_t)this));
}

AISeparate::AISeparate(ClientMob* a1, int a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  return;
}

static_assert(sizeof(AISeparate_layout32) == 16, "sizeof mismatch for AISeparate");
static_assert(offsetof(AISeparate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISeparate_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AISeparate_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AISeparate_layout32, f000c_u32) == 12, "offset mismatch");


static void auto_006b9c1c(int param_1){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((uintptr_t)(*(int *)piVar1[0x84] + iRam006b9e18) < 5) {
    iVar4 = (*(int *)piVar1[0x84] + iRam006b9e18) * 4;
    uVar6 = *(undefined4 *)(iVar4 + iRam006b9e1c + 0x6b9c4a);
    uStack_44 = *(undefined4 *)(iVar4 + iRam006b9e20 + 0x6b9c52);
  }
  else {
    uStack_44 = uRam006b9e44;
    uVar6 = uRam006b9e44;
  }
  piVar7 = (int *)piVar1[0x24];
  if (*(code **)(*piVar7 + 0xa8) == *(code **)(iRam006b9e24 + 0x6b9c64)) {
    iStack_48 = piVar7[0x168];
  }
  else {
    iStack_48 = (**(code **)(*piVar7 + 0xa8))(piVar7);
    piVar1 = *(int **)(param_1 + 8);
  }
  (**(code **)(*piVar1 + 0x124))(piVar1,**(undefined4 **)(iRam006b9e28 + 0x6b9c7a),1);
  piVar1 = *(int **)(param_1 + 8);
  uVar10 = **(undefined4 **)(iRam006b9e2c + 0x6b9c8e);
  uVar2 = (**(code **)(*piVar1 + 0x290))(piVar1);
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x294))();
  func_0x00d505e4(piVar1,uVar10,uVar2,uVar3,3);
  uVar2 = func_0x00997ac0();
  uVar2 = func_0x00a37cf4(uVar2,uRam006b9e30);
  func_0x00a37cf4(uVar2,uRam006b9e34);
  uVar11 = func_0x00a379dc();
  uVar12 = func_0x0064255c();
  uVar11 = func_0x00642568((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
  piVar1 = (int *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 8));
  iVar8 = piVar1[1];
  iVar4 = func_0x00a37dc8((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
  func_0x00a37cf4(iVar4 + -0x80000000,uRam006b9e38);
  iVar4 = func_0x00a37bb4();
  iVar9 = piVar1[2];
  iVar5 = func_0x00a37dc8((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
  func_0x00a37cf4(iVar5 + -0x80000000,uRam006b9e38);
  iStack_34 = func_0x00a37bb4();
  iStack_34 = *piVar1 + iStack_34;
  uVar2 = *(undefined4 *)(iRam006b9e3c + 0x6b9d3e);
  iStack_30 = iVar8;
  iStack_2c = iVar4 + iVar9;
  func_0x00d66758(iStack_48,&iStack_34,*(undefined4 *)(param_1 + 0xc),uVar6,0,0,uVar2,uRam006b9e40);
  uVar6 = func_0x00997ac0();
  uVar6 = func_0x00a37cf4(uVar6,uRam006b9e30);
  func_0x00a37cf4(uVar6,uRam006b9e34);
  uVar11 = func_0x00a379dc();
  uVar12 = func_0x0064255c();
  uVar11 = func_0x00642568((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
  piVar1 = (int *)func_0x00d4fd6c(*(undefined4 *)(param_1 + 8));
  iVar8 = piVar1[1];
  iVar4 = func_0x00a37dc8((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
  func_0x00a37cf4(iVar4 + -0x80000000,uRam006b9e38);
  iVar4 = func_0x00a37bb4();
  iVar9 = piVar1[2];
  iVar5 = func_0x00a37dc8((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
  func_0x00a37cf4(iVar5 + -0x80000000,uRam006b9e38);
  iStack_34 = func_0x00a37bb4();
  iStack_34 = *piVar1 + iStack_34;
  iStack_30 = iVar8;
  iStack_2c = iVar4 + iVar9;
  func_0x00d66758(iStack_48,&iStack_34,*(undefined4 *)(param_1 + 0xc),uStack_44,0,0,uVar2,
                  uRam006b9e40);
  return;
}



