/* class: LivingLocoMotion */
#include "gen/game/LivingLocoMotion.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069fb30(int param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00642550(...);
extern "C" int func_0x0069f930(...);
extern "C" int func_0x00997c7c(...);
extern "C" int func_0x009df3bc(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d6c(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00d03c38(...);
extern "C" int func_0x00d524a0(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37bb4(...);
static uintptr_t uRam0069fd8c = 0;
static uintptr_t uRam0069fd90 = 0;
static uintptr_t uRam0069fd94 = 0;
static uintptr_t uRam0069fd98 = 0;
static uintptr_t uRam0069fd9c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0069fda0(int param_1 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x0069fb30(...);
extern "C" int func_0x00a379dc(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37dc8(...);
extern "C" int func_0x00cc1060(...);
extern "C" int func_0x00cc1dc8(...);
extern "C" int func_0x00cc444c(...);
extern "C" int FUN_00a37b90(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0069febc = 0;
static uintptr_t iRam0069fec0 = 0;
static uintptr_t iRam0069fed0 = 0;
static uintptr_t uRam0069fec4 = 0;
static uintptr_t uRam0069fec8 = 0;
static uintptr_t uRam0069fecc = 0;

namespace {
/* 原库 RTTI 源/目标 typeinfo 取 GOT 槽 0x01bb68b8 / 0x01bb6900, 宿主侧按恒等转换占位. */
static int32_t iTiClientActor = 0;
static int32_t iTiClientPlayer = 0;
}  // namespace

LivingLocoMotion::LivingLocoMotion()
{
}

// ---- ~LivingLocoMotion @ 0069f2f8 ----
LivingLocoMotion::~LivingLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ActorLocoMotion::~ActorLocoMotion();
  return;
}

/* tick @ 006a0fd0, DB 里的 0069f2f8 为析构地址 */
void LivingLocoMotion::tick()
{
  ActorLocoMotion::tick();
  float const f98 = rb_asf(0x3f7ae148u);
  float v7c = fld_0x7c_f32() * f98;
  fld_0x7c_f32() = v7c;
  float const v80 = fld_0x80_f32() * f98;
  fld_0x80_f32() = v80;
  float v84 = fld_0x84_f32() * f98;
  fld_0x84_f32() = v84;
  if (v7c < 0.0f) {
    v7c = rb_asf(rb_fb(v7c) + 0x80000000u);
  }
  if (v7c < rb_asf(0x3f000000u)) {
    fld_0x7c_f32() = 0.0f;
  }
  if (v84 < 0.0f) {
    v84 = rb_asf(rb_fb(v84) + 0x80000000u);
  }
  if (v84 < rb_asf(0x3f000000u)) {
    fld_0x84_f32() = 0.0f;
  }
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(this);
  int const blocked = reinterpret_cast<int (*)(void *)>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0x5c>()))(this);
  if (blocked != 0) {
    clearTarget();
    *thAt<0xf8, uint32_t>(this) = 0;
    *thAt<0xf4, uint32_t>(this) = 0;
    fld_0x05_u8() = 0;
  } else if (*thAt<0x118, float>(this) >= 0.0f) {
    updateMoveTarget();
  }
  ClientActor *const actor = fld_0xa4_actor();
  if (*thAt<0x8b, uint8_t>(actor) != 0) {
    UpdateClimbTree();
  } else {
    updateJumping();
    float const f8 = *thAt<0xf8, float>(this) * f98;
    *thAt<0xf8, float>(this) = f8;
    float const f4 = *thAt<0xf4, float>(this) * f98;
    *thAt<0xf4, float>(this) = f4;
    moveEntityWithHeading(f8, f4);
  }
  ClientActor *const actor2 = fld_0xa4_actor();
  if (*thAt<0xa5, uint8_t>(actor2) != 0) {
    float v = fld_0x80_f32();
    if (v < 0.0f) {
      fld_0x80_f32() = v * rb_asf(0x3f19999au);
    }
  }
  collideWithNearbyActors();
  return;
}

// ---- gotoPosition @ 006a11e8 ----
void LivingLocoMotion::gotoPosition(WCoord const &pos, float a, float b)
{
  ActorLocoMotion::gotoPosition(pos, a, b);
  f00f8_u32 = 0;
  f00f4_u32 = 0;
  // 原库把逻辑偏移 +0x5 (f0004_u32 的第二个字节) 单独清零.
  *thAt<0x5, unsigned char>(this) = 0;
  clearTarget();
  return;
}

void LivingLocoMotion::doJump()
{
  auto_0069fda0((int)((uintptr_t)this));
}

undefined1 LivingLocoMotion::prepareJump(int&)
{
  return (undefined1)0;
}

// ---- getGravityFactor @ 0069f2f0
undefined4 LivingLocoMotion::getGravityFactor(bool arg1)
{
  return 0x3f800000;
}

void LivingLocoMotion::moveEntityWithHeading(float, float)
{
}

void LivingLocoMotion::collideWithNearbyActors()
{
}

// ---- checkSeatInWaterSkill @ 0069f2b8
undefined4 LivingLocoMotion::checkSeatInWaterSkill(int arg1)
{
  return 0;
}

// ---- checkCanUpAndDown @ 0069f2bc
undefined4 LivingLocoMotion::checkCanUpAndDown(float arg1)
{
  return 0;
}

// ---- isDoingRush @ 0069f2c0
undefined4 LivingLocoMotion::isDoingRush()
{
  return 0;
}

undefined4 LivingLocoMotion::UpdateClimbTree()
{
  return (undefined4)0;
}

undefined4 LivingLocoMotion::autoStep()
{
  return (undefined4)0;
}

undefined4 LivingLocoMotion::calGravityMotionY(float)
{
  return (undefined4)0;
}

bool LivingLocoMotion::canDoJump()
{
  return (bool)0;
}

// ---- clearTarget @ 0x006a0bd4 ----
void LivingLocoMotion::clearTarget()
{
  uint32_t uVar1 = 0;
  uVar1 = 0xbf800000u;
  *thAt<0x118, uint32_t>(this) = 0xbf800000u;
  *thAt<0x1C, uint32_t>(this) = uVar1;
  *thAt<0x20, uint32_t>(this) = uVar1;
  return;
}

void LivingLocoMotion::doJumpTarget()
{
  auto_0069fb30((int)((uintptr_t)this));
}

// ---- setJumpToTarget @ 0x006a0e68 ----
void LivingLocoMotion::setJumpToTarget(WCoord const &pos)
{
  uint32_t const *const src = reinterpret_cast<uint32_t const *>(&pos);

  /* 置跳转标志 (+0x5), 再把目标坐标三元组抄进 +0x10c/+0x110/+0x114. */
  *thAt<0x5, unsigned char>(this) = 1;
  *thAt<0x10c, uint32_t>(this) = src[0];
  *thAt<0x110, uint32_t>(this) = src[1];
  *thAt<0x114, uint32_t>(this) = src[2];
  return;
}

// ---- setMoveForward @ 0069f928
void LivingLocoMotion::setMoveForward(float arg1)
{
  f00f4_u32 = rb_fb(arg1);
  return;
}

// ---- setTarget @ 006a0bb8
void LivingLocoMotion::setTarget(WCoord const& arg1, float arg2)
{
  f0100_u32 = (*(uint32_t *)&arg1);
  f0104_u32 = (((uint32_t *)&arg1)[1]);
  f0108_u32 = (((uint32_t *)&arg1)[2]);
  f0118_u32 = rb_fb(arg2);
  return;
}

/* updateJetpackMove @ 0069fed4: +0x5 置位且 +0xa4 对象 +0x38/+0x3c 全零时, 可转成 ClientPlayer 则把 +0x80 乘 13.0. */
void LivingLocoMotion::updateJetpackMove()
{
  if (fld_0x05_u8() == 0) {
    return;
  }
  ClientActor *const actor = fld_0xa4_actor();
  if ((*thAt<0x38, uint32_t>(actor) | *thAt<0x3c, uint32_t>(actor)) != 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      actor, *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  if (cast != 0) {
    fld_0x80_f32() = fld_0x80_f32() * rb_asf(0x41500000u);
  }
  return;
}

/* updateJumping @ 0069ff1c */
void LivingLocoMotion::updateJumping()
{
  if (static_cast<int32_t>(fld_0x08_u32()) > 0) {
    fld_0x08_u32() -= 1;
  }
  if (fld_0x05_u8() == 0 && fld_0x04_u8() == 0) {
    fld_0x08_u32() = 0;
    return;
  }
  ClientActor *const actor = fld_0xa4_actor();
  if ((*thAt<0x38, uint32_t>(actor) | *thAt<0x3c, uint32_t>(actor)) != 0) {
    fld_0x08_u32() = 0;
    return;
  }
  bool useActor = fld_0xa9_u8() != 0;
  if (!useActor) {
    useActor = (fld_0xaa_u8() != 0) || (fld_0xab_u8() != 0);
  }
  if (!useActor) {
    useActor = isOnLadder();
  }
  if (useActor) {
    if (*thAt<0xcd, uint8_t>(actor) == 0) {
      fld_0x80_f32() = fld_0x80_f32() + rb_asf(0x40800000u);
    } else {
      fld_0x80_f32() = fld_0x80_f32() - rb_asf(0x40800000u);
    }
    return;
  }
  if (fld_0x08_u32() != 0) {
    return;
  }
  int32_t duration = 0;
  if (prepareJump(duration) != 0) {
    doJump();
    fld_0x08_u32() = static_cast<uint32_t>(duration);
  }
  return;
}

undefined4 LivingLocoMotion::updateMoveTarget()
{
  return (undefined4)0;
}

static_assert(sizeof(LivingLocoMotion_layout32) == 284, "sizeof mismatch for LivingLocoMotion");
static_assert(offsetof(LivingLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00aa_u8) == 170, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00ab_u8) == 171, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00af_u8) == 175, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_005c) == 92, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_0088) == 136, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_00b0) == 176, "offset mismatch");
static_assert(offsetof(LivingLocoMotion_layout32, _pad_00fc) == 252, "offset mismatch");


