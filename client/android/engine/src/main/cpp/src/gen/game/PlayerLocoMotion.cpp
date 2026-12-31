/* class: PlayerLocoMotion */
#include "gen/game/PlayerLocoMotion.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_PhysXScene.h"
#include "gen/render/Ogre_RoleController.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/render/Ogre_Vector3.h"
#include "game/World.h"
#include "game/phys_globals.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0097f26c(int param_1 = 0);
extern "C" int func_0x007112c8(...);
extern "C" int func_0x009ebea0(...);
extern "C" int func_0x009ed17c(...);
extern "C" int func_0x01843798(...);
extern "C" char PrefetchAbort[];
static uintptr_t iRam0097f58c = 0;
static uintptr_t iRam0097f590 = 0;
static uintptr_t uRam0097f6ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0097ebc4(int param_1 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x009de1ec(...);
extern "C" int func_0x009e79b0(...);
extern "C" int func_0x00d04988(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam0097ee94 = 0;
static uintptr_t iRam0097ee98 = 0;
static uintptr_t uRam0097ee88 = 0;
static uintptr_t uRam0097ee8c = 0;
static uintptr_t uRam0097ee90 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0097f0cc(int param_1 = 0);
extern "C" int func_0x009ebf14(...);
extern "C" int func_0x00b1c160(...);

namespace {
/* 原库 RTTI typeinfo 取 GOT 槽: ClientActor 0x01bb68b8 / ClientPlayer 0x01bb6900 / PlayerControl 0x01bb694c. */
static int32_t iTiClientActor = 0;
static int32_t iTiClientPlayer = 0;
static int32_t iTiPlayerControl = 0;

/* 取 ActorLocoMotion +0xa0 的 World 内 +0x5c 的 PhysXScene 指针槽. */
uintptr_t plGetPhysXSceneField(World *world)
{
  if (world == 0) {
    return 0;
  }
  return static_cast<uintptr_t>(world->fld_0x5c_u32());
}

/* 原库对 g_WorldMgr -> +0x48 参数表取 +0x20c 的质量上限并在需要时清零. */
void plApplyMassLimit(PlayerLocoMotion *self, void *worldObj)
{
  if (g_WorldMgr == 0) {
    return;
  }
  uintptr_t const params =
      *reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48);
  if (params == 0) {
    return;
  }
  uint32_t const ctrlVal = *thAt<0x154, uint32_t>(self);
  if (ctrlVal == 0) {
    return;
  }
  Ogre::RoleController *const ctrl =
      reinterpret_cast<Ogre::RoleController *>(static_cast<uintptr_t>(ctrlVal));
  World *const world = reinterpret_cast<World *>(worldObj);
  if (world != 0 && world->isRemoteMode()) {
    ctrl->SetMassLimit(0);
    return;
  }
  int32_t const mass = *reinterpret_cast<int32_t *>(params + 0x20c);
  ctrl->SetMassLimit(static_cast<int>(mass));
  return;
}
}  // namespace

PlayerLocoMotion::PlayerLocoMotion()
{
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
}

// ---- ~PlayerLocoMotion @ 0097e758 ----
PlayerLocoMotion::~PlayerLocoMotion()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  LivingLocoMotion::~LivingLocoMotion();
  return;
}

void PlayerLocoMotion::tick()
{
  LivingLocoMotion::tick();
}

// ---- gotoPosition @ 0x00980488
void PlayerLocoMotion::gotoPosition(WCoord const& arg1, float arg2, float arg3)
{
  LivingLocoMotion::gotoPosition(arg1, arg2, arg3);
  uint32_t const ctrlVal = *thAt<0x154, uint32_t>(this);
  if (ctrlVal == 0) {
    return;
  }
  /* 目标点: x/z 取整数坐标, y 取 身高/2 - 2 再加竖直偏移. */
  float const baseY = (float)(*thAt<0x28, int32_t>(this) / 2) - 2.0f;
  Ogre::Vector3 const target((float)*thAt<0x3c, int32_t>(this),
      baseY + (float)*thAt<0x40, int32_t>(this),
      (float)*thAt<0x44, int32_t>(this));
  reinterpret_cast<Ogre::RoleController *>(static_cast<uintptr_t>(ctrlVal))->SetPosition(target);
}

