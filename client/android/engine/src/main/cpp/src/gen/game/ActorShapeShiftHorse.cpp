/* class: ActorShapeShiftHorse */
#include "gen/game/ActorShapeShiftHorse.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "game/PlayerControl.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "gen/game/GameCamera.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d152b4(int *param_1 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x0095c90c(...);
extern "C" int func_0x009e2c38(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d56144(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
static uintptr_t iRam00d155c4 = 0;
static uintptr_t iRam00d155c8 = 0;
static uintptr_t iRam00d155cc = 0;
static uintptr_t iRam00d155e4 = 0;
static uintptr_t uRam00d155d0 = 0;
static uintptr_t uRam00d155d4 = 0;
static uintptr_t uRam00d155d8 = 0;
static uintptr_t uRam00d155dc = 0;
static uintptr_t uRam00d155e0 = 0;
static uintptr_t uRam00d155e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d175c0(int *param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x006a1988(...);
extern "C" int func_0x0072b6b8(...);
extern "C" int func_0x008f71a8(...);
extern "C" int func_0x008f7200(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00cfe604(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d6e4ac(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d1787c = 0;
static uintptr_t iRam00d17880 = 0;
static uintptr_t iRam00d17884 = 0;
static uintptr_t iRam00d1788c = 0;
static uintptr_t iRam00d17890 = 0;
static uintptr_t iRam00d17898 = 0;
static uintptr_t iRam00d178a0 = 0;
static uintptr_t uRam00d17888 = 0;
static uintptr_t uRam00d17894 = 0;
static uintptr_t uRam00d1789c = 0;


static uint32_t iRam00d14fac = 0;

ActorShapeShiftHorse::ActorShapeShiftHorse()
{
}

// 原库 GOT 槽 0xd14fac -> 本类 vtab 基址, 宿主无法取得真实值, 以 0 占位保留字段写入.

// ---- ~ActorShapeShiftHorse @ 00d14f84
ActorShapeShiftHorse::~ActorShapeShiftHorse()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  // 原库另写 param_1[0xb3] = vtab + 0x344 (二级子对象 vptr 槽).
  (*thAt<0x2cc, uint32_t>(this)) = iRam00d14fac + 0x344;
  ActorHorse::~ActorHorse();
  return;
}

void ActorShapeShiftHorse::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ActorHorse::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorShapeShiftHorse::load(uintptr_t p1, int n2)
{
  ActorHorse::load(p1, n2);
}

void ActorShapeShiftHorse::enterWorld(World* world)
{
  ActorHorse::enterWorld((uintptr_t)world);
  /* 世界非远程模式且本对象 +0x434 标记置位时, 标记需要清理. */
  if (!world->isRemoteMode() && *thAtRaw<0x434, unsigned char>(this) != 0) {
    setNeedClear(1);
  }
  return;
}

void ActorShapeShiftHorse::tick()
{
  ActorHorse::tick();
}

void ActorShapeShiftHorse::update(float)
{
  ActorHorse::update(0.0f);
}

// ---- isForceTrack @ 00d14f3c
undefined4 ActorShapeShiftHorse::isForceTrack()
{
  return 1;
}

// ---- moveToPosition @ 00d14f40
void ActorShapeShiftHorse::moveToPosition(WCoord const& arg1, float arg2, float arg3, int arg4)
{
  int32_t iVar1 = 0;
  iVar1 = (int32_t)rb_fb(f00a8_f32);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x134)) = 3;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x138)) = (*(uint32_t *)&arg1);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x13c)) = (((uint32_t *)&arg1)[1]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x140)) = (((uint32_t *)&arg1)[2]);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x144)) = rb_fb(arg2);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x148)) = rb_fb(arg3);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x7c)) = 0;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x80)) = 0;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x84)) = 0;
  return;
}

undefined4 ActorShapeShiftHorse::getRunWalkFactor()
{
  return (undefined4)0;
}

// ---- getObjType @ 00d14f38
int ActorShapeShiftHorse::getObjType()
{
  return 0x38;
}

// ---- motionHasChange @ 00d14f80
void ActorShapeShiftHorse::motionHasChange()
{
  return;
  return;
}

