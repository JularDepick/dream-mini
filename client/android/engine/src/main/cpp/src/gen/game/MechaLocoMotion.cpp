/* class: MechaLocoMotion */
#include "gen/game/MechaLocoMotion.h"
#include "gen/th_abi.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d0cca8(int param_1 = 0);
extern "C" int func_0x00d090cc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
static uintptr_t uRam00d0d1b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d0cae4(int param_1 = 0);
extern "C" int func_0x00d08fe8(...);
extern "C" int func_0x00d0937c(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int FUN_00d09024(...);
extern "C" int FUN_00d0ba5c(...);
extern "C" int FUN_00d0ca50(...);
static uintptr_t iRam00d0cca0 = 0;
static uintptr_t uRam00d0cc9c = 0;
static uintptr_t uRam00d0cca4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d07bd8(int *param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0, int *param_6 = 0, int *param_7 = 0, int param_8 = 0, int param_9 = 0, undefined1 param_10 = 0);
extern "C" int func_0x0188434c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d07f98(int *param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0, int *param_6 = 0, int param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0);
extern "C" int func_0x00642520(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0188556c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d0ca50(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x008efca0(...);
extern "C" int func_0x008efcf8(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x01885094(...);
static uintptr_t uRam00d0cae0 = 0;

MechaLocoMotion::MechaLocoMotion()
{
}

// ---- ~MechaLocoMotion @ 00d074b4 ----
MechaLocoMotion::~MechaLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

// ---- tick @ 00d0d1b8 ----
void MechaLocoMotion::tick()
{
  if ((*thAt<0xf4, uint32_t>(this)) == 3) {
    tickRotate();
  } else {
    tickSlide();
  }
  return;
}

// ---- getCollideBox @ 00d073fc ----
void MechaLocoMotion::getCollideBox(CollideAABB &arg1)
{
  // 原库把 +0x3c 的位置与 +0x120 的偏移合成最小点, 再按 +0x12c 的尺寸算三个跨度.
  int32_t *box = reinterpret_cast<int32_t *>(&arg1);
  int32_t px = *thAt<0x3c, int32_t>(this);
  int32_t py = *thAt<0x40, int32_t>(this);
  int32_t pz = *thAt<0x44, int32_t>(this);
  int32_t minX = px + *thAt<0x120, int32_t>(this);
  int32_t minY = py + *thAt<0x124, int32_t>(this);
  int32_t minZ = pz + *thAt<0x128, int32_t>(this);
  box[0] = minX;
  box[1] = minY;
  box[2] = minZ;
  box[3] = (px + *thAt<0x12c, int32_t>(this)) - minX;
  box[4] = (py + *thAt<0x130, int32_t>(this)) - minY;
  box[5] = (pz + *thAt<0x134, int32_t>(this)) - minZ;
  return;
}

int MechaLocoMotion::getCurAngle()
{
  return (int)0;
}

bool MechaLocoMotion::getRoteteDir()
{
  return (bool)0;
}

// ---- resetNewTarget @ 0x00d07e50
void MechaLocoMotion::resetNewTarget(WCoord const& a1)
{
  *(uint32_t *)((uintptr_t)thAt<0x108>(this)) = *(uint32_t *)((uintptr_t)thAt<0x114>(this));
  *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x4) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x4);
  *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8);
  *(uint32_t *)((uintptr_t)thAt<0x114>(this)) = ((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this)));
  *(uint32_t *)((uintptr_t)thAt<0x118>(this)) = ((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4)) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x4));
  *(uint32_t *)((uintptr_t)thAt<0x11c>(this)) = ((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8));
  if ((int)((((((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4)) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x4)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x4)) + ((int)((((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4)) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x4)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x4))) >> 0x1F)) ^ ((int)((((0x64 * *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4)) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x4)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x4))) >> 0x1F))) < (int)((((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this))) + ((int)((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this)))) >> 0x1F)) ^ ((int)((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this)))) >> 0x1F)))) {
  }
  if ((int)((((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this))) + ((int)((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this)))) >> 0x1F)) ^ ((int)((((0x64 * *(uint32_t *)(uintptr_t)(const void *)&a1) + *(uint32_t *)((uintptr_t)thAt<0x114>(this))) - *(uint32_t *)((uintptr_t)thAt<0x108>(this)))) >> 0x1F))) < (int)((((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8)) + ((int)((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8))) >> 0x1F)) ^ ((int)((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8))) >> 0x1F)))) {
  }
  *thAt<0xF8, uint32_t>(this) = (((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8)) + ((int)((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8))) >> 0x1F)) ^ ((int)((((*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8) * 0x64) + *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x114>(this))) + 0x8)) - *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8))) >> 0x1F));
  *thAt<0xFC, uint32_t>(this) = 0;
  *(uint32_t *)((uintptr_t)thAt<0x100>(this)) = 0;
  *thAt<0x3C, uint32_t>(this) = *(uint32_t *)((uintptr_t)thAt<0x108>(this));
  *thAt<0x40, uint32_t>(this) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x4);
  *thAt<0x44, uint32_t>(this) = *(uint32_t *)((uintptr_t)(((uintptr_t)thAt<0x108>(this))) + 0x8);
  return;
}

