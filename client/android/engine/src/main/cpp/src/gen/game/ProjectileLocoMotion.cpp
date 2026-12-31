/* class: ProjectileLocoMotion */
#include "gen/game/ProjectileLocoMotion.h"
#include "gen/physics/physx_ptr_slot.h"
#include "gen/render/Ogre_RigidBaseActor.h"
#include "gen/render/Ogre_Quaternion.h"
#include "ogre/core/OgreVector3.h"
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
static void auto_00d7d020(int param_1 = 0);
extern "C" int func_0x00642520(...);
extern "C" int func_0x006a1208(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00944edc(...);
extern "C" int func_0x009de1ec(...);
extern "C" int func_0x009e79b0(...);
extern "C" int func_0x00ad2684(...);
extern "C" int func_0x00d04988(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d52fe4(...);
extern "C" int func_0x00d54cd4(...);
extern "C" int func_0x00d6ed24(...);
extern "C" int func_0x00d7ddf0(...);
extern "C" int func_0x00d7e042(...);
extern "C" int func_0x00d7e254(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00d6ed48(...);
static uintptr_t iRam00d7d3c8 = 0;
static uintptr_t iRam00d7d3d4 = 0;
static uintptr_t iRam00d7d3d8 = 0;
static uintptr_t iRam00d7d3dc = 0;
static uintptr_t iRam00d7d3e0 = 0;
static uintptr_t iRam00d7d3e4 = 0;
static uintptr_t iRam00d7d3e8 = 0;
static uintptr_t iRam00d7d3ec = 0;
static uintptr_t iRam00d7d3f0 = 0;
static uintptr_t iRam00d7d3f4 = 0;
static uintptr_t iRam00d7d7c0 = 0;
static uintptr_t iRam00d7d7c4 = 0;
static uintptr_t iRam00d7d7c8 = 0;
static uintptr_t iRam00d7d7cc = 0;
static uintptr_t iRam00d7d7d0 = 0;
static uintptr_t iRam00d7d7d4 = 0;
static uintptr_t iRam00d7d7d8 = 0;
static uintptr_t iRam00d7d7dc = 0;
static uintptr_t iRam00d7d7e0 = 0;
static uintptr_t iRam00d7da28 = 0;
static uintptr_t iRam00d7da2c = 0;
static uintptr_t iRam00d7da30 = 0;
static uintptr_t iRam00d7da34 = 0;
static uintptr_t iRam00d7da38 = 0;
static uintptr_t iRam00d7da3c = 0;
static uintptr_t iRam00d7da40 = 0;
static uintptr_t iRam00d7da44 = 0;
static uintptr_t iRam00d7dde0 = 0;
static uintptr_t iRam00d7dde4 = 0;
static uintptr_t uRam00d7d3cc = 0;
static uintptr_t uRam00d7d3d0 = 0;
static uintptr_t uRam00d7d7b8 = 0;
static uintptr_t uRam00d7d7bc = 0;
static uintptr_t uRam00d7da20 = 0;
static uintptr_t uRam00d7da24 = 0;
static uintptr_t uRam00d7dde8 = 0;
static uintptr_t uRam00d7ddec = 0;
static uintptr_t uRam00d7e07c = 0;
static uintptr_t uRam00d7e2cc = 0;
static uintptr_t uRam00d7e2d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d7cccc(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00997be0(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00d7ce38 = 0;
static uintptr_t uRam00d7ce30 = 0;
static uintptr_t uRam00d7ce34 = 0;
static uintptr_t uRam00d7ce3c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d7e2d8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00d7e39c = 0;
static uintptr_t uRam00d7e398 = 0;

namespace {

// ---- 0x0f4 的 4 字节刚体指针槽 (PhysicsLocoMotion::mPhysActor) ----
// 写点在基类 PhysicsLocoMotion.cpp (storePhysActor), 与本文件读点同一张表.
inline Ogre::RigidBaseActor *physActorOf(unsigned int const &slot)
{
  return reinterpret_cast<Ogre::RigidBaseActor *>(physx_rt::ptrSlotGet(slot));
}

}  // namespace

ProjectileLocoMotion::ProjectileLocoMotion()
{
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
}

ProjectileLocoMotion::~ProjectileLocoMotion()
{
}

void ProjectileLocoMotion::tick()
{
  PhysicsLocoMotion::tick();
}

// ---- setPosition @ 00d7ce40 ----
// 原库: 旧坐标 0x3c/0x40/0x44 依次搬到 0x48/0x4c/0x50, 新坐标写回 0x3c/0x40/0x44;
// 0xf4 槽非 0 时把三轴 int 转 float 组成 Vector3, 与对象内联四元数 0xd4 一起下发刚体.
void ProjectileLocoMotion::setPosition(int a1, int a2, int a3)
{
  uint32_t prev = *thAt<0x3c, uint32_t>(this);
  *thAt<0x3c, uint32_t>(this) = (uint32_t)a1;
  *thAt<0x48, uint32_t>(this) = prev;
  prev = *thAt<0x40, uint32_t>(this);
  *thAt<0x40, uint32_t>(this) = (uint32_t)a2;
  *thAt<0x4c, uint32_t>(this) = prev;
  prev = *thAt<0x44, uint32_t>(this);
  *thAt<0x44, uint32_t>(this) = (uint32_t)a3;
  *thAt<0x50, uint32_t>(this) = prev;
  Ogre::RigidBaseActor *actor = physActorOf(*thAt<0xf4, uint32_t>(this));
  if (actor == 0) {
    return;
  }
  Ogre::Vector3 pos((float)a1, (float)a2, (float)a3);
  actor->SetPos(pos, *thAt<0xd4, Ogre::Quaternion>(this));
  return;
}

void ProjectileLocoMotion::setThrowableHeading(Ogre::Vector3 const& arg0, float arg1, float arg2)
{
  auto_00d7cccc((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void ProjectileLocoMotion::tickInAir()
{
  auto_00d7d020((int)((uintptr_t)this));
}

void ProjectileLocoMotion::tickInGround()
{
  auto_00d7e2d8((int)((uintptr_t)this));
}

static_assert(sizeof(ProjectileLocoMotion_layout32) == 492, "sizeof mismatch for ProjectileLocoMotion");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ProjectileLocoMotion_layout32, f01e8_u32) == 488, "offset mismatch");


static void auto_00d7e2d8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pcVar4 = *(code **)(**(int **)(param_1 + 0xa0) + 0x3c);
  iVar1 = (*pcVar4)(*(int **)(param_1 + 0xa0),param_1 + 0x1b8,param_3,pcVar4,param_4);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x40))
                    (*(int **)(param_1 + 0xa0),param_1 + 0x1b8);
  if ((iVar1 == *(int *)(param_1 + 0x1b0)) && (iVar2 == *(int *)(param_1 + 0x1b4))) {
    iVar1 = *(int *)(param_1 + 0x1ac) + 1;
    *(int *)(param_1 + 0x1ac) = iVar1;
    if ((iRam00d7e39c < iVar1) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0xa4) + 0xcc))(), iVar1 != 0)) {
      func_0x00d4fbec(*(undefined4 *)(param_1 + 0xa4),0);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined1 *)(param_1 + 0x1a4) = 0;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d7e398);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar3);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d7e398);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x80),uVar3);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    uVar3 = func_0x00997ac0();
    uVar3 = func_0x01885140(uVar3,uRam00d7e398);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uVar3);
    *(undefined4 *)(param_1 + 0x84) = uVar3;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  return;
}





