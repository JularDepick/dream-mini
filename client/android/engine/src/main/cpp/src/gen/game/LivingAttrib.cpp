/* class: LivingAttrib */
#include "gen/game/LivingAttrib.h"
#include "gen/game/ActorBody.h"
#include "gen/game/BackPackGrid.h"
#include "gen/th_abi.h"
#include "game/DefManager.h"
#include "game/ModManager.h"
#include "stubs.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/PlayerAttrib.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/ClientActor.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "game/cm_rt.h"
#include "game/phys_globals.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>
#include <cstring>

#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00cc4200(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00cc3f54(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00cc4308 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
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
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif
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

static void auto_00cc7100(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int param_4 = 0);
extern "C" int func_0x00ada47c(...);
extern "C" int func_0x00cc417c(...);
extern "C" int func_0x00cc610c(...);
extern "C" int func_0x00cc6b40(...);
extern "C" int func_0x00cc6f7c(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00cc743c = 0;
static uintptr_t iRam00cc7440 = 0;
static uintptr_t iRam00cc7448 = 0;
static uintptr_t iRam00cc744c = 0;
static uintptr_t iRam00cc7450 = 0;
static uintptr_t iRam00cc7454 = 0;
static uintptr_t iRam00cc7458 = 0;
static uintptr_t iRam00cc745c = 0;
static uintptr_t iRam00cc75a8 = 0;
static uintptr_t iRam00cc75ac = 0;
static uintptr_t iRam00cc75b0 = 0;
static uintptr_t iRam00cc75b4 = 0;
static uintptr_t iRam00cc75b8 = 0;
static uintptr_t iRam00cc75bc = 0;
static uintptr_t uRam00cc7444 = 0;
static uintptr_t uRam00cc75c0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc5348(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0);
extern "C" int func_0x00ada0e4(...);
extern "C" int func_0x00afd8ac(...);
extern "C" int func_0x00cc31e8(...);
extern "C" int func_0x00cc322c(...);
extern "C" int func_0x00cc3ba8(...);
extern "C" int func_0x00cc444c(...);
extern "C" int func_0x00cc453c(...);
extern "C" int func_0x00cc4f14(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00cc5674 = 0;
static uintptr_t iRam00cc5678 = 0;
static uintptr_t iRam00cc5680 = 0;
static uintptr_t iRam00cc5684 = 0;
static uintptr_t iRam00cc5688 = 0;
static uintptr_t iRam00cc568c = 0;
static uintptr_t iRam00cc5690 = 0;
static uintptr_t iRam00cc5748 = 0;
static uintptr_t iRam00cc574c = 0;
static uintptr_t iRam00cc5750 = 0;
static uintptr_t iRam00cc5754 = 0;
static uintptr_t iRam00cc5758 = 0;
static uintptr_t uRam00cc567c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc83b4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00abc09c(...);
static uintptr_t iRam00cc8504 = 0;
static uintptr_t iRam00cc8508 = 0;
static uintptr_t iRam00cc850c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc5b00(int param_1 = 0, uint param_2 = 0);
extern "C" int func_0x0093fdfc(...);
extern "C" int func_0x00979534(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00cc22dc(...);
extern "C" int FUN_00cc4200(...);
static uintptr_t iRam00cc5e3c = 0;
static uintptr_t iRam00cc5e50 = 0;
static uintptr_t iRam00cc5e54 = 0;
static uintptr_t iRam00cc5e58 = 0;
static uintptr_t iRam00cc5e5c = 0;
static uintptr_t iRam00cc5e60 = 0;
static uintptr_t iRam00cc5e64 = 0;
static uintptr_t iRam00cc6058 = 0;
static uintptr_t iRam00cc605c = 0;
static uintptr_t iRam00cc6064 = 0;
static uintptr_t iRam00cc6068 = 0;
static uintptr_t iRam00cc606c = 0;
static uintptr_t uRam00cc5e40 = 0;
static uintptr_t uRam00cc5e44 = 0;
static uintptr_t uRam00cc5e48 = 0;
static uintptr_t uRam00cc5e4c = 0;
static uintptr_t uRam00cc6060 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc7664(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00cc08dc(...);
extern "C" int func_0x00cc1354(...);
extern "C" int func_0x00cc1764(...);
extern "C" int func_0x00cc60e0(...);
extern "C" int func_0x00cc7634(...);
extern "C" int func_0x00cd80b8(...);
extern "C" int func_0x00d505e4(...);
extern "C" int func_0x00d55ce4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
static uintptr_t iRam00cc797c = 0;
static uintptr_t iRam00cc7980 = 0;
static uintptr_t iRam00cc7984 = 0;
static uintptr_t iRam00cc7988 = 0;
static uintptr_t iRam00cc798c = 0;
static uintptr_t iRam00cc7990 = 0;
static uintptr_t iRam00cc7994 = 0;
static uintptr_t iRam00cc7998 = 0;
static uintptr_t iRam00cc79a0 = 0;
static uintptr_t iRam00cc7a68 = 0;
static uintptr_t iRam00cc7a6c = 0;
static uintptr_t iRam00cc7a70 = 0;
static uintptr_t uRam00cc799c = 0;
static uintptr_t uRam00cc7a74 = 0;
static uintptr_t uRam00cc7a78 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc9440(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00cc7664(...);
static uintptr_t iRam00cc9600 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc8610(int param_1 = 0);
static uintptr_t iRam00cc871c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc2350(int param_1 = 0);
extern "C" int func_0x00ae7694(...);
extern "C" int func_0x00d5720c(...);
static uintptr_t iRam00cc247c = 0;
static uintptr_t iRam00cc2480 = 0;
static uintptr_t iRam00cc2484 = 0;
static uintptr_t iRam00cc2488 = 0;
static uintptr_t iRam00cc248c = 0;
static uintptr_t iRam00cc2490 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc8510(int param_1 = 0);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x00ad9cb8(...);
extern "C" int func_0x00cc1dc8(...);
static uintptr_t iRam00cc860c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc8838(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00cc811c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00cc22dc(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00ae6fd4(...);
extern "C" int func_0x00cd807c(...);
static uintptr_t iRam00cc234c = 0;

extern "C" undefined4 *g_DefManager_singleton;
static int32_t iTiLivingAttrib = 0; /* 原库 GOT 槽 0x01bb6948, typeinfo for LivingAttrib */
static int32_t iTiPlayerAttrib = 0; /* 原库 GOT 槽 0x01bb7704, typeinfo for PlayerAttrib */

/* 原库 map<int, vector<StatusAttInfo>> 的红黑树查找; 未命中返回 header 哨兵地址. */
static uintptr_t laFindStatusNode(uintptr_t treeBase, int32_t key)
{
  uintptr_t const header = treeBase + 4;
  uintptr_t x = rbGetPtrSlot(*reinterpret_cast<uint32_t *>(header + 4));
  while (x != 0) {
    int32_t const k = *reinterpret_cast<int32_t *>(x + 0x10);
    if (key < k) {
      x = rbGetPtrSlot(*reinterpret_cast<uint32_t *>(x + 8));
    } else if (k < key) {
      x = rbGetPtrSlot(*reinterpret_cast<uint32_t *>(x + 0xc));
    } else {
      return x;
    }
  }
  return header;
}

LivingAttrib::LivingAttrib()
{
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
}

LivingAttrib::LivingAttrib(ClientActor*)
{
}

LivingAttrib::~LivingAttrib()
{
}

// ---- revive @ 00cc0550
void LivingAttrib::revive()
{
  // 原库先转交 ActorAttrib::revive, 再把 +0x3c 的浮点成员置为常量池 0x00cc0560 的 10.0f.
  ActorAttrib::revive();
  *thAt<0x3c, float>(this) = 10.0f;
  return;
}

void LivingAttrib::tick()
{
  ActorAttrib::revive();
  *thAt<0x3c, float>(this) = 10.0f;
  return;
}

uint LivingAttrib::attackedFrom(OneAttackData&, ClientActor*)
{
  return (uint)0;
}

// ---- onDie @ 00cc9654
void LivingAttrib::onDie()
{
  // 原库先转交 ActorAttrib::onDie, 再把 +0x3c 的浮点成员清零并清空增益 (实参 1).
  ActorAttrib::onDie();
  *thAt<0x3c, undefined4>(this) = 0;
  clearBuff(1);
  return;
}

// ---- getSpeedInAir @ 00cc0564
undefined4 LivingAttrib::getSpeedInAir()
{
  return 0x40000000;
}

undefined4 LivingAttrib::getFlySpeed()
{
  return (undefined4)0x40a00000U;
}

// ---- clearrevive @ 00cc9604 ----
void LivingAttrib::clearrevive(int arg1)
{
  clearBuff(true);
    if (arg1 == 0) {
      dropEquipItems();
    }
    else if (arg1 == 3) {
      // 原库此处直接传字面量 801 (0x00321), 未查表.
      dropEquipItemsToChest(801);
    }
    return;
}

// ---- staminaUsed @ 00cc0504
void LivingAttrib::staminaUsed(float arg1)
{
  return;
  return;
}

// ---- dropEquipItemsToChest @ 00cc0508
void LivingAttrib::dropEquipItemsToChest(int arg1)
{
  return;
  return;
}

// ---- ApplyWeaponEnchantEffect @ 00cc050c
void LivingAttrib::ApplyWeaponEnchantEffect(ActorBody* arg1)
{
  return;
  return;
}

// ---- SyncWeaponEnchantEffect @ 00cc0510
void LivingAttrib::SyncWeaponEnchantEffect()
{
  return;
  return;
}

undefined4 LivingAttrib::getKnockback(ATTACK_TYPE, ATTACK_TARGET_TYPE)
{
  return (undefined4)0;
}

void LivingAttrib::damageArmor(float a1)
{
  /* 原库该重载是空体(0x00cc0510 直接返回), 护甲扣减只在带攻击者的重载里做. */
  (void)a1;
  return;
}

void LivingAttrib::damageArmor(float, ClientActor*)
{
}

// ---- getBasicAttackPoint @ 00cc0524 ----
undefined4 LivingAttrib::getBasicAttackPoint(ATTACK_TYPE arg1)
{
  // 原库恒返回 0: 基础攻击点数不吃攻击类型.
  return 0;
}

// ---- getBasicArmorPoint @ 00cc0528 ----
undefined4 LivingAttrib::getBasicArmorPoint(ATTACK_TYPE arg1)
{
  // 原库恒返回 0: 基础护甲点数不吃攻击类型.
  return 0;
}

undefined4 LivingAttrib::SetBuffTick(int, int, int)
{
  return (undefined4)0;
}

undefined4 LivingAttrib::addBuff(int, int, int, int)
{
  return (undefined4)0;
}

void LivingAttrib::addBuffOnLoad(int a1, int a2, int a3)
{
  if (isNewStatus() != 0) return;
  uint32_t buff[6] = { static_cast<uint32_t>(a1), static_cast<uint32_t>(a2),
                       static_cast<uint32_t>(a3), 0, 0, 0 };
  DefManager *const defs = reinterpret_cast<DefManager *>(reinterpret_cast<uintptr_t>(g_DefManager_singleton));
  if (defs == 0) return;
  buff[4] = defs->getBuffDef(a1, a2);
  if (buff[4] == 0) return;
  char *const self = reinterpret_cast<char *>(this);
  char *&end = *reinterpret_cast<char **>(self + 0x70);
  char *const cap = *reinterpret_cast<char **>(self + 0x74);
  if (end == cap) {
    uint32_t const size = static_cast<uint32_t>((end - *reinterpret_cast<char **>(self + 0x6c)) / 24);
    char *const fresh = static_cast<char *>(::operator new((size + 1) * 24));
    char *const oldBegin = *reinterpret_cast<char **>(self + 0x6c);
    for (uint32_t i = 0; i < size; ++i) {
      memcpy(fresh + i * 24, oldBegin + i * 24, 24);
    }
    if (oldBegin != 0) ::operator delete(oldBegin);
    *reinterpret_cast<char **>(self + 0x6c) = fresh;
    end = fresh + size * 24;
    *reinterpret_cast<char **>(self + 0x74) = fresh + (size + 1) * 24;
  }
  memcpy(end, buff, 24);
  end += 24;
  execBuff(reinterpret_cast<ActorBuff *>(buff), 3);
}

static inline int32_t la_f2iz(float f);

void LivingAttrib::addBuffTimeExtended(int p1, int p2, float p3)
{
  if (p3 == 0.0f) {
    addBuff(p1, p2, -1, 0);
    return;
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  if (defs == 0) {
    return;
  }
  if (isNewStatus() == 0) {
    uint32_t const buffDef = defs->getBuffDef(p1, p2);
    if (buffDef == 0) {
      return;
    }
    float const base = static_cast<float>(
        *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(buffDef) + 0x28c));
    addBuff(p1, p2, la_f2iz(base * (p3 + 1.0f)), 0);
    return;
  }
  int const statusId = defs->getRealStatusId(p1, p2);
  uint32_t const statusDef = defs->getStatusDef(statusId);
  if (statusDef == 0) {
    return;
  }
  float const base = static_cast<float>(
      *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(statusDef) + 0x3e8));
  addBuff(p1, p2, la_f2iz(base * (p3 + 1.0f)), 0);
}

undefined4 LivingAttrib::addEnchant(int slot, int enchantId, int level)
{
  // 原库虚槽 ActorAttrib vt[18] +0x48 -> undefined4 getEquipGrid(EQUIP_SLOT_TYPE); 反解体丢了枚举实参, 按头形参补回.
  BackPackGrid *grid = reinterpret_cast<BackPackGrid *>((uintptr_t)((undefined4 (*)(void *, int))(*(uintptr_t *)(*(uintptr_t *)this + thVSlot<0x48>())))((void *)this, slot));
  if (grid == 0)
  {
    return 0;
  }
  return grid->addEnchant(enchantId * 100 + level, true);
}

void LivingAttrib::addEquipBuff(int arg1)
{
  ModManager *const mods = reinterpret_cast<ModManager *>(g_DefManager_singleton);
  int statusId = 0;
  if (mods != 0) {
    statusId = mods->addEquipStatus(arg1);
  }
  if (statusId > 0) {
    addBuff(statusId, arg1, -1, 0);
  }
  return;
}

// ---- addModAttrib @ 00cc1744 ----
void LivingAttrib::addModAttrib(int arg1, float arg2)
{
  /* +0x78/+0x7c 是 float 向量的首尾; 下标在范围内时按位累加. */
  int32_t count = (int32_t)(((*thAt<0x7c, uint32_t>(this)) - (*thAt<0x78, uint32_t>(this))) >> 2);
  if (arg1 < count) {
    float *slot = (float *)(rbGetPtrSlot(*thAt<0x78, uint32_t>(this)) + (uintptr_t)arg1 * 4);
    *slot = *slot + arg2;
  }
  return;
}

void LivingAttrib::addNormalEffect(ActorBuff* arg0, EffectInfo const& arg1, BuffEffectDef const* arg2)
{
  auto_00cc7100((int)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (int)((uintptr_t)arg2));
}

void LivingAttrib::addOneEffect(ActorBuff* arg1, EffectInfo const& arg2)
{
  if (0 < *reinterpret_cast<int const *>(&arg2)) {
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    if (defs == 0) return;
    uint32_t const raw = defs->getBuffEffectDef(*reinterpret_cast<int const *>(&arg2));
    if (raw == 0) return;
    BuffEffectDef const *const def = reinterpret_cast<BuffEffectDef const *>((uintptr_t)raw);
    if (*(reinterpret_cast<char const *>((uintptr_t)raw) + 0x284) == 1) {
      addNormalEffect(arg1, arg2, def);
    } else {
      addSpecialEffect(arg1, arg2, def);
    }
  }
  return;
}

int * LivingAttrib::addOxygen(float)
{
  return 0;
}

// ---- addSpecialEffect @ 00cc75c4 ----
void LivingAttrib::addSpecialEffect(ActorBuff *arg1, EffectInfo const &arg2, BuffEffectDef const *arg3)
{
  // 原库以 EffectInfo 首字判断效果是否有效, 再按 (效果, 定义) 取类型并执行.
  if ((arg3 != 0) && (0 < *reinterpret_cast<int const *>(&arg2))) {
    addNormalEffect(arg1, arg2, arg3);
    int uVar1 = getEffectType(arg2, arg3);
    execSpecialEffect((BuffAttrType)uVar1);
  }
  return;
}

/* ---- addStatusEffects @ 00cc7634 ---- */
void LivingAttrib::addStatusEffects(ActorBuff* arg1)
{
  if (arg1 == 0) {
    return;
  }
  for (int i = 0; i < 5; ++i) {
    uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x10);
    uintptr_t const base = rbGetPtrSlot(slot);
    EffectInfo const *const effect = reinterpret_cast<EffectInfo const *>(
        base + 0x3ec + static_cast<uintptr_t>(i) * 24);
    addOneEffect(arg1, *effect);
  }
}

void LivingAttrib::againTakeBuffEffect()
{
  auto_00cc22dc((int)((uintptr_t)this));
}

void LivingAttrib::againTakeBuffSound()
{
  auto_00cc2350((int)((uintptr_t)this));
}

undefined4 LivingAttrib::antiInjuryEnchant(ATTACK_TYPE)
{
  return (undefined4)0;
}

/* ---- applyEquips @ 00cc13d0 ---- */
void LivingAttrib::applyEquips(ActorBody* arg1, EQUIP_SLOT_TYPE arg2)
{
  if ((int)arg2 == 6) {
    for (int i = 0; i < 6; ++i) {
      arg1->setEquipItem(static_cast<EQUIP_SLOT_TYPE>(i),
                         static_cast<int>(getEquipItem(static_cast<EQUIP_SLOT_TYPE>(i))));
    }
    return;
  }
  arg1->setEquipItem(arg2, static_cast<int>(getEquipItem(arg2)));
}

/* ---- attackedByBuff @ 00cc18e4 ---- */
void LivingAttrib::attackedByBuff(int arg1, float arg2)
{
  uint32_t data[15] = {0};
  *reinterpret_cast<int32_t *>(&data[0]) = arg1;
  data[1] = rb_fb(arg2);
  attackedFrom(*reinterpret_cast<OneAttackData *>(data), reinterpret_cast<ClientActor *>(0));
}

/* ---- callBuffScript @ 00cc1354 ---- */
void LivingAttrib::callBuffScript(ActorBuff* arg1, int arg2)
{
  if (arg2 == 3) {
    return;
  }
  uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x10);
  uintptr_t const def = rbGetPtrSlot(slot);
  static char const *const kSuffix[3] = {"_Start", "_End", "_Update"};
  char buf[0x104];
  char const *suffix = (arg2 >= 0 && arg2 < 3) ? kSuffix[arg2] : "";
  sprintf(buf, "%s%s", reinterpret_cast<char const *>(def + 0x244), suffix);
  if ((uint32_t)arg2 <= 1u) {
    Ogre::ScriptVM::game()->callFunction(
        buf, "u[LivingAttrib]u[BuffDef]", this, reinterpret_cast<BuffDef *>(def));
  } else if (arg2 == 2) {
    int32_t const field8 =
        *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 8);
    Ogre::ScriptVM::game()->callFunction(
        buf, "u[LivingAttrib]u[BuffDef]i", this, reinterpret_cast<BuffDef *>(def), field8);
  }
}

void LivingAttrib::checkAllStatusClearFlags(int arg0, int arg1)
{
  auto_00cc8838((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void LivingAttrib::clearAllBadBuff()
{
  auto_00cc8610((int)((uintptr_t)this));
}

void LivingAttrib::clearBuff(bool arg0)
{
  auto_00cc9440((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void LivingAttrib::clearRandomBadBuff()
{
  auto_00cc8510((int)((uintptr_t)this));
}

// ---- clearRandomBuff @ 00cc91ec ----
void LivingAttrib::clearRandomBuff()
{
  // 增益个数与 getBuffNum 同一算式: (end - begin) >> 3 再乘 -0x55555555.
  int buffNum = (int)((((int32_t)(*thAt<0x70, uint32_t>(this))) - ((int32_t)(*thAt<0x6c, uint32_t>(this))) >> 3) * (-0x55555555));
  if (buffNum != 0) {
    int index = GenRandomInt(buffNum);
    removeBuffByIndex(index);
  }
  return;
}

void LivingAttrib::execBuff(ActorBuff* arg0, int arg1)
{
  auto_00cc7664((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void LivingAttrib::execSpecialEffect(BuffAttrType arg0)
{
  auto_00cc5b00((int)((uintptr_t)this), (uint)((uintptr_t)&arg0));
}

/* ---- execStatusEffect @ 00cc4f3c ---- */
void LivingAttrib::execStatusEffect(ActorBuff* arg1)
{
  ClientActor *const owner =
      reinterpret_cast<ClientActor *>(rbGetPtrSlot(*thAt<0x4, uint32_t>(this)));
  if (owner == 0 || owner->fld_0x18_i32() >= 0) {
    return;
  }
  if (rb_asf(*thAt<0x8, uint32_t>(this)) <= 0.0f) {
    return;
  }
  if (*thAt<0x68, uint32_t>(this) == 0 || arg1 == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(
      rbGetPtrSlot(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(owner) + 0x90)));
  if (world == 0 || world->isRemoteMode() != 0) {
    return;
  }
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + thOffset<0x54>();
  uintptr_t const header = treeBase + 4;
  static int32_t const kStatusIds[3] = {0x7d3, 0x7d4, 0x7e4};
  for (int ki = 0; ki < 3; ++ki) {
    uintptr_t const node = laFindStatusNode(treeBase, kStatusIds[ki]);
    if (node == header) {
      continue;
    }
    int32_t const statusId = *reinterpret_cast<int32_t const *>(node + 0x10);
    uintptr_t const begin =
        rbGetPtrSlot(*reinterpret_cast<uint32_t *>(node + 0x14));
    uintptr_t const end =
        rbGetPtrSlot(*reinterpret_cast<uint32_t *>(node + 0x18));
    if (end - begin <= 0x17) {
      continue;
    }
    int const count = static_cast<int>((end - begin) / 24);
    for (int idx = 0; idx < count; ++idx) {
      uintptr_t const entry = begin + static_cast<uintptr_t>(idx) * 24;
      if (*reinterpret_cast<int32_t const *>(entry) !=
          *reinterpret_cast<int32_t const *>(arg1)) {
        continue;
      }
      if (*reinterpret_cast<int32_t const *>(entry + 8) !=
          *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 0xc)) {
        continue;
      }
      uintptr_t const inner =
          rbGetPtrSlot(*reinterpret_cast<uint32_t *>(entry + 0xc));
      uintptr_t const innerEnd =
          rbGetPtrSlot(*reinterpret_cast<uint32_t *>(entry + 0x10));
      if (statusId == 0x7e4) {
        if (innerEnd - inner <= 0x17) {
          continue;
        }
        int scaled = la_f2iz(rb_asf(*reinterpret_cast<uint32_t const *>(inner + 4)) * 20.0f);
        if (*reinterpret_cast<int32_t const *>(inner) == 3) {
          scaled = scaled / 10;
        }
        int32_t const timeValue =
            *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 0x14);
        if (scaled <= 0 || (timeValue % scaled) != 0) {
          continue;
        }
        DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
        if (defs == 0) {
          continue;
        }
        int const enumIndex =
            la_f2iz(rb_asf(*reinterpret_cast<uint32_t const *>(inner + 0x14)));
        uint32_t const enumRaw = defs->getBuffEffectEnumDef(enumIndex);
        if (enumRaw == 0) {
          continue;
        }
        int32_t const enumValue = *reinterpret_cast<int32_t const *>(enumRaw + 8);
        int32_t effectArg = 0xf;
        if (enumValue != 0x41b) {
          effectArg = enumValue - 0x3fb;
        }
        attackedByBuff(effectArg,
                       rb_asf(*reinterpret_cast<uint32_t const *>(inner + 0xc)));
        ClientActor *const owner2 =
            reinterpret_cast<ClientActor *>(rbGetPtrSlot(*thAt<0x4, uint32_t>(this)));
        if (owner2 == 0 || owner2->fld_0x18_i32() >= 0) {
          return;
        }
        if (rb_asf(*thAt<0x8, uint32_t>(this)) <= 0.0f) {
          return;
        }
        continue;
      }
      if (innerEnd - inner <= 0xf) {
        continue;
      }
      int scaled = la_f2iz(rb_asf(*reinterpret_cast<uint32_t const *>(inner + 4)) * 20.0f);
      if (*reinterpret_cast<int32_t const *>(inner) == 3) {
        scaled = scaled / 10;
      }
      int32_t const timeValue =
          *reinterpret_cast<int32_t const *>(reinterpret_cast<char const *>(arg1) + 0x14);
      if (scaled <= 0 || (timeValue % scaled) != 0) {
        continue;
      }
      if (statusId == 0x7d3) {
        uintptr_t const cast = __dynamic_cast(
            reinterpret_cast<uintptr_t>(this),
            *reinterpret_cast<uint32_t *>(&iTiLivingAttrib),
            *reinterpret_cast<uint32_t *>(&iTiPlayerAttrib), 0);
        if (cast == 0) {
          continue;
        }
        PlayerAttrib *const player = reinterpret_cast<PlayerAttrib *>(cast);
        float const value =
            static_cast<float>(player->getFoodLevel()) +
            rb_asf(*reinterpret_cast<uint32_t const *>(inner + 0xc));
        player->setFoodLevel(la_f2iz(value));
        continue;
      }
      if (statusId == 0x7d4) {
        addHP(rb_asf(*reinterpret_cast<uint32_t const *>(inner + 0xc)));
      }
    }
  }
}

float LivingAttrib::getActorAttValueWithStatus(int, float)
{
  return 0.0f;
}

int LivingAttrib::getArmorBaseLua(int)
{
  return (int)0;
}

/* ---- getArmorPoint @ 00cc1b28 ---- */
float LivingAttrib::getArmorPoint(ATTACK_TYPE arg1)
{
  int const attack = static_cast<int>(arg1);
  if (attack > 6 && attack != 16) {
    return 0.0f;
  }
  float result = 0.0f;
  if (attack <= 5) {
    result = rb_asf(static_cast<uint32_t>(getArmorBaseLua(attack)));
    if (attack <= 2) {
      result += rb_asf(static_cast<uint32_t>(getModAttrib(attack + 0x13)));
    }
  }
  for (int slot = 0; slot < 5; ++slot) {
    uint32_t const gridRaw = getEquipGrid(static_cast<EQUIP_SLOT_TYPE>(slot));
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(gridRaw));
    if (grid == 0) {
      continue;
    }
    uint32_t const itemPtr =
        rbGetPtrSlot(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(grid) + 0x24));
    if (itemPtr == 0) {
      continue;
    }
    int const duration = static_cast<int>(grid->getDuration());
    DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
    if (defs == 0) {
      continue;
    }
    int32_t const toolId = *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(itemPtr));
    uintptr_t const tool = static_cast<uintptr_t>(defs->getToolDef(toolId));
    if (tool == 0) {
      continue;
    }
    int const maxDuration = grid->getMaxDuration();
    float contribution = 0.0f;
    if (attack == 16) {
      contribution = static_cast<float>(
          *reinterpret_cast<int16_t const *>(tool + 0x5e));
    } else if (attack > 2) {
      if (attack == 6) {
        contribution = static_cast<float>(
            *reinterpret_cast<int16_t const *>(tool + 0x60));
      } else if (attack <= 5) {
        int16_t const a = *reinterpret_cast<int16_t const *>(tool + 0x60);
        int16_t const b = *reinterpret_cast<int16_t const *>(
            tool + 0x1f4 + static_cast<uintptr_t>(attack) * 2);
        contribution = static_cast<float>(a + b);
      }
    } else {
      int16_t const a = *reinterpret_cast<int16_t const *>(tool + 0x5e);
      int16_t const b = *reinterpret_cast<int16_t const *>(
          tool + 0x58 + static_cast<uintptr_t>(attack) * 2);
      contribution = static_cast<float>(a + b);
    }
    if (maxDuration != 0) {
      result += (static_cast<float>(duration) * contribution) /
                static_cast<float>(maxDuration);
    } else {
      result += contribution;
    }
  }
  if (result < 0.0f) {
    result = 0.0f;
  }
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm != 0 && wm->isGameMakerRunMode() &&
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(wm) + 0x20) != 0) {
    uintptr_t const cast = __dynamic_cast(
        reinterpret_cast<uintptr_t>(this),
        *reinterpret_cast<uint32_t *>(&iTiLivingAttrib),
        *reinterpret_cast<uint32_t *>(&iTiPlayerAttrib), 0);
    if (cast != 0) {
      uint32_t const dataSlot = *thAtU<0xc8, uint32_t>(cast);
      uintptr_t const data = rbGetPtrSlot(dataSlot);
      if (data != 0) {
        int32_t const bonus =
            (attack == 16 || attack <= 2)
                ? *reinterpret_cast<int32_t const *>(data + 0x10)
                : *reinterpret_cast<int32_t const *>(data + 0x14);
        result += static_cast<float>(bonus);
      }
    }
  }
  return result;
}

// ---- getArmorPointLua @ 00cc1d18 ----
void LivingAttrib::getArmorPointLua(int arg1)
{
  // 原库把实参原样转交 getArmorPoint(ATTACK_TYPE), 反编译体省略了透传实参.
  getArmorPoint((ATTACK_TYPE)arg1);
  return;
}

float LivingAttrib::getAromrPointWithStatus(ATTACK_TYPE, float)
{
  return 0.0f;
}

undefined4 LivingAttrib::getAttackAndDefenseBase(int a1, bool a2)
{
  undefined4 uVar1;
  
  if (a2 == 0) {
    uVar1 = *(undefined4 *)((char *)this + (-(uint)(a1 == 0) + 0x13) * 4);
  }
  else {
    uVar1 = *(undefined4 *)((char *)this + (-(uint)(a1 == 0) + 0x11) * 4);
  }
  return uVar1;
}

int LivingAttrib::getAttackBaseLua(int)
{
  return (int)0;
}

undefined4 LivingAttrib::getAttackPoint(ATTACK_TYPE)
{
  return (undefined4)0;
}

float LivingAttrib::getAttackPointWithStatus(ATTACK_TYPE, float)
{
  return 0.0f;
}

int LivingAttrib::getBuffIndex(int)
{
  return (int)0;
}

undefined4 * LivingAttrib::getBuffInfo(int)
{
  return 0;
}

// ---- getBuffNum @ 00cc130c
int LivingAttrib::getBuffNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x70>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x6c>(this)))))) >> (int32_t)(3)) * (-(0x55555555)));
}