// ---- reverseMoveDir @ 00d07ef8
void MechaLocoMotion::reverseMoveDir()
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  uVar3 = (*(unsigned int *)((char *)thAt<0x10c>(this)));
  uVar2 = (*(unsigned int *)((char *)thAt<0x110>(this)));
  uVar4 = (*(unsigned int *)((char *)thAt<0x108>(this)));
  (*(unsigned int *)((char *)thAt<0x108>(this))) = (*(unsigned int *)((char *)thAt<0x114>(this)));
  (*(unsigned int *)((char *)thAt<0x10c>(this))) = (*(unsigned int *)((char *)thAt<0x118>(this)));
  (*(unsigned int *)((char *)thAt<0x110>(this))) = (*(unsigned int *)((char *)thAt<0x11c>(this)));
  (*(unsigned int *)((char *)thAt<0x114>(this))) = uVar4;
  (*(unsigned int *)((char *)thAt<0x118>(this))) = uVar3;
  (*(unsigned int *)((char *)thAt<0x11c>(this))) = uVar2;
  iVar1 = (((int32_t)(*(unsigned int *)((char *)thAt<0xf8>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0xfc>(this)))));
  (*(unsigned int *)((char *)thAt<0xfc>(this))) = iVar1;
  (*(unsigned int *)((char *)thAt<0x100>(this))) = iVar1;
  return;
}

void MechaLocoMotion::sendMechaMotionToClient(int arg0)
{
  auto_00d0ca50((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

// ---- setEnd @ 00d07bd0
void MechaLocoMotion::setEnd(bool arg1)
{
  f0144_u8 = arg1;
  return;
}

// ---- setMotionFromServer @ 00d081a8 ----
void MechaLocoMotion::setMotionFromServer(int arg1, float arg2)
{
  // 原库先把 +0x138 的落地标志写成"实参为 0", 再按 +0xf4 的运功类型决定落点.
  *thAt<0x138, unsigned char>(this) = static_cast<unsigned char>(arg1 == 0);
  uint32_t kind = *thAt<0xf4, uint32_t>(this);
  if (kind - 1u < 2u) {
    *thAt<0xfc, int32_t>(this) = static_cast<int32_t>(arg2);
  } else if (kind == 3u) {
    *thAt<0xc, float>(this) = arg2;
  }
  return;
}

undefined4 MechaLocoMotion::setRotateDir(bool positive)
{
  unsigned int base = (unsigned int)(uintptr_t)this;
  unsigned int angle = *(unsigned int *)(base + 0x140);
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
  *(unsigned int *)(base + 0x140) = angle ^ 0x80000000u;
  return 1;
}

void MechaLocoMotion::startRotate(MECHA_MOVE_T arg0, WCoord const& arg1, WCoord const& arg2, WCoord const& arg3, WCoord const& arg4, float arg5, float arg6, bool arg7)
{
  auto_00d07f98((int *)((uintptr_t)this), (int)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (int)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined1)((uintptr_t)(arg7)));
}

void MechaLocoMotion::startSlideToBlock(MECHA_MOVE_T arg0, WCoord const& arg1, WCoord const& arg2, WCoord const& arg3, WCoord const& arg4, WCoord const& arg5, int arg6, int arg7, bool arg8)
{
  auto_00d07bd8((int *)((uintptr_t)this), (int)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (int *)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)), (int)((uintptr_t)(arg7)), (undefined1)((uintptr_t)(arg8)));
}