undefined4 ActorShapeShiftHorse::newLocoMotion()
{
  return (undefined4)0;
}

void ActorShapeShiftHorse::doSkillAttack(ClientActor*)
{
  return;
}

void ActorShapeShiftHorse::_vt205()
{
  return;
}

void ActorShapeShiftHorse::_vt206()
{
  return;
}

undefined4 ActorShapeShiftHorse::delayPlayActorHurt()
{
  return (undefined4)0x38;
}

undefined4 ActorShapeShiftHorse::getSetZoomTime()
{
  return (undefined4)0;
}

// ---- getSkillCD @ 0x00d15150 ----
undefined4 ActorShapeShiftHorse::getSkillCD(int a1)
{
  if ((uint32_t)a1 >= 3) return 0;
  return *(uint32_t *)((char *)this + thOffset<4>() + ((uint32_t)a1 + 0x106) * 4);
}

// ---- initRotatePitch @ 00d15294
void ActorShapeShiftHorse::initRotatePitch(float arg1)
{
  int32_t iVar1 = 0;
  iVar1 = (int32_t)rb_fb(f00a8_f32);
  if ((iVar1 != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xc)) = rb_fb(arg1);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14)) = rb_fb(arg1);
  }
  return;
}

// ---- initRotateYaw @ 00d15284
void ActorShapeShiftHorse::initRotateYaw(float arg1)
{
  int32_t iVar1 = 0;
  iVar1 = (int32_t)rb_fb(f00a8_f32);
  if ((iVar1 != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xc)) = rb_fb(arg1);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14)) = rb_fb(arg1);
  }
  return;
}

void ActorShapeShiftHorse::missileAttack()
{
  auto_00d175c0((int *)((uintptr_t)this));
}

// ---- playAttackSound @ 0x00d152a4 ----
void ActorShapeShiftHorse::playAttackSound()
{
  *thAt<0x42C, uint32_t>(this) = 0x3E4CCCCD;
  return;
}

void ActorShapeShiftHorse::roarSlowBuff()
{
  auto_00d152b4((int *)((uintptr_t)this));
}

// ---- setSkillCD @ 00d15140
void ActorShapeShiftHorse::setSkillCD(int arg1, float arg2)
{
  if ((arg1 < 3))
  {
    (*(uint32_t *)(((char *)thAt<0x41c>(this) + arg1 * 4))) = rb_fb(arg2);
  }
  return;
}

void ActorShapeShiftHorse::setZoomByUseSkill()
{
  /* 技能缩放时间非正直接返回; 记录时间后按坐骑者 WID 经 WorldManager 找控制者,
     收窄到 PlayerControl, 把其相机 +0x50 浮点加 15.0f 后调 setZoomInOut(值, 5, 5). */
  uint32_t const zoomTime = getSetZoomTime();
  if (static_cast<int32_t>(zoomTime) <= 0) {
    return;
  }
  f0428_u32 = zoomTime;
  int64_t const wid = static_cast<int64_t>(getRiddenByActorID(0));
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  uintptr_t const actor = wm == 0 ? 0 : static_cast<uintptr_t>(wm->findActorByWID(wid));
  if (actor == 0) {
    return;
  }
  uintptr_t const player = __dynamic_cast(actor, 0x01bb68b8u, 0x01bb6900u, 0);
  if (player == 0) {
    return;
  }
  uintptr_t const control = __dynamic_cast(player, 0x01bb6900u, 0x01bb694cu, 0);
  if (control == 0) {
    return;
  }
  GameCamera *const cam = reinterpret_cast<GameCamera *>(
      static_cast<uintptr_t>(*(uint32_t *)(control + 0x60c)));
  cam->setZoomInOut(*reinterpret_cast<float *>(&cam->f0050_u32) + 15.0f, 5, 5);
  return;
}

void ActorShapeShiftHorse_subvt1::index2Grid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::index2Grid(a1);
}

void ActorShapeShiftHorse_subvt1::afterChangeGrid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::afterChangeGrid(a1);
}

void ActorShapeShiftHorse_subvt1::canPutItem(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::canPutItem(a1);
}

void ActorShapeShiftHorse_subvt1::onAttachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onAttachUI();
}

