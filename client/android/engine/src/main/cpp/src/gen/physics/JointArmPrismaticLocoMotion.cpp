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

void JointArmPrismaticLocoMotion::initExtendSize(int)
{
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



