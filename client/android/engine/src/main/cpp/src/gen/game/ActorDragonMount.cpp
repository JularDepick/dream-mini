/* class: ActorDragonMount */
#include "gen/game/ActorDragonMount.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/World.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ceced8(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x008f71a8(...);
extern "C" int func_0x008f7200(...);
extern "C" int func_0x0095c90c(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x009e2c38(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00cc7a7c(...);
extern "C" int func_0x00cfe604(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d56144(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00ced284 = 0;
static uintptr_t iRam00ced288 = 0;
static uintptr_t iRam00ced28c = 0;
static uintptr_t iRam00ced294 = 0;
static uintptr_t iRam00ced2a4 = 0;
static uintptr_t iRam00ced33c = 0;
static uintptr_t iRam00ced344 = 0;
static uintptr_t uRam00ced290 = 0;
static uintptr_t uRam00ced298 = 0;
static uintptr_t uRam00ced29c = 0;
static uintptr_t uRam00ced2a0 = 0;
static uintptr_t uRam00ced2a8 = 0;
static uintptr_t uRam00ced2ac = 0;
static uintptr_t uRam00ced338 = 0;
static uintptr_t uRam00ced340 = 0;

ActorDragonMount::ActorDragonMount()
{
}

// ---- ~ActorDragonMount @ 0x00cebb00 ----
ActorDragonMount::~ActorDragonMount()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库 iVar1 取虚表基址, f02cc_u32 写回 iVar1 + 0x344; 无具名基址, 以 0x344 常量落地.
  f02cc_u32 = 0x344U;
  ActorHorse::~ActorHorse();
  return;
}

void ActorDragonMount::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ActorHorse::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorDragonMount::load(uintptr_t p1, int n2)
{
  ActorHorse::load(p1, n2);
}

void ActorDragonMount::tick()
{
  /* 先调基类 tick; 两个技能 CD 浮点槽(+0x41c/+0x424)每 tick 减 0.05f,
     余量低于 1e-5 视为归零(原库阈值字面量 0x3727c5ac=1e-5, 步长 0x3d4ccccd=0.05f). */
  ActorHorse::tick();
  float const eps = 1e-5f;
  float const step = 0.05f;
  float const cd1 = *thAt<0x41c, float>(this);
  float const n1 = cd1 - step;
  *thAt<0x41c, float>(this) = (n1 <= eps) ? 0.0f : n1;
  float const cd2 = *thAt<0x424, float>(this);
  if (cd2 > eps) {
    float const n2 = cd2 - step;
    *thAt<0x424, float>(this) = (n2 > eps) ? 0.0f : n2;
  }
  return;
}

void ActorDragonMount::update(float)
{
  ActorHorse::update(0.0f);
}

// ---- getObjType @ 00cebafc
int ActorDragonMount::getObjType()
{
  return 0x3b;
}

undefined4 ActorDragonMount::getFallHurtRate()
{

  // 原库: 池 0xced488 整字 0x3e4ccccd; skill 0x1e 或 0x1f 非零返回位型.
  if (ActorHorse::getHorseSkill(0x1e, 0) != 0 || ActorHorse::getHorseSkill(0x1f, 0) != 0)
  {
    return 0x3E4CCCCDu;
  }
  return ActorHorse::getFallHurtRate();

}

undefined4 ActorDragonMount::init(int n1)
{
  /* 原库仅一处尾调用 ActorHorse::init(int), this 与实参原样传递, 返回值直接回传. */
  return ActorHorse::init(n1);
}

// ---- startCharge @ 0x00ced48c ----
void ActorDragonMount::startCharge()
{
  ActorHorse::startCharge();
  return;
}

void ActorDragonMount::endCharge()
{
  ActorHorse::startCharge();
  return;
}

void ActorDragonMount::doSkillAttack(ClientActor*)
{
  ActorHorse::startCharge();
  return;
}

void ActorDragonMount::getHorseFlySkills(float*)
{
  ActorHorse::startCharge();
  return;
}

void ActorDragonMount::checkBindPlayer(bool b1)
{
  /* 原库先委派 ActorHorse::checkBindPlayer; 世界为远端模式、+0x2f4 计数>0、
     或 +0x210 技能对象首字技能号不在 {0xd8e,0xd8f} 内时直接返回, 否则 setNeedClear(0). */
  ActorHorse::checkBindPlayer(b1);
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x90, uint32_t>(this)));
  if (world != 0 && world->isRemoteMode() != 0) {
    return;
  }
  if (*thAt<0x2f4, int32_t>(this) > 0) {
    return;
  }
  uint32_t const obj = *thAt<0x210, uint32_t>(this);
  if (obj != 0) {
    int32_t const skill = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(obj));
    if (static_cast<uint32_t>(skill - 0xd8e) > 1u) {
      return;
    }
  }
  setNeedClear(0);
  return;
}