void MechaLocoMotion::tickRotate()
{
  auto_00d0cae4((int)((uintptr_t)this));
}

void MechaLocoMotion::tickSlide()
{
  auto_00d0cca8((int)((uintptr_t)this));
}

static_assert(sizeof(MechaLocoMotion_layout32) == 328, "sizeof mismatch for MechaLocoMotion");
static_assert(offsetof(MechaLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0138_u8) == 312, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0140_f32) == 320, "offset mismatch");
static_assert(offsetof(MechaLocoMotion_layout32, f0144_u8) == 324, "offset mismatch");


static void auto_00d0ca50(int param_1, undefined4 param_2){
  uint uVar1;
  int iVar2;
  undefined1 auStack_38 [8];
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x008efca0(auStack_38);
  uVar1 = uStack_30;
  iVar2 = *(int *)(param_1 + 0xa4);
  uStack_28 = *(undefined4 *)(iVar2 + 0xe0);
  uStack_24 = *(undefined4 *)(iVar2 + 0xe4);
  uStack_30 = uStack_30 | 3;
  uStack_20 = param_2;
  if (*(int *)(param_1 + 0xf4) - 1U < 2) {
    uStack_1c = func_0x01885094(*(undefined4 *)(param_1 + 0xfc));
  }
  else {
    if (*(int *)(param_1 + 0xf4) != 3) goto code_r0x00d0ca8e;
    uStack_1c = *(undefined4 *)(param_1 + 0xc);
  }
  uStack_30 = uVar1 | 7;
  func_0x00a8c77c(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5b8),uRam00d0cae0,auStack_38,iVar2,0,
                  3);
code_r0x00d0ca8e:
  func_0x008efcf8(auStack_38);
  return;
}





static void auto_00d07f98(int *param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6, int param_7, undefined4 param_8, undefined1 param_9){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  param_1[0x3d] = param_2;
  param_1[0x50] = param_7;
  *(undefined1 *)(param_1 + 0x4e) = param_9;
  iStack_34 = *param_3 * 100 + 0x32;
  iStack_30 = param_3[1] * 100 + 0x32;
  iStack_2c = param_3[2] * 100 + 0x32;
  (**(code **)(*param_1 + 0x14))(param_1,&iStack_34,param_8,0);
  iVar5 = *param_3;
  iVar4 = param_3[1];
  iVar6 = *param_5 - iVar5;
  iVar7 = param_5[1] - iVar4;
  iVar1 = param_5[2] - param_3[2];
  iVar2 = *param_6 - iVar5;
  iVar3 = param_6[1] - iVar4;
  iVar8 = param_6[2] - param_3[2];
  if (iVar5 == *param_4) {
    if (iVar4 == param_4[1]) {
      iVar6 = iVar6 * iVar6;
      if (iVar6 <= iVar2 * iVar2) {
        iVar6 = iVar2 * iVar2;
      }
      iVar2 = iVar3 * iVar3;
      if (iVar3 * iVar3 < iVar7 * iVar7) {
        iVar2 = iVar7 * iVar7;
      }
      func_0x01885094(iVar6 + iVar2);
      func_0x00642544();
      func_0x00642520();
      iVar3 = func_0x0188556c();
      iVar7 = -iVar3;
      iVar2 = iVar3;
      iVar6 = iVar7;
    }
    else {
      iVar6 = iVar6 * iVar6;
      if (iVar6 <= iVar2 * iVar2) {
        iVar6 = iVar2 * iVar2;
      }
      iVar2 = iVar8 * iVar8;
      if (iVar8 * iVar8 < iVar1 * iVar1) {
        iVar2 = iVar1 * iVar1;
      }
      func_0x01885094(iVar6 + iVar2);
      func_0x00642544();
      func_0x00642520();
      iVar8 = func_0x0188556c();
      iVar1 = -iVar8;
      iVar2 = iVar8;
      iVar6 = iVar1;
    }
  }
  else {
    iVar3 = iVar3 * iVar3;
    iVar8 = iVar8 * iVar8;
    if (iVar3 < iVar7 * iVar7) {
      iVar3 = iVar7 * iVar7;
    }
    if (iVar8 < iVar1 * iVar1) {
      iVar8 = iVar1 * iVar1;
    }
    func_0x01885094(iVar3 + iVar8);
    func_0x00642544();
    func_0x00642520();
    iVar8 = func_0x0188556c();
    iVar1 = -iVar8;
    iVar3 = iVar8;
    iVar7 = iVar1;
  }
  param_1[0x48] = iVar6 * 100 + -0x32;
  param_1[0x49] = iVar7 * 100 + -0x32;
  param_1[0x4a] = iVar1 * 100 + -0x32;
  param_1[0x4b] = iVar2 * 100 + 0x32;
  param_1[0x4c] = iVar3 * 100 + 0x32;
  param_1[0x4d] = iVar8 * 100 + 0x32;
  return;
}





