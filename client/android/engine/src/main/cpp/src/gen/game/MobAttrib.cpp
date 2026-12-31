/* class: MobAttrib */
#include "gen/game/MobAttrib.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ItemDef.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/ObserverEventManager.h"
#include "gen/game/PackContainer.h"
#include "gen/th_abi.h"
#include "game/WorldManager.h"
#include "game/mps_stubs.h"
#include "game/phys_globals.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
extern "C" int software_udf(...);


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cc26d8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00abd3fc(...);
extern "C" int func_0x00d51650(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414c4(...);
extern "C" int FUN_00cef878(...);
static uintptr_t iRam00cc28ec = 0;
static uintptr_t iRam00cc28f0 = 0;
static uintptr_t iRam00cc28fc = 0;
static uintptr_t iRam00cc2900 = 0;
static uintptr_t iRam00cc2904 = 0;
static uintptr_t iRam00cc2908 = 0;
static uintptr_t iRam00cc290c = 0;
static uintptr_t iRam00cc2910 = 0;
static uintptr_t iRam00cc2914 = 0;
static uintptr_t iRam00cc2918 = 0;
static uintptr_t iRam00cc291c = 0;
static uintptr_t uRam00cc28f4 = 0;
static uintptr_t uRam00cc28f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cc07d8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006fb140(...);
extern "C" int func_0x009de36c(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00cc087c = 0;

extern "C" ObserverEventManager *ScriptSupportMgr_EventManagerSlot();

static void emitItemDamageEvent(uint32_t actor, int itemId)
{
  if (actor == 0) {
    return;
  }

  uint64_t const eventObj =
      (static_cast<uint64_t>(
           *thAtRaw<0xe4, uint32_t>(reinterpret_cast<void *>(actor)))
       << 32) |
      *thAtRaw<0xe0, uint32_t>(reinterpret_cast<void *>(actor));

  ObserverEvent event;
  event.SetData_EventObj(eventObj);
  event.SetData_ToObj(-1);
  event.SetData_Item(itemId, 1, -1);

  ObserverEventManager *eventManager = ScriptSupportMgr_EventManagerSlot();
  if (eventManager != nullptr) {
    eventManager->OnTriggerEvent("Item.Damage", &event);
  }
}

MobAttrib::MobAttrib()
{
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

MobAttrib::~MobAttrib()
{
}

void MobAttrib::onDie()
{
  LivingAttrib::onDie();
}

undefined4 MobAttrib::getMoveSpeed(int)
{
  return (undefined4)0;
}

void MobAttrib::equip(EQUIP_SLOT_TYPE slot, int itemId, int duration)
{
  /* 0x00cc1414: 装备容器懒初始化, 写格后刷新 ActorBody 装备. */
  uint32_t owner = *thAt<0xac, uint32_t>(this);
  if (owner == 0) {
    PackContainer *container = new PackContainer(6, 0, nullptr);
    owner = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container));
    *thAt<0xac, uint32_t>(this) = owner;
  }

  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(getEquipGrid(slot)));
  if (grid == nullptr) {
    return;
  }

  grid->setItem(itemId, 1, duration, nullptr, 1, 0, "", "");

  uint32_t const actor = *thAt<0x4, uint32_t>(this);
  if (actor != 0) {
    uint32_t const body =
        *thAtRaw<0x70, uint32_t>(reinterpret_cast<void *>(actor));
    applyEquips(reinterpret_cast<ActorBody *>(body), slot);
  }
}

// ---- equip @ 00cc25f8
void MobAttrib::equip(EQUIP_SLOT_TYPE slot, BackPackGrid* grid)
{
  /* 0x00cc25f8: 先用物品 ID 与耐久走三参装备, 再同步附魔. */
  if (grid == nullptr || grid->f0024_ptr == 0) {
    return;
  }

  int const itemId = static_cast<int>(grid->getItemID());
  int const duration = static_cast<int>(grid->getDuration());
  equip(slot, itemId, duration);

  uintptr_t const dst = static_cast<uintptr_t>(getEquipGrid(slot));
  if (dst == 0) {
    return;
  }

  reinterpret_cast<BackPackGrid*>(dst)->setEnchants(
      static_cast<int>(grid->getNumEnchant()),
      reinterpret_cast<int const*>(
          static_cast<uintptr_t>(grid->getEnchants())));
}

