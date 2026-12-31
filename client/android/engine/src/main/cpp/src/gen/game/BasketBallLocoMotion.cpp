/* class: BasketBallLocoMotion */
#include "gen/game/BasketBallLocoMotion.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "gen/render/Ogre_RigidBaseActor.h"
#include "ogre/core/OgreVector3.h"
#include "gen/render/Ogre_Quaternion.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccffe0(int param_1 = 0);
extern "C" int func_0x007112c8(...);
extern "C" int func_0x009ebea0(...);
extern "C" int func_0x009ebf14(...);
extern "C" int func_0x009ed17c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" char PrefetchAbort[];
static uintptr_t iRam00cd02e8 = 0;
static uintptr_t iRam00cd02ec = 0;
static uintptr_t uRam00cd0408 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccd708(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00ccd9bc = 0;
static uintptr_t iRam00ccd9c0 = 0;
static uintptr_t iRam00ccd9c4 = 0;
static uintptr_t uRam00ccd9c8 = 0;
static uintptr_t uRam00ccd9cc = 0;
static uintptr_t uRam00ccd9d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ccd5f8(int *param_1 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d5194c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00ccd6f8 = 0;
static uintptr_t iRam00ccd6fc = 0;
static uintptr_t uRam00ccd700 = 0;
static uintptr_t uRam00ccd704 = 0;

extern "C" void rigidActorSetPos(void *, Ogre::Vector3 const &, Ogre::Quaternion const &)
    __asm__("_ZN4Ogre14RigidBaseActor6SetPosERKNS_7Vector3ERKNS_10QuaternionE");

BasketBallLocoMotion::BasketBallLocoMotion()
{
}

// ---- ~BasketBallLocoMotion @ 00ccca6c ----
BasketBallLocoMotion::~BasketBallLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

// ---- prepareTick @ 0x00cd1a14 ----
void BasketBallLocoMotion::prepareTick()
{
  ActorLocoMotion::prepareTick();
  (*thAt<0x118, uint32_t>(this)) = (*thAt<0x128, uint32_t>(this));
  (*thAt<0x11c, uint32_t>(this)) = (*thAt<0x12c, uint32_t>(this));
  (*thAt<0x120, uint32_t>(this)) = (*thAt<0x130, uint32_t>(this));
  (*thAt<0x124, uint32_t>(this)) = (*thAt<0x134, uint32_t>(this));
  return;
}

void BasketBallLocoMotion::tick()
{
  ActorLocoMotion::tick();
}

// ---- update @ 00cd1c30
void BasketBallLocoMotion::update(float f1)
{
  ActorLocoMotion::update(f1);
  updateBindActorInfo(false);
  char *const base = reinterpret_cast<char *>(this);
  float const t = *reinterpret_cast<float *>(base + 0x78) / 0.05f;
  reinterpret_cast<Ogre::Quaternion *>(base + 0x108)->slerp(
    *reinterpret_cast<Ogre::Quaternion const *>(base + 0x118),
    *reinterpret_cast<Ogre::Quaternion const *>(base + 0x128), t);
  int32_t const v6c = *reinterpret_cast<int32_t *>(base + 0x6c);
  int32_t const v70 = *reinterpret_cast<int32_t *>(base + 0x70);
  int32_t const v74 = *reinterpret_cast<int32_t *>(base + 0x74);
  int32_t const v3c = *reinterpret_cast<int32_t *>(base + 0x3c);
  int32_t const v40 = *reinterpret_cast<int32_t *>(base + 0x40);
  int32_t const v44 = *reinterpret_cast<int32_t *>(base + 0x44);
  *reinterpret_cast<int32_t *>(base + 0xfc) =
      10 * v6c + static_cast<int32_t>(static_cast<float>(10 * v3c - 10 * v6c) * t);
  *reinterpret_cast<int32_t *>(base + 0x100) =
      10 * v70 + static_cast<int32_t>(static_cast<float>(10 * v40 - 10 * v70) * t);
  *reinterpret_cast<int32_t *>(base + 0x104) =
      10 * v74 + static_cast<int32_t>(static_cast<float>(10 * v44 - 10 * v74) * t);
  return;
}

void BasketBallLocoMotion::setPosition(int a1, int a2, int a3)
{
  /* 原库把旧位置存到 +0x48/0x4c/0x50, 更新 +0x3c/0x40/0x44; 若 +0xf4 有物理体,
     把新位置按 int 转 float 后连同 +0x128 的姿态一并传给物理体. */
  char *const base = reinterpret_cast<char *>(this);
  const int32_t oldX = *reinterpret_cast<int32_t *>(base + 0x3c);
  const int32_t oldY = *reinterpret_cast<int32_t *>(base + 0x40);
  const int32_t oldZ = *reinterpret_cast<int32_t *>(base + 0x44);
  *reinterpret_cast<int32_t *>(base + 0x3c) = a1;
  *reinterpret_cast<int32_t *>(base + 0x40) = a2;
  *reinterpret_cast<int32_t *>(base + 0x44) = a3;
  *reinterpret_cast<int32_t *>(base + 0x48) = oldX;
  *reinterpret_cast<int32_t *>(base + 0x4c) = oldY;
  *reinterpret_cast<int32_t *>(base + 0x50) = oldZ;
  void *const rigid = *reinterpret_cast<void **>(base + 0xf4);
  if (rigid != 0) {
    Ogre::Vector3 pos(static_cast<float>(a1), static_cast<float>(a2), static_cast<float>(a3));
    Ogre::Quaternion const &rot = *reinterpret_cast<Ogre::Quaternion *>(base + 0x128);
    rigidActorSetPos(rigid, pos, rot);
  }
  return;
}

void BasketBallLocoMotion::doPickThrough(ClientActor*)
{
  ActorLocoMotion::doPickThrough(nullptr);
}

// ---- getRotation @ 00ccca04
void BasketBallLocoMotion::getRotation(Ogre::Quaternion& arg1)
{
  (((uint32_t *)&arg1)[0]) = f0128_u32;
  (((uint32_t *)&arg1)[1]) = f012c_u32;
  (((uint32_t *)&arg1)[2]) = f0130_u32;
  (((uint32_t *)&arg1)[3]) = f0134_u32;
  return;
}

// ---- needFullRotation @ 00ccca00
undefined4 BasketBallLocoMotion::needFullRotation()
{
  return 1;
}

void BasketBallLocoMotion::doBlockCollision()
{
  return;
}

void BasketBallLocoMotion::updateBindActor()
{
}

undefined4 BasketBallLocoMotion::attachPhysActor()
{
  return (undefined4)1;
}

undefined4 BasketBallLocoMotion::attachPhysJoint(ClientPlayer*)
{
  return (undefined4)1;
}

void BasketBallLocoMotion::checkPhysWorld()
{
  auto_00ccffe0((int)((uintptr_t)this));
}

// ---- detachPhysActor @ 0x00ccd43c ----
void BasketBallLocoMotion::detachPhysActor()
{
  World *world = (World *)(uintptr_t)gpGetPtrSlot((*thAt<0xa0, uint32_t>(this)));
  if (!world->isRemoteMode() && (*thAt<0xf4, uintptr_t>(this)) != 0) {
    Ogre::PhysXScene *scene = (Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)((char *)world + 0x5c));
    Ogre::RigidBaseActor *actor = (Ogre::RigidBaseActor *)(*thAt<0xf4, uintptr_t>(this));
    scene->DeleteRigidActor(actor);
    (*thAt<0xf4, uintptr_t>(this)) = 0;
    (*thAt<0x158, uint8_t>(this)) = 0;
  }
  return;
}

// ---- detachPhysJoint @ 0x00ccd5d0 ----
void BasketBallLocoMotion::detachPhysJoint()
{
  World *world = (World *)(uintptr_t)gpGetPtrSlot((*thAt<0xa0, uint32_t>(this)));
  if (!world->isRemoteMode() && (*thAt<0xf8, uint32_t>(this)) != 0) {
    Ogre::PhysXScene *scene = (Ogre::PhysXScene *)(uintptr_t)(*(uint32_t *)((char *)world + 0x5c));
    Ogre::Joint *joint = (Ogre::Joint *)(uintptr_t)(*thAt<0xf8, uint32_t>(this));
    scene->DeleteJoint(joint);
    (*thAt<0xf8, uint32_t>(this)) = 0;
  }
  return;
}

void BasketBallLocoMotion::setUnbindPos()
{
  auto_00ccd5f8((int *)((uintptr_t)this));
}

void BasketBallLocoMotion::updateBindActorInfo(bool arg0)
{
  auto_00ccd708((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(BasketBallLocoMotion_layout32) == 348, "sizeof mismatch for BasketBallLocoMotion");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00f4_ptr) == 244, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, f0158_u8) == 344, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0030) == 48, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_00a9) == 169, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_00ec) == 236, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_00fc) == 252, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0138) == 312, "offset mismatch");