// ---- setPosition @ 0x0097e7f8
void PlayerLocoMotion::setPosition(int arg1, int arg2, int arg3)
{
  /* 先把旧坐标搬到 +0x48/+0x4c/+0x50 作为上一帧位置, 再写新坐标并同步到物理角色. */
  *thAt<0x48, int32_t>(this) = *thAt<0x3c, int32_t>(this);
  *thAt<0x3c, int32_t>(this) = arg1;
  *thAt<0x4c, int32_t>(this) = *thAt<0x40, int32_t>(this);
  *thAt<0x40, int32_t>(this) = arg2;
  *thAt<0x50, int32_t>(this) = *thAt<0x44, int32_t>(this);
  *thAt<0x44, int32_t>(this) = arg3;
  uint32_t const ctrlVal = *thAt<0x154, uint32_t>(this);
  if (ctrlVal == 0) {
    return;
  }
  float const baseY = (float)(*thAt<0x28, int32_t>(this) / 2) - 2.0f;
  Ogre::Vector3 const target((float)arg1, baseY + (float)arg2, (float)arg3);
  reinterpret_cast<Ogre::RoleController *>(static_cast<uintptr_t>(ctrlVal))->SetPosition(target);
}

bool PlayerLocoMotion::isOnLadder()
{
  return (bool)0;
}

void PlayerLocoMotion::moveFlying(float, float, float)
{
  ActorLocoMotion::moveFlying(0.0f, 0.0f, 0.0f);
}

void PlayerLocoMotion::addRealMove(CollideAABB const&, WCoord&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  alignas(16) unsigned char _dummy1[256] = {};
  ActorLocoMotion::addRealMove(*reinterpret_cast<CollideAABB const*>(_dummy0), *reinterpret_cast<WCoord*>(_dummy1));
}

uint32_t PlayerLocoMotion::doMoveStep(Ogre::Vector3 const&)
{
  alignas(16) unsigned char _dummy0[256] = {};
  return (uint32_t)ActorLocoMotion::doMoveStep(*reinterpret_cast<Ogre::Vector3 const*>(_dummy0));
}

undefined4 PlayerLocoMotion::findBottomBlock(int, WCoord&, long long&)
{
  return (undefined4)0;
}

// ---- backToLastStep @ 0097e748
void PlayerLocoMotion::backToLastStep()
{
  f003c_u32 = f0048_u32;
  f0040_u32 = f004c_u32;
  f0044_u32 = f0050_u32;
  return;
}

void PlayerLocoMotion::doJump()
{
}

undefined1 PlayerLocoMotion::prepareJump(int&)
{
  return (undefined1)0;
}

undefined4 PlayerLocoMotion::getGravityFactor(bool)
{
  return (undefined4)0;
}

void PlayerLocoMotion::moveEntityWithHeading(float arg0, float arg1)
{
  LivingLocoMotion::moveEntityWithHeading(arg0, arg1);
}


void PlayerLocoMotion::doPickThrough()
{
  auto_0097ebc4((int)((uintptr_t)this));
}

WCoord PlayerLocoMotion::getAddMotion()
{

  WCoord out;
  out.x = *thAt<0x120, int32_t>(this);
  out.y = *thAt<0x124, int32_t>(this);
  out.z = *thAt<0x128, int32_t>(this);
  return out;
}