int LivingAttrib::getBuffNumById(int a1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = reinterpret_cast<int *>(static_cast<uintptr_t>(f006c_ptr));
  iVar1 = 0;
  do {
    if (piVar2 == reinterpret_cast<int *>(static_cast<uintptr_t>(f0070_ptr))) {
      return iVar1;
    }
    while (*piVar2 != a1) {
      piVar2 = piVar2 + 6;
      if (reinterpret_cast<int *>(static_cast<uintptr_t>(f0070_ptr)) == piVar2) {
        return iVar1;
      }
    }
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while (true);
}

// ---- getDigProbEnchant @ 00cc1630 ----
int LivingAttrib::getDigProbEnchant()
{
  // 原库取附魔槽 5 的 0x11 项数值, 用 __aeabi_f2iz 截成整数后回传.
  return (int)getEquipEnchantValue((EQUIP_SLOT_TYPE)5, (ENCHANT_TYPE)0x11, (ATTACK_TYPE)-1, (ATTACK_TARGET_TYPE)-1, 0);
}

int LivingAttrib::getEffectType(EffectInfo const&, BuffEffectDef const*)
{
  return (int)0;
}

float LivingAttrib::getEnchantArmorPoint(ATTACK_TYPE)
{
  return 0.0f;
}

// ---- getEnchantAttackPercent @ 00cc1668 ----
void LivingAttrib::getEnchantAttackPercent(ATTACK_TYPE)
{
  // 原库按 "任意攻击类型/任意目标" 查询附魔槽 5 的 0xe 项, 不使用本函数实参.
  getEquipEnchantValue((EQUIP_SLOT_TYPE)5, (ENCHANT_TYPE)0xe, (ATTACK_TYPE)-1, (ATTACK_TARGET_TYPE)-1, 0);
  return;
}

// ---- getEnchantAttackPoint @ 00cc1650 ----
/*
原库在 r0 返回 getEquipEnchantValue 的 float 位型, 宿主体按位型透传而不做数值转换
*/
static inline uint32_t la_f2u(float f)
{
  union { uint32_t u; float f; } x;
  x.f = f;
  return x.u;
}

static inline int32_t la_f2iz(float f)
{
  if (f != f) return 0;
  if (!(f >= -2147483648.0f)) return (int32_t)0x80000000;
  if (!(f < 2147483648.0f)) return (int32_t)0x7fffffff;
  return (int32_t)f;
}

undefined4 LivingAttrib::getEnchantAttackPoint(ATTACK_TYPE arg1, ATTACK_TARGET_TYPE arg2)
{
  return (undefined4)la_f2u(getEquipEnchantValue((EQUIP_SLOT_TYPE)5, (ENCHANT_TYPE)1, arg1, arg2, 0));
}

int LivingAttrib::getEquipEnchant(EQUIP_SLOT_TYPE, ENCHANT_TYPE, ATTACK_TYPE, ATTACK_TARGET_TYPE)
{
  return (int)0;
}

float LivingAttrib::getEquipEnchantValue(EQUIP_SLOT_TYPE, ENCHANT_TYPE, ATTACK_TYPE, ATTACK_TARGET_TYPE, float*)
{
  return 0.0f;
}

// ---- getFireAspect @ 00cc1d84 ----
int LivingAttrib::getFireAspect(int &arg1)
{
  float out = 0.0f;
  getEquipEnchantValue((EQUIP_SLOT_TYPE)5, (ENCHANT_TYPE)5, (ATTACK_TYPE)-1, (ATTACK_TARGET_TYPE)-1, &out);
  arg1 = (int)out;
  (void)la_f2iz(out);
  return (int)0;
}

float LivingAttrib::getHurtPointWithStatus(ATTACK_TYPE, float, ClientActor*)
{
  return 0.0f;
}

undefined4 LivingAttrib::getKnockUp(ATTACK_TYPE, ATTACK_TARGET_TYPE)
{
  return (undefined4)0;
}

float LivingAttrib::getKnockbackResistance()
{
  return 0.0f;
}

// ---- getModAttrib @ 00cc18a4 ----
undefined4 LivingAttrib::getModAttrib(int arg1)
{
  /* +0x78 是 float 向量首址(32 位令牌), 按下标取一项. */
  return (*(uint32_t *)(rbGetPtrSlot(*thAt<0x78, uint32_t>(this)) + (uintptr_t)arg1 * 4));
}

float LivingAttrib::getRandomAttValueWithStatus(int)
{
  return 0.0f;
}

void LivingAttrib::getStatusAddAttInfo(int arg0, _cg_tmpl_std_vector_StatusAttInfo_std_allocator_StatusAttInfo& arg1)
{
  auto_00cc4200((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

undefined4 LivingAttrib::hasBuff(int, int)
{
  return (undefined4)0;
}

undefined4 LivingAttrib::hasBuffByNature(int)
{
  return (undefined4)0;
}

char LivingAttrib::hasNeedSwitchTPSBuff()
{
  return (char)0;
}

int LivingAttrib::hasStatusEffect(int)
{
  return (int)0;
}

char LivingAttrib::isActionDisabled()
{
  return (char)0;
}

// ---- isNewStatus @ 00cc1dc8
undefined4 LivingAttrib::isNewStatus()
{
  return 1;
}

int LivingAttrib::manageShieldLife(float)
{
  return (int)0;
}

undefined4 LivingAttrib::removeBuff(int, bool, int)
{
  return (undefined4)1;
}

undefined4 LivingAttrib::removeBuffByIndex(int)
{
  return (undefined4)1;
}

void LivingAttrib::removeBuffByNature(int arg0)
{
  auto_00cc83b4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- removeEnchant @ 00cc18d0 ----
void LivingAttrib::removeEnchant(int slot, int count)
{
  // 原库: vt[18](+0x48) = getEquipGrid(slot); 结果按网格对象调 removeEnchant(count*100).
    undefined4 grid = getEquipGrid((EQUIP_SLOT_TYPE)slot);
    reinterpret_cast<BackPackGrid *>(static_cast<uintptr_t>(grid))->removeEnchant(count * 100);
    return;
}

/* ---- removeEquipBuff @ 00cc8390 ---- */
void LivingAttrib::removeEquipBuff(int arg1)
{
  ModManager *mods = Ogre::Singleton<ModManager>::ms_Singleton;
  if (mods == 0) {
    mods = reinterpret_cast<ModManager *>(g_DefManager_singleton);
  }
  if (mods == 0) {
    return;
  }
  int const statusId = mods->getStatusIdByEquipId(arg1);
  if (statusId > 0) {
    removeBuff(statusId, true, 0);
  }
}

void LivingAttrib::removeNormalEffect(ActorBuff* arg0, EffectInfo const& arg1, BuffEffectDef const* arg2)
{
  auto_00cc5348((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)arg2));
}

/* ---- removeOneEffect @ 00cc609c ---- */
void LivingAttrib::removeOneEffect(ActorBuff* arg1, EffectInfo const& arg2)
{
  int const effectId = *reinterpret_cast<int const *>(&arg2);
  if (effectId <= 0) {
    return;
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  if (defs == 0) {
    return;
  }
  uint32_t const raw = defs->getBuffEffectDef(effectId);
  if (raw == 0) {
    return;
  }
  BuffEffectDef const *const def = reinterpret_cast<BuffEffectDef const *>((uintptr_t)raw);
  if (*(reinterpret_cast<char const *>((uintptr_t)raw) + 0x284) == 1) {
    removeNormalEffect(arg1, arg2, def);
  } else {
    removeSpecialEffect(arg1, arg2, def);
  }
}

// ---- removeSpecialEffect @ 00cc6074 ----
void LivingAttrib::removeSpecialEffect(ActorBuff *arg1, EffectInfo const &arg2, BuffEffectDef const *arg3)
{
  if (0 < *reinterpret_cast<int const *>(&arg2)) {
    removeNormalEffect(arg1, arg2, arg3);
    int uVar1 = getEffectType(arg2, arg3);
    execSpecialEffect((BuffAttrType)uVar1);
  }
  return;
}

/* ---- removeStatusEffects @ 00cc60e0 ---- */
void LivingAttrib::removeStatusEffects(ActorBuff* arg1)
{
  if (arg1 == 0) {
    return;
  }
  for (int i = 0; i < 5; ++i) {
    uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x10);
    uintptr_t const base = rbGetPtrSlot(slot);
    EffectInfo const *const effect = reinterpret_cast<EffectInfo const *>(
        base + 0x3ec + static_cast<uintptr_t>(i) * 24);
    removeOneEffect(arg1, *effect);
  }
}

/* ---- setArmorBaseLua @ 00cc1d20 ---- */
void LivingAttrib::setArmorBaseLua(int arg1, float arg2)
{
  if ((uint32_t)arg1 > 1u) {
    return;
  }
  thAt<0x48, float>(this)[arg1] = arg2;
  ClientActor *const owner =
      reinterpret_cast<ClientActor *>(rbGetPtrSlot(*thAt<0x4, uint32_t>(this)));
  if (owner == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(
      rbGetPtrSlot(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(owner) + 0x90)));
  if (world == 0 || world->isRemoteMode() != 0) {
    if (owner == netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl)) {
      GameEventQue *const que = netrt::gameEventQue();
      if (que != 0) {
        que->postPlayerAttrChange();
      }
    }
    return;
  }
  owner->syncAttr(0x13 - (arg1 == 0 ? 1 : 0), arg2);
}

/* ---- setAttackBaseLua @ 00cc1a94 ---- */
void LivingAttrib::setAttackBaseLua(int arg1, float arg2)
{
  if ((uint32_t)arg1 > 1u) {
    return;
  }
  thAt<0x40, float>(this)[arg1] = arg2;
  ClientActor *const owner =
      reinterpret_cast<ClientActor *>(rbGetPtrSlot(*thAt<0x4, uint32_t>(this)));
  if (owner == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(
      rbGetPtrSlot(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(owner) + 0x90)));
  if (world == 0 || world->isRemoteMode() != 0) {
    if (owner == netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl)) {
      GameEventQue *const que = netrt::gameEventQue();
      if (que != 0) {
        que->postPlayerAttrChange();
      }
    }
    return;
  }
  owner->syncAttr(0x11 - (arg1 == 0 ? 1 : 0), arg2);
}

/* ---- setBuffAttrs @ 00cc1764 ---- */
void LivingAttrib::setBuffAttrs(ActorBuff* arg1, int arg2)
{
  if (arg2 == 2 || arg1 == 0) {
    return;
  }
  uint32_t const slot = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x10);
  uintptr_t const def = rbGetPtrSlot(slot);
  if (def == 0) {
    return;
  }
  if (*reinterpret_cast<int32_t const *>(def + 0x2a8) <= 0) {
    return;
  }
  if (arg2 != 0 && arg2 != 1 && arg2 != 3) {
    return;
  }
  for (int i = 0; i < 5; ++i) {
    if (i >= *reinterpret_cast<int32_t const *>(def + 0x2a8)) {
      break;
    }
    int32_t const attrId = *reinterpret_cast<int32_t const *>(def + 0x2ac + i * 4);
    uint32_t value = *reinterpret_cast<uint32_t const *>(def + 0x2c0 + i * 4);
    if (arg2 == 1) {
      value += 0x80000000u;
    }
    addModAttrib(attrId, rb_asf(value));
  }
}

static_assert(sizeof(LivingAttrib_layout32) == 164, "sizeof mismatch for LivingAttrib");
static_assert(offsetof(LivingAttrib_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0008_f32) == 8, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f003c_f32) == 60, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0021) == 33, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0025) == 37, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0038) == 56, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0044) == 68, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0058) == 88, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0084) == 132, "offset mismatch");
static_assert(offsetof(LivingAttrib_layout32, _pad_0094) == 148, "offset mismatch");


