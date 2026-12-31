/* class: JointRevoluteLocoMotion */
#include "gen/physics/JointRevoluteLocoMotion.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e456a8(int param_1 = 0);
extern "C" int func_0x00d8dfe8(...);
extern "C" int func_0x00d8e488(...);
extern "C" int func_0x00d8e4c8(...);
extern "C" int func_0x00d8e4d0(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018850c4(...);
static uintptr_t iRam00e459d4 = 0;
static uintptr_t uRam00e459d8 = 0;
static uintptr_t uRam00e459dc = 0;
static uintptr_t uRam00e459e0 = 0;
static uintptr_t uRam00e459e4 = 0;
static uintptr_t uRam00e459e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e45aec(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e32a60(...);
extern "C" int func_0x018414b4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e45a10(int param_1 = 0, uint param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642b14(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00e45a88 = 0;
static uintptr_t uRam00e45a8c = 0;
static uintptr_t uRam00e45a90 = 0;
static uintptr_t uRam00e45a94 = 0;
static uintptr_t uRam00e45a98 = 0;

JointRevoluteLocoMotion::JointRevoluteLocoMotion()
{
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

JointRevoluteLocoMotion::JointRevoluteLocoMotion(VehicleJoint*)
{
}

// ---- ~JointRevoluteLocoMotion @ 0x00e44ff4
// 原库写 vptr (编译器生成) 后委派基类析构.
JointRevoluteLocoMotion::~JointRevoluteLocoMotion() = default;

void JointRevoluteLocoMotion::tick()
{
  JointLocoMotion::tick();
}

// ---- endRotate @ 0x00e459ec
// 原库: mJoint(+4) 与它 +8 的关节都非空时, 经关节虚表 +0x5c 下发结束旋转,
// 实参为本对象 +0x30 的角度值与末参.
void JointRevoluteLocoMotion::endRotate()
{
  if (mJoint != nullptr)
  {
    unsigned char* joint = reinterpret_cast<unsigned char*>(mJoint);
    uintptr_t target = *reinterpret_cast<uintptr_t*>(joint + 0x8);
    if (target != 0u)
    {
      uintptr_t vptr = *reinterpret_cast<uintptr_t*>(target);
      uintptr_t fn = *reinterpret_cast<uintptr_t*>(vptr + 0x5c);
      reinterpret_cast<void(*)(uintptr_t, unsigned int, unsigned int, uintptr_t, unsigned int)>(fn)(
        target, f0030_u32, 0u, fn, 0u);
    }
  }
}

undefined4 JointRevoluteLocoMotion::fixRadian(float)
{
  return (undefined4)0;
}

void JointRevoluteLocoMotion::getRealAngle(bool arg0)
{
  auto_00e45a10((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)));
}

bool JointRevoluteLocoMotion::getRotateDir()
{
  return (bool)0;
}

void JointRevoluteLocoMotion::setDriveTarget(float arg0)
{
  auto_00e45aec((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- setEnd @ 0x00e45aa0
// 原库只写 +0x2c 的单字节结束标志.
void JointRevoluteLocoMotion::setEnd(bool end)
{
  f002c_u8 = end ? 1u : 0u;
}

void JointRevoluteLocoMotion::setRealAngle(int angle, bool)
{
  if (mJoint == nullptr) {
    return;
  }
  unsigned char* const joint = reinterpret_cast<unsigned char*>(mJoint);
  if (*reinterpret_cast<uintptr_t*>(joint + 0x8) == 0u) {
    return;
  }
  if (f0028_f32 == 0.0f) {
    return;
  }
  float const radian = (static_cast<float>(angle) / f0028_f32) * 3.1415927f / 180.0f;
  fixRadian(radian);
}

undefined4 JointRevoluteLocoMotion::setRotateDir(bool positive)
{
  unsigned int base = (unsigned int)(uintptr_t)this;
  unsigned int angle = *(unsigned int *)(base + 0x28);
  if (positive) {
    if ((int)angle <= 0) {
      return 0;
    }
  }
  else {
    if ((int)angle >= 0) {
      return 0;
    }
  }
  *(unsigned int *)(base + 0x28) = angle ^ 0x80000000u;
  return 1;
}

void JointRevoluteLocoMotion::startRotate()
{
  auto_00e456a8((int)((uintptr_t)this));
}

static_assert(sizeof(JointRevoluteLocoMotion_layout32) == 52, "sizeof mismatch for JointRevoluteLocoMotion");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, f0028_f32) == 40, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(JointRevoluteLocoMotion_layout32, _pad_002d) == 45, "offset mismatch");


static undefined4 auto_00e45a10(int param_1, uint param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar3 + 0x60))
                      (piVar3,*(undefined4 *)(param_1 + 0x30),piVar3,*(code **)(*piVar3 + 0x60),
                       param_4);
    uVar1 = func_0x01885140(uVar1,uRam00e45a90);
    uVar1 = func_0x018852d8(uVar1,uRam00e45a94);
    func_0x01884efc(uVar1,0);
    uVar4 = func_0x01884718();
    func_0x00642b14((intptr_t)uVar4,(intptr_t)((ulonglong)uVar4 >> 0x20),uRam00e45a88,uRam00e45a8c);
    uVar1 = func_0x01884e50();
    iVar2 = func_0x018854e4(uVar1,0);
    if (param_2 < (iVar2 != 0)) {
      uVar1 = func_0x01884efc(uVar1,uRam00e45a98);
    }
    else {
      iVar2 = func_0x0188550c(uVar1,uRam00e45a98);
      if (iVar2 != 0) {
        uVar1 = func_0x01884ef8(uVar1,uRam00e45a98);
      }
    }
    uVar1 = func_0x0188556c(uVar1);
  }
  return uVar1;
}





static void auto_00e45aec(int param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((iVar3 != 0) && (piVar5 = *(int **)(iVar3 + 8), piVar5 != (int *)0x0)) {
    iVar6 = *(int *)(iVar3 + 0xc);
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_2c = 0;
    func_0x00e32a60(iVar6);
    iVar3 = (**(code **)(**(int **)(iVar6 + 8) + 0x84))();
    auStack_30[0] = 4;
    (**(code **)(**(int **)(iVar6 + 8) + 0x94))(*(int **)(iVar6 + 8),iVar3,auStack_30);
    iVar4 = *(int *)(iVar3 + 0x14);
    piVar1 = (int *)(**(code **)(*piVar5 + 0x24))(piVar5);
    iVar2 = (**(code **)(*piVar1 + 0x108))();
    *(undefined4 *)(*(int *)(iVar2 * 4 + iStack_2c) * 4 + iVar4) = param_2;
    auStack_30[0] = 4;
    (**(code **)(**(int **)(iVar6 + 8) + 0x90))(*(int **)(iVar6 + 8),iVar3,auStack_30,1);
    (**(code **)(*piVar5 + 0x58))(piVar5,*(undefined4 *)(param_1 + 0x30),param_2);
    if (iStack_2c != 0) {
      func_0x018414b4();
    }
  }
  return;
}





static void auto_00e456a8(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar11 = *(int *)(param_1 + 4);
  if (iVar11 == 0) {
    return;
  }
  piVar14 = *(int **)(iVar11 + 8);
  if (piVar14 == (int *)0x0) {
    return;
  }
  uVar13 = *(undefined4 *)(iVar11 + 0xc);
  iVar1 = func_0x00d8e4c8(iVar11);
  iVar2 = func_0x00d8e4d0(iVar11);
  iVar8 = *(int *)(**(int **)(iRam00e459d4 + 0xe456e0) + 0x48);
  uVar6 = *(undefined4 *)(iVar8 + 0x358);
  uVar7 = *(undefined4 *)(iVar8 + 0x35c);
  uVar9 = *(undefined4 *)(iVar8 + 0x360);
  if (*(int *)(iVar11 + 0x2c) == 4) {
    (**(code **)(*piVar14 + 0x40))(piVar14,*(undefined4 *)(param_1 + 0x30),1);
    uVar13 = (**(code **)(*piVar14 + 0x60))(piVar14,*(undefined4 *)(param_1 + 0x30));
    uVar13 = func_0x01885140(uVar13,uRam00e459dc);
    uVar13 = func_0x018852d8(uVar13,uRam00e459e0);
    uVar13 = func_0x01884efc(uVar13,0);
    uVar13 = func_0x01885140(uVar13,uRam00e459e0);
    uVar13 = func_0x018852d8(uVar13,uRam00e459dc);
    uVar13 = func_0x01884efc(uVar13,0);
    (**(code **)(*piVar14 + 0x48))(piVar14,*(undefined4 *)(param_1 + 0x30),uVar13);
    uVar13 = *(undefined4 *)(param_1 + 0x30);
    iVar11 = *piVar14;
    uVar6 = func_0x018850c4(uVar6,uVar7);
    uVar7 = func_0x01885094(uVar9);
    (**(code **)(iVar11 + 0x50))(piVar14,uVar13,uVar6,uVar7,uRam00e459e4,0);
    func_0x00d8dfe8(*(undefined4 *)(param_1 + 4),1);
    return;
  }
  if ((iVar2 < 0) || (0 < iVar1)) {
    piVar3 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf8))();
    iVar1 = (**(code **)(*piVar3 + 0x24))();
    if (iVar1 != 0) {
      (**(code **)(*piVar3 + 0x40))(piVar3);
    }
    if (*(char *)(param_1 + 0x2c) == '\0') {
      (**(code **)(*piVar14 + 0x40))(piVar14,*(undefined4 *)(param_1 + 0x30),1);
      iVar11 = func_0x00d8e488(iVar11);
      if (iVar11 == 0) {
        (**(code **)(*piVar14 + 0x48))(piVar14,*(undefined4 *)(param_1 + 0x30),uRam00e459d8,0);
      }
      else {
        (**(code **)(*piVar14 + 0x48))(piVar14,*(undefined4 *)(param_1 + 0x30),0,uRam00e459e8);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      iVar11 = *piVar14;
      uVar6 = func_0x018850c4(uVar6,uVar7);
      uVar7 = func_0x01885094(uVar9);
      (**(code **)(iVar11 + 0x50))(piVar14,uVar4,uVar6,uVar7,uRam00e459e4,0);
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_34 = 0;
      func_0x00e32a60(uVar13);
      iVar11 = (**(code **)(*piVar3 + 0x84))(piVar3);
      auStack_38[0] = 4;
      (**(code **)(*piVar3 + 0x94))(piVar3,iVar11,auStack_38);
      iVar2 = *(int *)(iVar11 + 0x14);
      piVar5 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
      iVar1 = (**(code **)(*piVar5 + 0x108))();
      uVar6 = func_0x01885140(*(undefined4 *)(*(int *)(iVar1 * 4 + iStack_34) * 4 + iVar2),
                              uRam00e459dc);
      uVar6 = func_0x018852d8(uVar6,uRam00e459e0);
      func_0x01884efc(uVar6,0);
      uVar6 = func_0x0188556c();
      func_0x018843e8(uVar6,0x168);
      uVar6 = func_0x01885094(extraout_r1);
      uVar6 = func_0x01885140(uVar6,uRam00e459e0);
      uVar6 = func_0x018852d8(uVar6,uRam00e459dc);
      uVar6 = func_0x01884efc(uVar6,0);
      iVar2 = *(int *)(iVar11 + 0x14);
      piVar5 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
      iVar1 = (**(code **)(*piVar5 + 0x108))();
      *(undefined4 *)(*(int *)(iVar1 * 4 + iStack_34) * 4 + iVar2) = uVar6;
      auStack_38[0] = 4;
      (**(code **)(*piVar3 + 0x90))(piVar3,iVar11,auStack_38,1);
      (**(code **)(*piVar14 + 0x58))(piVar14,*(undefined4 *)(param_1 + 0x30),uVar6);
      if (iStack_34 != 0) {
        func_0x018414b4();
      }
      goto code_r0x00e45710;
    }
    (**(code **)(*piVar14 + 0x40))(piVar14,*(undefined4 *)(param_1 + 0x30),1);
    iVar11 = func_0x00d8e488(iVar11);
    pcVar12 = *(code **)(*piVar14 + 0x48);
    if (iVar11 == 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x30);
      uVar4 = 0;
      uVar13 = uRam00e459e8;
      goto code_r0x00e45840;
    }
    (*pcVar12)(piVar14,*(undefined4 *)(param_1 + 0x30),uRam00e459d8,0);
  }
  else {
    if (*(char *)(param_1 + 0x2c) == '\0') goto code_r0x00e45710;
    (**(code **)(*piVar14 + 0x40))(piVar14,*(undefined4 *)(param_1 + 0x30),1);
    uVar10 = *(undefined4 *)(param_1 + 0x30);
    uVar13 = func_0x01885094(iVar1);
    uVar13 = func_0x01885140(uVar13,uRam00e459e0);
    uVar13 = func_0x018852d8(uVar13,uRam00e459dc);
    uVar4 = func_0x01884efc(uVar13,0);
    uVar13 = func_0x01885094(iVar2);
    uVar13 = func_0x01885140(uVar13,uRam00e459e0);
    uVar13 = func_0x018852d8(uVar13,uRam00e459dc);
    uVar13 = func_0x01884efc(uVar13,0);
    pcVar12 = *(code **)(*piVar14 + 0x48);
code_r0x00e45840:
    (*pcVar12)(piVar14,uVar10,uVar4,uVar13);
  }
  uVar13 = *(undefined4 *)(param_1 + 0x30);
  iVar11 = *piVar14;
  uVar6 = func_0x018850c4(uVar6,uVar7);
  uVar7 = func_0x01885094(uVar9);
  (**(code **)(iVar11 + 0x50))(piVar14,uVar13,uVar6,uVar7,uRam00e459e4,0);
code_r0x00e45710:
  func_0x00d8dfe8(*(undefined4 *)(param_1 + 4),0);
  return;
}