// ---- setAddMotion @ 0097e734
void PlayerLocoMotion::setAddMotion(WCoord& arg1)
{
  f0120_u32 = (*(uint32_t *)&arg1);
  f0124_u32 = (((uint32_t *)&arg1)[1]);
  f0128_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

/* attachPhysActor @ 0097ef14: 无角色控制器时按 +0x3c/+0x40/+0x44 与 +0x24/+0x28 组成胶囊体参数建控制器, 成功后触发配置脚本并同步质量上限. */
void PlayerLocoMotion::attachPhysActor()
{
  if (*thAt<0x154, uint32_t>(this) != 0) {
    return;
  }
  int32_t const v28 = fld_0x28_i32();
  int32_t const v24 = fld_0x24_i32();
  World *const world = fld_0xa0_world();
  uintptr_t const sceneAddr = plGetPhysXSceneField(world);
  if (sceneAddr == 0) {
    return;
  }
  ClientActor *const actor = fld_0xa4_actor();
  uintptr_t castPlayer = 0;
  if (actor != 0) {
    castPlayer = __dynamic_cast(
        actor, *reinterpret_cast<uint32_t *>(&iTiClientActor),
        *reinterpret_cast<uint32_t *>(&iTiClientPlayer), 0);
  }
  float const height = static_cast<float>(v28 - v24);
  float const radius = static_cast<float>(v24 / 2 - 2);
  float const vecY = static_cast<float>(v28 / 2) + static_cast<float>(fld_0x40_i32());
  if (height <= 0.0f) {
    return;
  }
  if (radius <= 0.0f) {
    return;
  }
  Ogre::Vector3 const pos(static_cast<float>(fld_0x3c_i32()), vecY,
                          static_cast<float>(fld_0x44_i32()));
  Ogre::PhysXScene *const scene =
      reinterpret_cast<Ogre::PhysXScene *>(sceneAddr);
  uint32_t const role = scene->CreateRoleCapsuleController(
      height, radius, pos, reinterpret_cast<void *>(actor));
  *thAt<0x154, uint32_t>(this) = role;
  Ogre::ScriptVM::game()->callFunction("ApplySurviveGameConfig", "");
  if (*thAt<0x154, uint32_t>(this) == 0) {
    return;
  }
  if (g_WorldMgr == 0) {
    return;
  }
  if (*reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48) == 0) {
    return;
  }
  plApplyMassLimit(this, world);
  if (actor == 0) {
    return;
  }
  uintptr_t const castCtrl = __dynamic_cast(
      actor, *reinterpret_cast<uint32_t *>(&iTiClientActor),
      *reinterpret_cast<uint32_t *>(&iTiPlayerControl), 0);
  if (castPlayer == 0) {
    return;
  }
  uintptr_t const curPlayer = reinterpret_cast<uintptr_t>(netrt::gsingleton<void>(netrt::kSlotPlayerCtrl));
  if (castCtrl != 0 && castCtrl == curPlayer) {
    return;
  }
  uint32_t const ctrlVal = *thAt<0x154, uint32_t>(this);
  if (ctrlVal != 0) {
    *thAtU<0x10, uint8_t>(static_cast<uintptr_t>(ctrlVal)) = 1;
  }
  return;
}

/* attachPhysActorForRect @ 0097f158: 无角色控制器时按 (v28/2, 入参1, 入参2) 与矩形包围体建控制器, 成功后触发配置脚本并同步质量上限. */
void PlayerLocoMotion::attachPhysActorForRect(int a1, int a2)
{
  if (*thAt<0x154, uint32_t>(this) != 0) {
    return;
  }
  int32_t const v28 = fld_0x28_i32();
  World *const world = fld_0xa0_world();
  uintptr_t const sceneAddr = plGetPhysXSceneField(world);
  if (sceneAddr == 0) {
    return;
  }
  ClientActor *const actor = fld_0xa4_actor();
  float const halfH = static_cast<float>(v28 / 2);
  float const fy = static_cast<float>(v28 / 2 - 2) + static_cast<float>(fld_0x40_i32());
  Ogre::Vector3 const pos(static_cast<float>(fld_0x3c_i32()), fy,
                          static_cast<float>(fld_0x44_i32()));
  Ogre::PhysXScene *const scene =
      reinterpret_cast<Ogre::PhysXScene *>(sceneAddr);
  uint32_t const role = scene->CreateRoleController(
      halfH, static_cast<float>(a1), static_cast<float>(a2), pos,
      reinterpret_cast<void *>(actor));
  *thAt<0x154, uint32_t>(this) = role;
  Ogre::ScriptVM::game()->callFunction("ApplySurviveGameConfig", "");
  if (*thAt<0x154, uint32_t>(this) == 0) {
    return;
  }
  if (g_WorldMgr == 0) {
    return;
  }
  if (*reinterpret_cast<uint32_t *>(static_cast<char *>(g_WorldMgr) + 0x48) == 0) {
    return;
  }
  plApplyMassLimit(this, world);
  return;
}

