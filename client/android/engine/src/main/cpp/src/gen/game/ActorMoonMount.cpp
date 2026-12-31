/* class: ActorMoonMount */
#include "gen/game/ActorMoonMount.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_ScriptVM.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d0f75c(int *param_1 = 0);
extern "C" int func_0x006a1988(...);
extern "C" int func_0x008f71a8(...);
extern "C" int func_0x008f7200(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00a8c77c(...);
extern "C" int func_0x00ad2684(...);
extern "C" int func_0x00cfe604(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d6e4ac(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d0f990 = 0;
static uintptr_t iRam00d0f994 = 0;
static uintptr_t iRam00d0f998 = 0;
static uintptr_t iRam00d0f9a0 = 0;
static uintptr_t iRam00d0f9a4 = 0;
static uintptr_t iRam00d0f9a8 = 0;
static uintptr_t iRam00d0f9ac = 0;
static uintptr_t uRam00d0f99c = 0;
static uintptr_t uRam00d0f9b0 = 0;


static intptr_t iRam00d0e6d8 = 0;

static uint32_t iRam00d0e374 = 0;

ActorMoonMount::ActorMoonMount()
{
}

// 原库 GOT 槽 0xd0e374 -> 本类 vtab 基址, 宿主无法取得真实值, 以 0 占位保留字段写入.

// ---- ~ActorMoonMount @ 00d0e34c
ActorMoonMount::~ActorMoonMount()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  // 原库另写 param_1[0xb3] = vtab + 0x344 (二级子对象 vptr 槽).
  (*thAt<0x2cc, uint32_t>(this)) = iRam00d0e374 + 0x344;
  ActorHorse::~ActorHorse();
  return;
}

void ActorMoonMount::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ActorHorse::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorMoonMount::load(uintptr_t p1, int n2)
{
  ActorHorse::load(p1, n2);
}

void ActorMoonMount::tick()
{
  ActorHorse::tick();
  /* 两个冷却浮点各按 0.05f 递减, 余量不足 1e-5f 时归零. */
  float *cd1 = thAt<0x41c, float>(this);
  float v1 = *cd1 - 0.05f;
  *cd1 = (v1 > 1e-5f) ? v1 : 0.0f;
  float *cd2 = thAt<0x424, float>(this);
  if (*cd2 > 1e-5f) {
    float v2 = *cd2 - 0.05f;
    *cd2 = (v2 > 1e-5f) ? v2 : 0.0f;
  }
  return;
}

void ActorMoonMount::update(float)
{
  ActorHorse::update(0.0f);
}

// ---- getObjType @ 00d0e348
int ActorMoonMount::getObjType()
{
  return 0x41;
}

undefined4 ActorMoonMount::getFallHurtRate()
{

  // 原库: 池 0xd0f758 整字 0x3e4ccccd (0.2f 位型); skill 0x24 非零返回位型.
  if (ActorHorse::getHorseSkill(0x24, 0) != 0) return 0x3E4CCCCDu;
  return ActorHorse::getFallHurtRate();

}

undefined4 ActorMoonMount::init(int n1)
{
  /* 原库仅一处尾调用 ActorHorse::init(int), this 与实参原样传递, 返回值直接回传. */
  return ActorHorse::init(n1);
}

// ---- startCharge @ 00d0fa48
void ActorMoonMount::startCharge()
{
  ActorHorse::startCharge();
  return;
}

void ActorMoonMount::endCharge()
{
  ActorHorse::startCharge();
  return;
}

void ActorMoonMount::doSkillAttack(ClientActor*)
{
  ActorHorse::startCharge();
  return;
}

// ---- getHorseFlySkills @ 00d0f714
void ActorMoonMount::getHorseFlySkills(float *param_2)
{
  uint32_t fly = ActorHorse::getHorseSkill(0x24, 0);
  if (fly == 0)
    ActorHorse::getHorseFlySkills((unsigned long)param_2);
  else
    ActorHorse::getHorseSkill(0x24, (unsigned long)param_2);
  return;
}

void ActorMoonMount::checkBindPlayer(bool a1)
{
  ActorHorse::checkBindPlayer(a1);
  /* +0x90 对象的虚槽 vt[8] 判定非空则返回; 否则 +0x2f4 计数大于 0 返回,
     +0x210 首字技能号不在 {3479,3480} 返回, 最后置 needClear. */
  uint32_t obj = *thAt<0x90, uint32_t>(this);
  if (obj != 0) {
    uint32_t vptr = *reinterpret_cast<uint32_t *>((uintptr_t)obj);
    typedef uint32_t (*SlotPred)(uint32_t);
    SlotPred fn = reinterpret_cast<SlotPred>(*reinterpret_cast<uint32_t *>((uintptr_t)vptr + 8));
    if (fn(obj) != 0) return;
  }
  if (*thAt<0x2f4, int32_t>(this) > 0) return;
  uint32_t mount = *thAt<0x210, uint32_t>(this);
  int32_t skill = *reinterpret_cast<int32_t *>((uintptr_t)mount);
  if ((uint32_t)(skill + 0xfffff269u) > 1) return;
  ClientActor::setNeedClear(0);
  return;
}

void ActorMoonMount::_vt205()
{
  return;
}

void ActorMoonMount::_vt206()
{
  return;
}

void ActorMoonMount::OnActorMoonDismounted()
{
  /* 与 OnActorMoonMounted 对称: +0x430 置位且 +0x210 对象非空、其首字技能号在 {3479,3480} 内时,
     清标志并回调 Lua onActorMoonDismounted. */
  uint32_t obj = *thAt<0x210, uint32_t>(this);
  if (*thAt<0x430, uint8_t>(this) != 0 && obj != 0) {
    int32_t skill = *reinterpret_cast<int32_t *>((uintptr_t)obj);
    if ((uint32_t)(skill + 0xfffff269u) <= 1) {
      *thAt<0x430, uint8_t>(this) = 0;
      Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
      vm->callFunction("onActorMoonDismounted", (const char *)0);
    }
  }
  return;
}

void ActorMoonMount::OnActorMoonMounted()
{
  // 原库: +0x210 指针非空且其首字技能号在 {3479,3480} 内、+0x430 未置位时,
  // 置位并调用 Lua 回调 onActorMoonMounted.
  uint32_t obj = *thAt<0x210, uint32_t>(this);
  if (*thAt<0x430, uint8_t>(this) == 0 && obj != 0) {
    int32_t skill = *reinterpret_cast<int32_t *>((uintptr_t)obj);
    if ((uint32_t)(skill + 0xfffff269u) < 2) {
      *thAt<0x430, uint8_t>(this) = 1;
      Ogre::ScriptVM *vm = Ogre::ScriptVM::game();
      vm->callFunction("onActorMoonMounted", (const char *)0);
    }
  }
  return;
}

void ActorMoonMount::doStarFireSkill()
{
  auto_00d0f75c((int *)((uintptr_t)this));
}

undefined4 ActorMoonMount::getSkillCD(int n1)
{
  // 原库: 实参非 0 返回 0; 否则读 this+0x41c(字面池整字偏移 0x41c).
  if (n1 != 0)
  {
    return 0;
  }
  return *thAt<0x41c, uint32_t>(this);
}

// ---- playAttackSound @ 0x00d0e6f0 ----
void ActorMoonMount::playAttackSound()
{
  *thAt<0x420, uint32_t>(this) = 0x3E4CCCCD;
  return;
}

// ---- setSkillCD @ 00d0e6cc
void ActorMoonMount::setSkillCD(int n1, float f)
{
  // 原库: cmp r1,#0; bne; ldr r3,[pc,#4](字面池 0xd0e6d8 整字 0x41c); str r2,[r0,r3].
  if (n1 == 0)
  {
    *thAt<0x41c, float>(this) = f;
  }
}

void ActorMoonMount_subvt1::index2Grid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::index2Grid(a1);
}

void ActorMoonMount_subvt1::afterChangeGrid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::afterChangeGrid(a1);
}