static void auto_00d07bd8(int *param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6, int *param_7, int param_8, int param_9, undefined1 param_10){
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_44;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  param_1[0x3d] = param_2;
  iVar1 = *param_3;
  if (((iVar1 == *param_5) && (iVar11 = param_3[1], iVar11 == param_5[1])) &&
     (iVar4 = param_3[2], iVar4 == param_5[2])) {
    iVar9 = iVar1 * 100;
    iVar8 = iVar4 * 100;
    param_1[0x42] = iVar9;
    iVar10 = iVar11 * 100;
    param_1[0x43] = iVar10;
    param_1[0x44] = iVar8;
    iVar11 = iVar11 * 200 + param_4[1] * -100;
    iVar4 = iVar4 * 200 + param_4[2] * -100;
    iStack_44 = iVar1 * 200 + *param_4 * -100;
    param_1[0x45] = iStack_44;
    param_1[0x46] = iVar11;
    param_1[0x47] = iVar4;
  }
  else {
    iVar1 = *param_4;
    iVar8 = param_4[1];
    iStack_44 = iVar1 * 100;
    iVar11 = iVar8 * 100;
    iVar9 = param_4[2];
    iVar4 = iVar9 * 100;
    param_1[0x42] = iStack_44;
    param_1[0x43] = iVar11;
    param_1[0x44] = iVar4;
    iVar10 = iVar8 * 200 + param_3[1] * -100;
    iVar8 = iVar9 * 200 + param_3[2] * -100;
    iVar9 = iVar1 * 200 + *param_3 * -100;
    param_1[0x42] = iVar9;
    param_1[0x43] = iVar10;
    param_1[0x44] = iVar8;
    param_1[0x45] = iStack_44;
    param_1[0x46] = iVar11;
    param_1[0x47] = iVar4;
  }
  iVar1 = param_5[1];
  iVar5 = param_6[1];
  iVar6 = param_6[2];
  iVar2 = param_5[2];
  param_1[0x48] = (*param_6 - *param_5) * 100;
  param_1[0x49] = (iVar5 - iVar1) * 100;
  param_1[0x4a] = (iVar6 - iVar2) * 100;
  iVar1 = param_7[1];
  iVar2 = param_5[1];
  iVar5 = param_7[2];
  iVar6 = param_5[2];
  param_1[0x4b] = ((*param_7 + 1) - *param_5) * 100;
  param_1[0x4c] = ((iVar1 + 1) - iVar2) * 100;
  param_1[0x4d] = ((iVar5 + 1) - iVar6) * 100;
  iStack_44 = iStack_44 - iVar9;
  iVar11 = iVar11 - iVar10;
  iVar4 = iVar4 - iVar8;
  uVar3 = iStack_44 + (iStack_44 >> 0x1f) ^ iStack_44 >> 0x1f;
  uVar7 = iVar11 + (iVar11 >> 0x1f) ^ iVar11 >> 0x1f;
  if ((intptr_t)uVar7 < (intptr_t)uVar3) {
    uVar7 = uVar3;
  }
  uVar3 = iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f;
  if ((intptr_t)uVar7 < (intptr_t)uVar3) {
    uVar7 = uVar3;
  }
  param_1[0x3e] = uVar7;
  param_1[0x3f] = param_9;
  param_1[0x40] = param_9;
  param_1[0x41] = param_8;
  *(undefined1 *)(param_1 + 0x4e) = param_10;
  iStack_34 = func_0x0188434c(iStack_44 * param_9,uVar7);
  iStack_34 = iStack_34 + iVar9;
  iStack_30 = func_0x0188434c(param_9 * iVar11,uVar7);
  iStack_30 = iStack_30 + iVar10;
  iStack_2c = func_0x0188434c(param_9 * iVar4,uVar7);
  iStack_2c = iStack_2c + iVar8;
  (**(code **)(*param_1 + 0x14))(param_1,&iStack_34,0,0);
  return;
}





