/* class: JointTRevoluteLocoMotion */
#include "gen/physics/JointTRevoluteLocoMotion.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e45d30(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00e599bc(...);
extern "C" int func_0x00e5aed0(...);
extern "C" int func_0x00e5af6c(...);
extern "C" int func_0x00e5b010(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00e46068 = 0;

JointTRevoluteLocoMotion::JointTRevoluteLocoMotion()
{
}

// ---- JointTRevoluteLocoMotion @ 0x00e45d14
// 跳过: 原库仅委派 JointRevolute 构造 + 写本类 vptr (编译器生成), 无具名字段访问, 按规则不落地.
JointTRevoluteLocoMotion::JointTRevoluteLocoMotion(VehicleJoint* joint) : JointRevoluteLocoMotion(joint)
{
}

// ---- ~JointTRevoluteLocoMotion @ 0x00e45ce4
// 原库写 vptr (编译器生成) 后委派 JointLocoMotion 析构.
JointTRevoluteLocoMotion::~JointTRevoluteLocoMotion() = default;

void JointTRevoluteLocoMotion::setAxisPose(int arg0)
{
  auto_00e45d30((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void JointTRevoluteLocoMotion::setDriveTarget(float arg0)
{
  JointRevoluteLocoMotion::setDriveTarget(arg0);
}

static_assert(sizeof(JointTRevoluteLocoMotion_layout32) == 52, "sizeof mismatch for JointTRevoluteLocoMotion");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(JointTRevoluteLocoMotion_layout32, _pad_0028) == 40, "offset mismatch");


static void auto_00e45d30(int param_1, undefined4 param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  piVar10 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar10 == (int *)0x0) {
    return;
  }
  puVar8 = *(undefined4 **)(iRam00e46068 + 0xe45d5a);
  uStack_8c = *puVar8;
  uStack_88 = puVar8[1];
  uStack_84 = puVar8[2];
  uStack_80 = puVar8[3];
  iVar9 = *(int *)(param_1 + 0x24);
  if ((iVar9 == 0) || (iVar9 == 1)) {
    func_0x00e5aed0(&uStack_44,&uStack_8c);
  }
  else if ((iVar9 == 2) || (iVar9 == 3)) {
    func_0x00e5b010(&uStack_44,&uStack_8c);
  }
  else {
    if ((iVar9 != 4) && (iVar9 != 5)) goto code_r0x00e45d8a;
    func_0x00e5af6c(&uStack_44,&uStack_8c);
  }
  uVar6 = func_0x01885094(param_2);
  func_0x00e599bc(&uStack_8c,&uStack_44,uVar6);
code_r0x00e45d8a:
  (**(code **)(*piVar10 + 0x20))(&uStack_7c,piVar10);
  uVar3 = uStack_80;
  uVar5 = uStack_84;
  uVar4 = uStack_88;
  uVar6 = uStack_8c;
  pcVar7 = *(code **)(*piVar10 + 0x1c);
  uVar1 = func_0x01885140(uStack_70,uStack_8c);
  uVar2 = func_0x01885140(uStack_7c,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_74,uVar4);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_78,uVar5);
  uStack_44 = func_0x01884ef8(uVar1,uVar2);
  uVar1 = func_0x01885140(uStack_70,uVar4);
  uVar2 = func_0x01885140(uStack_78,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_7c,uVar5);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_74,uVar6);
  uStack_40 = func_0x01884ef8(uVar1,uVar2);
  uVar1 = func_0x01885140(uStack_70,uVar5);
  uVar2 = func_0x01885140(uStack_74,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_78,uVar6);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_7c,uVar4);
  uStack_3c = func_0x01884ef8(uVar1,uVar2);
  uVar3 = func_0x01885140(uStack_70,uVar3);
  uVar6 = func_0x01885140(uStack_7c,uVar6);
  uVar6 = func_0x01884ef8(uVar3,uVar6);
  uVar4 = func_0x01885140(uStack_78,uVar4);
  uVar6 = func_0x01884ef8(uVar6,uVar4);
  uVar4 = func_0x01885140(uStack_74,uVar5);
  uStack_38 = func_0x01884ef8(uVar6,uVar4);
  uStack_30 = uStack_68;
  uStack_34 = uStack_6c;
  uStack_2c = uStack_64;
  (*pcVar7)(piVar10,&uStack_44);
  (**(code **)(*piVar10 + 0x2c))(&uStack_60,piVar10);
  uVar3 = uStack_80;
  uVar6 = uStack_8c;
  pcVar7 = *(code **)(*piVar10 + 0x28);
  uVar4 = func_0x01885140(uStack_8c,uStack_54);
  uVar5 = func_0x01885140(uStack_60,uVar3);
  uVar5 = func_0x01884efc(uVar4,uVar5);
  uVar4 = uStack_88;
  uVar1 = func_0x01885140(uStack_58,uStack_88);
  uVar1 = func_0x01884efc(uVar5,uVar1);
  uVar5 = uStack_84;
  uVar2 = func_0x01885140(uStack_5c,uStack_84);
  uStack_44 = func_0x01884ef8(uVar1,uVar2);
  uVar1 = func_0x01885140(uStack_54,uVar4);
  uVar2 = func_0x01885140(uStack_5c,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_60,uVar5);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_58);
  uStack_40 = func_0x01884ef8(uVar1,uVar2);
  uVar1 = func_0x01885140(uStack_54,uVar5);
  uVar2 = func_0x01885140(uStack_58,uVar3);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar6,uStack_5c);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uStack_60,uVar4);
  uStack_3c = func_0x01884ef8(uVar1,uVar2);
  uVar3 = func_0x01885140(uStack_54,uVar3);
  uVar6 = func_0x01885140(uVar6,uStack_60);
  uVar6 = func_0x01884ef8(uVar3,uVar6);
  uVar4 = func_0x01885140(uStack_5c,uVar4);
  uVar6 = func_0x01884ef8(uVar6,uVar4);
  uVar4 = func_0x01885140(uStack_58,uVar5);
  uStack_38 = func_0x01884ef8(uVar6,uVar4);
  uStack_30 = uStack_4c;
  uStack_2c = uStack_48;
  uStack_34 = uStack_50;
  (*pcVar7)(piVar10,&uStack_44);
  return;
}