static void auto_00d7cccc(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  uVar4 = param_2[1];
  uVar7 = param_2[2];
  uVar1 = func_0x01885140(*param_2,*param_2);
  uVar4 = func_0x01885140(uVar4,uVar4);
  uVar1 = func_0x01884efc(uVar1,uVar4);
  uVar4 = func_0x01885140(uVar7,uVar7);
  func_0x01884efc(uVar1,uVar4);
  uVar1 = func_0x00642544();
  iVar2 = func_0x01885520(uVar1,uRam00d7ce30);
  if (iVar2 == 0) {
    uVar7 = 0;
    uVar4 = 0;
    uVar1 = 0;
  }
  else {
    uVar7 = func_0x018852d8(0x3f800000,uVar1);
    uVar1 = func_0x01885140(uVar7,*param_2);
    uVar4 = func_0x01885140(uVar7,param_2[1]);
    uVar7 = func_0x01885140(uVar7,param_2[2]);
  }
  uVar3 = func_0x00997be0();
  uVar3 = func_0x01885140(uVar3,uRam00d7ce34);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar1 = func_0x01884efc(uVar3,uVar1);
  uVar3 = func_0x00997be0();
  uVar3 = func_0x01885140(uVar3,uRam00d7ce34);
  uVar3 = func_0x01885140(uVar3,param_4);
  uVar4 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x00997be0();
  uVar1 = func_0x01885140(uVar1,param_3);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar4 = func_0x01885140(uVar4,param_3);
  uVar1 = uRam00d7ce34;
  *(undefined4 *)(param_1 + 0x80) = uVar4;
  uVar1 = func_0x01885140(uVar3,uVar1);
  uVar1 = func_0x01885140(uVar1,param_4);
  uVar1 = func_0x01884efc(uVar1,uVar7);
  uVar1 = func_0x01885140(uVar1,param_3);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  func_0x00997c7c(param_1 + 0xc,param_1 + 0x10,param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  if ((*(char *)(*(int *)(**(int **)(iRam00d7ce38 + 0xd7cdb4) + 0x48) + 0x208) != '\0') &&
     (puVar6 = *(undefined4 **)(param_1 + 0xf4), puVar6 != (undefined4 *)0x0)) {
    pcVar5 = *(code **)*puVar6;
    func_0x01885140(*(undefined4 *)(param_1 + 0x80),uRam00d7ce3c);
    func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d7ce3c);
    func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uRam00d7ce3c);
    (*pcVar5)(puVar6);
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00d7d15e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7d17e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7df28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7dd86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7dd8e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7e206: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7de4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7de54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7e226: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7de7e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00d7d630: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00d7e22a) */
/* WARNING: Removing unreachable block (ram,0x00d7de38) */
/* WARNING: Removing unreachable block (ram,0x00d7de3e) */
/* WARNING: Removing unreachable block (ram,0x00d7e20a) */
/* WARNING: Removing unreachable block (ram,0x00d7e216) */
/* WARNING: Removing unreachable block (ram,0x00d7e214) */
/* WARNING: Removing unreachable block (ram,0x00d7de40) */
/* WARNING: Removing unreachable block (ram,0x00d7de4c) */
/* WARNING: Removing unreachable block (ram,0x00d7de4a) */