undefined4 MobAttrib::getEquipItem(EQUIP_SLOT_TYPE slot)
{
  /* 0x00cc05b4: 先虚调 getEquipGrid, 再读格内物品对象首字 ID. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(self);
  uintptr_t const grid = reinterpret_cast<uintptr_t (*)(uintptr_t, int)>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0x48>()))(
      self, static_cast<int>(slot));
  if (grid == 0) {
    return 0;
  }

  uint32_t const item = *thAtRaw<0x24, uint32_t>(
      reinterpret_cast<void *>(grid));
  if (item == 0) {
    return 0;
  }
  return *reinterpret_cast<uint32_t *>(item);
}

undefined4 MobAttrib::damageEquipItem(EQUIP_SLOT_TYPE slot, int damage)
{
  /* 0x00cc0ef0: 耐久未耗尽返回 0; 耗尽则清空装备格并上报 Item.Damage. */
  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(getEquipGrid(slot)));
  if (grid == nullptr || grid->f0024_ptr == 0) {
    return 0;
  }

  if (grid->addDuration(-damage, false) > 0) {
    return 0;
  }

  uint32_t const itemId = *reinterpret_cast<uint32_t *>(grid->f0024_ptr);
  equip(slot, 0, -1);

  uint32_t const actor = *thAt<0x4, uint32_t>(this);
  emitItemDamageEvent(actor, static_cast<int>(itemId));
  return static_cast<undefined4>(itemId);
}

void MobAttrib::dropEquipItems()
{

  // 原库: 池 0xcc255c 整字 0x2e22 (11810); 6 槽, 不等于该 id 的 dropOneEquipItem.
  uintptr_t const owner = (uintptr_t)*thAt<0xac, uint32_t>(this);
  if (owner == 0) return;
  uintptr_t const vt = *(uintptr_t *)owner;
  for (int i = 0; i < 6; ++i)
  {
    uint32_t const id = reinterpret_cast<uint32_t (*)(uintptr_t, int)>(*(uintptr_t *)(vt + thVSlot<0x38>()))(owner, i);
    if (id != 0x2E22u) this->dropOneEquipItem((EQUIP_SLOT_TYPE)i);
  }

}

undefined4 MobAttrib::getEquipGrid(EQUIP_SLOT_TYPE slot)
{
  /* 0x00cc05d0: 转发给 +0xac 宿主对象的 vt[2]. */
  uintptr_t const owner =
      static_cast<uintptr_t>(*thAt<0xac, uint32_t>(this));
  if (owner == 0) {
    return 0;
  }

  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(owner);
  return static_cast<undefined4>(reinterpret_cast<uintptr_t (*)(uintptr_t, int)>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0x08>()))(
      owner, static_cast<int>(slot)));
}

undefined4 MobAttrib::getBasicAttackPoint(ATTACK_TYPE)
{
  return (undefined4)0;
}

undefined4 MobAttrib::getBasicArmorPoint(ATTACK_TYPE)
{
  return (undefined4)0;
}