static_assert(offsetof(BasketBallLocoMotion_layout32, _pad_0159) == 345, "offset mismatch");


static void auto_00ccd5f8(int *param_1){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar1 = func_0x00d5194c(param_1[0x29]);
  if ((iVar1 != 0) &&
     (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00ccd6f8 + 0xccd61e),
                              *(undefined4 *)(iRam00ccd6fc + 0xccd620),0), iVar1 != 0)) {
    piVar2 = (int *)func_0x00d4fd6c();
    iVar1 = *(int *)(iVar1 + 0xa8);
    func_0x01885140(*(undefined4 *)(iVar1 + 0xc),uRam00ccd700);
    uVar11 = func_0x01884718();
    uVar12 = func_0x0064255c();
    uVar11 = func_0x00642568((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    uVar3 = func_0x01885094(*(undefined4 *)(iVar1 + 0x24));
    uVar3 = func_0x01884efc(uVar3,uRam00ccd704);
    iVar7 = *param_1;
    iVar1 = func_0x01884e50((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
    func_0x01885140(uVar3,iVar1 + -0x80000000);
    iVar1 = func_0x0188556c();
    iVar6 = param_1[10];
    iVar8 = *piVar2;
    iVar9 = param_1[0xb];
    func_0x01885140(uVar3,0);
    iVar4 = func_0x0188556c();
    iVar10 = piVar2[1];
    iVar5 = func_0x01884e50((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    func_0x01885140(uVar3,iVar5 + -0x80000000);
    iVar5 = func_0x0188556c();
    (**(code **)(iVar7 + 0x20))
              (param_1,iVar8 + iVar1,iVar9 + iVar6 + iVar4 + iVar10,iVar5 + piVar2[2]);
    param_1[0x52] = param_1[0xf];
    param_1[0x53] = param_1[0x10];
    param_1[0x54] = param_1[0x11];
  }
  return;
}





static void auto_00ccd708(int *param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iStack_4c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x00d5194c(param_1[0x29]);
  if (((iVar1 != 0) &&
      (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00ccd9bc + 0xccd732),
                               *(undefined4 *)(iRam00ccd9c0 + 0xccd734),0), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x3b8) - 0x14U < 2 || (param_2 != 0)))) {
    piVar11 = *(int **)(iRam00ccd9c4 + 0xccd772);
    uVar2 = func_0x01884efc(*(undefined4 *)(*(int *)(iVar1 + 0xa8) + 0xc),
                            *(undefined4 *)(*(int *)(*piVar11 + 0x48) + 0xd0));
    func_0x01885140(uVar2,uRam00ccd9c8);
    uVar18 = func_0x01884718();
    uVar19 = func_0x0064255c();
    uVar18 = func_0x00642568((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
    piVar3 = (int *)func_0x00d4fd6c(iVar1);
    iVar12 = piVar3[1];
    iVar13 = piVar3[2];
    iVar15 = *piVar3;
    uVar2 = func_0x01885094(*(undefined4 *)(*(int *)(iVar1 + 0xa8) + 0x24));
    uVar4 = func_0x01885140(*(undefined4 *)(*(int *)(*piVar11 + 0x48) + 0xd4),uRam00ccd9cc);
    uVar2 = func_0x01884efc(uVar2,uVar4);
    iVar5 = func_0x01884e50((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
    func_0x01885140(uVar2,iVar5 + -0x80000000);
    iVar5 = func_0x0188556c();
    iVar5 = iVar5 + iVar15;
    iVar16 = param_1[0xb];
    piVar3 = (int *)param_1[0x28];
    pcVar17 = *(code **)(*piVar3 + 0x3c);
    iVar6 = func_0x0188434c(iVar5,100);
    iVar14 = iVar5 + iVar6 * -100;
    if (iVar14 < 0) {
      iStack_4c = iVar6 + -1;
    }
    else {
      iStack_4c = iVar6;
    }
    func_0x01885140(uVar2,0);
    iVar7 = func_0x0188556c();
    iVar16 = iVar7 + iVar12 + iVar16;
    iVar8 = func_0x0188434c(iVar16,100);
    iVar8 = iVar8 + (iVar8 * -100 + iVar16 >> 0x1f);
    iVar7 = func_0x01884e50((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
    func_0x01885140(uVar2,iVar7 + -0x80000000);
    iVar7 = func_0x0188556c();
    iVar7 = iVar7 + iVar13;
    iVar9 = func_0x0188434c(iVar7,100);
    iVar9 = iVar9 + (iVar7 + iVar9 * -100 >> 0x1f);
    iStack_34 = iStack_4c;
    iStack_30 = iVar8;
    iStack_2c = iVar9;
    iVar10 = (*pcVar17)(piVar3,&iStack_34);
    if (0 < iVar10) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x28] + 0x30))();
      iStack_34 = iVar6 + (iVar14 >> 0x1f);
      iStack_30 = iVar8;
      iStack_2c = iVar9;
      iVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,param_1[0x28],&iStack_34);
      if (iVar6 != 0) {
        iVar16 = iVar12 + param_1[0xb];
        iVar7 = iVar13;
        iVar5 = iVar15;
      }
    }
    if (param_2 != 0) {
      iVar1 = *(int *)(iVar1 + 0xa8);
      func_0x01885140(*(undefined4 *)(iVar1 + 0xc),uRam00ccd9c8);
      uVar18 = func_0x01884718();
      uVar19 = func_0x0064255c();
      uVar18 = func_0x00642568((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
      uVar2 = func_0x01885094(*(undefined4 *)(iVar1 + 0x24));
      uVar2 = func_0x01884efc(uVar2,uRam00ccd9d0);
      iVar1 = func_0x01884e50((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20));
      func_0x01885140(uVar2,iVar1 + -0x80000000);
      iVar5 = func_0x0188556c();
      iVar5 = iVar5 + iVar15;
      iVar1 = func_0x01884e50((intptr_t)uVar18,(intptr_t)((ulonglong)uVar18 >> 0x20));
      func_0x01885140(uVar2,iVar1 + -0x80000000);
      iVar7 = func_0x0188556c();
      iVar7 = iVar7 + iVar13;
      iVar6 = param_1[0xb];
      iVar16 = param_1[10];
      func_0x01885140(uVar2,0);
      iVar1 = func_0x0188556c();
      iVar16 = iVar6 + iVar16 + iVar1 + iVar12;
    }
    (**(code **)(*param_1 + 0x20))(param_1,iVar5,iVar16,iVar7);
  }
  return;
}





static void auto_00ccffe0(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar19 = iRam00cd02e8;
  iVar16 = *(int *)(param_1 + 0x3c);
  iVar12 = *(int *)(param_1 + 0x44);
  iVar18 = iRam00cd02e8 + iVar16;
  iVar14 = *(int *)(param_1 + 0x40);
  iVar15 = iVar12 + iRam00cd02e8;
  iVar2 = func_0x0188434c(iVar18,0x640);
  iVar19 = iVar19 + iVar14;
  iVar3 = func_0x0188434c(iVar19,0x640);
  iVar3 = iVar3 + (iVar3 * -0x640 + iVar19 >> 0x1f);
  iVar19 = func_0x0188434c(iVar15,0x640);
  iVar19 = iVar19 + (iVar15 + iVar19 * -0x640 >> 0x1f);
  iVar16 = iVar16 + 0x640;
  iVar14 = iVar14 + 0x640;
  iVar12 = iVar12 + 0x640;
  iVar15 = func_0x0188434c(iVar16,0x640);
  iVar15 = iVar15 + (iVar16 + iVar15 * -0x640 >> 0x1f);
  iVar16 = func_0x0188434c(iVar14,0x640);
  iVar16 = iVar16 + (iVar14 + iVar16 * -0x640 >> 0x1f);
  iVar14 = func_0x0188434c(iVar12,0x640);
  piStack_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  if (iVar16 < iVar3) {
    piVar11 = (int *)0x0;
    iVar19 = 0;
  }
  else {
    piVar11 = (int *)0x0;
    iVar1 = iVar19;
    do {
      for (; iVar13 = iVar2 + (iVar2 * -0x640 + iVar18 >> 0x1f),
          iVar1 <= iVar14 + (iVar12 + iVar14 * -0x640 >> 0x1f); iVar1 = iVar1 + 1) {
        for (; iVar13 <= iVar15; iVar13 = iVar13 + 1) {
          while (piStack_2c == piVar11) {
            iVar6 = (intptr_t)piVar11 - (intptr_t)piStack_34;
            iVar7 = iVar6 >> 2;
            if (iVar7 * -0x55555555 == 0) {
              iVar7 = 0xc;
code_r0x00cd014e:
              piVar9 = (int *)func_0x01843798(iVar7);
              iVar6 = (intptr_t)piStack_30 - (intptr_t)piStack_34;
              piVar17 = piVar9 + 3;
              piVar11 = piStack_30;
            }
            else {
              uVar4 = iVar7 * 0x55555556;
              if ((uVar4 < (uintptr_t)(iVar7 * -0x55555555)) || (uRam00cd0408 < uVar4)) {
                iVar7 = -4;
                goto code_r0x00cd014e;
              }
              iVar7 = iVar7 * 8;
              if (uVar4 != 0) goto code_r0x00cd014e;
              piVar17 = (int *)&PrefetchAbort;
              piVar9 = (int *)0x0;
            }
            piVar8 = (int *)(iVar6 + (intptr_t)piVar9);
            piVar5 = piVar11;
            if (piVar8 != (int *)0x0) {
              *piVar8 = iVar13;
              piVar8[1] = iVar3;
              piVar8[2] = iVar1;
              piVar5 = piStack_30;
            }
            piVar11 = piVar17;
            if (piStack_34 != piVar5) {
              piVar11 = piVar9;
              piVar17 = piStack_34;
              do {
                if (piVar11 != (int *)0x0) {
                  *piVar11 = *piVar17;
                  piVar11[1] = piVar17[1];
                  piVar11[2] = piVar17[2];
                }
                piVar17 = piVar17 + 3;
                piVar11 = piVar11 + 3;
              } while (piVar17 != piVar5);
              piVar11 = piVar9 + ((((uintptr_t)((intptr_t)piVar5 - (intptr_t)(piStack_34 + 3)) >> 2) * iRam00cd02ec
                                  & 0x3fffffff) + 1) * 3 + 3;
              piVar5 = piStack_34;
            }
            if (piVar5 != (int *)0x0) {
              func_0x018414b4();
            }
            iVar13 = iVar13 + 1;
            piStack_2c = (int *)((intptr_t)piVar9 + iVar7);
            piStack_34 = piVar9;
            piStack_30 = piVar11;
            if (iVar15 < iVar13) goto code_r0x00cd01d8;
          }
          piVar9 = (int *)0x0;
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar13;
            piVar11[1] = iVar3;
            piVar11[2] = iVar1;
            piVar9 = piStack_30;
          }
          piVar11 = piVar9 + 3;
          piStack_30 = piVar11;
        }
code_r0x00cd01d8:
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar19;
    } while (iVar3 <= iVar16);
    iVar19 = (intptr_t)piVar11 - (intptr_t)piStack_34;
  }
  iVar15 = 0;
  iVar2 = *(int *)(param_1 + 0xe4);
  iVar3 = (intptr_t)piVar11 - (intptr_t)piStack_34;
  piVar11 = piStack_34;
  if (0xb < *(int *)(param_1 + 0xe8) - iVar2) {
    do {
      iVar19 = (iVar3 >> 2) * -0x55555555;
      if (iVar19 < 1) {
        iVar16 = 0;
code_r0x00cd026c:
        if (iVar16 == iVar19) {
          iVar14 = iVar15 << 1;
          goto code_r0x00cd0390;
        }
      }
      else {
        iVar14 = iVar15 * 2;
        piVar17 = (int *)(iVar15 * 0xc + iVar2);
        iVar16 = 0;
        piVar9 = piVar11;
        do {
          if (((*piVar9 == *piVar17) && (piVar17[1] == piVar9[1])) && (piVar17[2] == piVar9[2]))
          goto code_r0x00cd026c;
          iVar16 = iVar16 + 1;
          piVar9 = piVar9 + 3;
        } while (iVar16 != iVar19);
code_r0x00cd0390:
        puVar10 = (undefined4 *)((iVar14 + iVar15) * 4 + iVar2);
        func_0x009ebf14(*(undefined4 *)(param_1 + 0xa0),*puVar10,puVar10[1],puVar10[2]);
        iVar3 = (intptr_t)piStack_30 - (intptr_t)piStack_34;
        piVar11 = piStack_34;
      }
      iVar15 = iVar15 + 1;
      iVar2 = *(int *)(param_1 + 0xe4);
      iVar19 = iVar3;
    } while (iVar15 < (*(int *)(param_1 + 0xe8) - iVar2 >> 2) * -0x55555555);
  }
  iVar2 = 0;
  iVar3 = 0;
  if (0xb < iVar19) {
    do {
      piVar9 = *(int **)(param_1 + 0xe4);
      iVar19 = (*(int *)(param_1 + 0xe8) - (intptr_t)piVar9 >> 2) * -0x55555555;
      if (iVar19 < 1) {
        if (iVar19 == 0) goto code_r0x00cd037e;
      }
      else {
        piVar17 = (int *)((intptr_t)piVar11 + iVar2);
        iVar15 = 0;
        do {
          if (((*piVar9 == *piVar17) && (piVar17[1] == piVar9[1])) && (piVar17[2] == piVar9[2])) {
            if (iVar15 != iVar19) goto code_r0x00cd0318;
            break;
          }
          iVar15 = iVar15 + 1;
          piVar9 = piVar9 + 3;
        } while (iVar15 != iVar19);
code_r0x00cd037e:
        puVar10 = (undefined4 *)((intptr_t)piVar11 + iVar2);
        func_0x009ebea0(*(undefined4 *)(param_1 + 0xa0),*puVar10,puVar10[1],puVar10[2]);
      }
code_r0x00cd0318:
      puVar10 = (undefined4 *)((intptr_t)piStack_34 + iVar2);
      func_0x009ed17c(*(undefined4 *)(param_1 + 0xa0),*puVar10,puVar10[1],puVar10[2]);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
      piVar11 = piStack_34;
    } while (iVar3 < ((intptr_t)piStack_30 - (intptr_t)piStack_34 >> 2) * -0x55555555);
  }
  func_0x007112c8(param_1 + 0xe4,&piStack_34);
  if (piStack_34 != (int *)0x0) {
    func_0x018414b4();
  }
  return;
}