void PlayerLocoMotion::checkPhysWorld()
{
  auto_0097f26c((int)((uintptr_t)this));
}

void PlayerLocoMotion::detachPhysActor()
{
  auto_0097f0cc((int)((uintptr_t)this));
}


// ---- getRoleController @ 0097f264
undefined4 PlayerLocoMotion::getRoleController()
{
  return (*(unsigned int *)((char *)thAt<0x154>(this)));
}

static_assert(sizeof(PlayerLocoMotion_layout32) == 344, "sizeof mismatch for PlayerLocoMotion");
static_assert(offsetof(PlayerLocoMotion_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f000c_f32) == 12, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f007c_f32) == 124, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0080_f32) == 128, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0084_f32) == 132, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00a8_u8) == 168, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00af_u8) == 175, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00b8_u8) == 184, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f014c_ptr) == 332, "offset mismatch");
static_assert(offsetof(PlayerLocoMotion_layout32, f0154_u32) == 340, "offset mismatch");


static void auto_0097f0cc(int param_1){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x154) != 0) {
    func_0x00b1c160(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x5c));
    *(undefined4 *)(param_1 + 0x154) = 0;
    iVar1 = *(int *)(param_1 + 0xe4);
    if (0xb < *(int *)(param_1 + 0xe8) - iVar1) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        if (*(int *)(param_1 + 0xa0) != 0) {
          puVar2 = (undefined4 *)(iVar1 + iVar4);
          func_0x009ebf14(*(int *)(param_1 + 0xa0),*puVar2,puVar2[1],puVar2[2]);
        }
        iVar1 = *(int *)(param_1 + 0xe4);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < (*(int *)(param_1 + 0xe8) - iVar1 >> 2) * -0x55555555);
    }
    *(int *)(param_1 + 0xe8) = iVar1;
  }
  return;
}