void MobAttrib::init(MonsterDef const* arg0)
{
  auto_00cc07d8((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

undefined4 MobAttrib::getMoveBaseSpeed(int)
{
  return (undefined4)0;
}

// ---- setMoveBaseSpeed @ 00cc05a8 ----
void MobAttrib::setMoveBaseSpeed(float arg1, int arg2)
{
  // 原库只接受 0..4 的速度档, 落到 +0x28 + 档位*4 的浮点槽.
  if (arg2 < 5) {
    *reinterpret_cast<float *>(reinterpret_cast<char *>(this) + thOffset<4>() + (arg2 + 10) * 4) = arg1;
  }
  return;
}

float MobAttrib::defSpeed2MoveSpeed(int speed)
{
  return static_cast<float>(speed) * 10.0f / 440.0f;
}

void MobAttrib::dropBagsItems()
{
  /* 0x00cc2560: 背包容器 +0x0c/+0x10 是连续 60 字节格子数组. */
  uint32_t const bags = *thAt<0xb0, uint32_t>(this);
  if (bags == 0) {
    return;
  }

  uint32_t const begin =
      *thAtRaw<0x0c, uint32_t>(reinterpret_cast<void *>(bags));
  uint32_t const end =
      *thAtRaw<0x10, uint32_t>(reinterpret_cast<void *>(bags));
  if (begin == 0 || end - begin < sizeof(BackPackGrid)) {
    return;
  }

  uint32_t const actor = *thAt<0x4, uint32_t>(this);
  for (uint32_t address = begin;
       address + sizeof(BackPackGrid) <= end;
       address += sizeof(BackPackGrid)) {
    BackPackGrid *grid =
        reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(address));
    if (grid->isEmpty()) {
      continue;
    }
    if (actor != 0) {
      reinterpret_cast<ClientActor *>(actor)->dropItem(
          static_cast<uintptr_t>(address));
    }
    grid->setItem(0, 0, -1, nullptr, 1, 0, "", "");
  }
}

void MobAttrib::dropItem(bool arg0)
{
  auto_00cc26d8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void MobAttrib::dropOneEquipItem(EQUIP_SLOT_TYPE slot)
{
  /* 0x00cc24cc: 保护字段为 1 时按 10% 概率掉落, 其余直接掉落. */
  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(getEquipGrid(slot)));
  if (grid == nullptr || grid->isEmpty()) {
    return;
  }

  uint32_t const protectFlag = grid->f0028_u32;
  if (protectFlag != 0 &&
      (protectFlag != 1 || GenRandomInt(100) >= 10)) {
    return;
  }

  uint32_t const actor = *thAt<0x4, uint32_t>(this);
  if (actor != 0) {
    reinterpret_cast<ClientActor *>(actor)->dropItem(
        reinterpret_cast<uintptr_t>(grid));
  }
  grid->setItem(0, 0, -1, nullptr, 1, 0, "", "");
}

// ---- getBags @ 00cc2920
undefined4 MobAttrib::getBags()
{
  return (*(unsigned int *)((char *)thAt<0xb0>(this)));
}

undefined4 MobAttrib::getFoodReduce()
{
  // 原库: 句柄 0xa8 为 0 时 movs r0,#1; rsbs 得 -1; 否则 ldr r2,[pc,#8]
  // (字面池 0xcc26d4 整字 0x444) 后读 句柄+0x444.
  const uint32_t handle = *thAt<0xa8, uint32_t>(this);
  if (handle == 0u)
  {
    return 0xFFFFFFFFu;
  }
  return *thAtRaw<0x444, uint32_t>((void *)(uintptr_t)handle);
}

undefined4 MobAttrib::getMaxFood()
{
  uint32_t handle = *thAt<0xa8, uint32_t>(this);
  if (handle == 0) {
    return (undefined4)0;
  }
  int32_t raw = *thAtRaw<0x440, int32_t>((void *)(uintptr_t)handle);
  float value = static_cast<float>(raw);
  return (undefined4)__builtin_bit_cast(uint32_t, value);
}

void MobAttrib::onCurToolUsed(int delta)
{
  /* 0x00cc2928: 主手格按数量或耐久消耗, 损坏后清格并刷新装备. */
  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(
      static_cast<uintptr_t>(getEquipGrid(EQUIP_SLOT_TYPE(5))));
  if (grid == nullptr || grid->f0024_ptr == 0) {
    return;
  }

  int const itemId = static_cast<int>(grid->getItemID());
  int const stackFlag = *reinterpret_cast<int32_t *>(
      static_cast<uintptr_t>(grid->f0024_ptr) + 0x144);

  if (stackFlag >= 2 || static_cast<int>(grid->getDuration()) <= 0) {
    grid->addNum(delta);
    if (static_cast<int>(grid->getNum()) >= 1) {
      return;
    }

    grid->clear();
    uint32_t const actor = *thAt<0x4, uint32_t>(this);
    uint32_t const equipBody = actor == 0
        ? 0
        : *thAtRaw<0x70, uint32_t>(reinterpret_cast<void *>(actor));
    if (equipBody != 0) {
      applyEquips(reinterpret_cast<ActorBody *>(equipBody),
                  EQUIP_SLOT_TYPE(5));
    }
    return;
  }

  if (g_WorldMgr == nullptr ||
      reinterpret_cast<WorldManager *>(g_WorldMgr)->isGodMode()) {
    return;
  }

  if (grid->addDuration(delta, true) >= 1) {
    return;
  }

  uint32_t const actor = *thAt<0x4, uint32_t>(this);
  if (actor != 0) {
    reinterpret_cast<ClientActor *>(actor)->playSound(
        reinterpret_cast<uintptr_t>("misc.break"), 1.0f, 1.0f, 3);
  }

  grid->clear();
  uint32_t const equipBody = actor == 0
      ? 0
      : *thAtRaw<0x70, uint32_t>(reinterpret_cast<void *>(actor));
  if (equipBody != 0) {
    applyEquips(reinterpret_cast<ActorBody *>(equipBody),
                EQUIP_SLOT_TYPE(5));
  }

  emitItemDamageEvent(actor, itemId);
}

void MobAttrib::setBagItem(int index, BackPackGrid* src)
{
  /* 0x00cc2654: 背包对象 vt[2] 按格号取目标格, 复制物品与附魔. */
  uintptr_t bags = static_cast<uintptr_t>(*thAt<0xb0, uint32_t>(this));
  if (bags == 0 || src == nullptr) {
    return;
  }

  uintptr_t const vt = *reinterpret_cast<uintptr_t*>(bags);
  uintptr_t dst = reinterpret_cast<uintptr_t (*)(uintptr_t, int)>(
      *reinterpret_cast<uintptr_t*>(vt + thVSlot<0x08>()))(bags, index);
  if (dst == 0) {
    return;
  }

  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(dst);
  grid->setItem(src->getItemID(), static_cast<int>(src->getNum()),
                static_cast<int>(src->getDuration()),
                reinterpret_cast<void*>(static_cast<uintptr_t>(src->f0028_u32)),
                1, 0,
                reinterpret_cast<char const*>(
                    static_cast<uintptr_t>(src->f0034_u32)),
                "");
  grid->setEnchants(
      static_cast<int>(src->getNumEnchant()),
      reinterpret_cast<int const*>(static_cast<uintptr_t>(src->getEnchants())));
}

static_assert(sizeof(MobAttrib_layout32) == 184, "sizeof mismatch for MobAttrib");
static_assert(offsetof(MobAttrib_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f00ac_ptr) == 172, "offset mismatch");
static_assert(offsetof(MobAttrib_layout32, f00b0_ptr) == 176, "offset mismatch");


static void auto_00cc07d8(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0xa8) = param_2;
  uVar1 = func_0x01885094((intptr_t)*(short *)(param_2 + 0xf8));
  *(undefined4 *)(param_1 + 8) = uVar1;
  iVar2 = func_0x009de36c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x90));
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0xfc);
    iVar2 = func_0x01885520(uVar1,0);
    if (iVar2 != 0) {
      uVar3 = func_0x01885094((intptr_t)*(short *)(param_2 + 0xf8));
      uVar1 = func_0x01885140(uVar1,uVar3);
      *(undefined4 *)(param_1 + 8) = uVar1;
      goto code_r0x00cc081a;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
code_r0x00cc081a:
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = func_0x01843798(0x1c);
  func_0x006fb140(uVar1,6,0,0);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  iVar2 = iRam00cc087c;
  if (0 < *(int *)(param_2 + iRam00cc087c)) {
    uVar1 = func_0x01843798(0x1c);
    func_0x006fb140(uVar1,*(undefined4 *)(param_2 + iVar2),0,0);
    *(undefined4 *)(param_1 + 0xb0) = uVar1;
  }
  uVar1 = func_0x01885094(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x440));
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  return;
}