static void auto_0069fda0(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(int *)(param_1 + 0x110) < 1) {
    iVar4 = *(int *)(param_1 + 0xa4);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0xb0) == 0)) {
      iVar3 = iRam0069fed0;
    }
    else {
      iVar3 = func_0x00cc1060(*(int *)(iVar4 + 0xb0),4);
      iVar4 = func_0x00a37d60(iVar3,0);
      if (iVar4 != 0) {
        iVar3 = iRam0069fed0;
      }
      iVar4 = *(int *)(param_1 + 0xa4);
      if ((*(int *)(iVar4 + 0xb0) != 0) &&
         (iVar1 = FUN_00a37b90(*(int *)(iVar4 + 0xb0),*(undefined4 *)(iRam0069febc + 0x69fdf6),
                               *(undefined4 *)(iRam0069fec0 + 0x69fdf8),0), iVar1 != 0)) {
        iVar4 = func_0x00cc1dc8();
        if (iVar4 != 0) {
          uVar2 = func_0x00cc444c(iVar1,uRam0069fec4,iVar3);
          iVar3 = func_0x00a37b78(iVar3,uVar2);
        }
        iVar4 = *(int *)(param_1 + 0xa4);
      }
    }
    if (*(char *)(iVar4 + 0xcd) != '\0') {
      iVar3 = iVar3 + -0x80000000;
    }
    *(int *)(param_1 + 0x80) = iVar3;
    if (*(char *)(param_1 + 0xaf) != '\0') {
      FUN_00a37cf4(*(undefined4 *)(param_1 + 0xc),uRam0069fec8);
      uVar5 = func_0x00a379dc();
      uVar6 = func_0x0064255c();
      uVar5 = func_0x00642568((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20));
      iVar4 = func_0x00a37dc8((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20));
      uVar2 = FUN_00a37cf4(iVar4 + -0x80000000,uRam0069fecc);
      uVar2 = func_0x00a37b78(*(undefined4 *)(param_1 + 0x7c),uVar2);
      *(undefined4 *)(param_1 + 0x7c) = uVar2;
      iVar4 = func_0x00a37dc8((intptr_t)uVar5,(intptr_t)((ulonglong)uVar5 >> 0x20));
      uVar2 = FUN_00a37cf4(iVar4 + -0x80000000,uRam0069fecc);
      uVar2 = func_0x00a37b78(*(undefined4 *)(param_1 + 0x84),uVar2);
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
  }
  else {
    func_0x0069fb30();
  }
  return;
}





