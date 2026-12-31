// class: JointArmPrismaticLocoMotion
#include "gen/physics/JointArmPrismaticLocoMotion.h"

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
static void auto_00e4463c(int param_1 = 0);
extern "C" int func_0x00d8dfe8(...);
extern "C" int func_0x018854d0(...);
static uintptr_t uRam00e44784 = 0;
static uintptr_t uRam00e44788 = 0;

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
static void auto_00e44894(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t uRam00e449b0 = 0;
static uintptr_t uRam00e449b4 = 0;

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
static void auto_00e44a04(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e32a60(...);
extern "C" int func_0x018414b4(...);

JointArmPrismaticLocoMotion::JointArmPrismaticLocoMotion()
{
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

JointArmPrismaticLocoMotion::JointArmPrismaticLocoMotion(VehicleJoint*)
{
}

// ---- ~JointArmPrismaticLocoMotion @ 0x00e44460
// 原库写 vptr (编译器生成) 后委派基类析构.
JointArmPrismaticLocoMotion::~JointArmPrismaticLocoMotion() = default;

void JointArmPrismaticLocoMotion::tick()
{
  JointLocoMotion::tick();
}

// ---- endAction @ 0x00e44638
void JointArmPrismaticLocoMotion::endAction()
{
  return;
  return;
}

undefined4 JointArmPrismaticLocoMotion::getCurExtendPos()
{
  return (undefined4)0;
}

undefined4 JointArmPrismaticLocoMotion::getCurExtendSize()
{
  return (undefined4)0;
}

// ---- getExtendAxis @ 0x00e44a00
undefined4 JointArmPrismaticLocoMotion::getExtendAxis()
{
  return f0030_u32;
}

void JointArmPrismaticLocoMotion::initExtendSize(int arg0)
{
  auto_00e44894((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void JointArmPrismaticLocoMotion::setCurExtendPos(float arg0)
{
  auto_00e44a04((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- setEnd @ 0x00e44634
void JointArmPrismaticLocoMotion::setEnd(bool)
{
  return;
  return;
}

// ---- setExtendAxis @ 0x00e4486c
// 原库把轴枚举原样落到 +0x30, 再按 0/1 -> 3, 4/5 -> 4, 2/3 -> 5 映射到 +0x34 的驱动轴槽.
void JointArmPrismaticLocoMotion::setExtendAxis(Ogre::JointAxis axis)
{
  const unsigned int a = static_cast<unsigned int>(axis);
  f0030_u32 = a;
  if (a < 2u)
  {
    f0034_u32 = 3u;
  }
  else if (a - 4u < 2u)
  {
    f0034_u32 = 4u;
  }
  else if (a - 2u < 2u)
  {
    f0034_u32 = 5u;
  }
}

undefined1 JointArmPrismaticLocoMotion::setExtendSize(float)
{
  return (undefined1)0;
}

void JointArmPrismaticLocoMotion::startAction()
{
  auto_00e4463c((int)((uintptr_t)this));
}

static_assert(sizeof(JointArmPrismaticLocoMotion_layout32) == 60, "sizeof mismatch for JointArmPrismaticLocoMotion");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, f0038_f32) == 56, "offset mismatch");
static_assert(offsetof(JointArmPrismaticLocoMotion_layout32, _pad_0008) == 8, "offset mismatch");

// addr=00e44a05 size=1

static void auto_00e44a04(int param_1, undefined4 param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar6 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar6 != (int *)0x0) {
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_2c = 0;
    func_0x00e32a60(iVar4);
    iVar1 = (**(code **)(**(int **)(iVar4 + 8) + 0x84))();
    auStack_30[0] = 4;
    (**(code **)(**(int **)(iVar4 + 8) + 0x94))(*(int **)(iVar4 + 8),iVar1,auStack_30);
    iVar5 = *(int *)(iVar1 + 0x14);
    piVar2 = (int *)(**(code **)(*piVar6 + 0x24))(piVar6);
    iVar3 = (**(code **)(*piVar2 + 0x108))();
    *(undefined4 *)(*(int *)(iVar3 * 4 + iStack_2c) * 4 + iVar5) = param_2;
    auStack_30[0] = 4;
    (**(code **)(**(int **)(iVar4 + 8) + 0x90))(*(int **)(iVar4 + 8),iVar1,auStack_30,1);
    (**(code **)(*piVar6 + 0x58))(piVar6,*(undefined4 *)(param_1 + 0x34),param_2);
    if (iStack_2c != 0) {
      func_0x018414b4();
    }
  }
  return;
}




// addr=00e44895 size=1

static void auto_00e44894(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  
  if ((0 < param_2) && (*(int *)(param_1 + 0x2c) != param_2)) {
    piVar8 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0x2c) = param_2;
    piVar7 = (int *)piVar8[2];
    if (piVar7 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar7 + 0x60))(piVar7,*(undefined4 *)(param_1 + 0x34));
      if (((*(uint *)(param_1 + 0x30) & 0xfffffffd) == 1) || (*(uint *)(param_1 + 0x30) == 5)) {
        iVar4 = *(int *)(param_1 + 0x2c);
        uVar2 = func_0x01885094(iVar4);
        uVar2 = func_0x01885140(uVar2,uRam00e449b0);
        uVar2 = func_0x01885140(uVar2,uRam00e449b4);
        *(undefined4 *)(param_1 + 0x38) = uVar2;
        iVar5 = *piVar7;
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        uVar2 = func_0x01885094(iVar4 * 100);
        (**(code **)(iVar5 + 0x48))(piVar7,uVar6,0,uVar2);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x2c);
        uVar2 = func_0x01885094(-iVar4);
        uVar2 = func_0x01885140(uVar2,uRam00e449b0);
        uVar2 = func_0x01885140(uVar2,uRam00e449b4);
        *(undefined4 *)(param_1 + 0x38) = uVar2;
        iVar5 = *piVar7;
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        uVar2 = func_0x01885094(iVar4 * -100);
        (**(code **)(iVar5 + 0x48))(piVar7,uVar6,uVar2,0);
      }
      piVar3 = (int *)(**(code **)(*piVar7 + 0x24))(piVar7);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf8))();
      iVar4 = (**(code **)(*piVar3 + 0x24))();
      if (iVar4 != 0) {
        (**(code **)(*piVar3 + 0x40))(piVar3);
      }
      iVar4 = *piVar7;
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      uVar1 = func_0x01884efc(uVar1,*(undefined4 *)(param_1 + 0x38));
      (**(code **)(iVar4 + 0x58))(piVar7,uVar2,uVar1);
      (**(code **)(*piVar8 + 0x14))(piVar8,1);
    }
  }
  return;
}