static void auto_00cc22dc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
  iVar3 = (iVar1 >> 3) * -0x55555555;
  if (((iVar3 != 0) && (*(int *)(param_1 + 4) != 0)) && (iVar3 = iVar3 + -1, -1 < iVar3)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x6c) + iVar1 + -8);
    do {
      if ((*piVar2 != 0) && (0 < *(int *)(*piVar2 + 0x3e0))) {
        iVar3 = func_0x00ae6fd4(**(undefined4 **)(iRam00cc234c + 0xcc232c));
        iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x70);
        if (iVar3 == 0) {
          return;
        }
        if (iVar1 == 0) {
          return;
        }
        func_0x00cd807c(iVar1,*(undefined4 *)(iVar3 + 0x1c),1,0,param_4);
        return;
      }
      piVar2 = piVar2 + -6;
      bVar4 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar4);
  }
  return;
}





static void auto_00cc8838(int param_1, int param_2, int param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int aiStack_120 [64];
  
  piVar4 = *(int **)(param_1 + 0x70);
  iVar3 = 0;
  piVar1 = *(int **)(param_1 + 0x6c);
  if (((intptr_t)piVar4 - *(int *)(param_1 + 0x6c) >> 3) * -0x55555555 != 0) {
    do {
      while (iVar2 = piVar1[4], iVar2 == 0) {
code_r0x00cc887c:
        piVar1 = piVar1 + 6;
        if (piVar4 == piVar1) goto code_r0x00cc88a4;
      }
      if (param_2 != 2) {
        if ((param_2 == 3) && (*(int *)(iVar2 + 0x3d8) == 1)) {
          if (param_3 == 0) {
            aiStack_120[iVar3] = *piVar1;
            iVar3 = iVar3 + 1;
          }
          else if (*piVar1 != param_3) {
            aiStack_120[iVar3] = *piVar1;
            iVar3 = iVar3 + 1;
          }
        }
        goto code_r0x00cc887c;
      }
      if (*(int *)(iVar2 + 0x3d4) != 1) goto code_r0x00cc887c;
      iVar2 = *piVar1;
      piVar1 = piVar1 + 6;
      aiStack_120[iVar3] = iVar2;
      iVar3 = iVar3 + 1;
    } while (piVar4 != piVar1);
code_r0x00cc88a4:
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        piVar1 = aiStack_120 + iVar2;
        iVar2 = iVar2 + 1;
        func_0x00cc811c(param_1,*piVar1,0,0);
      } while (iVar2 != iVar3);
    }
  }
  return;
}