static void auto_00d7d020(int param_1){
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int extraout_r3;
  code *pcVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  undefined8 uVar19;
  undefined4 uStack_20c;
  int iStack_204;
  undefined1 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f0;
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined1 uStack_1af;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int *piStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  iVar14 = iRam00d7d3c8 + 0xd7d038;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  uStack_20c = *(undefined4 *)(param_1 + 0x1c8);
  if (*(char *)(param_1 + 0xa9) != '\0') {
    uStack_20c = uRam00d7d3cc;
  }
  iVar18 = param_1 + 0x7c;
  func_0x00d04988(&iStack_1d8,param_1,iVar18);
  if (((iStack_1d8 == 0) && (iStack_1d4 == 0)) && (iStack_1d0 == 0)) {
    uVar2 = func_0x01884ef8(0x3f800000,uStack_20c);
    uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar2);
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar3 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x80));
    uVar2 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    uVar2 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x1c4));
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    iVar14 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x1b0))();
    if (iVar14 == iRam00d7d7c0) {
      uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x80),0x40000000);
      *(undefined4 *)(param_1 + 0x80) = uVar2;
      return;
    }
    return;
  }
  piVar17 = *(int **)(param_1 + 0xa4);
  if (piVar17 == (int *)0x0) {
    return;
  }
  uStack_1b4 = uRam00d7d3d0;
  iStack_1c8 = *(int *)(param_1 + 0x40) * 10;
  iStack_1c4 = *(int *)(param_1 + 0x44) * 10;
  iStack_1cc = *(int *)(param_1 + 0x3c) * 10;
  uVar2 = func_0x01885094();
  uVar3 = func_0x01885094(iStack_1d4);
  uVar4 = func_0x01885094(iStack_1d0);
  uStack_1c0 = uVar2;
  uStack_1bc = uVar3;
  uStack_1b8 = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  uStack_1b4 = uVar2;
  uStack_1c0 = func_0x018852d8(uStack_1c0,uVar2);
  uStack_1bc = func_0x018852d8(uStack_1bc,uVar2);
  uStack_1b8 = func_0x018852d8(uStack_1b8,uVar2);
  pcVar12 = *(code **)(iVar14 + iRam00d7d3d4);
  if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
    iVar6 = piVar17[0x82];
  }
  else {
    iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
  }
  iVar6 = func_0x006a1208(iVar6);
  if (iVar6 == 7) {
code_r0x00d7d18e:
    uStack_20c = 0;
  }
  else {
    if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
      iVar6 = piVar17[0x82];
    }
    else {
      iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
    }
    iVar6 = func_0x006a1208(iVar6);
    if (iVar6 == 10) goto code_r0x00d7d18e;
    if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
      iVar6 = piVar17[0x82];
    }
    else {
      iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
    }
    if (iVar6 == iRam00d7d3d8) goto code_r0x00d7d18e;
  }
  uStack_cc = *(undefined4 *)(param_1 + 0xa4);
  uStack_d0 = 1;
  if ((*(int *)(param_1 + 0x1a8) < 6) &&
     (iVar6 = (**(code **)(*piVar17 + 0x250))(piVar17), iVar6 != 0)) {
    func_0x009de1ec(&uStack_d0);
  }
  uStack_1b0 = 1;
  uStack_1af = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  iStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_178 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  iStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 1;
  uStack_13f = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  piStack_12c = (int *)0x0;
  uStack_128 = 0;
  iStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  iStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  iVar6 = (**(code **)(*piVar17 + 0x250))(piVar17);
  if (((iVar6 == 0) ||
      (piVar5 = (int *)func_0x018414c4(iVar6,*(undefined4 *)(iVar14 + iRam00d7d3dc),
                                       *(undefined4 *)(iVar14 + iRam00d7d3e0),0),
      piVar5 == (int *)0x0)) ||
     ((iVar6 = (**(code **)(*piVar5 + 0x240))(), iVar6 <= iRam00d7d3e4 ||
      (iVar6 = (**(code **)(*piVar5 + 0x240))(piVar5), iRam00d7d7c4 < iVar6)))) {
    iStack_204 = 0;
  }
  else {
    iStack_204 = piVar5[0x71];
  }
  uVar2 = **(undefined4 **)(iVar14 + iRam00d7d3e8);
  if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
    iVar6 = piVar17[0x82];
  }
  else {
    iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
  }
  piVar5 = (int *)func_0x00ad2684(uVar2,iVar6,0);
  if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
    iVar6 = piVar17[0x82];
  }
  else {
    iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
  }
  if (iVar6 == iRam00d7d3d8) {
    iVar6 = (**(code **)(*piVar17 + 0x250))(piVar17);
    if (iVar6 == 0) {
      puStack_1fc = (undefined1 *)0x0;
    }
    else {
      puStack_1fc = (undefined1 *)
                    func_0x018414c4(iVar6,*(undefined4 *)(iVar14 + iRam00d7dde0),
                                    *(undefined4 *)(iVar14 + iRam00d7dde4),0);
    }
    if (*(char *)(param_1 + 0xa9) == '\0') {
code_r0x00d7da7e:
      iVar6 = piVar17[0x7b];
      if (iVar6 != 0) goto code_r0x00d7dcbc;
      iVar6 = func_0x018854d0(*(undefined4 *)(param_1 + 0x7c),0);
      if ((iVar6 == 0) || (iVar6 = func_0x018854d0(*(undefined4 *)(param_1 + 0x84),0), iVar6 == 0))
      {
        piVar17[0x7b] = 1;
        uVar16 = *(undefined4 *)(param_1 + 0x7c);
        *(undefined4 *)(param_1 + 500) = uVar16;
        uVar10 = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(param_1 + 0x1f8) = uVar10;
        uVar2 = *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(param_1 + 0x1fc) = uVar2;
        uVar3 = func_0x01885140(uVar10,0);
        uVar4 = func_0x01884ef8(uVar2,uVar3);
        *(undefined4 *)(param_1 + 0x200) = uVar4;
        uVar4 = func_0x01885140(uVar16,0);
        uVar11 = func_0x01885140(uVar2,0);
        uVar4 = func_0x01884ef8(uVar4,uVar11);
        *(undefined4 *)(param_1 + 0x204) = uVar4;
        uVar3 = func_0x01884ef8(uVar3,uVar16);
        *(undefined4 *)(param_1 + 0x208) = uVar3;
        *(undefined4 *)(param_1 + 0x1ec) = 0x42800000;
        uVar3 = func_0x01885140(uVar16,uVar16);
        uVar4 = func_0x01885140(uVar10);
        uVar3 = func_0x01884efc(uVar3,uVar4);
        uVar2 = func_0x01885140(uVar2);
        func_0x01884efc(uVar3,uVar2);
        uVar2 = func_0x00642544();
        uVar4 = *(undefined4 *)(param_1 + 0x208);
        uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x200));
        uVar4 = func_0x01885140(uVar4);
        func_0x01884efc(uVar3,uVar4);
        uVar3 = func_0x00642544();
        uVar3 = func_0x018852d8(uVar2,uVar3);
        uVar3 = func_0x01885140(uVar3,uRam00d7dde8);
        uVar4 = func_0x01885140(uVar3,*(undefined4 *)(param_1 + 0x200));
        *(undefined4 *)(param_1 + 0x200) = uVar4;
        uVar11 = func_0x01885140(uVar3,*(undefined4 *)(param_1 + 0x204));
        *(undefined4 *)(param_1 + 0x204) = uVar11;
        uVar3 = func_0x01885140(uVar3,*(undefined4 *)(param_1 + 0x208));
        *(undefined4 *)(param_1 + 0x208) = uVar3;
        uVar10 = func_0x01884efc(*(undefined4 *)(param_1 + 0x7c),uVar4);
        *(undefined4 *)(param_1 + 0x7c) = uVar10;
        uVar10 = func_0x01884efc(uVar11,*(undefined4 *)(param_1 + 0x80));
        *(undefined4 *)(param_1 + 0x80) = uVar10;
        uVar10 = func_0x01884efc(uVar3,*(undefined4 *)(param_1 + 0x84));
        *(undefined4 *)(param_1 + 0x84) = uVar10;
        if (piVar5 == (int *)0x0) {
          uVar2 = 0x3f800000;
        }
        else {
          uVar2 = func_0x018852d8(uVar2,piVar5[0x13]);
        }
        uVar2 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x1ec));
        func_0x01885140(uVar2,0x3f000000);
        uVar2 = func_0x00642520();
        *(undefined4 *)(param_1 + 0x1f0) = uVar2;
        uVar2 = func_0x01884efc(uVar2,uVar2);
        *(undefined4 *)(param_1 + 0x1ec) = uVar2;
        uVar10 = func_0x018852d8(0x40000000,uVar2);
        uVar16 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 500));
        *(undefined4 *)(param_1 + 500) = uVar16;
        uVar16 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 0x1f8));
        *(undefined4 *)(param_1 + 0x1f8) = uVar16;
        uVar10 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 0x1fc));
        *(undefined4 *)(param_1 + 0x1fc) = uVar10;
        uVar2 = func_0x018852d8(0x40800000,uVar2);
        uVar4 = func_0x01885140(uVar2,uVar4);
        *(undefined4 *)(param_1 + 0x200) = uVar4;
        uVar4 = func_0x01885140(uVar2,uVar11);
        *(undefined4 *)(param_1 + 0x204) = uVar4;
        uVar2 = func_0x01885140(uVar2,uVar3);
        *(undefined4 *)(param_1 + 0x208) = uVar2;
        if (puStack_1fc == (undefined1 *)0x0) {
          *(undefined4 *)(param_1 + 0x20c) = 0;
          *(undefined4 *)(param_1 + 0x210) = 0;
          *(undefined4 *)(param_1 + 0x214) = 0;
          goto code_r0x00d7ddc2;
        }
        puVar9 = (undefined4 *)func_0x00d4fd6c(puStack_1fc);
        *(undefined4 *)(param_1 + 0x20c) = *puVar9;
        *(undefined4 *)(param_1 + 0x210) = puVar9[1];
        *(undefined4 *)(param_1 + 0x214) = puVar9[2];
        iVar6 = piVar17[0x7b];
        goto code_r0x00d7dcbc;
      }
    }
    else {
      iVar6 = piVar17[0x7b];
      if (iVar6 < 2) {
        piVar17[0x7b] = 4;
        FUN_00d6ed48(piVar17,0xffffffff);
        func_0x00d6ed24(piVar17,uRam00d7ddec,0xffffffff,0);
        if (*(char *)(param_1 + 0xa9) == '\0') goto code_r0x00d7da7e;
code_r0x00d7ddc2:
        iVar6 = piVar17[0x7b];
      }
code_r0x00d7dcbc:
      if (iVar6 == 3) {
        uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x1f8));
        uVar3 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x1fc));
        uVar4 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 500));
        uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x200));
        *(undefined4 *)(param_1 + 0x7c) = uVar4;
        uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x204));
        uVar3 = func_0x01884efc(uVar3,*(undefined4 *)(param_1 + 0x208));
        *(undefined4 *)(param_1 + 0x84) = uVar3;
        uVar2 = func_0x01884ef8(uVar2,0x40000000);
        *(undefined4 *)(param_1 + 0x80) = uVar2;
        iVar6 = piVar17[0x7b];
      }
      else {
        if (iVar6 == 2) {
          uStack_1f0 = *(undefined4 *)(param_1 + 0x1ec);
          iVar6 = func_0x018854f8(uStack_1f0,0);
          if (iVar6 != 0) {
            piVar17[0x7b] = 3;
            uStack_1f0 = *(undefined4 *)(param_1 + 0x1ec);
          }
          uVar2 = func_0x01884ef8(uStack_1f0,0x3f800000);
          *(undefined4 *)(param_1 + 0x1ec) = uVar2;
          uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x1f8));
          uVar3 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x1fc));
          uVar4 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 500));
          uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x200));
          *(undefined4 *)(param_1 + 0x7c) = uVar4;
          uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x204));
          *(undefined4 *)(param_1 + 0x80) = uVar2;
          uVar2 = func_0x01884efc(uVar3,*(undefined4 *)(param_1 + 0x208));
          *(undefined4 *)(param_1 + 0x84) = uVar2;
          if (puStack_1fc != (undefined1 *)0x0) {
            piVar8 = (int *)func_0x00d4fd6c(puStack_1fc);
            iVar6 = piVar8[1];
            iVar13 = piVar8[2];
            *(int *)(param_1 + 0x3c) =
                 (*piVar8 - *(int *)(param_1 + 0x20c)) + *(int *)(param_1 + 0x3c);
            *(int *)(param_1 + 0x40) =
                 *(int *)(param_1 + 0x40) + (iVar6 - *(int *)(param_1 + 0x210));
            *(int *)(param_1 + 0x44) =
                 *(int *)(param_1 + 0x44) + (iVar13 - *(int *)(param_1 + 0x214));
            puVar9 = (undefined4 *)func_0x00d4fd6c(puStack_1fc);
            *(undefined4 *)(param_1 + 0x20c) = *puVar9;
            *(undefined4 *)(param_1 + 0x210) = puVar9[1];
            *(undefined4 *)(param_1 + 0x214) = puVar9[2];
          }
        }
        else {
          if (iVar6 != 1) {
            if (iVar6 == 4) {
              uStack_20c = uRam00d7e2d0;
              goto code_r0x00d7d2a6;
            }
            goto code_r0x00d7dcd4;
          }
          uStack_1f0 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1ec),0x3f800000);
          *(undefined4 *)(param_1 + 0x1ec) = uStack_1f0;
          uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x1f8));
          uVar3 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x1fc));
          uVar4 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 500));
          uVar4 = func_0x01884ef8(uVar4,*(undefined4 *)(param_1 + 0x200));
          *(undefined4 *)(param_1 + 0x7c) = uVar4;
          uVar2 = func_0x01884ef8(uVar2,*(undefined4 *)(param_1 + 0x204));
          *(undefined4 *)(param_1 + 0x80) = uVar2;
          uVar2 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x208));
          *(undefined4 *)(param_1 + 0x84) = uVar2;
          uStack_1f8 = *(undefined4 *)(param_1 + 0x1f0);
          iVar6 = func_0x018854f8(uStack_1f0,uStack_1f8);
          if (iVar6 == 0) {
code_r0x00d7e1d8:
            uVar2 = func_0x01884efc(uStack_1f8);
            uVar2 = func_0x01884ef8(uVar2,0x40800000);
            iVar6 = func_0x018854d0(uVar2,uStack_1f0);
            if (iVar6 == 0) goto code_r0x00d7e03a;
          }
          else {
            piVar17[0x7b] = 2;
            if (puStack_1fc != (undefined1 *)0x0) {
              piVar8 = (int *)func_0x00d4fd6c(puStack_1fc);
              uVar11 = *(undefined4 *)(param_1 + 0x1f0);
              uVar2 = func_0x01885094(piVar8[1] - *(int *)(param_1 + 0x210));
              uVar2 = func_0x018852d8(uVar2,uVar11);
              uVar3 = func_0x01885094(piVar8[2] - *(int *)(param_1 + 0x214));
              uVar3 = func_0x018852d8(uVar3,uVar11);
              uVar4 = func_0x01885094(*piVar8 - *(int *)(param_1 + 0x20c));
              uVar4 = func_0x018852d8(uVar4,uVar11);
              uVar4 = func_0x01884efc(*(undefined4 *)(param_1 + 0x7c),uVar4);
              *(undefined4 *)(param_1 + 0x7c) = uVar4;
              uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x80));
              *(undefined4 *)(param_1 + 0x80) = uVar2;
              uVar2 = func_0x01884efc(uVar3,*(undefined4 *)(param_1 + 0x84));
              *(undefined4 *)(param_1 + 0x84) = uVar2;
              puVar9 = (undefined4 *)func_0x00d4fd6c(puStack_1fc);
              *(undefined4 *)(param_1 + 0x20c) = *puVar9;
              *(undefined4 *)(param_1 + 0x210) = puVar9[1];
              *(undefined4 *)(param_1 + 0x214) = puVar9[2];
              uStack_1f0 = *(undefined4 *)(param_1 + 0x1ec);
              uStack_1f8 = *(undefined4 *)(param_1 + 0x1f0);
              goto code_r0x00d7e1d8;
            }
            uVar2 = func_0x01884efc(*(undefined4 *)(param_1 + 0x1f0));
            uVar2 = func_0x01884ef8(uVar2,0x40800000);
            iVar6 = func_0x018854d0(*(undefined4 *)(param_1 + 0x1ec),uVar2);
            if (iVar6 == 0) goto code_r0x00d7dcd4;
          }
          func_0x00d6ed24(piVar17,uRam00d7e2cc,0,0);
        }