void ActorShapeShiftHorse_subvt1::onDetachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onDetachUI();
}

undefined4 ActorShapeShiftHorse_subvt1::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 ActorShapeShiftHorse_subvt1::onExtractItem(int)
{
  return (undefined4)0;
}

void ActorShapeShiftHorse_subvt1::onSubtractItem(BackPackGrid* a1, int a2)
{
  reinterpret_cast<BaseContainer *>(this)->BaseContainer::onSubtractItem(reinterpret_cast<uintptr_t>(&a1), a2, 0);
}

undefined4 ActorShapeShiftHorse_subvt1::getGridCount()
{
  return (undefined4)0;
}

undefined4 ActorShapeShiftHorse_subvt1::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

void ActorShapeShiftHorse_subvt1::_vt12()
{
  return;
}

ActorShapeShiftHorse_subvt1::~ActorShapeShiftHorse_subvt1()
{
}

static_assert(sizeof(ActorShapeShiftHorse_layout32) == 1084, "sizeof mismatch for ActorShapeShiftHorse");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f00a8_f32) == 168, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f03c0_ptr) == 960, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0430_u32) == 1072, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, f0438_u32) == 1080, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_00c9) == 201, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_00d8) == 216, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_010a) == 266, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_01fc) == 508, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0204) == 516, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0214) == 532, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_02ac) == 684, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_02d0) == 720, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_02fc) == 764, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0318) == 792, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_03a8) == 936, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_03c4) == 964, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_03fc) == 1020, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0424) == 1060, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_042c) == 1068, "offset mismatch");
static_assert(offsetof(ActorShapeShiftHorse_layout32, _pad_0434) == 1076, "offset mismatch");

void ActorShapeShiftHorse::_vt207()
{
  return;
}

void ActorShapeShiftHorse::_vt208()
{
  return;
}


