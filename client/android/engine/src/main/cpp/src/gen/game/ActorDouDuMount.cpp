/* class: ActorDouDuMount */
#include "gen/game/ActorDouDuMount.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_ScriptVM.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ce7c88(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x0072b6b8(...);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00ce7c18(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00ce7d0c = 0;
static uintptr_t iRam00ce7d10 = 0;
static uintptr_t iRam00ce7d14 = 0;
static uintptr_t iRam00ce7d18 = 0;
static uintptr_t iRam00ce7d1c = 0;
static uintptr_t uRam00ce7d20 = 0;

static intptr_t iRam00ce7c00 = 0;

ActorDouDuMount::ActorDouDuMount()
{
}

// ---- ~ActorDouDuMount @ 0x00ce7a50 ----
ActorDouDuMount::~ActorDouDuMount()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  // 原库 iVar1 取虚表基址, f02cc_u32 写回 iVar1 + 0x344; 无具名基址, 以 0x344 常量落地.
  f02cc_u32 = 0x344U;
  ActorHorse::~ActorHorse();
  return;
}

void ActorDouDuMount::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ActorHorse::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorDouDuMount::load(uintptr_t p1, int n2)
{
  ActorHorse::load(p1, n2);
}

// ---- enterWorld @ 0x00ce9064 ----
void ActorDouDuMount::enterWorld(World* arg1)
{
  ActorHorse::enterWorld((uintptr_t)arg1);
  return;
}

void ActorDouDuMount::tick()
{
  ActorHorse::enterWorld(0);
  return;
}

void ActorDouDuMount::update(float)
{
  ActorHorse::enterWorld(0);
  return;
}

// ---- moveToPosition @ 0x00ce9450 ----
void ActorDouDuMount::moveToPosition(WCoord const& arg1, float arg2, float arg3, int arg4)
{
  ActorHorse::moveToPosition((uintptr_t)&arg1, arg2, arg3, arg4);
  return;
}

undefined4 ActorDouDuMount::getRunWalkFactor()
{
  return (undefined4)0;
}

// ---- getObjType @ 00ce6e30
int ActorDouDuMount::getObjType()
{
  return 0x46;
}

undefined4 ActorDouDuMount::newLocoMotion()
{
  return (undefined4)0;
}

void ActorDouDuMount::doSkillAttack(ClientActor*)
{
  return;
}

void ActorDouDuMount::_vt205()
{
}

void ActorDouDuMount::_vt206()
{
  return;
}

// ---- OnActorDouDuDismounted @ 0x00ce7d84 ----
// 与 OnActorDouDuMounted 互为反操作: 已挂载标记非 0 且挂载对象非空, 其对象头整字
// 落在 [0xfffff262, 3] 区间时, 清掉挂载标记并回调 "onActorDouDuDismounted" 脚本事件.
undefined4 ActorDouDuMount::OnActorDouDuDismounted()
{
  if (f0428_u8 != 0 && f0210_ptr != 0) {
    int32_t const v = *reinterpret_cast<int32_t *>((uintptr_t)f0210_ptr);
    if (static_cast<uint32_t>(v + 0xfffff262u) <= 3u) {
      f0428_u8 = 0;
      Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
      if (vm != 0) {
        vm->callFunction("onActorDouDuDismounted", (char const *)0);
      }
    }
  }
  return (undefined4)0;
}

undefined4 ActorDouDuMount::OnActorDouDuMounted()
{
  if (f0428_u8 == 0 && f0210_ptr != 0) {
    int32_t const v = *reinterpret_cast<int32_t *>((uintptr_t)f0210_ptr);
    if (static_cast<uint32_t>(v + 0xfffff262u) < 4u) {
      f0428_u8 = 1;
      Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
      if (vm != 0) {
        vm->callFunction("onActorDouDuMounted", (char const *)0);
      }
    }
  }
  return (undefined4)0;
}

undefined4 ActorDouDuMount::getSetZoomTime()
{
  return (undefined4)0;
}

undefined4 ActorDouDuMount::getSkillCD(int n1)
{
  // 原库: 实参非 0 返回 0; 否则读 this+0x41c(字面池整字偏移 0x41c).
  if (n1 != 0)
  {
    return 0;
  }
  return *thAt<0x41c, uint32_t>(this);
}

// ---- initRotateYaw @ 00ce7d34
void ActorDouDuMount::initRotateYaw(float arg1)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f00a8_u32);
  if ((iVar1 != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xc)) = rb_fb(arg1);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x14)) = rb_fb(arg1);
  }
  return;
}

// ---- playAttackSound @ 0x00ce7d24 ----
void ActorDouDuMount::playAttackSound()
{
  *thAt<0x424, uint32_t>(this) = 0x3E4CCCCD;
  return;
}