void ActorMoonMount_subvt1::canPutItem(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::canPutItem(a1);
}

void ActorMoonMount_subvt1::onAttachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onAttachUI();
}

void ActorMoonMount_subvt1::onDetachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onDetachUI();
}

undefined4 ActorMoonMount_subvt1::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 ActorMoonMount_subvt1::onExtractItem(int)
{
  return (undefined4)0;
}

void ActorMoonMount_subvt1::onSubtractItem(BackPackGrid* a1, int a2)
{
  reinterpret_cast<BaseContainer *>(this)->BaseContainer::onSubtractItem(reinterpret_cast<uintptr_t>(&a1), a2, 0);
}

undefined4 ActorMoonMount_subvt1::getGridCount()
{
  return (undefined4)0;
}

undefined4 ActorMoonMount_subvt1::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

void ActorMoonMount_subvt1::_vt12()
{
  return;
}

void ActorMoonMount_subvt1::_vt13()
{
  return;
}

void ActorMoonMount_subvt1::_vt14()
{
  return;
}

void ActorMoonMount_subvt1::_vt15()
{
  return;
}

void ActorMoonMount_subvt1::_vt16()
{
  return;
}

void ActorMoonMount_subvt1::_vt17()
{
  return;
}

void ActorMoonMount_subvt1::_vt18()
{
  return;
}

ActorMoonMount_subvt1::~ActorMoonMount_subvt1()
{
}