void ActorDragonMount::_vt205()
{
  return;
}

void ActorDragonMount::_vt206()
{
  return;
}

undefined4 ActorDragonMount::OnActorDragonDismounted()
{
  /* 原库: +0x430 置位、+0x210 技能指针非空且技能号在 {3470,3471} 内时,
     清 +0x430 并回调 onActorDragonDismounted. */
  if (*thAt<0x430, uint8_t>(this) == 0) {
    return (undefined4)0;
  }
  uint32_t obj = *thAt<0x210, uint32_t>(this);
  if (obj == 0) {
    return (undefined4)0;
  }
  int32_t skill = *reinterpret_cast<int32_t *>((uintptr_t)obj);
  if ((uint32_t)(skill - 0xd8e) >= 2u) {
    return (undefined4)0;
  }
  *thAt<0x430, uint8_t>(this) = 0;
  Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
  vm->callFunction("onActorDragonDismounted", (const char *)0);
  return (undefined4)0;
}

void ActorDragonMount::OnActorDragonMounted()
{
  // 原库: +0x210 指针非空且其首字技能号在 {3470,3471} 内、+0x430 未置位时,
  // 置位并调用 Lua 回调 onActorDragonMounted.
  uint32_t obj = *thAt<0x210, uint32_t>(this);
  if (*thAt<0x430, uint8_t>(this) == 0 && obj != 0) {
    int32_t skill = *reinterpret_cast<int32_t *>((uintptr_t)obj);
    if ((uint32_t)(skill + 0xfffff272u) < 2) {
      *thAt<0x430, uint8_t>(this) = 1;
      Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
      vm->callFunction("onActorDragonMounted", (const char *)0);
    }
  }
  return;
}

// ---- doSpitFireSkill @ 0x00ced348 ----
void ActorDragonMount::doSpitFireSkill()
{
  int32_t iVar1 = 0;
  iVar1 = this->getHorseSkill(0x1C, 0x0);
  if ((iVar1 == 0x0))
  {
    iVar1 = this->getHorseSkill(0x1D, 0x0);
    if ((iVar1 != 0x0))
    {
      this->doSpitFireSkillInner(0x1D);
    }
  }
  else
  {
    this->doSpitFireSkillInner(0x1C);
  }
  return;
}

void ActorDragonMount::doSpitFireSkillInner(int arg0)
{
  auto_00ceced8((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 ActorDragonMount::getSkillCD(int n1)
{
  // 原库: 实参非 0 返回 0; 否则读 this+0x41c(字面池整字偏移 0x41c).
  if (n1 != 0)
  {
    return 0;
  }
  return *thAt<0x41c, uint32_t>(this);
}

// ---- playAttackSound @ 0x00cebe94 ----
void ActorDragonMount::playAttackSound()
{
  *thAt<0x420, uint32_t>(this) = 0x3E4CCCCD;
  return;
}

// ---- setSkillCD @ 0x00cebf24 ----
void ActorDragonMount::setSkillCD(int, float arg2)
{
  if (arg2 == 0.0f) {
    (*thAt<0x41c, float>(this)) = arg2;
  }
  return;
}

void ActorDragonMount_subvt1::index2Grid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::index2Grid(a1);
}

void ActorDragonMount_subvt1::afterChangeGrid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::afterChangeGrid(a1);
}

void ActorDragonMount_subvt1::canPutItem(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::canPutItem(a1);
}

void ActorDragonMount_subvt1::onAttachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onAttachUI();
}

void ActorDragonMount_subvt1::onDetachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onDetachUI();
}

undefined4 ActorDragonMount_subvt1::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 ActorDragonMount_subvt1::onExtractItem(int)
{
  return (undefined4)0;
}

void ActorDragonMount_subvt1::onSubtractItem(BackPackGrid* a1, int a2)
{
  reinterpret_cast<BaseContainer *>(this)->BaseContainer::onSubtractItem(reinterpret_cast<uintptr_t>(&a1), a2, 0);
}

undefined4 ActorDragonMount_subvt1::getGridCount()
{
  return (undefined4)0;
}

undefined4 ActorDragonMount_subvt1::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

void ActorDragonMount_subvt1::_vt12()
{
  return;
}

ActorDragonMount_subvt1::~ActorDragonMount_subvt1()
{
}