// addr=00e4463d size=1

static void auto_00e4463c(int param_1){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (piVar6 = *(int **)(*(int *)(param_1 + 4) + 8), piVar6 != (int *)0x0)) {
    uVar1 = (**(code **)(*piVar6 + 0x60))(piVar6,*(undefined4 *)(param_1 + 0x34));
    piVar2 = (int *)(**(code **)(*piVar6 + 0x24))(piVar6);
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf8))();
    iVar3 = (**(code **)(*piVar2 + 0x24))();
    if (iVar3 != 0) {
      (**(code **)(*piVar2 + 0x40))(piVar2);
    }
    if (((*(uint *)(param_1 + 0x30) & 0xfffffffd) == 1) || (*(uint *)(param_1 + 0x30) == 5)) {
      if (*(int *)(param_1 + 0x28) == 0) {
        *(undefined4 *)(param_1 + 0x38) = uRam00e44788;
        uVar4 = func_0x01885094(*(int *)(param_1 + 0x2c) * 100);
        iVar3 = func_0x018854d0(uVar1,uVar4);
        bVar7 = iVar3 != 0;
        (**(code **)(*piVar6 + 0x48))(piVar6,*(undefined4 *)(param_1 + 0x34),0,uVar4);
      }
      else {
        *(undefined4 *)(param_1 + 0x38) = uRam00e44784;
        iVar3 = func_0x018854d0(uVar1,0);
        bVar7 = iVar3 != 0;
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        iVar3 = *piVar6;
        uVar1 = func_0x01885094(*(int *)(param_1 + 0x2c) * 100);
        (**(code **)(iVar3 + 0x48))(piVar6,uVar4,0,uVar1);
      }
    }
    else if (*(int *)(param_1 + 0x28) == 0) {
      *(undefined4 *)(param_1 + 0x38) = uRam00e44784;
      uVar4 = func_0x01885094(*(int *)(param_1 + 0x2c) * -100);
      iVar3 = func_0x018854d0(uVar1,uVar4);
      bVar7 = iVar3 != 0;
      (**(code **)(*piVar6 + 0x48))(piVar6,*(undefined4 *)(param_1 + 0x34),uVar4,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = uRam00e44788;
      iVar3 = func_0x018854d0(uVar1,0);
      iVar5 = *piVar6;
      bVar7 = iVar3 != 0;
      uVar4 = *(undefined4 *)(param_1 + 0x34);
      uVar1 = func_0x01885094(*(int *)(param_1 + 0x2c) * -100);
      (**(code **)(iVar5 + 0x48))(piVar6,uVar4,uVar1,0);
    }
    func_0x00d8dfe8(*(undefined4 *)(param_1 + 4),bVar7);
  }
  return;
}