static void auto_00cc8510(int param_1){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_120 [65];
  
  iVar1 = func_0x00cc1dc8();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x6c);
    if ((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555 == 0) {
      return;
    }
    uVar5 = 0;
    puVar4 = *(undefined4 **)(iRam00cc860c + 0xcc854e);
    iVar6 = 0;
    do {
      puVar3 = (undefined4 *)(iVar1 + uVar5 * 0x18);
      iVar2 = func_0x00ad9cb8(*puVar4,*puVar3,puVar3[1]);
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar7 = iVar6;
      if (*(char *)(iVar2 + 0x294) == '\x01') {
        iVar7 = iVar6 + 1;
        auStack_120[iVar6] = *(undefined4 *)(iVar1 + uVar5 * 0x18);
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar7;
    } while (uVar5 < (uintptr_t)((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555));
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x6c);
    puVar4 = *(undefined4 **)(param_1 + 0x70);
    if (((intptr_t)puVar4 - (intptr_t)puVar3 >> 3) * -0x55555555 == 0) {
      return;
    }
    iVar1 = 0;
    do {
      iVar7 = iVar1;
      if ((puVar3[4] != 0) && (*(char *)(puVar3[4] + 0x294) == '\x01')) {
        iVar7 = iVar1 + 1;
        auStack_120[iVar1] = *puVar3;
      }
      puVar3 = puVar3 + 6;
      iVar1 = iVar7;
    } while (puVar4 != puVar3);
  }
  if (iVar7 != 0) {
    iVar1 = func_0x00997a98(iVar7);
    func_0x00cc811c(param_1,auStack_120[iVar1],1,0);
  }
  return;
}