static void auto_0097ebc4(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_168;
  uint uStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  undefined1 uStack_13f;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int aiStack_d0 [43];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))();
  if (iVar1 != 0) {
    return;
  }
  func_0x00d04988(&iStack_168,param_1,param_1 + 0x7c);
  uVar7 = uStack_164;
  if (*(char *)(param_1 + 0xa8) != '\0') {
    uVar7 = uStack_164 & (intptr_t)~uStack_164 >> 0x1f;
  }
  uVar10 = func_0x018846f0(iStack_168);
  uVar2 = (uintptr_t)((ulonglong)uVar10 >> 0x20);
  uVar11 = func_0x018846f0(uVar7);
  uVar3 = (uintptr_t)((ulonglong)uVar11 >> 0x20);
  uVar12 = func_0x018846f0(iStack_160);
  uVar10 = func_0x018847cc((intptr_t)uVar10,uVar2,(intptr_t)uVar10,uVar2);
  uVar11 = func_0x018847cc((intptr_t)uVar11,uVar3,(intptr_t)uVar11,uVar3);
  uVar10 = func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                           (intptr_t)((ulonglong)uVar11 >> 0x20));
  uVar11 = func_0x018847cc((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
  func_0x01884420((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),(intptr_t)uVar11,
                  (intptr_t)((ulonglong)uVar11 >> 0x20));
  func_0x00642538();
  uVar2 = func_0x01884e50();
  iStack_13c = func_0x018854e4(uVar2,uRam0097ee88);
  if (iStack_13c != 0) {
    return;
  }
  uStack_144 = uRam0097ee8c;
  iStack_158 = *(int *)(param_1 + 0x40) * 10;
  iStack_154 = *(int *)(param_1 + 0x44) * 10;
  iStack_15c = *(int *)(param_1 + 0x3c) * 10;
  uVar2 = func_0x01885094(iStack_168);
  uVar3 = func_0x01885094(iStack_160);
  uStack_150 = uVar2;
  uStack_148 = uVar3;
  uVar4 = func_0x01885094(uVar7);
  uVar4 = func_0x01884efc(uVar4,uRam0097ee90);
  uStack_14c = uVar4;
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar4 = func_0x01885140(uVar4,uVar4);
  uVar2 = func_0x01884efc(uVar2,uVar4);
  uVar3 = func_0x01885140(uVar3);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  uStack_144 = uVar2;
  uStack_150 = func_0x018852d8(uStack_150,uVar2);
  uStack_14c = func_0x018852d8(uStack_14c,uVar2);
  uStack_148 = func_0x018852d8(uStack_148,uVar2);
  aiStack_d0[0] = iStack_13c;
  func_0x009de1ec(aiStack_d0,*(undefined4 *)(param_1 + 0xa4));
  uStack_140 = 1;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_13f = 0;
  iStack_138 = iStack_13c;
  iStack_134 = iStack_13c;
  iStack_12c = iStack_13c;
  iStack_128 = iStack_13c;
  iStack_124 = iStack_13c;
  iStack_120 = iStack_13c;
  iStack_11c = iStack_13c;
  iStack_108 = iStack_13c;
  iStack_104 = iStack_13c;
  iStack_100 = iStack_13c;
  iStack_fc = iStack_13c;
  iStack_f8 = iStack_13c;
  iStack_f4 = iStack_13c;
  iStack_f0 = iStack_13c;
  iStack_ec = iStack_13c;
  iStack_e8 = iStack_13c;
  iStack_e4 = iStack_13c;
  iStack_e0 = iStack_13c;
  iStack_dc = iStack_13c;
  iVar1 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_15c,&uStack_140,aiStack_d0,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14c) + 0x3b8);
    if ((iVar1 != 8) && (iVar1 != 0x12)) goto code_r0x0097edd2;
    uStack_14c = func_0x01884efc(uStack_14c,uRam0097ee88);
    iVar1 = func_0x009e79b0(*(undefined4 *)(param_1 + 0xa0),&iStack_15c,&uStack_140,aiStack_d0,0,0);
  }
  if (((iVar1 == 2) && (iStack_12c != 0)) &&
     (piVar5 = (int *)func_0x018414c4(iStack_12c,*(undefined4 *)(iRam0097ee94 + 0x97ee00),
                                      *(undefined4 *)(iRam0097ee98 + 0x97ee02),0),
     piVar5 != (int *)0x0)) {
    iVar9 = *(int *)(param_1 + 0x40);
    iVar8 = *(int *)(param_1 + 0x44);
    iVar1 = func_0x0188434c(*(int *)(param_1 + 0x3c) + iStack_168,100);
    piVar6 = (int *)func_0x00d4fd6c(piVar5);
    if (((*piVar6 != iVar1) || (iVar1 = func_0x0188434c(iVar9 + uVar7,100), piVar6[1] != iVar1)) ||
       (iVar1 = func_0x0188434c(iVar8 + iStack_160,100), iVar1 != piVar6[2])) {
      (**(code **)(*piVar5 + 0x30))(piVar5,*(undefined4 *)(param_1 + 0x14c));
    }
  }
code_r0x0097edd2:
  iStack_12c = 0;
  iStack_128 = 0;
  if (iStack_f0 != 0) {
    func_0x018414b4();
  }
  if (iStack_124 != 0) {
    func_0x018414b4();
  }
  return;
}