code_r0x00d7e03a:
        iVar6 = piVar17[0x7b];
      }
      if (iVar6 == 4) goto code_r0x00d7d2a6;
    }
code_r0x00d7dcd4:
    func_0x00d04988(&iStack_1d8,param_1,iVar18);
    iStack_1c8 = *(int *)(param_1 + 0x40) * 10;
    iStack_1c4 = *(int *)(param_1 + 0x44) * 10;
    iStack_1cc = *(int *)(param_1 + 0x3c) * 10;
    uVar2 = func_0x01885094(iStack_1d8);
    uVar3 = func_0x01885094(iStack_1d4);
    uVar4 = func_0x01885094(iStack_1d0);
    uStack_1c0 = uVar2;
    uStack_1bc = uVar3;
    uStack_1b8 = uVar4;
    uVar2 = func_0x01885140(uVar2,uVar2);
    uVar3 = func_0x01885140(uVar3,uVar3);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(uVar4);
    func_0x01884efc(uVar2,uVar3);
    uVar2 = func_0x00642544();
    uStack_1b4 = uVar2;
    uStack_1c0 = func_0x018852d8(uStack_1c0,uVar2);
    uStack_1bc = func_0x018852d8(uStack_1bc,uVar2);
    uStack_1b8 = func_0x018852d8(uStack_1b8,uVar2);
  }