static void auto_00d0cae4(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(param_1 + 0xa4);
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x138) == '\0')) {
    uVar4 = func_0x01884efc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x140));
    uVar3 = uRam00d0cc9c;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    iVar1 = func_0x0188550c(uVar4,uVar3);
    if (iVar1 == 0) {
code_r0x00d0cbee:
      iVar1 = func_0x018854f8(uVar4,uRam00d0cca4);
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        iVar1 = func_0x018854f8(uVar3,uRam00d0cca4);
        if (iVar1 != 0) {
          uVar2 = func_0x01884efc(uVar4,uRam00d0cc9c);
          uVar4 = uRam00d0cc9c;
          *(undefined4 *)(param_1 + 0xc) = uVar2;
          uVar3 = func_0x01884efc(uVar3,uVar4);
          *(undefined4 *)(param_1 + 0x14) = uVar3;
        }
      }
      goto code_r0x00d0cb08;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = func_0x0188550c(uVar3,uRam00d0cc9c);
    if (iVar1 == 0) goto code_r0x00d0cbee;
    uVar2 = func_0x01884ef8(uVar4,uRam00d0cc9c);
    uVar4 = uRam00d0cc9c;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar3 = func_0x01884ef8(uVar3,uVar4);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  }
  else {
code_r0x00d0cb08:
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  }
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x00d0937c(uVar6,*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
    FUN_00d09024(uVar6);
    if (*(char *)(param_1 + 0x138) == '\0') {
      *(undefined1 *)(param_1 + 0x138) = 1;
      FUN_00d0ca50(param_1,0);
      return;
    }
    return;
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
    *(undefined1 *)(param_1 + 0x138) = 0;
    FUN_00d0ca50(param_1,1);
  }
  iVar1 = func_0x00d08fe8(uVar6);
  if ((iVar1 < 1) && (*(char *)(param_1 + 0x144) == '\0')) {
    return;
  }
  uVar3 = func_0x00d08fe8(uVar6);
  func_0x018843e8(uVar3,0x168);
  uVar3 = func_0x0188556c(*(undefined4 *)(param_1 + 0xc));
  func_0x018843e8(uVar3,0x168);
  if (extraout_r1 == 0) {
    if (extraout_r1_00 < 0x141) {
      if (extraout_r1_00 < iRam00d0cca0) {
        iVar1 = extraout_r1_00 + 0x168;
        goto code_r0x00d0cbbc;
      }
      goto code_r0x00d0cc22;
    }
    iVar1 = extraout_r1_00 + -0x168;
  }
  else {
code_r0x00d0cc22:
    iVar1 = extraout_r1_00;
    if (extraout_r1 < extraout_r1_00) goto code_r0x00d0cbbc;
  }
  uVar3 = func_0x01885094(extraout_r1);
  uVar4 = func_0x01885094(iVar1);
  uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x140));
  iVar5 = func_0x018854f8(uVar3,uVar4);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    FUN_00d0ba5c(uVar6);
    return;
  }