static void auto_00d175c0(int *param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 auStack_48 [8];
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar10 = **(undefined4 **)(iRam00d1787c + 0xd175d2);
  uVar12 = (**(code **)(*param_1 + 0x1fc))(param_1,0);
  uVar11 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
  iVar1 = func_0x009ac924(uVar10,uVar11,(intptr_t)uVar12,uVar11);
  if (iVar1 != 0) {
    uVar11 = *(undefined4 *)(iRam00d17880 + 0xd175fe);
    iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00d17884 + 0xd17602),uVar11,0);
    if (iVar1 != 0) {
      iVar2 = func_0x00cfe604(param_1,0x10,0);
      if (iVar2 == 0) {
        func_0x00cfe604(param_1,0x1b,&iStack_64);
      }
      else {
        func_0x00cfe604(param_1,0x10,&iStack_64);
      }
      iVar2 = param_1[0x24];
      uVar10 = func_0x0188556c(uStack_5c);
      piVar3 = (int *)func_0x006a1988(iVar2,param_1,uStack_60,uVar10,0,0);
      if (piVar3 != (int *)0x0) {
        func_0x00d6e4ac(piVar3,iVar1);
        piVar8 = (int *)piVar3[0x2a];
        iVar9 = piVar8[0x1f];
        iVar2 = piVar8[0x20];
        iVar7 = piVar8[0x21];
        uVar10 = func_0x01885140(iVar9,iVar9);
        uVar4 = func_0x01885140(iVar7,iVar7);
        uVar5 = func_0x01885140(iVar2,iVar2);
        uVar10 = func_0x01884efc(uVar10,uVar5);
        func_0x01884efc(uVar10,uVar4);
        uVar10 = func_0x00642544();
        iVar2 = func_0x01885520(uVar10,uRam00d17888);
        if (iVar2 == 0) {
          uStack_74 = 0;
          uStack_78 = 0;
        }
        else {
          uVar10 = func_0x018852d8(0x3f800000,uVar10);
          uStack_78 = func_0x01885140(iVar9,uVar10);
          uStack_74 = func_0x01885140(iVar7,uVar10);
        }
        iVar2 = param_1[0x2a];
        piVar3[0x70] = *(int *)(iVar2 + 0x3c);
        piVar3[0x71] = *(int *)(iVar2 + 0x40);
        piVar3[0x72] = *(int *)(iVar2 + 0x44);
        iVar2 = *piVar3;
        uVar10 = func_0x01885094(piVar3[0x70]);
        uVar4 = func_0x01885140(uStack_58,uStack_78);
        func_0x01884efc(uVar10,uVar4);
        uVar10 = func_0x0188556c();
        uVar4 = func_0x01885094(piVar3[0x71]);
        func_0x01884efc(uVar4,uStack_54);
        uVar4 = func_0x0188556c();
        uVar5 = func_0x01885094(piVar3[0x72]);
        uVar6 = func_0x01885140(uStack_58,uStack_74);
        func_0x01884efc(uVar5,uVar6);
        uVar5 = func_0x0188556c();
        (**(code **)(iVar2 + 0x17c))(piVar3,uVar10,uVar4,uVar5);
        (**(code **)(*piVar8 + 0x14))
                  (piVar8,piVar8 + 0xf,*(undefined4 *)(param_1[0x2a] + 0xc),
                   *(undefined4 *)(param_1[0x2a] + 0x10));
      }
      (**(code **)(*param_1 + 0x2ac))(param_1,0x2c,0,0x7f);
      param_1[0x108] = iStack_64;
      param_1[0x10a] = iStack_50;
      iVar1 = func_0x018414c4(iVar1,uVar11,*(undefined4 *)(iRam00d1788c + 0xd1777c),0);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + iRam00d17890);
        uVar11 = func_0x01884efc(*(undefined4 *)(iVar1 + 0x50),uRam00d17894);
        func_0x0072b6b8(iVar1,uVar11,5,5);
      }
      iVar1 = func_0x00cfe604(param_1,0x10,0);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x124))(param_1,iRam00d178a0 + 0xd1784a,1);
      }
      else {
        (**(code **)(*param_1 + 0x124))(param_1,iRam00d17898 + 0xd177ba,1);
      }
      if (param_1[0x84] != 0) {
        func_0x00d505e4(param_1,param_1[0x84] + 800,0x3f800000,0x3f800000,6);
      }
      func_0x008f71a8(auStack_48);
      iStack_38 = param_1[0x38];
      iStack_34 = param_1[0x39];
      uStack_30 = 1;
      iStack_2c = param_1[0x108];
      uStack_40 = uStack_40 | 7;
      func_0x00a8c77c(*(undefined4 *)(param_1[0x24] + 0x5b8),uRam00d1789c,auStack_48,param_1,0,3);
      func_0x008f7200(auStack_48);
    }
  }
  return;
}