static void auto_00cc2350(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar2 = iRam00cc247c + 0xcc2366;
  iVar3 = *(int *)(param_1 + 0x6c);
  iVar7 = *(int *)(param_1 + 0x70) - iVar3;
  iVar6 = (iVar7 >> 3) * -0x55555555;
  if (((iVar6 != 0) && (*(int *)(param_1 + 4) != 0)) && (iVar6 = iVar6 + -1, -1 < iVar6)) {
    while( true ) {
      iVar7 = iVar7 + -0x18;
      iVar3 = *(int *)(iVar3 + iVar7 + 0x10);
      if (((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x3e4))) &&
         (iVar1 = func_0x00ae7694(**(undefined4 **)(iVar2 + iRam00cc2488)), iVar1 != 0)) {
        if (*(char *)(iVar3 + iRam00cc248c) == '\x01') {
          uVar4 = *(undefined4 *)(param_1 + 4);
          uVar5 = *(undefined4 *)(iVar1 + 0x18);
          func_0x018722e4(aiStack_2c,iRam00cc2490 + 0xcc2418,auStack_34);
          func_0x00d5720c(uVar4,uVar5,0x3f800000,0x3f800000,1,0,aiStack_2c);
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 4);
          uVar5 = *(undefined4 *)(iVar1 + 0x18);
          func_0x018722e4(aiStack_2c,iRam00cc2480 + 0xcc23a8,auStack_34);
          func_0x00d5720c(uVar4,uVar5,0x3f800000,0x3f800000,0,0,aiStack_2c);
        }
        iVar3 = aiStack_2c[0] + -0xc;
        if ((iVar3 != *(int *)(iVar2 + iRam00cc2484)) &&
           (iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar3,auStack_30);
        }
      }
      bVar8 = iVar6 == 0;
      iVar6 = iVar6 + -1;
      if (bVar8) break;
      iVar3 = *(int *)(param_1 + 0x6c);
    }
  }
  return;
}





static void auto_00cc8610(int param_1){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 auStack_120 [64];
  
  iVar1 = func_0x00cc1dc8();
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x6c);
    if ((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555 == 0) {
      return;
    }
    uVar7 = 0;
    puVar4 = *(undefined4 **)(iRam00cc871c + 0xcc8654);
    iVar5 = 0;
    do {
      puVar3 = (undefined4 *)(iVar1 + uVar7 * 0x18);
      iVar2 = func_0x00ad9cb8(*puVar4,*puVar3,puVar3[1]);
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar6 = iVar5;
      if (*(char *)(iVar2 + 0x294) == '\x01') {
        iVar6 = iVar5 + 1;
        auStack_120[iVar5] = *(undefined4 *)(iVar1 + uVar7 * 0x18);
      }
      uVar7 = uVar7 + 1;
      iVar5 = iVar6;
    } while (uVar7 < (uintptr_t)((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555));
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x6c);
    puVar4 = *(undefined4 **)(param_1 + 0x70);
    if (((intptr_t)puVar4 - (intptr_t)puVar3 >> 3) * -0x55555555 == 0) {
      return;
    }
    iVar1 = 0;
    do {
      iVar6 = iVar1;
      if ((puVar3[4] != 0) && (*(char *)(puVar3[4] + 0x294) == '\x01')) {
        iVar6 = iVar1 + 1;
        auStack_120[iVar1] = *puVar3;
      }
      puVar3 = puVar3 + 6;
      iVar1 = iVar6;
    } while (puVar4 != puVar3);
  }
  if (iVar6 != 0) {
    iVar1 = 0;
    do {
      puVar4 = auStack_120 + iVar1;
      iVar1 = iVar1 + 1;
      func_0x00cc811c(param_1,*puVar4,0,0);
    } while (iVar1 != iVar6);
  }
  return;
}





static void auto_00cc9440(int param_1, int param_2){
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_120 [64];
  
  iVar2 = func_0x00cc1dc8();
  if (iVar2 == 0) {
code_r0x00cc9458:
    iVar8 = iRam00cc9600;
    iVar2 = *(int *)(param_1 + 0x6c);
    iVar6 = 0;
    uVar7 = 0;
    if ((*(int *)(param_1 + 0x70) - iVar2 >> 3) * -0x55555555 == 0) goto code_r0x00cc94ec;
    do {
      uVar4 = *(undefined4 *)(iVar2 + iVar6);
      func_0x00cc7664(param_1,(undefined4 *)(iVar2 + iVar6),1);
      iVar2 = *(int *)(param_1 + 0x6c);
      if (*(int *)(iVar2 + iVar6) == iVar8) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x29) = 0;
        iVar2 = *(int *)(param_1 + 0x6c);
      }
      if (*(int *)(param_1 + 0x9c) != 0) {
        (**(code **)(param_1 + 0xa0))(param_1 + 0x94,uVar4,*(undefined4 *)(iVar2 + iVar6 + 4));
        iVar2 = *(int *)(param_1 + 0x6c);
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x18;
      uVar1 = (*(int *)(param_1 + 0x70) - iVar2 >> 3) * -0x55555555;
    } while (uVar7 < uVar1);
    if (uVar1 == 0) goto code_r0x00cc94ec;
  }
  else {
    if (param_2 != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x6c);
      puVar3 = *(undefined4 **)(param_1 + 0x70);
      iVar2 = ((intptr_t)puVar3 - (intptr_t)puVar5 >> 3) * -0x55555555;
      if (iVar2 != 0) {
        iVar8 = 0;
        do {
          if ((puVar5[4] != 0) && (*(int *)(puVar5[4] + 0x3d0) == 1)) {
            auStack_120[iVar8] = *puVar5;
            iVar8 = iVar8 + 1;
          }
          puVar5 = puVar5 + 6;
        } while (puVar3 != puVar5);
        if (iVar8 != iVar2) {
          iVar2 = 0;
          if (iVar8 < 1) {
            return;
          }
          do {
            puVar3 = auStack_120 + iVar2;
            iVar2 = iVar2 + 1;
            func_0x00cc811c(param_1,*puVar3,0,0);
          } while (iVar2 != iVar8);
          return;
        }
      }
      iVar2 = func_0x00cc1dc8(param_1);
      if (iVar2 == 0) goto code_r0x00cc9458;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    iVar8 = 0;
    uVar7 = 0;
    if ((*(int *)(param_1 + 0x70) - iVar2 >> 3) * -0x55555555 != 0) {
      do {
        uVar4 = *(undefined4 *)(iVar2 + iVar8);
        func_0x00cc7664(param_1,(undefined4 *)(iVar2 + iVar8),1);
        if (*(int *)(param_1 + 0x9c) != 0) {
          (**(code **)(param_1 + 0xa0))
                    (param_1 + 0x94,uVar4,*(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar8 + 4));
        }
        iVar2 = *(int *)(param_1 + 0x6c);
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 0x18;
      } while (uVar7 < (uintptr_t)((*(int *)(param_1 + 0x70) - iVar2 >> 3) * -0x55555555));
      *(int *)(param_1 + 0x70) = iVar2;
      goto code_r0x00cc94ec;
    }
  }
  *(int *)(param_1 + 0x70) = iVar2;
code_r0x00cc94ec:
  (**(code **)(**(int **)(param_1 + 4) + 0x2a0))(*(int **)(param_1 + 4),2,0,0,0,0);
  return;
}





static void auto_00cc7664(int param_1, int param_2, int param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int iStack_24;
  
  iVar3 = iRam00cc797c + 0xcc7678;
  iVar1 = func_0x00cc1dc8();
  if (iVar1 == 0) {
    if (param_3 == 2) {
      iVar1 = *(int *)(param_1 + 4);
      if (*(int **)(iVar1 + 0x90) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x90) + 8))();
        if (iVar1 == 0) goto code_r0x00cc7706;
        iVar1 = *(int *)(param_1 + 4);
      }
    }
    else {
code_r0x00cc7706:
      if (*(char *)(*(int *)(param_2 + 0x10) + 0x244) == '\0') {
        func_0x00cc1764(param_1,param_2,param_3);
        iVar1 = *(int *)(param_1 + 4);
      }
      else {
        func_0x00cc1354(param_1,param_2,param_3);
        iVar1 = *(int *)(param_1 + 4);
      }
    }
    iVar1 = *(int *)(iVar1 + 0x70);
    iVar7 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0) {
      if (*(char *)(iVar7 + 0x354) == '\0') {
        return;
      }
    }
    else {
      if (*(char *)(iVar7 + 0x314) != '\0') {
        if ((param_3 == 3) || (param_3 == 0)) {
          func_0x00cd807c(iVar1,iVar7 + 0x314,1,0);
          iVar7 = *(int *)(param_2 + 0x10);
        }
        else if (param_3 == 1) {
          func_0x00cd80b8(iVar1,iVar7 + 0x314);
          iVar7 = *(int *)(param_2 + 0x10);
          goto code_r0x00cc7766;
        }
      }
      if (*(char *)(iVar7 + 0x354) == '\0') goto code_r0x00cc7766;
    }
    if (param_3 == 0) {
      func_0x00d505e4(*(undefined4 *)(param_1 + 4),iVar7 + 0x354,0x3f800000,0x3f800000,3);
    }
    else if ((param_3 == 2) && (*(char *)(iVar7 + iRam00cc7a70) == '\x01')) {
      uVar8 = *(undefined4 *)(param_1 + 4);
      uVar6 = func_0x00997ac0();
      uVar6 = func_0x01885140(uVar6,uRam00cc7a74);
      uVar6 = func_0x01884efc(uVar6,uRam00cc7a78);
      func_0x00d505e4(uVar8,iVar7 + 0x354,0x3f800000,uVar6,3);
    }
    if (iVar1 == 0) {
      return;
    }
    iVar7 = *(int *)(param_2 + 0x10);