// ---- setSkillCD @ 0x00ce7bf4 ----
void ActorDouDuMount::setSkillCD(int n1, float f)
{
  // 原库: cmp r1,#0; bne; ldr r3,[pc,#4](字面池 0xce7c00 整字 0x41c); str r2,[r0,r3].
  // 首形参为 0 时把浮点实参的位型写到 this+0x41c.
  if (n1 == 0)
  {
    *thAt<0x41c, float>(this) = f;
  }
}

void ActorDouDuMount::setZoomByUseSkill()
{
  auto_00ce7c88((int *)((uintptr_t)this));
}

void ActorDouDuMount_subvt1::index2Grid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::index2Grid(a1);
}

void ActorDouDuMount_subvt1::afterChangeGrid(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::afterChangeGrid(a1);
}

void ActorDouDuMount_subvt1::canPutItem(int a1)
{
  reinterpret_cast<ActorHorse *>(reinterpret_cast<char *>(this) + (-716))->ActorHorse::canPutItem(a1);
}

void ActorDouDuMount_subvt1::onAttachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onAttachUI();
}

void ActorDouDuMount_subvt1::onDetachUI()
{
  reinterpret_cast<ActorContainerMob *>(reinterpret_cast<char *>(this) + (-716))->ActorContainerMob::onDetachUI();
}

undefined4 ActorDouDuMount_subvt1::onInsertItem(BackPackGrid const&, int, int)
{
  return (undefined4)0;
}

undefined4 ActorDouDuMount_subvt1::onExtractItem(int)
{
  return (undefined4)0;
}

void ActorDouDuMount_subvt1::onSubtractItem(BackPackGrid* a1, int a2)
{
  reinterpret_cast<BaseContainer *>(this)->BaseContainer::onSubtractItem(reinterpret_cast<uintptr_t>(&a1), a2, 0);
}

undefined4 ActorDouDuMount_subvt1::getGridCount()
{
  return (undefined4)0;
}

undefined4 ActorDouDuMount_subvt1::addItem(int, int, int, int, int const*, void*, char const*)
{
  return (undefined4)0;
}

void ActorDouDuMount_subvt1::_vt12()
{
  return;
}

void ActorDouDuMount_subvt1::_vt13()
{
  return;
}

void ActorDouDuMount_subvt1::_vt14()
{
  return;
}

void ActorDouDuMount_subvt1::_vt15()
{
  return;
}

void ActorDouDuMount_subvt1::_vt16()
{
  return;
}

void ActorDouDuMount_subvt1::_vt17()
{
  return;
}

void ActorDouDuMount_subvt1::_vt18()
{
  return;
}

void ActorDouDuMount_subvt1::_vt19()
{
  return;
}

void ActorDouDuMount_subvt1::_vt20()
{
  return;
}

void ActorDouDuMount_subvt1::_vt21()
{
  return;
}

void ActorDouDuMount_subvt1::_vt22()
{
  return;
}

ActorDouDuMount_subvt1::~ActorDouDuMount_subvt1()
{
}

static_assert(sizeof(ActorDouDuMount_layout32) == 1068, "sizeof mismatch for ActorDouDuMount");
static_assert(offsetof(ActorDouDuMount_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f010a_u8) == 266, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0210_ptr) == 528, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, f0428_u8) == 1064, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_00c9) == 201, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_00d8) == 216, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_010b) == 267, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_01fc) == 508, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0204) == 516, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0214) == 532, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_02d0) == 720, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_02fc) == 764, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0318) == 792, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_03a8) == 936, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_03fc) == 1020, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0424) == 1060, "offset mismatch");
static_assert(offsetof(ActorDouDuMount_layout32, _pad_0429) == 1065, "offset mismatch");

void ActorDouDuMount::_vt207()
{
  return;
}

void ActorDouDuMount::_vt208()
{
  return;
}


static void auto_00ce7c88(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  iVar1 = func_0x00ce7c18();
  iVar2 = func_0x01885520(iVar1,0);
  if (iVar2 != 0) {
    param_1[0x108] = iVar1;
    uVar5 = **(undefined4 **)(iRam00ce7d0c + 0xce7cac);
    pcVar3 = *(code **)(*param_1 + 0x1fc);
    uVar6 = (*pcVar3)(param_1,0,*param_1,pcVar3,param_4);
    uVar4 = (uintptr_t)((ulonglong)uVar6 >> 0x20);
    iVar1 = func_0x009ac924(uVar5,uVar4,(intptr_t)uVar6,uVar4);
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(iRam00ce7d10 + 0xce7cd0);
      iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00ce7d14 + 0xce7cd4),uVar4,0);
      if ((iVar1 != 0) &&
         (iVar1 = func_0x018414c4(iVar1,uVar4,*(undefined4 *)(iRam00ce7d18 + 0xce7ce6),0),
         iVar1 != 0)) {
        iVar1 = *(int *)(iVar1 + iRam00ce7d1c);
        uVar4 = func_0x01884efc(*(undefined4 *)(iVar1 + 0x50),uRam00ce7d20);
        func_0x0072b6b8(iVar1,uVar4,5,5);
      }
    }
  }
  return;
}