static void auto_00cc26d8(int param_1, int param_2){
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  int aiStack_40 [7];
  
  func_0x00abd3fc(**(undefined4 **)(iRam00cc28ec + 0xcc26ec),4);
  if (param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0xa8);
  }
  else {
    iVar4 = func_0x00997a6c(1,uRam00cc28f4);
    iVar5 = *(int *)(param_1 + 0xa8);
    if (iVar4 <= *(int *)(iVar5 + 0x1a4)) {
      func_0x00d51650(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar5 + 0x1a0),1);
      iVar5 = *(int *)(param_1 + 0xa8);
    }
  }
  piVar6 = *(int **)(iRam00cc28f0 + 0xcc270c);
  iStack_4c = 0;
  if (0 < *piVar6) {
    do {
      iVar4 = 0;
      do {
        iVar7 = iVar5 + iVar4 * 4;
        uStack_48 = *(uint *)(iVar7 + 0x17c);
        if (uStack_48 != 0) {
          iVar8 = *(int *)(iVar7 + 0x188);
          iVar7 = *(int *)(iVar7 + 0x194);
          if (iVar7 < 1) {
            iVar7 = 1;
          }
          if (0 < iVar8) {
            do {
              iVar5 = func_0x00997a98(uRam00cc28f4);
              if (iVar5 < iVar8) {
                if (uStack_48 == 600) {
                  if (*(int *)(param_1 + 4) == 0) {
                    func_0x00ee6be8();
                    /* WARNING: Does not return */
                    pcVar2 = (code *)software_udf(0xff,0xcc28a8);
                    (*pcVar2)();
                  }
                  iVar5 = func_0x018414c4(*(int *)(param_1 + 4),
                                          *(undefined4 *)(iRam00cc2908 + 0xcc284c),
                                          *(undefined4 *)(iRam00cc290c + 0xcc284e),0);
                  uVar3 = func_0x00ee6be8();
                  puVar9 = &uStack_44;
                  piVar10 = aiStack_40;
                  func_0x00ee677c(uVar3,iRam00cc2910 + 0xcc2872,iRam00cc2914 + 0xcc2876,
                                  *(undefined4 *)(iVar5 + 0x21c),600,puVar9,piVar10);
                  uStack_48 = uStack_44;
                  if (aiStack_40[0] != 0) {
                    uVar3 = func_0x00ee6be8();
                    func_0x00ee677c(uVar3,iRam00cc2918 + 0xcc2894,iRam00cc291c + 0xcc2896,uStack_44,
                                    &uStack_48,puVar9,piVar10);
                  }
                }
                if ((param_2 != 0) &&
                   ((((uStack_48 & 0xfffffffd) == uRam00cc28f8 ||
                     ((uStack_48 + iRam00cc28fc & 0xfffffffd) == 0)) ||
                    (uStack_48 + iRam00cc2900 == 0)))) {
                  uStack_48 = uStack_48 + 1;
                }
                func_0x00d51650(*(undefined4 *)(param_1 + 4),uStack_48,iVar7);
              }
              iVar8 = iVar8 + iRam00cc2904;
            } while (0 < iVar8);
            iVar5 = *(int *)(param_1 + 0xa8);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 3);
      iStack_4c = iStack_4c + 1;
    } while (iStack_4c < *piVar6);
  }
  bVar1 = false;
  if (0 < *(int *)(iVar5 + 0x1a8)) {
    iVar5 = func_0x00997a98(uRam00cc28f4);
    bVar1 = iVar5 < *(int *)(*(int *)(param_1 + 0xa8) + 0x1ac);
  }
  iVar5 = *(int *)(param_1 + 4);
  if ((((0 < *(int *)(iVar5 + 0x54)) ||
       ((*(int *)(iVar5 + 0x54) == 0 && (*(int *)(iVar5 + 0x50) != 0)))) &&
      (*(int *)(iVar5 + 4) <= *(int *)(iVar5 + 0xb4) + 99)) && (bVar1)) {
    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    aiStack_40[3] = 0;
    aiStack_40[4] = 0;
    aiStack_40[5] = 0;
    (**(code **)(**(int **)(iVar5 + 0xa8) + 0x18))(*(int **)(iVar5 + 0xa8),aiStack_40);
    FUN_00cef878(*(undefined4 *)(*(int *)(param_1 + 4) + 0x90),
                 *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x1a8),aiStack_40,aiStack_40 + 3);
  }
  return;
}