code_r0x00cc7766:
    iVar5 = *(int *)(iVar7 + 0x298);
    if (((0 < iVar5) && (*(int *)(param_1 + 4) != 0)) &&
       (piVar2 = (int *)func_0x018414c4(*(int *)(param_1 + 4),*(undefined4 *)(iVar3 + iRam00cc7988),
                                        *(undefined4 *)(iVar3 + iRam00cc798c),0),
       piVar2 != (int *)0x0)) {
      if ((param_3 == 3) || (param_3 == 0)) {
        (**(code **)(*piVar2 + 0x420))(piVar2,*(undefined4 *)(iVar1 + 0x110),iVar5,0,0,0);
        iVar7 = *(int *)(param_2 + 0x10);
      }
      else if (param_3 == 1) {
        (**(code **)(*piVar2 + 0x420))(piVar2,*(undefined4 *)(iVar1 + 0x110),0,piVar2[0x146],0,0);
        iVar7 = *(int *)(param_2 + 0x10);
      }
    }
    if (*(int *)(iVar7 + 0x2a0) == 0) {
      return;
    }
    if ((param_3 == 3) || (param_3 == 0)) {
      uVar6 = func_0x01885094();
      uVar6 = func_0x018852d8(uVar6,uRam00cc799c);
      *(undefined4 *)(iVar1 + 0x168) = uVar6;
      return;
    }
    if (param_3 == 1) {
      *(undefined4 *)(iVar1 + 0x168) = 0x3f800000;
      return;
    }
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (param_3 == 2) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + iRam00cc7980) == '\x02') {
code_r0x00cc7858:
    if (param_3 == 0) {
code_r0x00cc784e:
      func_0x00cc7634(param_1,param_2);
      return;
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x70);
    if ((iVar7 == 0) || (*(int *)(iVar1 + 0x3e0) < 1)) {
code_r0x00cc77d0:
      if ((0 < *(int *)(iVar1 + 0x3e4)) &&
         (iVar1 = func_0x00ae7694(**(undefined4 **)(iVar3 + iRam00cc7984)), iVar1 != 0)) {
        if (param_3 != 0) {
code_r0x00cc76ee:
          if (param_3 != 1) {
            return;
          }
          uVar6 = *(undefined4 *)(param_1 + 4);
          uVar8 = *(undefined4 *)(iVar1 + 0x18);
          func_0x018722e4(&iStack_24,iRam00cc7a68 + 0xcc79b2,auStack_2c);
          func_0x00d55ce4(uVar6,uVar8,&iStack_24);
          if (iStack_24 + -0xc != *(int *)(iVar3 + iRam00cc7a6c)) {
            func_0x00cc08dc(iStack_24 + -0xc,auStack_28);
          }
          goto code_r0x00cc7862;
        }
code_r0x00cc77f0:
        uVar6 = *(undefined4 *)(param_1 + 4);
        if (*(char *)(*(int *)(param_2 + 0x10) + iRam00cc7990) == '\x01') {
          uVar8 = *(undefined4 *)(iVar1 + 0x18);
          func_0x018722e4(&iStack_24,iRam00cc79a0 + 0xcc7942,auStack_2c);
          func_0x00d5720c(uVar6,uVar8,0x3f800000,0x3f800000,1,0,&iStack_24);
          if (iStack_24 + -0xc != *(int *)(iVar3 + iRam00cc7998)) {
            func_0x00cc08dc(iStack_24 + -0xc,auStack_28);
          }
        }
        else {
          uVar8 = *(undefined4 *)(iVar1 + 0x18);
          func_0x018722e4(&iStack_24,iRam00cc7994 + 0xcc7808,auStack_2c);
          func_0x00d5720c(uVar6,uVar8,0x3f800000,0x3f800000,0,0,&iStack_24);
          if ((iStack_24 + -0xc != *(int *)(iVar3 + iRam00cc7998)) &&
             (iVar1 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
            func_0x01871148(iStack_24 + -0xc,auStack_28);
          }
        }
        goto code_r0x00cc784e;
      }
      goto code_r0x00cc7858;
    }
    puVar4 = *(undefined4 **)(iVar3 + iRam00cc7984);
    iVar1 = func_0x00ae6fd4(*puVar4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x10);
      goto code_r0x00cc77d0;
    }
    if (param_3 == 0) {
      func_0x00cd807c(iVar7,*(undefined4 *)(iVar1 + 0x1c),1,0);
      if ((*(int *)(*(int *)(param_2 + 0x10) + 0x3e4) < 1) ||
         (iVar1 = func_0x00ae7694(*puVar4), iVar1 == 0)) goto code_r0x00cc784e;
      goto code_r0x00cc77f0;
    }
    if (param_3 == 1) {
      func_0x00cd80b8(iVar7,*(undefined4 *)(iVar1 + 0x1c));
    }
    if ((0 < *(int *)(*(int *)(param_2 + 0x10) + 0x3e4)) &&
       (iVar1 = func_0x00ae7694(*puVar4), iVar1 != 0)) goto code_r0x00cc76ee;
  }
  if (param_3 != 1) {
    return;
  }
code_r0x00cc7862:
  func_0x00cc60e0(param_1,param_2);
  return;
}





static void auto_00cc5b00(int param_1, uint param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar10 = iRam00cc5e3c + 0xcc5b16;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_34 = 0;
  FUN_00cc4200();
  iVar8 = iStack_30;
  iVar7 = iStack_34;
  if (param_2 == uRam00cc5e40) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar1 + 0x70);
    if (iVar3 == 0) goto code_r0x00cc5c3a;
    if ((iStack_30 - iStack_34 >> 3) * -0x55555555 != 0) {
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(iVar3 + 0x1b8);
      if (iStack_30 - iStack_34 < 0x18) {
      }
      else {
        iVar8 = 0;
        do {
          iVar4 = iVar7 + iVar8 * 0x18;
          iVar1 = *(int *)(iVar4 + 0xc);
          if (*(int *)(iVar4 + 0x10) - iVar1 >> 3 != 0) {
            uVar5 = *(undefined4 *)(iVar1 + 4);
            iVar1 = func_0x01885520(uVar5,0);
            if (iVar1 != 0) {
              if (*(int *)(param_1 + 4) != 0) {
                piVar2 = (int *)func_0x018414c4(*(int *)(param_1 + 4),
                                                *(undefined4 *)(iVar10 + iRam00cc6058),
                                                *(undefined4 *)(iVar10 + iRam00cc605c),0);
                if (piVar2 != (int *)0x0) {
                  iVar7 = *piVar2;
                  uVar6 = *(undefined4 *)(iVar3 + 0x110);
                  uVar5 = func_0x0188556c(uVar5);
                  (**(code **)(iVar7 + 0x420))(piVar2,uVar6,uVar5,0,0,0);
                  auto_00cc5b00(param_1,0x410);
                  auto_00cc5b00(param_1,uRam00cc6060);
                  FUN_00cc22dc(param_1);
                  iVar7 = iStack_34;
                }
              }
            }
          }
          if (**(int **)(iVar10 + iRam00cc6064) != 0) {
            iVar4 = iVar8 * 0x18 + iVar7;
            iVar1 = *(int *)(iVar4 + 0xc);
            if (0xf < (uintptr_t)(*(int *)(iVar4 + 0x10) - iVar1)) {
              iVar1 = func_0x018854d0(*(undefined4 *)(iVar1 + 0xc),0);
              if (iVar1 == 0) {
                iVar1 = **(int **)(iVar10 + iRam00cc6068);
                if ((iVar1 != 0) && (*(int *)(iVar1 + 0x610) == 0)) {
                  *(uint *)(iVar1 + 0x618) = *(uint *)(iVar1 + 0x618) | 2;
                  func_0x00979534(iVar1,1,0);
                  iVar7 = iStack_34;
                }
              }
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (iStack_30 - iVar7 >> 3) * -0x55555555);
        iVar8 = iStack_30;
      }
      goto code_r0x00cc5c3a;
    }
    piVar2 = (int *)func_0x018414c4(iVar1,*(undefined4 *)(iVar10 + iRam00cc5e54),
                                    *(undefined4 *)(iVar10 + iRam00cc5e58),0);
    if (piVar2 != (int *)0x0) {
      func_0x018722e4(&iStack_3c,iRam00cc5e5c + 0xcc5d86,&iStack_38);
      if (*(int *)(*(int *)(param_1 + 4) + 0x74) == 3) {
        iVar7 = piVar2[0x146];
        uVar5 = func_0x00642430(iVar7);
        func_0x0187157c(&iStack_3c,iVar7,uVar5);
      }
      func_0x0093fdfc(&iStack_38,piVar2);
      if (*(int *)(iStack_38 + -0xc) == 0) {
        (**(code **)(*piVar2 + 0x420))(piVar2,*(undefined4 *)(iVar3 + 0x110),0,iStack_3c,0,0);
      }
      else {
        (**(code **)(*piVar2 + 0x264))(piVar2,&iStack_38,piVar2[0x148]);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = *(undefined4 *)(piVar2[0x1c] + 0x1b8);
      auto_00cc5b00(param_1,0x410);
      auto_00cc5b00(param_1,uRam00cc5e44);
      iVar7 = *(int *)(iVar10 + iRam00cc5e60);
      if ((iStack_38 + -0xc != iVar7) &&
         (iVar8 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar8 < 1)) {
        func_0x01871148(iStack_38 + -0xc,auStack_40);
      }
      if ((iStack_3c + -0xc != iVar7) &&
         (iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_3c + -0xc,&iStack_38);
      }
    }
    iVar10 = **(int **)(iVar10 + iRam00cc5e64);
    if ((iVar10 != 0) && ((*(uint *)(iVar10 + 0x618) & 2) != 0)) {
      *(uint *)(iVar10 + 0x618) = *(uint *)(iVar10 + 0x618) & 0xfffffffd;
      func_0x00979534(iVar10,0,0);
    }
  }
  else if (uRam00cc5e40 < param_2) {
    if (param_2 == 0x7e0) {
      if ((iStack_30 - iStack_34 >> 3) * -0x55555555 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x29) = 0;
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x29) = 1;
      }
      goto code_r0x00cc5c3a;
    }
    if ((param_2 != uRam00cc5e4c) || (iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x70), iVar10 == 0))
    goto code_r0x00cc5c3a;
    if ((iStack_30 - iStack_34 >> 3) * -0x55555555 == 0) {
      func_0x00cd80b8(iVar10,iRam00cc606c + 0xcc5f88);
    }
    else {
      func_0x00cd807c(iVar10,iRam00cc5e50 + 0xcc5c30,1,0);
    }
  }
  else {
    if (param_2 != 0x410) {
      if ((param_2 == uRam00cc5e44) &&
         (iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x70), iVar10 != 0)) {
        iVar1 = (iStack_30 - iStack_34 >> 3) * -0x55555555;
        if (iVar1 == 0) {
          *(undefined4 *)(iVar10 + 0x168) = 0x3f800000;
        }
        else {
          if (iVar1 < 1) {
            uVar5 = 0x3f800000;
          }
          else {
            puVar12 = (undefined4 *)((iStack_30 - iStack_34) + 0xc + iStack_34);
            puVar13 = (undefined4 *)(iStack_34 + 0xc);
            uVar5 = 0x3f800000;
            do {
              piVar11 = (int *)*puVar13;
              piVar2 = (int *)puVar13[1];
              if (7 < (intptr_t)piVar2 - (intptr_t)piVar11) {
                do {
                  if (*piVar11 != 0) {
                    uVar6 = func_0x01885140(piVar11[1],uRam00cc5e48);
                    uVar5 = func_0x01884efc(uVar5,uVar6);
                    iVar1 = func_0x018854d0(uVar5,0);
                    if (iVar1 != 0) {
                      uVar5 = 0x3f800000;
                    }
                  }
                  piVar11 = piVar11 + 2;
                } while (piVar2 != piVar11);
              }
              puVar13 = puVar13 + 6;
            } while (puVar13 != puVar12);
            iVar1 = func_0x018854e4(uVar5,0);
            if (iVar1 != 0) {
              uVar5 = 0;
            }
          }
          *(undefined4 *)(iVar10 + 0x168) = uVar5;
        }
      }
      goto code_r0x00cc5c3a;
    }
    iVar10 = (iStack_30 - iStack_34 >> 3) * -0x55555555;
    if (iVar10 == 0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x138))(*(int **)(param_1 + 4),0x3f800000);
    }
    else {
      if (iVar10 < 1) {
        piVar2 = *(int **)(param_1 + 4);
        uVar5 = 0x3f800000;
        pcVar9 = *(code **)(*piVar2 + 0x138);
      }
      else {
        puVar12 = (undefined4 *)(iStack_34 + 0xc);
        puVar13 = (undefined4 *)(iStack_34 + (iStack_30 - iStack_34) + 0xc);
        uVar5 = 0x3f800000;
        do {
          piVar2 = (int *)*puVar12;
          piVar11 = (int *)puVar12[1];
          if (7 < (intptr_t)piVar11 - (intptr_t)piVar2) {
            do {
              if (*piVar2 != 0) {
                uVar6 = func_0x01885140(piVar2[1],uRam00cc5e48);
                uVar5 = func_0x01884efc(uVar5,uVar6);
                iVar10 = func_0x018854d0(uVar5,0);
                if (iVar10 != 0) {
                  uVar5 = 0x3f800000;
                }
              }
              piVar2 = piVar2 + 2;
            } while (piVar11 != piVar2);
          }
          puVar12 = puVar12 + 6;
        } while (puVar12 != puVar13);
        piVar2 = *(int **)(param_1 + 4);
        pcVar9 = *(code **)(*piVar2 + 0x138);
        iVar10 = func_0x018854e4(uVar5,0);
        if (iVar10 != 0) {
          uVar5 = 0;
        }
      }
      (*pcVar9)(piVar2,uVar5);
    }
  }
  iVar7 = iStack_34;
  iVar8 = iStack_30;