code_r0x00d7d2a6:
  if ((piVar5 != (int *)0x0) &&
     ((((uintptr_t)(*piVar5 + iRam00d7d3ec) < 2 || (*piVar5 + iRam00d7d3f0 == 0)) &&
      (iVar6 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_1cc,&uStack_1b0,&uStack_d0,0,
                               iStack_204), iVar6 == 1)))) {
    uVar3 = **(undefined4 **)(iVar14 + iRam00d7da28);
    uVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),&uStack_1ac);
    iVar6 = func_0x006c615c(uVar3,uVar2);
    if ((iVar6 == 0) ||
       (iVar6 = func_0x018414c4(iVar6,*(undefined4 *)(iVar14 + iRam00d7da2c),
                                *(undefined4 *)(iVar14 + iRam00d7da30),0), puStack_1fc = &uStack_1b0
       , iVar6 == 0)) goto code_r0x00d7d2dc;
code_r0x00d7d828:
    if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
      iVar6 = piVar17[0x82];
    }
    else {
      iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
    }
    if ((iVar6 != iRam00d7da34) || (piVar17[0x7b] != 2)) {
      *(undefined1 *)(param_1 + 0x1a4) = 1;
      iVar13 = param_1 + 0x1b8;
      *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(puStack_1fc + 4);
      uVar2 = *(undefined4 *)(puStack_1fc + 0xc);
      *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(puStack_1fc + 8);
      *(undefined4 *)(param_1 + 0x1c0) = uVar2;
      iVar6 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x3c))(*(int **)(param_1 + 0xa0),iVar13);
      *(int *)(param_1 + 0x1b0) = iVar6;
      if (iVar6 == iRam00d7da38) {
        func_0x00d4fbec(*(undefined4 *)(param_1 + 0xa4),0);
      }
      uVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x40))(*(int **)(param_1 + 0xa0),iVar13);
      *(undefined4 *)(param_1 + 0x1b4) = uVar2;
      if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
        iVar6 = piVar17[0x82];
      }
      else {
        iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
      }
      if (iVar6 == iRam00d7da3c) {
        *(undefined4 *)(param_1 + 0x1cc) = 7;
      }
      if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
        iVar6 = piVar17[0x82];
      }
      else {
        iVar6 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
      }
      if (iVar6 == iRam00d7da34) {
        piVar17[0x7b] = 0;
        FUN_00d6ed48(piVar17,0xffffffff);
        func_0x00d6ed24(piVar17,uRam00d7e07c,0xffffffff,0);
      }
      uVar11 = *(undefined4 *)(puStack_1fc + 0x28);
      piVar5 = *(int **)(iVar14 + iRam00d7da40);
      uVar19 = func_0x018846f0(iStack_1cc - *piVar5);
      func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7da20,uRam00d7da24);
      uVar2 = func_0x01884e50();
      uVar3 = func_0x01885140(uVar11,uStack_1c0);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar19 = func_0x018846f0(iStack_1c8 - piVar5[1]);
      func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7da20,uRam00d7da24);
      uVar3 = func_0x01884e50();
      uVar4 = func_0x01885140(uVar11,uStack_1bc);
      uVar3 = func_0x01884efc(uVar3,uVar4);
      uVar19 = func_0x018846f0(iStack_1c4 - piVar5[2]);
      func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7da20,uRam00d7da24);
      uVar4 = func_0x01884e50();
      uVar11 = func_0x01885140(uVar11,uStack_1b8);
      uVar4 = func_0x01884efc(uVar4,uVar11);
      puVar9 = *(undefined4 **)(iVar14 + iRam00d7da44);
      iVar6 = func_0x0188556c(puVar9[1]);
      iVar7 = func_0x0188556c(puVar9[2]);
      iStack_1d8 = func_0x0188556c(*puVar9);
      iStack_1d4 = iVar6;
      iStack_1d0 = iVar7;
      uVar2 = func_0x0188556c(uVar2);
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      uVar2 = func_0x0188556c(uVar3);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      uVar2 = func_0x0188556c(uVar4);
      *(undefined4 *)(param_1 + 0x44) = uVar2;
      (**(code **)(*piVar17 + 0x284))(piVar17,iVar13,*(undefined4 *)(puStack_1fc + 0x10));
      piVar5 = (int *)func_0x006c615c(**(undefined4 **)(iVar14 + iRam00d7da28),
                                      *(undefined4 *)(param_1 + 0x1b0));
      if ((piVar5 == (int *)0x0) ||
         (iVar6 = (**(code **)(*piVar5 + 0xb4))
                            (piVar5,*(undefined4 *)(param_1 + 0xa0),iVar13,
                             *(undefined4 *)(param_1 + 0xa4)), iVar6 == 0)) {
        func_0x00d52fe4(*(undefined4 *)(param_1 + 0xa4));
      }
      else {
        func_0x00d52fe4(*(undefined4 *)(param_1 + 0xa4));
        func_0x00d54cd4(*(undefined4 *)(param_1 + 0xa4),iVar13,*(undefined4 *)(param_1 + 0x1b0));
      }
    }
    goto code_r0x00d7d316;
  }