code_r0x00d0cbbc:
  if (-iVar1 == extraout_r1 || -extraout_r1 < iVar1) {
    uVar3 = func_0x01885094();
    uVar4 = func_0x01885094(iVar1);
    uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x140));
    iVar1 = func_0x0188550c(uVar3,uVar4);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      FUN_00d0ba5c(uVar6);
    }
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00d0cca8(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  char cVar21;
  int iStack_48;
  char cStack_35;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar20 = *(int *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xfc);
  if (-1 < *(int *)(iVar20 + 0x18)) {
    return;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x138) == '\0')) {
    iVar1 = *(int *)(param_1 + 0x104) + *(int *)(param_1 + 0xfc);
    *(int *)(param_1 + 0xfc) = iVar1;
    iVar19 = *(int *)(param_1 + 0xf8);
    if (iVar19 < iVar1) {
      *(int *)(param_1 + 0xfc) = iVar19;
      iVar1 = iVar19;
    }
  }
  else {
    iVar19 = *(int *)(param_1 + 0xf8);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
  iVar12 = *(int *)(param_1 + 0x108);
  iVar13 = *(int *)(param_1 + 0x114) - iVar12;
  iVar14 = *(int *)(param_1 + 0x10c);
  iVar11 = *(int *)(param_1 + 0x110);
  iVar2 = *(int *)(param_1 + 0x118) - iVar14;
  iVar15 = *(int *)(param_1 + 0x11c) - iVar11;
  iStack_34 = func_0x0188434c(iVar1 * iVar13,iVar19);
  iStack_34 = iStack_34 + iVar12;
  iStack_30 = func_0x0188434c(iVar1 * iVar2,iVar19);
  iStack_30 = iStack_30 + iVar14;
  iStack_2c = func_0x0188434c(iVar1 * iVar15,iVar19);
  iStack_2c = iStack_2c + iVar11;
  iVar19 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  iVar1 = iStack_34;
  if (iVar19 != 0) {
    *(int *)(param_1 + 0x3c) = iStack_34;
    *(int *)(param_1 + 0x40) = iStack_30;
    *(int *)(param_1 + 0x44) = iStack_2c;
    iVar19 = *(int *)(param_1 + 0xf8);
    iVar1 = *(int *)(param_1 + 0xfc);
    goto code_r0x00d0cfc0;
  }
  cStack_35 = '\0';
  iVar12 = func_0x0188434c(iStack_34,100);
  iVar19 = iStack_30;
  iVar14 = func_0x0188434c(iStack_30,100);
  iVar11 = iStack_2c;
  iVar3 = func_0x0188434c(iStack_2c,100);
  iVar16 = *(int *)(param_1 + 0x3c);
  iVar4 = func_0x0188434c(iVar16,100);
  iVar17 = *(int *)(param_1 + 0x40);
  iVar5 = func_0x0188434c(iVar17,100);
  iVar18 = *(int *)(param_1 + 0x44);
  iVar6 = func_0x0188434c(iVar18,100);
  if ((iVar12 + (iVar12 * -100 + iVar1 >> 0x1f) == iVar4 + (iVar4 * -100 + iVar16 >> 0x1f) &&
       iVar14 + (iVar14 * -100 + iVar19 >> 0x1f) == iVar5 + (iVar5 * -100 + iVar17 >> 0x1f)) &&
     (iVar3 + (iVar3 * -100 + iVar11 >> 0x1f) == iVar6 + (iVar6 * -100 + iVar18 >> 0x1f))) {
    iVar1 = iVar1 + 99;
    iVar19 = iVar19 + 99;
    iVar11 = iVar11 + 99;
    iStack_48 = func_0x0188434c(iVar1,100);
    if (iVar1 + iStack_48 * -100 < 0) {
      iStack_48 = iStack_48 + -1;
    }
    iVar1 = func_0x0188434c(iVar19,100);
    iVar12 = func_0x0188434c(iVar11,100);
    iVar14 = func_0x0188434c(iVar16 + 99,100);
    iVar3 = func_0x0188434c(iVar17 + 99,100);
    iVar4 = func_0x0188434c(iVar18 + 99,100);
    if ((iVar1 + (iVar1 * -100 + iVar19 >> 0x1f) != iVar3 + (iVar17 + 99 + iVar3 * -100 >> 0x1f) ||
         iStack_48 != iVar14 + (iVar14 * -100 + iVar16 + 99 >> 0x1f)) ||
       (iVar12 + (iVar12 * -100 + iVar11 >> 0x1f) != iVar4 + (iVar4 * -100 + iVar18 + 99 >> 0x1f)))
    goto code_r0x00d0d050;
    *(int *)(param_1 + 0x3c) = iStack_34;
    *(int *)(param_1 + 0x40) = iStack_30;
    *(int *)(param_1 + 0x44) = iStack_2c;
code_r0x00d0cf84:
    if (*(char *)(param_1 + 0x138) != '\0') {
      *(undefined1 *)(param_1 + 0x138) = 0;
      FUN_00d0ca50(param_1,1);
    }
  }
  else {
code_r0x00d0d050:
    iVar1 = param_1 + 0x3c;
    if (iVar13 == 0) {
      if (iVar2 != 0) {
        iVar1 = func_0x00d090cc(iVar20,iVar1,&iStack_34,1,&cStack_35);
        iVar11 = *(int *)(param_1 + 0x10c);
        iVar12 = *(int *)(param_1 + 0xf8);
        iVar1 = func_0x0188434c(iVar12 * (iVar1 - iVar11),iVar2);
        *(int *)(param_1 + 0xfc) = iVar1;
        iVar19 = *(int *)(param_1 + 0x108);
        goto code_r0x00d0d114;
      }
      if (iVar15 == 0) {
        iVar1 = *(int *)(param_1 + 0xfc);
        iVar12 = *(int *)(param_1 + 0xf8);
        iVar19 = *(int *)(param_1 + 0x108);
        iVar11 = *(int *)(param_1 + 0x10c);
        iVar14 = *(int *)(param_1 + 0x110);
        cVar21 = '\0';
      }
      else {
        iVar1 = func_0x00d090cc(iVar20,iVar1,&iStack_34,2,&cStack_35);
        iVar14 = *(int *)(param_1 + 0x110);
        iVar12 = *(int *)(param_1 + 0xf8);
        iVar1 = func_0x0188434c(iVar12 * (iVar1 - iVar14),iVar15);
        *(int *)(param_1 + 0xfc) = iVar1;
        iVar19 = *(int *)(param_1 + 0x108);
        iVar11 = *(int *)(param_1 + 0x10c);
        cVar21 = cStack_35;
      }
    }
    else {
      iVar1 = func_0x00d090cc(iVar20,iVar1,&iStack_34,0,&cStack_35);
      iVar19 = *(int *)(param_1 + 0x108);
      iVar12 = *(int *)(param_1 + 0xf8);
      iVar1 = func_0x0188434c(iVar12 * (iVar1 - iVar19),iVar13);
      *(int *)(param_1 + 0xfc) = iVar1;
      iVar11 = *(int *)(param_1 + 0x10c);
code_r0x00d0d114:
      iVar14 = *(int *)(param_1 + 0x110);
      cVar21 = cStack_35;
    }
    iVar3 = func_0x0188434c(iVar1 * iVar13,iVar12);
    *(int *)(param_1 + 0x3c) = iVar3 + iVar19;
    iVar19 = func_0x0188434c(iVar1 * iVar2,iVar12);
    *(int *)(param_1 + 0x40) = iVar19 + iVar11;
    iVar1 = func_0x0188434c(iVar1 * iVar15,iVar12);
    *(int *)(param_1 + 0x44) = iVar1 + iVar14;
    if (cVar21 == '\0') goto code_r0x00d0cf84;
    if (*(char *)(param_1 + 0x138) == '\0') {
      *(undefined1 *)(param_1 + 0x138) = 1;
      FUN_00d0ca50(param_1,0);
    }
  }
  iVar19 = *(int *)(param_1 + 0xf8);
  iVar1 = *(int *)(param_1 + 0xfc);
  if (iVar1 == iVar19) {
    FUN_00d0ba5c(iVar20);
    iVar19 = *(int *)(param_1 + 0xf8);
    iVar1 = *(int *)(param_1 + 0xfc);
  }
code_r0x00d0cfc0:
  uVar7 = func_0x01885094(iVar1 - *(int *)(param_1 + 0x100));
  uVar8 = func_0x01885094(iVar19);
  uVar9 = func_0x01885094(iVar13);
  uVar9 = func_0x01885140(uVar9,uVar7);
  uVar9 = func_0x018852d8(uVar9,uVar8);
  *(undefined4 *)(param_1 + 0x7c) = uVar9;
  uVar9 = func_0x01885094(iVar2);
  uVar9 = func_0x01885140(uVar9,uVar7);
  uVar9 = func_0x018852d8(uVar9,uVar8);
  *(undefined4 *)(param_1 + 0x80) = uVar9;
  uVar10 = func_0x01885094(iVar15);
  uVar7 = func_0x01885140(uVar10,uVar7);
  uVar7 = func_0x018852d8(uVar7,uVar8);
  *(undefined4 *)(param_1 + 0x84) = uVar7;
  iVar20 = func_0x0188550c(uVar9,0);
  if ((iVar20 != 0) && (iVar20 = func_0x018854e4(uVar9,uRam00d0d1b4), iVar20 != 0)) {
    *(undefined4 *)(param_1 + 0x80) = uRam00d0d1b4;
  }
  return;
}