code_r0x00cc5c3a:
  if (iVar7 != iVar8) {
    do {
      if (*(int *)(iVar7 + 0xc) != 0) {
        func_0x018414b4();
      }
      iVar7 = iVar7 + 0x18;
    } while (iVar7 != iVar8);
    iVar8 = iStack_34;
  }
  if (iVar8 != 0) {
    func_0x018414b4(iVar8);
  }
  return;
}





static void auto_00cc83b4(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_128 [65];
  
  iVar1 = func_0x00cc1dc8();
  iVar6 = iRam00cc8508;
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x6c);
    if ((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555 == 0) {
      return;
    }
    uVar5 = 0;
    puVar4 = *(undefined4 **)(iRam00cc8504 + 0xcc83f8);
    iVar8 = 0;
    do {
      puVar3 = (undefined4 *)(iVar1 + uVar5 * 0x18);
      iVar2 = func_0x00ad9cb8(*puVar4,*puVar3,puVar3[1]);
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar7 = iVar8;
      if (param_2 == *(char *)(iVar2 + iVar6)) {
        iVar7 = iVar8 + 1;
        auStack_128[iVar8] = *(undefined4 *)(iVar1 + uVar5 * 0x18);
      }
      uVar5 = uVar5 + 1;
      iVar8 = iVar7;
    } while (uVar5 < (uintptr_t)((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555));
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6c);
    if ((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555 == 0) {
      return;
    }
    uVar5 = 0;
    puVar4 = *(undefined4 **)(iRam00cc850c + 0xcc848a);
    iVar8 = 0;
    do {
      iVar2 = func_0x00abc09c(*puVar4,*(undefined4 *)(iVar1 + uVar5 * 0x18));
      iVar1 = *(int *)(param_1 + 0x6c);
      iVar7 = iVar8;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)(iVar1 + uVar5 * 0x18);
        iVar2 = puVar3[4];
        if ((iVar2 != 0) && (*(char *)(iVar2 + iVar6) == param_2)) {
          iVar7 = iVar8 + 1;
          auStack_128[iVar8] = *puVar3;
        }
      }
      uVar5 = uVar5 + 1;
      iVar8 = iVar7;
    } while (uVar5 < (uintptr_t)((*(int *)(param_1 + 0x70) - iVar1 >> 3) * -0x55555555));
  }
  if (iVar7 != 0) {
    iVar6 = 0;
    do {
      puVar4 = auStack_128 + iVar6;
      iVar6 = iVar6 + 1;
      func_0x00cc811c(param_1,*puVar4,0,0);
    } while (iVar6 != iVar7);
  }
  return;
}





static void auto_00cc5348(int param_1, int *param_2, int *param_3, int param_4){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  int aiStack_2c [2];
  
  iVar11 = param_3[1];
  iVar4 = iRam00cc5674 + 0xcc5360;
  iVar9 = *(int *)(param_4 + 0x288);
  aiStack_2c[0] = iVar9;
  if (iVar11 != iRam00cc5678) {
    iVar1 = func_0x0188434c(*(undefined4 *)(param_4 + 0x28c),uRam00cc567c);
    if (((iVar1 == 1) && (iVar9 < 1)) &&
       (iVar9 = func_0x00ada0e4(**(undefined4 **)(iVar4 + iRam00cc5690),iVar11), iVar9 != 0)) {
      aiStack_2c[0] = *(int *)(iVar9 + 8);
    }
    iVar9 = param_3[2];
    if (iVar9 != iRam00cc5678) {
      iVar11 = func_0x0188434c(*(undefined4 *)(param_4 + 0x298),uRam00cc567c);
      if (((iVar11 == 1) && (aiStack_2c[0] < 1)) &&
         (iVar9 = func_0x00ada0e4(**(undefined4 **)(iVar4 + iRam00cc5690),iVar9), iVar9 != 0)) {
        aiStack_2c[0] = *(int *)(iVar9 + 8);
      }
      iVar9 = param_3[3];
      if (iVar9 != iRam00cc5678) {
        iVar11 = func_0x0188434c(*(undefined4 *)(param_4 + 0x2a4),uRam00cc567c);
        if (((iVar11 == 1) && (aiStack_2c[0] < 1)) &&
           (iVar9 = func_0x00ada0e4(**(undefined4 **)(iVar4 + iRam00cc5690),iVar9), iVar9 != 0)) {
          aiStack_2c[0] = *(int *)(iVar9 + 8);
        }
        iVar9 = param_3[4];
        if (iVar9 != iRam00cc5678) {
          iVar11 = func_0x0188434c(*(undefined4 *)(param_4 + 0x2b0),uRam00cc567c);
          if (((iVar11 == 1) && (aiStack_2c[0] < 1)) &&
             (iVar9 = func_0x00ada0e4(**(undefined4 **)(iVar4 + iRam00cc5690),iVar9), iVar9 != 0)) {
            aiStack_2c[0] = *(int *)(iVar9 + 8);
          }
          iVar9 = param_3[5];
          if (((iVar9 != iRam00cc5678) &&
              (iVar11 = func_0x0188434c(*(undefined4 *)(param_4 + 700),uRam00cc567c), iVar11 == 1))
             && ((aiStack_2c[0] < 1 &&
                 (iVar9 = func_0x00ada0e4(**(undefined4 **)(iVar4 + iRam00cc5748),iVar9), iVar9 != 0
                 )))) {
            aiStack_2c[0] = *(int *)(iVar9 + 8);
          }
        }
      }
    }
  }
  iVar9 = func_0x00cc3ba8(param_1 + 0x54,aiStack_2c);
  if (param_1 + 0x58 == iVar9) {
code_r0x00cc5570:
    if (aiStack_2c[0] == iRam00cc5680) {
code_r0x00cc563c:
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar2 = func_0x00cc453c(param_1);
      iVar9 = func_0x01885520(uVar8,uVar2);
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 8) = uVar8;
      }
      else {
        uVar2 = func_0x00cc453c(param_1);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
      goto code_r0x00cc5588;
    }
  }
  else {
    piVar7 = *(int **)(iVar9 + 0x18);
    iVar5 = *(int *)(iVar9 + 0x14);
    iVar11 = ((intptr_t)piVar7 - iVar5 >> 3) * -0x55555555;
    iVar1 = iVar11 + -1;
    if (-1 < iVar1) {
      iVar11 = ((intptr_t)piVar7 - iVar5) + -0x18;
      do {
        while (((piVar3 = (int *)(iVar5 + iVar11), *piVar3 == *param_2 && (piVar3[2] == param_2[3]))
               && (piVar3[1] == *param_3))) {
          if ((piVar3 + 6 != piVar7) &&
             (iVar5 = (intptr_t)piVar7 - (intptr_t)(piVar3 + 6), 0 < (iVar5 >> 3) * -0x55555555)) {
            piVar7 = (int *)((intptr_t)piVar3 + iVar5 + 0x24);
            piVar13 = piVar3 + 3;
            piVar12 = piVar3 + 4;
            piVar10 = piVar3 + 5;
            piVar3 = piVar3 + 9;
            do {
              piVar3[-9] = piVar3[-3];
              piVar3[-8] = piVar3[-2];
              piVar3[-7] = piVar3[-1];
              iVar5 = *piVar13;
              *piVar13 = 0;
              *piVar12 = 0;
              *piVar10 = 0;
              *piVar13 = *piVar3;
              *piVar3 = 0;
              iVar6 = *piVar12;
              *piVar12 = piVar3[1];
              piVar3[1] = iVar6;
              iVar6 = *piVar10;
              *piVar10 = piVar3[2];
              piVar3[2] = iVar6;
              if (iVar5 != 0) {
                func_0x018414b4();
              }
              piVar3 = piVar3 + 6;
              piVar13 = piVar13 + 6;
              piVar12 = piVar12 + 6;
              piVar10 = piVar10 + 6;
            } while (piVar3 != piVar7);
            piVar7 = *(int **)(iVar9 + 0x18);
          }
          *(int **)(iVar9 + 0x18) = piVar7 + -6;
          if (piVar7[-3] != 0) {
            func_0x018414b4();
          }
          piVar7 = *(int **)(iVar9 + 0x18);
          iVar5 = *(int *)(iVar9 + 0x14);
          iVar11 = iVar11 + -0x18;
          bVar14 = iVar1 == 0;
          iVar1 = iVar1 + -1;
          if (bVar14) goto code_r0x00cc5554;
        }
        iVar11 = iVar11 + -0x18;
        bVar14 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar14);
code_r0x00cc5554:
      iVar11 = ((intptr_t)piVar7 - iVar5 >> 3) * -0x55555555;
    }
    if (iVar11 != 0) goto code_r0x00cc5570;
    iVar9 = func_0x0185eda4(iVar9,param_1 + 0x58);
    iVar11 = *(int *)(iVar9 + 0x14);
    iVar1 = *(int *)(iVar9 + 0x18);
    if (iVar11 != iVar1) {
      do {
        if (*(int *)(iVar11 + 0xc) != 0) {
          func_0x018414b4();
        }
        iVar11 = iVar11 + 0x18;
      } while (iVar1 != iVar11);
      iVar1 = *(int *)(iVar9 + 0x14);
    }
    if (iVar1 != 0) {
      func_0x018414b4(iVar1);
    }
    func_0x018414b4(iVar9);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    if (aiStack_2c[0] == iRam00cc5680) goto code_r0x00cc563c;
  }
  iVar9 = aiStack_2c[0];
  if (aiStack_2c[0] == iRam00cc5684) {
    if (param_1 == 0) {
      return;
    }
    iVar9 = func_0x018414c4(param_1,*(undefined4 *)(iVar4 + iRam00cc574c),
                            *(undefined4 *)(iVar4 + iRam00cc5750),0,
                            *(undefined4 *)(iVar4 + iRam00cc574c),
                            *(undefined4 *)(iVar4 + iRam00cc5750));
    if (iVar9 == 0) {
      return;
    }
    uVar2 = func_0x00cc31e8();
    func_0x00cc4f14(iVar9,uVar2);
  }
  else if (aiStack_2c[0] == iRam00cc5688) {
    if (param_1 == 0) {
      return;
    }
    iVar11 = func_0x018414c4(param_1,*(undefined4 *)(iVar4 + iRam00cc574c),
                             *(undefined4 *)(iVar4 + iRam00cc5750),0,
                             *(undefined4 *)(iVar4 + iRam00cc574c),
                             *(undefined4 *)(iVar4 + iRam00cc5750));
    if (iVar11 == 0) {
      return;
    }
    uVar2 = func_0x00cc444c(param_1,iVar9,*(undefined4 *)(iVar11 + 0xa8));
    func_0x00cc322c(iVar11,uVar2);
  }
code_r0x00cc5588:
  if ((*(int *)(param_1 + 4) == **(int **)(iVar4 + iRam00cc568c)) &&
     ((uintptr_t)(aiStack_2c[0] + iRam00cc5754) < 2)) {
    func_0x00afd8ac(**(undefined4 **)(iVar4 + iRam00cc5758));
  }
  return;
}