code_r0x00d7d2dc:
  iVar6 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x140))();
  if (iVar6 == 0x27) goto code_r0x00d7d316;
  iVar6 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_1cc,&uStack_140,&uStack_d0,1,
                          iStack_204);
  puStack_1fc = &uStack_140;
  if (iVar6 == 1) goto code_r0x00d7d828;
  if (iVar6 != 2) goto code_r0x00d7d316;
  piVar5 = *(int **)(iVar14 + iRam00d7d7c8);
  uVar19 = func_0x018846f0(iStack_1cc - *piVar5);
  func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7d7b8,uRam00d7d7bc);
  uVar2 = func_0x01884e50();
  uVar3 = func_0x01885140(uStack_118,uStack_1c0);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar19 = func_0x018846f0(iStack_1c8 - piVar5[1]);
  func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7d7b8,uRam00d7d7bc);
  uVar3 = func_0x01884e50();
  uVar4 = func_0x01885140(uStack_118,uStack_1bc);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar19 = func_0x018846f0(iStack_1c4 - piVar5[2]);
  func_0x01884a38((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),uRam00d7d7b8,uRam00d7d7bc);
  uVar4 = func_0x01884e50();
  uVar11 = func_0x01885140(uStack_118,uStack_1b8);
  uVar4 = func_0x01884efc(uVar4,uVar11);
  if ((char)piVar17[0x78] != '\0') {
    func_0x00d7ddf0();
  }
  piVar5 = piStack_12c;
  if ((piStack_12c[0x38] == *(int *)(*(int *)(param_1 + 0xa4) + 0x118)) &&
     (piStack_12c[0x39] == *(int *)(*(int *)(param_1 + 0xa4) + 0x11c))) {
    bVar1 = false;
    pcVar15 = *(code **)(iVar14 + iRam00d7d7cc);
  }
  else {
    uVar11 = func_0x0188556c(uVar2);
    *(undefined4 *)(param_1 + 0x3c) = uVar11;
    uVar11 = func_0x0188556c(uVar3);
    *(undefined4 *)(param_1 + 0x40) = uVar11;
    uVar11 = func_0x0188556c(uVar4);
    *(undefined4 *)(param_1 + 0x44) = uVar11;
    (**(code **)(*piVar17 + 0x280))(piVar17,piVar5);
    iVar6 = *piVar17;
    pcVar15 = *(code **)(iVar14 + iRam00d7d7cc);
    if (*(code **)(iVar6 + 0x290) == pcVar15) {
code_r0x00d7d608:
      if (*(code **)(iVar6 + 0x1b0) != pcVar12) {
        func_0x00d7e254();
        iVar6 = extraout_r3;
      }
      if (piVar17[0x82] != iRam00d7d7d0) {
        if (*(code **)(iVar6 + 0x1b0) == pcVar12) {
          iVar6 = piVar17[0x82];
        }
        else {
          iVar6 = (**(code **)(iVar6 + 0x1b0))(piVar17);
        }
        if (iVar6 != iRam00d7d7d4) {
          func_0x00d7e042();
        }
        uVar11 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),0x3f000000);
        *(undefined4 *)(param_1 + 0x7c) = uVar11;
        uVar11 = func_0x01885140(*(undefined4 *)(param_1 + 0x80),0x3f000000);
        *(undefined4 *)(param_1 + 0x80) = uVar11;
        uVar11 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),0x3f000000);
        *(undefined4 *)(param_1 + 0x84) = uVar11;
        iVar6 = *piVar17;
      }
    }
    else {
      iVar13 = (**(code **)(iVar6 + 0x290))(piVar17);
      iVar6 = *piVar17;
      if (iVar13 == 0) goto code_r0x00d7d608;
    }
    iVar6 = (**(code **)(iVar6 + 0x250))(piVar17);
    bVar1 = true;
    if ((iVar6 != 0) &&
       (iVar6 = func_0x018414c4(iVar6,*(undefined4 *)(iVar14 + iRam00d7d7d8),
                                *(undefined4 *)(iVar14 + iRam00d7d7dc),0), iVar6 != 0)) {
      iVar13 = piStack_12c[0x38];
      iVar7 = piStack_12c[0x39];
      uVar19 = (**(code **)(*piStack_12c + 0x240))();
      func_0x00944edc(iVar6,(intptr_t)((ulonglong)uVar19 >> 0x20),iVar13,iVar7,(intptr_t)uVar19);
    }
  }
  iVar6 = *piVar17;
  if (*(code **)(iVar6 + 0x290) == pcVar15) {
code_r0x00d7d6e2:
    if (*(code **)(iVar6 + 0x1b0) == pcVar12) {
      iVar6 = piVar17[0x82];
    }
    else {
      iVar6 = (**(code **)(iVar6 + 0x1b0))(piVar17);
    }
    if (iVar6 != iRam00d7d7c0) {
      puVar9 = *(undefined4 **)(iVar14 + iRam00d7d7e0);
      iVar6 = func_0x0188556c(puVar9[1]);
      iVar13 = func_0x0188556c(puVar9[2]);
      iStack_1d8 = func_0x0188556c(*puVar9);
      iStack_1d4 = iVar6;
      iStack_1d0 = iVar13;
      iVar6 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x140))();
      if (iVar6 != 0x2f) {
        uVar2 = func_0x0188556c(uVar2);
        *(undefined4 *)(param_1 + 0x3c) = uVar2;
        uVar2 = func_0x0188556c(uVar3);
        *(undefined4 *)(param_1 + 0x40) = uVar2;
        uVar2 = func_0x0188556c(uVar4);
        *(undefined4 *)(param_1 + 0x44) = uVar2;
      }
    }
  }
  else {
    iVar6 = (**(code **)(iVar6 + 0x290))(piVar17);
    if (iVar6 == 0) {
      iVar6 = *piVar17;
      goto code_r0x00d7d6e2;
    }
  }
  if ((((bVar1) && ((*(uint *)(piVar17[0x77] + 0x58) & 0xfffffffd) == 1)) &&
      (*(char *)(piVar17[0x77] + 0x54) == '\0')) &&
     (iVar6 = (**(code **)(**(int **)(param_1 + 0xa4) + 0x140))(), iVar6 != 0x2f)) {
    (**(code **)(*piVar17 + 0x28c))(piVar17,0);
  }