static void auto_0069fb30(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    uVar1 = FUN_00a379d0(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x3c));
    uVar2 = FUN_00a379d0(*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x40));
    uVar3 = FUN_00a379d0(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x44));
    uStack_34 = uVar1;
    uStack_30 = uVar2;
    uStack_2c = uVar3;
    func_0x00997c7c(&uStack_3c,&uStack_38,&uStack_34);
    uVar9 = *(undefined4 *)(param_1 + 0xa4);
    uVar4 = FUN_00a37bb4(uStack_3c);
    uVar5 = FUN_00a37bb4(uStack_38);
    func_0x00d524a0(uVar9,param_1 + 0x100,uVar4,uVar5,uRam0069fd8c);
    *(undefined4 *)(param_1 + 0x1c) = uStack_3c;
    *(undefined4 *)(param_1 + 0x20) = uStack_38;
    uStack_34 = uVar1;
    uStack_30 = uVar2;
    uStack_2c = uVar3;
    func_0x00d03c38(param_1,&uStack_34);
    uVar1 = FUN_00a379d0(*(int *)(param_1 + 0x110) + 100);
    iVar10 = *(int *)(param_1 + 0x40);
    uVar2 = FUN_00a379d0(iVar10);
    iVar6 = func_0x00a37d6c(uVar1,uVar2);
    if (iVar6 != 0) {
      uVar1 = FUN_00a379d0(iVar10 + 100);
    }
    uVar2 = func_0x009df3bc(*(undefined4 *)(param_1 + 0xa0),0);
    uVar3 = func_0x00a37b78(uVar2,uVar2);
    uVar4 = FUN_00a379d0(*(undefined4 *)(param_1 + 0x40));
    uVar4 = func_0x00a37dd4(uVar1,uVar4);
    FUN_00a37cf4(uVar3,uVar4);
    uVar3 = func_0x00642544();
    uVar4 = func_0x00a37cd0(uVar3,uVar2);
    uVar5 = FUN_00a379d0(*(undefined4 *)(param_1 + 0x110));
    uVar1 = func_0x00a37dd4(uVar1,uVar5);
    uVar1 = func_0x00a37b78(uVar1,uVar1);
    func_0x00a37cd0(uVar1,uVar2);
    uVar1 = func_0x00642544();
    uVar2 = FUN_00a379d0(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x3c));
    uVar5 = FUN_00a379d0(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x44));
    uVar9 = FUN_00a37cf4(uVar2,uVar2);
    uVar9 = func_0x00a37b78(uVar9,0);
    uVar7 = FUN_00a37cf4(uVar5,uVar5);
    uVar9 = func_0x00a37b78(uVar9,uVar7);
    uVar7 = func_0x00642544();
    iVar6 = func_0x00a37d54(uVar7,uRam0069fd90);
    if (iVar6 == 0) {
      uStack_44 = uRam0069fd9c;
    }
    else {
      uStack_44 = uRam0069fd94;
    }
    uVar8 = func_0x0069f930(*(undefined4 *)(param_1 + 0xa0),param_1 + 0x3c,0,1);
    uVar1 = func_0x00a37b78(uVar4,uVar1);
    uVar11 = func_0x00a379dc(uVar8);
    uVar12 = func_0x00a379dc(uVar1);
    uVar11 = func_0x00642550((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20),(intptr_t)uVar12,
                             (intptr_t)((ulonglong)uVar12 >> 0x20));
    uVar4 = func_0x00a37b78(uVar7,uStack_44);
    uVar4 = func_0x00a37b78(uVar4,uVar4);
    uVar1 = func_0x00a37cd0(uVar4,uVar1);
    uVar4 = func_0x00a37dc8((intptr_t)uVar11,(intptr_t)((ulonglong)uVar11 >> 0x20));
    uVar1 = func_0x00a37b78(uVar1,uVar4);
    uVar4 = func_0x00642544(uVar9);
    iVar6 = func_0x00a37d54(uVar4,uRam0069fd98);
    if (iVar6 == 0) {
      uVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar4 = func_0x00a37cd0(0x3f800000,uVar4);
      uVar2 = FUN_00a37cf4(uVar2,uVar4);
      uVar4 = FUN_00a37cf4(uVar5,uVar4);
    }
    uVar2 = FUN_00a37cf4(uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
    uVar1 = FUN_00a37cf4(uVar1,uVar4);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return;
}