static void auto_00cc7100(int param_1, undefined4 *param_2, undefined4 *param_3, int param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  int *piStack_78;
  int *piStack_68;
  int iStack_64;
  undefined1 auStack_5c [4];
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  piVar14 = (int *)(uintptr_t)(param_3 + 1);
  iVar5 = iRam00cc743c + 0xcc7122;
  iStack_58 = *(int *)(param_4 + 0x288);
  puVar15 = (undefined4 *)(param_4 + 0x28c);
  piStack_68 = (int *)0x0;
  piStack_78 = (int *)0x0;
  puVar9 = puVar15;
  piVar10 = piVar14;
  piVar11 = (int *)0x0;
  do {
    piVar13 = piVar11;
    if (*piVar10 == iRam00cc7440) break;
    iVar1 = func_0x0188434c(*puVar9,uRam00cc7444);
    if (piVar11 == piStack_68) {
      uVar7 = (intptr_t)piVar11 - (intptr_t)piStack_78 >> 2;
      if (uVar7 == 0) {
        iStack_64 = 4;
code_r0x00cc7370:
        piStack_68 = (int *)func_0x01843798(iStack_64);
        piVar13 = piStack_68 + 1;
      }
      else {
        uVar6 = uVar7 * 2;
        if ((uVar6 < uVar7) || (uRam00cc75c0 < uVar6)) {
          iStack_64 = -4;
          goto code_r0x00cc7370;
        }
        iStack_64 = uVar7 << 3;
        piVar13 = (int *)&UndefinedInstruction;
        piStack_68 = (int *)0x0;
        if (uVar6 != 0) goto code_r0x00cc7370;
      }
      piVar8 = (int *)((intptr_t)piStack_68 + ((intptr_t)piVar11 - (intptr_t)piStack_78));
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar1;
      }
      if (piVar11 != piStack_78) {
        piVar13 = piStack_68;
        piVar8 = piStack_78;
        do {
          if (piVar13 != (int *)0x0) {
            *piVar13 = *piVar8;
          }
          piVar8 = piVar8 + 1;
          piVar13 = piVar13 + 1;
        } while (piVar11 != piVar8);
        piVar13 = (int *)(((intptr_t)piVar11 - (intptr_t)(piStack_78 + 1) & 0xfffffffcU) + 8 + (intptr_t)piStack_68
                         );
      }
      if (piStack_78 != (int *)0x0) {
        func_0x018414b4(piStack_78);
      }
      piStack_78 = piStack_68;
      piStack_68 = (int *)(iStack_64 + (intptr_t)piStack_68);
    }
    else {
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar1;
      }
      piVar13 = piVar11 + 1;
    }
    if (((iVar1 == 1) && (iStack_58 < 1)) &&
       (iVar1 = func_0x00ada0e4(**(undefined4 **)(iVar5 + iRam00cc745c),*piVar10), iVar1 != 0)) {
      iStack_58 = *(int *)(iVar1 + 8);
    }
    puVar9 = puVar9 + 3;
    piVar10 = piVar10 + 1;
    piVar11 = piVar13;
  } while (puVar9 != (undefined4 *)(param_4 + 0x2c8));
  iVar1 = iStack_58;
  if (iStack_58 == iRam00cc7448) {
    if ((param_1 == 0) ||
       (iVar3 = func_0x018414c4(param_1,*(undefined4 *)(iVar5 + iRam00cc7450),
                                *(undefined4 *)(iVar5 + iRam00cc7454),0), iVar3 == 0))
    goto code_r0x00cc7192;
    uVar4 = func_0x00cc444c(param_1,iVar1,*(undefined4 *)(iVar3 + 0xa8));
    func_0x00cc322c(iVar3,uVar4);
code_r0x00cc718e:
    if (iStack_58 < 1) goto code_r0x00cc7192;
  }
  else {
    if (iStack_58 != iRam00cc744c) goto code_r0x00cc718e;
    if ((param_1 == 0) ||
       (iVar1 = func_0x018414c4(param_1,*(undefined4 *)(iVar5 + iRam00cc7450),
                                *(undefined4 *)(iVar5 + iRam00cc7454),0), iVar1 == 0))
    goto code_r0x00cc7192;
  }
  uStack_40 = *param_2;
  uStack_3c = *param_3;
  uStack_38 = param_2[3];
  iStack_34 = 0;
  piStack_30 = (int *)0x0;
  piStack_2c = (int *)0x0;
  iVar3 = func_0x00cc3ba8(param_1 + 0x54,&iStack_58);
  iVar1 = param_1 + 0x58;
  if (iVar1 == iVar3) {
    iStack_4c = 0;
    uStack_44 = 0;
    iVar3 = (intptr_t)piVar13 - (intptr_t)piStack_78 >> 2;
    iStack_48 = 0;
    iVar12 = 0;
    piVar10 = piStack_78;
    if (0 < iVar3) {
      do {
        if ((*piVar10 != 1) || (iVar12 != 0)) {
          if (*piVar10 == 2) {
            iVar2 = func_0x00ada47c(**(undefined4 **)(iVar5 + iRam00cc75b0),*puVar15);
            if (iVar2 == 0) {
              piStack_54 = (int *)0x0;
            }
            else {
              piStack_54 = *(int **)(iVar2 + 4);
            }
          }
          else {
            piStack_54 = (int *)0x0;
          }
          iStack_50 = func_0x01885094(*piVar14);
          if (piStack_30 == piStack_2c) {
            func_0x00cc610c(&iStack_34,&piStack_54);
          }
          else {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = (intptr_t)piStack_54;
              piStack_30[1] = iStack_50;
            }
            piStack_30 = piStack_30 + 2;
          }
        }
        iVar12 = iVar12 + 1;
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
        puVar15 = puVar15 + 3;
      } while (iVar12 != iVar3);
    }
    func_0x00cc417c(&iStack_4c,&uStack_40);
    if (*(int *)(param_1 + 0x5c) == 0) {
code_r0x00cc754e:
      piStack_54 = &iStack_58;
      iVar2 = func_0x00cc6b40(param_1 + 0x54,iVar1,iRam00cc75bc + 0xcc755e,&piStack_54,auStack_5c);
    }
    else {
      iVar3 = iVar1;
      iVar12 = *(int *)(param_1 + 0x5c);
      do {
        iVar2 = iVar12;
        if (*(int *)(iVar2 + 0x10) < iStack_58) {
          iVar12 = *(int *)(iVar2 + 0xc);
          iVar2 = iVar3;
        }
        else {
          iVar12 = *(int *)(iVar2 + 8);
        }
        iVar3 = iVar2;
      } while (iVar12 != 0);
      bVar16 = iVar1 == iVar2;
      iVar1 = iVar2;
      if ((bVar16) || (iStack_58 < *(int *)(iVar2 + 0x10))) goto code_r0x00cc754e;
    }
    func_0x00cc6f7c(iVar2 + 0x14,&iStack_4c);
    iVar1 = iStack_48;
    iVar3 = iStack_4c;
    if (iStack_4c != iStack_48) {
      do {
        if (*(int *)(iVar3 + 0xc) != 0) {
          func_0x018414b4();
        }
        iVar3 = iVar3 + 0x18;
      } while (iVar1 != iVar3);
      iVar1 = iStack_4c;
    }
    if (iVar1 != 0) {
      func_0x018414b4(iVar1);
    }
  }
  else {
    iVar1 = 0;
    iVar12 = (intptr_t)piVar13 - (intptr_t)piStack_78 >> 2;
    piVar10 = piStack_78;
    if (0 < iVar12) {
code_r0x00cc723a:
      do {
        if ((*piVar10 != 1) || (iVar1 != 0)) {
          if (*piVar10 == 2) {
            iVar2 = func_0x00ada47c(**(undefined4 **)(iVar5 + iRam00cc745c),*puVar15);
            if (iVar2 == 0) {
              iStack_4c = 0;
            }
            else {
              iStack_4c = *(int *)(iVar2 + 4);
            }
          }
          else {
            iStack_4c = 0;
          }
          iStack_48 = func_0x01885094(*piVar14);
          if (piStack_30 != piStack_2c) {
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iStack_4c;
              piStack_30[1] = iStack_48;
            }
            piStack_30 = piStack_30 + 2;
            iVar1 = iVar1 + 1;
            piVar10 = piVar10 + 1;
            piVar14 = piVar14 + 1;
            puVar15 = puVar15 + 3;
            if (iVar1 == iVar12) break;
            goto code_r0x00cc723a;
          }
          func_0x00cc610c(&iStack_34,&iStack_4c);
        }
        iVar1 = iVar1 + 1;
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
        puVar15 = puVar15 + 3;
      } while (iVar1 != iVar12);
    }
    func_0x00cc417c(iVar3 + 0x14,&uStack_40);
  }
  iVar1 = iStack_58;
  if (iStack_58 == iRam00cc7448) {
    if ((param_1 != 0) &&
       (iVar3 = func_0x018414c4(param_1,*(undefined4 *)(iVar5 + iRam00cc75a8),
                                *(undefined4 *)(iVar5 + iRam00cc75ac),0), iVar3 != 0)) {
      uVar4 = func_0x00cc444c(param_1,iVar1,*(undefined4 *)(iVar3 + 0xa8));
      func_0x00cc322c(iVar3,uVar4);
      goto code_r0x00cc72a0;
    }
  }
  else {
code_r0x00cc72a0:
    if ((*(int *)(param_1 + 4) == **(int **)(iVar5 + iRam00cc7458)) &&
       ((uintptr_t)(iStack_58 + iRam00cc75b4) < 2)) {
      func_0x00afd8ac(**(undefined4 **)(iVar5 + iRam00cc75b8));
    }
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
code_r0x00cc7192:
  if (piStack_78 != (int *)0x0) {
    func_0x018414b4(piStack_78);
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00cc4200(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 auStack_2c [2];
  
  iVar4 = param_3[1];
  iVar6 = *param_3;
  auStack_2c[0] = param_2;
  for (iVar2 = iVar6; iVar2 != iVar4; iVar2 = iVar2 + 0x18) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x018414b4();
    }
  }
  param_3[1] = iVar6;
  iVar2 = func_0x00cc3ba8(param_1 + 0x54,auStack_2c);
  if ((iVar2 != param_1 + 0x58) &&
     (iVar4 = *(int *)(iVar2 + 0x14), 0x17 < *(int *)(iVar2 + 0x18) - iVar4)) {
    iVar6 = 0;
    do {
      puVar3 = (undefined4 *)param_3[1];
      puVar5 = (undefined4 *)(iVar4 + iVar6 * 0x18);
      if (puVar3 == (undefined4 *)param_3[2]) {
        func_0x00cc3f54(param_3,puVar5);
      }
      else {
        iVar4 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar5;
          puVar3[1] = puVar5[1];
          puVar3[2] = puVar5[2];
          iVar4 = puVar5[4] - puVar5[3];
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          if (iVar4 >> 3 == 0) {
            iVar1 = 0;
          }
          else {
            if (uRam00cc4308 < (uintptr_t)(iVar4 >> 3)) {
              func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            iVar1 = func_0x01843798(iVar4);
          }
          puVar3[3] = iVar1;
          puVar3[4] = iVar1;
          puVar3[5] = iVar4 + iVar1;
          iVar4 = puVar5[4] - puVar5[3];
          if (iVar4 >> 3 != 0) {
            FUN_006424e4(iVar1,puVar5[3],iVar4);
          }
          puVar3[4] = iVar4 + iVar1;
          iVar4 = param_3[1];
        }
        param_3[1] = iVar4 + 0x18;
      }
      iVar4 = *(int *)(iVar2 + 0x14);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (*(int *)(iVar2 + 0x18) - iVar4 >> 3) * -0x55555555);
  }
  return;
}