code_r0x00d7d316:
  if ((*(char *)(*(int *)(**(int **)(iVar14 + iRam00d7d3f4) + 0x48) + 0x208) == '\0') ||
     (*(char *)(param_1 + 0x16c) == '\0')) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + iStack_1d8;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iStack_1d4;
    *(int *)(param_1 + 0x44) = iStack_1d0 + *(int *)(param_1 + 0x44);
  }
  func_0x00997c7c(param_1 + 0xc,param_1 + 0x10,iVar18);
  uVar2 = func_0x01884ef8(0x3f800000,uStack_20c);
  uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x7c),uVar2);
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  uVar3 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x80));
  uVar2 = func_0x01885140(uVar2,*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  uVar2 = func_0x01884ef8(uVar3,*(undefined4 *)(param_1 + 0x1c4));
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  if (*(code **)(*piVar17 + 0x1b0) == pcVar12) {
    iVar14 = piVar17[0x82];
  }
  else {
    iVar14 = (**(code **)(*piVar17 + 0x1b0))(piVar17);
  }
  if ((iVar14 == iRam00d7d3d8) && ((piVar17[0x7b] & 0xfffffffbU) == 0)) {
    uVar2 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x80),0x40000000);
    *(undefined4 *)(param_1 + 0x80) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x1a5) = 1;
  piStack_12c = (int *)0x0;
  uStack_128 = 0;
  if (iStack_f0 != 0) {
    func_0x018414b4();
  }
  if (iStack_124 != 0) {
    func_0x018414b4();
  }
  uStack_19c = 0;
  uStack_198 = 0;
  if (iStack_160 != 0) {
    func_0x018414b4();
  }
  if (iStack_194 != 0) {
    func_0x018414b4();
  }
  return;
}