static_assert(sizeof(ActorMoonMount_layout32) == 1076, "sizeof mismatch for ActorMoonMount");
static_assert(offsetof(ActorMoonMount_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f010a_u8) == 266, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f010c_u8) == 268, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0210_ptr) == 528, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f03c4_u32) == 964, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, f0430_u8) == 1072, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_009c) == 156, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_00c9) == 201, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_00d8) == 216, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_010b) == 267, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_010d) == 269, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0124) == 292, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0128) == 296, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0170) == 368, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_01fc) == 508, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0204) == 516, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0214) == 532, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_02ac) == 684, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_02d0) == 720, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_02fc) == 764, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0318) == 792, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_032c) == 812, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_03a8) == 936, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_03c8) == 968, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_03fc) == 1020, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0424) == 1060, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_042c) == 1068, "offset mismatch");
static_assert(offsetof(ActorMoonMount_layout32, _pad_0431) == 1073, "offset mismatch");

void ActorMoonMount::_vt207()
{
  return;
}

void ActorMoonMount::_vt208()
{
  return;
}


static void auto_00d0f75c(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x00cfe604(param_1,0x23,0);
  if (((iVar1 != 0) && ((int *)param_1[0x24] != (int *)0x0)) &&
     (iVar1 = (**(code **)(*(int *)param_1[0x24] + 8))(), iVar1 == 0)) {
    uVar5 = **(undefined4 **)(iRam00d0f990 + 0xd0f796);
    uVar7 = (**(code **)(*param_1 + 0x1fc))(param_1,0);
    uVar3 = (uintptr_t)((ulonglong)uVar7 >> 0x20);
    iVar2 = func_0x009ac924(uVar5,uVar3,(intptr_t)uVar7,uVar3);
    if ((iVar2 != 0) &&
       (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00d0f994 + 0xd0f7bc),
                                *(undefined4 *)(iRam00d0f998 + 0xd0f7be),0), iVar2 != 0)) {
      iStack_5c = iVar1;
      iStack_58 = iVar1;
      iStack_54 = iVar1;
      iStack_50 = iVar1;
      iStack_4c = iVar1;
      iStack_48 = iVar1;
      iStack_44 = iVar1;
      iVar1 = func_0x00cfe604(param_1,0x23,0);
      if (iVar1 != 0) {
        func_0x00cfe604(param_1,0x23,&iStack_5c);
      }
      iVar1 = iStack_5c;
      iVar2 = func_0x018854f8(iStack_5c,uRam00d0f99c);
      if (iVar2 != 0) {
        iVar1 = iRam00d0f9a0;
      }
      *(int *)((intptr_t)param_1 + iRam00d0f9a4) = iVar1;
      iVar1 = param_1[0x24];
      uVar3 = func_0x0188556c(iStack_58);
      piVar4 = (int *)func_0x006a1988(iVar1,param_1,0,uVar3,0,0);
      if (piVar4 != (int *)0x0) {
        func_0x00d6e4ac(piVar4,param_1);
        iVar1 = param_1[0x2a];
        if (iVar1 != 0) {
          piVar4[0x70] = *(int *)(iVar1 + 0x3c);
          piVar4[0x71] = *(int *)(iVar1 + 0x40);
          piVar4[0x72] = *(int *)(iVar1 + 0x44);
        }
        piVar6 = (int *)piVar4[0x2a];
        (**(code **)(*piVar4 + 0x17c))(piVar4,piVar4[0x70],piVar4[0x71] + 400,piVar4[0x72]);
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        func_0x00997d2c(&uStack_40,*(undefined4 *)(param_1[0x2a] + 0xc),iStack_54 + -0x80000000);
        if (piVar6 != (int *)0x0) {
          uVar5 = **(undefined4 **)(iRam00d0f9a8 + 0xd0f8a2);
          uVar3 = func_0x0188556c(iStack_58);
          iVar1 = func_0x00ad2684(uVar5,uVar3,1);
          if (iVar1 != 0) {
            (**(code **)(*piVar6 + 0x78))(piVar6,&uStack_40,*(undefined4 *)(iVar1 + 0x4c),0);
          }
          (**(code **)(*piVar6 + 0x14))(piVar6,piVar6 + 0xf,uStack_3c,uStack_40);
        }
      }
      if (param_1[0x2a] != 0) {
        (**(code **)(*param_1 + 0x2ac))(param_1,0x69,0,0x7f);
      }
      (**(code **)(*param_1 + 0x124))(param_1,iRam00d0f9ac + 0xd0f8fe,1);
      if (param_1[0x84] != 0) {
        func_0x00d505e4(param_1,param_1[0x84] + 0x3a0,0x3f800000,0x3f800000,6);
      }
      func_0x008f71a8(&uStack_40);
      iStack_30 = param_1[0x38];
      iStack_2c = param_1[0x39];
      uStack_28 = 1;
      uStack_24 = *(undefined4 *)((intptr_t)param_1 + iRam00d0f9a4);
      uStack_38 = uStack_38 | 7;
      func_0x00a8c77c(*(undefined4 *)(param_1[0x24] + 0x5b8),uRam00d0f9b0,&uStack_40,param_1,0,3);
      func_0x008f7200(&uStack_40);
    }
  }
  return;
}