static void auto_00d152b4(int *param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_a8;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
  undefined4 uStack_5c;
  int iStack_58;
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
  
  iStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  uVar9 = **(undefined4 **)(iRam00d155c4 + 0xd152da);
  uVar12 = (**(code **)(*param_1 + 0x1fc))(param_1,0);
  uVar7 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
  iVar1 = func_0x009ac924(uVar9,uVar7,(intptr_t)uVar12,uVar7);
  if (iVar1 != 0) {
    uVar7 = *(undefined4 *)(iRam00d155c8 + 0xd152fe);
    iVar1 = func_0x018414c4(iVar1,uVar7,*(undefined4 *)(iRam00d155cc + 0xd15302),0);
    if (iVar1 != 0) {
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      func_0x00cfe604(param_1,0x20);
      uStack_5c = 0;
      iStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      (**(code **)(*(int *)param_1[0x2a] + 0x18))((int *)param_1[0x2a],&uStack_5c);
      func_0x01885140(*(undefined4 *)(param_1[0x2a] + 0xc),uRam00d155d0);
      uVar12 = func_0x01884718();
      func_0x0064255c();
      iVar2 = func_0x01884e50();
      func_0x00642568((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
      iVar3 = func_0x01884e50();
      uVar6 = uStack_40;
      uVar9 = uRam00d155d4;
      uStack_7c = uRam00d155d4;
      iStack_80 = iVar2 + -0x80000000;
      iStack_78 = iVar3 + -0x80000000;
      iVar4 = func_0x018854f8(uStack_40,uRam00d155d8);
      if (iVar4 == 0) {
        func_0x0188556c(uVar6);
        uVar6 = func_0x01885094();
        uVar6 = func_0x01885140(uVar6,uRam00d155dc);
        func_0x01885140(uVar6,uVar9);
        uStack_a8 = func_0x0188556c();
      }
      else {
        uStack_a8 = 4;
        uVar6 = uRam00d155e0;
      }
      func_0x01885140(iVar2 + -0x80000000,uVar6);
      uStack_74 = func_0x0188556c();
      uStack_70 = uStack_a8;
      func_0x01885140(iVar3 + -0x80000000,uVar6);
      uStack_6c = func_0x0188556c();
      puVar5 = (undefined4 *)func_0x00d4fd6c(param_1);
      uStack_5c = *puVar5;
      uStack_54 = puVar5[2];
      iStack_58 = puVar5[1] + 200;
      uVar9 = func_0x009e2c38(param_1[0x24],&uStack_5c,&uStack_74,auStack_68);
      iStack_88 = iStack_8c;
      uVar12 = func_0x018846f0(uStack_74);
      uVar6 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
      uVar13 = func_0x018846f0(uStack_70);
      uVar14 = func_0x018846f0(uStack_6c);
      uVar12 = func_0x018847cc((intptr_t)uVar12,uVar6,(intptr_t)uVar12,uVar6);
      uVar13 = func_0x018847cc((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
      uVar12 = func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                               (intptr_t)((ulonglong)uVar13 >> 0x20));
      uVar13 = func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
      func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                      (intptr_t)((ulonglong)uVar13 >> 0x20));
      func_0x00642538();
      uVar6 = func_0x01884e50();
      func_0x01885140(uVar9,uVar6);
      iVar2 = func_0x0188556c();
      iVar3 = func_0x018854e4(uVar9,0x3f800000);
      uVar9 = uStack_3c;
      if (iVar3 != 0) {
        iVar2 = iVar2 + 0x32;
      }
      uVar6 = 200;
      iVar3 = func_0x018854f8(uStack_3c,uRam00d155d8);
      if (iVar3 == 0) {
        func_0x01885140(uVar9,uRam00d155dc);
        uVar6 = func_0x0188556c();
      }
      uVar9 = uStack_38;
      iVar3 = func_0x018854f8(uStack_38,uRam00d155d8);
      uVar8 = 0x3c;
      if (iVar3 == 0) {
        uVar8 = func_0x0188556c(uVar9);
      }
      func_0x00d56144(param_1,&iStack_8c,&iStack_80,iVar2,uVar6,uVar8,0);
      iVar2 = iStack_8c;
      if (iStack_88 - iStack_8c >> 2 != 0) {
        uVar10 = 0;
        iVar3 = iStack_88;
        do {
          while (piVar11 = *(int **)(iVar2 + uVar10 * 4), param_1 == piVar11) {
code_r0x00d15526:
            uVar10 = uVar10 + 1;
            if ((uintptr_t)(iVar3 - iVar2 >> 2) <= uVar10) goto code_r0x00d15556;
          }
          if ((param_1[0xe] != piVar11[0x38]) || (param_1[0xf] != piVar11[0x39])) {
            if ((param_1[0x10] != piVar11[0x38]) || (param_1[0x11] != piVar11[0x39])) {
              iVar2 = func_0x0095c90c(iVar1,piVar11);
              if ((iVar2 != 0) &&
                 ((iVar2 = (**(code **)(*piVar11 + 0xb4))(piVar11), iVar2 == 0 &&
                  (iVar2 = func_0x018414c4(piVar11,uVar7,*(undefined4 *)(iRam00d155e4 + 0xd1558c),0)
                  , iVar2 != 0)))) {
                func_0x00cc7a7c(*(undefined4 *)(iVar2 + 0xb0),uRam00d155e8,6,0xffffffff,0);
              }
              iVar2 = iStack_8c;
              iVar3 = iStack_88;
            }
            goto code_r0x00d15526;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uintptr_t)(iVar3 - iVar2 >> 2));
      }
      goto code_r0x00d15556;
    }
  }
  iVar2 = iStack_8c;
code_r0x00d15556:
  if (iVar2 != 0) {
    func_0x018414b4();
  }
  return;
}