static void auto_0097f26c(int param_1){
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
  
  iVar19 = iRam0097f58c;
  if ((*(int *)(param_1 + 0xa0) != 0) && (*(int *)(param_1 + 0x154) != 0)) {
    iVar16 = *(int *)(param_1 + 0x3c);
    iVar12 = *(int *)(param_1 + 0x44);
    iVar14 = *(int *)(param_1 + 0x40);
    iVar18 = iRam0097f58c + iVar16;
    iVar15 = iVar12 + iRam0097f58c;
    iVar2 = func_0x0188434c(iVar18,0x640);
    iVar19 = iVar19 + iVar14;
    iVar3 = func_0x0188434c(iVar19,0x640);
    iVar3 = iVar3 + (iVar3 * -0x640 + iVar19 >> 0x1f);
    iVar19 = func_0x0188434c(iVar15,0x640);
    iVar19 = iVar19 + (iVar15 + iVar19 * -0x640 >> 0x1f);
    iVar16 = iVar16 + 800;
    iVar14 = iVar14 + 800;
    iVar12 = iVar12 + 800;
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
code_r0x0097f3f2:
                piVar9 = (int *)func_0x01843798(iVar7);
                iVar6 = (intptr_t)piStack_30 - (intptr_t)piStack_34;
                piVar17 = piVar9 + 3;
                piVar11 = piStack_30;
              }
              else {
                uVar4 = iVar7 * 0x55555556;
                if ((uVar4 < (uintptr_t)(iVar7 * -0x55555555)) || (uRam0097f6ac < uVar4)) {
                  iVar7 = -4;
                  goto code_r0x0097f3f2;
                }
                iVar7 = iVar7 * 8;
                if (uVar4 != 0) goto code_r0x0097f3f2;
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
                piVar11 = piVar9 + ((((uintptr_t)((intptr_t)piVar5 - (intptr_t)(piStack_34 + 3)) >> 2) *
                                     iRam0097f590 & 0x3fffffff) + 1) * 3 + 3;
                piVar5 = piStack_34;
              }
              if (piVar5 != (int *)0x0) {
                func_0x018414b4();
              }
              iVar13 = iVar13 + 1;
              piStack_2c = (int *)((intptr_t)piVar9 + iVar7);
              piStack_34 = piVar9;
              piStack_30 = piVar11;
              if (iVar15 < iVar13) goto code_r0x0097f47c;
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
code_r0x0097f47c:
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
code_r0x0097f510:
          if (iVar16 == iVar19) {
            iVar14 = iVar15 << 1;
            goto code_r0x0097f634;
          }
        }
        else {
          iVar14 = iVar15 * 2;
          piVar17 = (int *)(iVar15 * 0xc + iVar2);
          iVar16 = 0;
          piVar9 = piVar11;
          do {
            if (((*piVar9 == *piVar17) && (piVar17[1] == piVar9[1])) && (piVar17[2] == piVar9[2]))
            goto code_r0x0097f510;
            iVar16 = iVar16 + 1;
            piVar9 = piVar9 + 3;
          } while (iVar16 != iVar19);
code_r0x0097f634:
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
          if (iVar19 == 0) goto code_r0x0097f622;
        }
        else {
          piVar17 = (int *)((intptr_t)piVar11 + iVar2);
          iVar15 = 0;
          do {
            if (((*piVar9 == *piVar17) && (piVar17[1] == piVar9[1])) && (piVar17[2] == piVar9[2])) {
              if (iVar15 != iVar19) goto code_r0x0097f5bc;
              break;
            }
            iVar15 = iVar15 + 1;
            piVar9 = piVar9 + 3;
          } while (iVar15 != iVar19);
code_r0x0097f622:
          puVar10 = (undefined4 *)((intptr_t)piVar11 + iVar2);
          func_0x009ebea0(*(undefined4 *)(param_1 + 0xa0),*puVar10,puVar10[1],puVar10[2]);
        }
code_r0x0097f5bc:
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
  }
  return;
}