static_assert(sizeof(ActorDragonMount_layout32) == 1076, "sizeof mismatch for ActorDragonMount");
static_assert(offsetof(ActorDragonMount_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f00a8_f32) == 168, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f010a_u8) == 266, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f010c_u8) == 268, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0210_ptr) == 528, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f03c4_u32) == 964, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, f0430_u8) == 1072, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_00c9) == 201, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_00d8) == 216, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_010b) == 267, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_010d) == 269, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0128) == 296, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0170) == 368, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_01fc) == 508, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0204) == 516, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0214) == 532, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_02ac) == 684, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_02d0) == 720, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_02fc) == 764, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0318) == 792, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_032c) == 812, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_03a8) == 936, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_03c8) == 968, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_03fc) == 1020, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0424) == 1060, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_042c) == 1068, "offset mismatch");
static_assert(offsetof(ActorDragonMount_layout32, _pad_0431) == 1073, "offset mismatch");

void ActorDragonMount::_vt207()
{
  return;
}

void ActorDragonMount::_vt208()
{
  return;
}


static void auto_00ceced8(int *param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_c0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined4 uStack_7c;
  int iStack_78;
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
  undefined1 auStack_48 [8];
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar7 = (int *)param_1[0x24];
  if ((piVar7 != (int *)0x0) && (iStack_ac = (**(code **)(*piVar7 + 8))(piVar7), iStack_ac == 0)) {
    uVar10 = **(undefined4 **)(iRam00ced284 + 0xcecf10);
    iStack_a8 = iStack_ac;
    iStack_a4 = iStack_ac;
    uVar12 = (**(code **)(*param_1 + 0x1fc))(param_1,0);
    uVar8 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
    iVar1 = func_0x009ac924(uVar10,uVar8,(intptr_t)uVar12,uVar8);
    if (iVar1 != 0) {
      uVar8 = *(undefined4 *)(iRam00ced288 + 0xcecf3a);
      iVar1 = func_0x018414c4(iVar1,uVar8,*(undefined4 *)(iRam00ced28c + 0xcecf3e),0);
      if (iVar1 != 0) {
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        func_0x00cfe604(param_1,param_2);
        uVar10 = uStack_64;
        iVar2 = func_0x018854f8(uStack_64,uRam00ced290);
        if (iVar2 != 0) {
          uVar10 = uRam00ced338;
        }
        *(undefined4 *)((intptr_t)param_1 + iRam00ced294) = uVar10;
        uStack_7c = 0;
        iStack_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        (**(code **)(*(int *)param_1[0x2a] + 0x18))((int *)param_1[0x2a],&uStack_7c);
        func_0x01885140(*(undefined4 *)(param_1[0x2a] + 0xc),uRam00ced298);
        uVar12 = func_0x01884718();
        func_0x0064255c();
        iVar2 = func_0x01884e50();
        func_0x00642568((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20));
        iVar3 = func_0x01884e50();
        uVar6 = uStack_60;
        uVar10 = uRam00ced29c;
        uStack_9c = uRam00ced29c;
        iStack_a0 = iVar2 + -0x80000000;
        iStack_98 = iVar3 + -0x80000000;
        iVar4 = func_0x018854f8(uStack_60,uRam00ced290);
        if (iVar4 == 0) {
          func_0x0188556c(uVar6);
          uVar6 = func_0x01885094();
          uVar6 = func_0x01885140(uVar6,uRam00ced2a0);
          func_0x01885140(uVar6,uVar10);
          uStack_c0 = func_0x0188556c();
        }
        else {
          uStack_c0 = 4;
          uVar6 = uRam00ced2ac;
        }
        func_0x01885140(iVar2 + -0x80000000,uVar6);
        uStack_94 = func_0x0188556c();
        uStack_90 = uStack_c0;
        func_0x01885140(iVar3 + -0x80000000,uVar6);
        uStack_8c = func_0x0188556c();
        puVar5 = (undefined4 *)func_0x00d4fd6c(param_1);
        uStack_7c = *puVar5;
        uStack_74 = puVar5[2];
        iStack_78 = puVar5[1] + 200;
        uVar10 = func_0x009e2c38(param_1[0x24],&uStack_7c,&uStack_94,auStack_88);
        iStack_a8 = iStack_ac;
        uVar12 = func_0x018846f0(uStack_94);
        uVar6 = (uintptr_t)((ulonglong)uVar12 >> 0x20);
        uVar13 = func_0x018846f0(uStack_90);
        uVar14 = func_0x018846f0(uStack_8c);
        uVar12 = func_0x018847cc((intptr_t)uVar12,uVar6,(intptr_t)uVar12,uVar6);
        uVar13 = func_0x018847cc((intptr_t)uVar13,(intptr_t)((ulonglong)uVar13 >> 0x20));
        uVar12 = func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                                 (intptr_t)((ulonglong)uVar13 >> 0x20));
        uVar13 = func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20));
        func_0x01884420((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),(intptr_t)uVar13,
                        (intptr_t)((ulonglong)uVar13 >> 0x20));
        func_0x00642538();
        uVar6 = func_0x01884e50();
        func_0x01885140(uVar10,uVar6);
        iVar2 = func_0x0188556c();
        iVar3 = func_0x018854e4(uVar10,0x3f800000);
        uVar10 = uStack_5c;
        if (iVar3 != 0) {
          iVar2 = iVar2 + 0x32;
        }
        uVar6 = 200;
        iVar3 = func_0x018854f8(uStack_5c,uRam00ced290);
        if (iVar3 == 0) {
          func_0x01885140(uVar10,uRam00ced2a0);
          uVar6 = func_0x0188556c();
        }
        uVar10 = uStack_58;
        iVar3 = func_0x018854f8(uStack_58,uRam00ced290);
        uVar9 = 0x3c;
        if (iVar3 == 0) {
          uVar9 = func_0x0188556c(uVar10);
        }
        func_0x00d56144(param_1,&iStack_ac,&iStack_a0,iVar2,uVar6,uVar9,0);
        uVar11 = 0;
        if (iStack_a8 - iStack_ac >> 2 != 0) {
          iVar2 = iStack_a8;
          iVar3 = iStack_ac;
          do {
            while (piVar7 = *(int **)(iVar3 + uVar11 * 4), param_1 == piVar7) {
code_r0x00ced188:
              uVar11 = uVar11 + 1;
              if ((uintptr_t)(iVar2 - iVar3 >> 2) <= uVar11) goto code_r0x00ced1b8;
            }
            if ((param_1[0xe] != piVar7[0x38]) || (param_1[0xf] != piVar7[0x39])) {
              if ((param_1[0x10] != piVar7[0x38]) || (param_1[0x11] != piVar7[0x39])) {
                iVar2 = func_0x0095c90c(iVar1,piVar7);
                if ((iVar2 != 0) &&
                   ((iVar2 = (**(code **)(*piVar7 + 0xb4))(piVar7), iVar2 == 0 &&
                    (iVar2 = func_0x018414c4(piVar7,uVar8,*(undefined4 *)(iRam00ced33c + 0xced2ce),0
                                            ), iVar2 != 0)))) {
                  func_0x00cc7a7c(*(undefined4 *)(iVar2 + 0xb0),uRam00ced340,
                                  (param_2 == 0x1d) + '\x04',0xffffffff,0);
                }
                iVar2 = iStack_a8;
                iVar3 = iStack_ac;
              }
              goto code_r0x00ced188;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uintptr_t)(iVar2 - iVar3 >> 2));
        }
code_r0x00ced1b8:
        iVar1 = func_0x00cfe604(param_1,0x1c,0);
        if (iVar1 == 0) {
          iVar1 = func_0x00cfe604(param_1,0x1d,0);
          if (iVar1 != 0) {
            (**(code **)(*param_1 + 0x124))(param_1,iRam00ced344 + 0xced312,1);
          }
        }
        else {
          (**(code **)(*param_1 + 0x124))(param_1,iRam00ced2a4 + 0xced1d8,1);
        }
        if (param_1[0x2a] != 0) {
          (**(code **)(*param_1 + 0x2ac))
                    (param_1,0x55 - (uintptr_t)(*(char *)(param_1[0x2a] + 0xa8) != '\0'),0,0x7f);
        }
        if (param_1[0x84] != 0) {
          func_0x00d505e4(param_1,param_1[0x84] + 0x3a0,0x3f800000,0x3f800000,6);
        }
        func_0x008f71a8(auStack_48);
        iStack_38 = param_1[0x38];
        iStack_34 = param_1[0x39];
        uStack_2c = *(undefined4 *)((intptr_t)param_1 + iRam00ced294);
        uStack_30 = 0;
        uStack_40 = uStack_40 | 7;
        func_0x00a8c77c(*(undefined4 *)(param_1[0x24] + 0x5b8),uRam00ced2a8,auStack_48,param_1,0,3);
        func_0x008f7200(auStack_48);
      }
    }
    if (iStack_ac != 0) {
      func_0x018414b4();
    }
  }
  return;
}



