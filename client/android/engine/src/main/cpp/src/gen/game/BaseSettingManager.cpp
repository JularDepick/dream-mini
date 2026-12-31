/* class: BaseSettingManager */
#include "gen/game/BaseSettingManager.h"
#include "game/g13_stubs.h"
#include "gen/fullrt.h"
#include "common/stubs.h"
#include "gen/game/PlayerSetter.h"
#include "gen/game/GameMakerManager.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "ogre/core/OgreLog.h"
#include <cstring>

#include "stubs.h"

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
static int auto_0079f710(undefined4 *param_1 = 0);
extern "C" int func_0x0079ec38(...);
extern "C" int func_0x0079ede0(...);
extern "C" int func_0x00997a98(...);
extern "C" int func_0x009ac628(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam0079f894 = 0;
static uintptr_t uRam0079f890 = 0;
static uintptr_t unaff_r10 = 0;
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
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a33a0(int *param_1 = 0, int param_2 = 0, undefined1 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, int param_6 = 0);
extern "C" int func_0x00b120cc(...);
static uintptr_t iRam007a3530 = 0;
static uintptr_t iRam007a3534 = 0;
static uintptr_t iRam007a3538 = 0;
static uintptr_t iRam007a353c = 0;
static uintptr_t iRam007a3540 = 0;
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079f264(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0079a8d0(...);
extern "C" int func_0x0079a948(...);
extern "C" int func_0x00a379c4(...);
extern "C" int func_0x00a37ee4(...);
extern "C" int func_0x00ead920(...);
static uintptr_t iRam0079f4d8 = 0;
static uintptr_t iRam0079f4dc = 0;
static uintptr_t iRam0079f4e0 = 0;
static uintptr_t iRam0079f4e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079e630(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, uint param_4 = 0);
extern "C" int func_0x0072ee78(...);
extern "C" int func_0x0075b33c(...);
extern "C" int func_0x0076bdd4(...);
extern "C" int func_0x0079e27c(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37b3c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam0079e97c = 0;
static uintptr_t iRam0079e980 = 0;
static uintptr_t iRam0079e988 = 0;
static uintptr_t iRam0079e98c = 0;
static uintptr_t iRam0079e990 = 0;
static uintptr_t iRam0079e994 = 0;
static uintptr_t iRam0079e998 = 0;
static uintptr_t iRam0079e99c = 0;
static uintptr_t iRam0079e9a0 = 0;
static uintptr_t iRam0079e9a4 = 0;
static uintptr_t iRam0079e9a8 = 0;
static uintptr_t iRam0079e9ac = 0;
static uintptr_t uRam0079e984 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a76d0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0079bd5c(...);
extern "C" int func_0x0079c920(...);
extern "C" int func_0x007a7658(...);
extern "C" int func_0x00a37b20(...);
extern "C" int func_0x00a37d90(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079e9b0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x0064410c(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a379f4(...);
extern "C" int func_0x00a37a18(...);
extern "C" int func_0x00a37b30(...);
extern "C" int func_0x00a37b48(...);
extern "C" int func_0x00a37f08(...);
static uintptr_t iRam0079eb04 = 0;
static uintptr_t iRam0079eb08 = 0;
static uintptr_t iRam0079eb0c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007a56bc(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0079f8d4(...);
extern "C" int func_0x007a32fc(...);
extern "C" int func_0x007a53e8(...);
extern "C" int func_0x007a55e4(...);
extern "C" int func_0x00a37a0c(...);
extern "C" int func_0x00a37b14(...);
static uintptr_t iRam007a5934 = 0;
static uintptr_t iRam007a5938 = 0;
static uintptr_t iRam007a593c = 0;

BaseSettingManager::BaseSettingManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint8_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint8_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint8_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint8_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint8_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x294) = 0;
  *(uint8_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x29c) = 0;
  *(uint32_t *)((char *)this + 0x304) = 0;
  *(uint8_t *)((char *)this + 0x308) = 0;
  *(uint32_t *)((char *)this + 0x30c) = 0;
  *(uint32_t *)((char *)this + 0x320) = 0;
  *(uint32_t *)((char *)this + 0x440) = 0;
  *(uint32_t *)((char *)this + 0x448) = 0;
}

BaseSettingManager::~BaseSettingManager()
{
}

bool BaseSettingManager::canAddTeam(int team)
{
  // ---- canAddTeam @ 0x0079f66c ----
  // 原库: 收集玩家队伍计数向量, 末尾 operator delete 释放; delete 实参由反解恢复为向量基址.
  bool ok = true;
  if ((uint32_t)team < 7) {
    uint32_t counts[7] = {0,0,0,0,0,0,0};
    uintptr_t begin = 0, end = 0;
    stub_WorldManager_getAllPlayers((uintptr_t)&begin, (uintptr_t)&end);
    for (uintptr_t it = begin; it != end; it += 4) {
      uint32_t const t = *(uint32_t *)(*(uint32_t *)it + 0x1c4);
      if (t < 7) counts[t]++;
    }
    int32_t const en = (int32_t)getTeamEnable(team);
    int32_t const num = (int32_t)getTeamPlayerNum(team);
    ok = false;
    if (en != 0) ok = (int32_t)counts[team] < num;
    if (begin != 0) ::operator delete((void *)begin);
  }
  return ok;
}

void BaseSettingManager::fitWithOldRules(GameMakerManager* arg0)
{
  auto_007a76d0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

int BaseSettingManager::getCurEnableTeams(bool)
{
  return (int)0;
}

// ---- getCustomFuncState @ 0x0079ecac ----
undefined4 BaseSettingManager::getCustomFuncState(int arg1, int arg2)
{
  uint32_t idx = (uint32_t)arg2;
  PlayerSetter *setter;
  if (idx < 7) {
    setter = (PlayerSetter *)((char *)this + idx * 0x70 + 8);
  }
  else {
    setter = (PlayerSetter *)(uintptr_t)f0004_u32;
  }
  return (undefined4)setter->getCustomFuncState(arg1);
}

undefined4 BaseSettingManager::getEnabledTeamIdByIndex(int)
{
  return (undefined4)0;
}

undefined4 BaseSettingManager::getEnabledTeamsNum()
{
  return (undefined4)0;
}

char BaseSettingManager::getIndexByTeamId(int)
{
  return (char)0;
}

// ---- getLevelExp @ 0x0079f994 ----
undefined4 BaseSettingManager::getLevelExp(int a1)
{
  if ((uint32_t)a1 >= 0x33) return 0;
  return *(uint32_t *)((uintptr_t)this + ((uint32_t)a1 + 0xda) * 4);
}

// ---- getLevelModelAttr @ 0x0079f980 ----
undefined4 BaseSettingManager::getLevelModelAttr(LEVEL_MODE_ATTR_TYPE a1)
{
  return *(uint32_t *)((uintptr_t)this + ((uintptr_t)a1 + 0xc6) * 4);
}

undefined4 BaseSettingManager::getMapIntro(int idx)
{

  // 原库: 池 0x79f0dc 整字 0x434; vector [this+0x434, this+0x438) 的第 idx 项, -1 为末项.
  uintptr_t const b = (uintptr_t)*thAt<0x434, uint32_t>(this);
  uintptr_t const e = (uintptr_t)*thAt<0x438, uint32_t>(this);
  if (b == e) return (undefined4)0;
  int32_t n = (int32_t)((e - b) >> 2);
  int32_t k = idx;
  if (k < 0) { if (k != -1) return (undefined4)0; k = n - 1; }
  else if (k >= n) return (undefined4)0;
  return *reinterpret_cast<undefined4 *>(b + (uint32_t)k * 4u);

}

// ---- getMaxLevel @ 0079f9b4 ----
/* 原库转调 getLevelModelAttr(3): 3 是等级上限那一档的属性枚举. */
void BaseSettingManager::getMaxLevel()
{
  getLevelModelAttr(static_cast<LEVEL_MODE_ATTR_TYPE>(3));
  return;
}

// ---- getNeedShowIntroFrame @ 0x0079f530 ----
bool BaseSettingManager::getNeedShowIntroFrame()
{
  if (*(uint8_t *)((uintptr_t)this + 0x444) == 0) return false;
  return (int32_t)(*(uint32_t *)((uintptr_t)this + 0x438) - *(uint32_t *)((uintptr_t)this + 0x434)) > 3;
}

bool BaseSettingManager::getNeedShowSelTeamFrame()
{
  // 原库: 先取 getEnabledTeamsNum, <=1 返回 0; 否则 subs #3 + rsbs + adcs,
  // 末条 rsbs 覆盖进位, 结果是 this+0x440 == 3 时才为真.
  const int mode = getEnabledTeamsNum();
  if (mode <= 1) {
    return false;
  }
  return *thAt<0x440, uint32_t>(this) == 3u;
}

// ---- getPermitStatesValue @ 0x0079ed18 ----
undefined4 BaseSettingManager::getPermitStatesValue(int arg1)
{
  uint32_t idx = (uint32_t)arg1;
  if (idx < 7) {
    PlayerSetter *setter = (PlayerSetter *)((char *)this + idx * 0x70 + 8);
    if (setter->getCustomFuncState(2)) {
      return (undefined4)0;
    }
    return (undefined4)0;
  }
  (void)(*(uint32_t *)((char *)this + 4));
  return (undefined4)0;
}

// ---- getPlayerAttrState @ 0079f9c0
bool BaseSettingManager::getPlayerAttrState(int arg1)
{
  return (((*(unsigned int *)((char *)(const void *)this + 0x448)) & arg1) != 0);
}

// ---- getPlayerBaseAttr @ 0x0079e4fc ----
float BaseSettingManager::getPlayerBaseAttr(PRIME_ATTR_TYPE type, int team)
{
  if ((unsigned int)team < 7) {
    PlayerSetter *setter = reinterpret_cast<PlayerSetter *>((char *)this + team * 0x70 + 8);
    if (setter->getCustomFuncState(4)) {
      return setter->getBaseAttr(type);
    }
  }
  return reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->getBaseAttr(type);
}

// ---- getPlayerBaseItem @ 0x007a2d8c ----
undefined4 BaseSettingManager::getPlayerBaseItem(int item, int team)
{
  if ((unsigned int)team < 7) {
    PlayerSetter *setter = reinterpret_cast<PlayerSetter *>((char *)this + team * 0x70 + 8);
    if (setter->getCustomFuncState(8)) {
      setter->getBaseItem(item);
      return (undefined4)0;
    }
  }
  reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->getBaseItem(item);
}

undefined4 BaseSettingManager::getPlayerBaseModelData(int, bool)
{
  return (undefined4)0;
}

// ---- getPlayerBaseModelID @ 0079e578 ----
// 原库: idx 无符号 < 7 时取 this+8+idx*0x70 处 PlayerSetter 条目, getCustomFuncState(1) 非 0
//       则返回条目 +4; 否则回落到 *(*(this+4)+4).
undefined4 BaseSettingManager::getPlayerBaseModelID(int arg1)
{
  if ((unsigned int)arg1 < 7u) {
    uintptr_t entry = (uintptr_t)this + (uintptr_t)(unsigned int)arg1 * 0x70u + 8u;
    if (reinterpret_cast<PlayerSetter *>(entry)->getCustomFuncState(1) != 0) {
      return *(undefined4 *)(entry + 4);
    }
  }
  return *(undefined4 *)(*(uintptr_t *)((uintptr_t)this + 4) + 4);
}

// ---- getPlayerBaseModelScale @ 0079e608 ----
// 原库: 与 getPlayerBaseModelID 同形, 条目内取 +0xc 处的浮点位型; 回落 *(*(this+4)+0xc).
undefined4 BaseSettingManager::getPlayerBaseModelScale(int arg1)
{
  if ((unsigned int)arg1 < 7u) {
    uintptr_t entry = (uintptr_t)this + (uintptr_t)(unsigned int)arg1 * 0x70u + 8u;
    if (reinterpret_cast<PlayerSetter *>(entry)->getCustomFuncState(1) != 0) {
      return *(undefined4 *)(entry + 0xc);
    }
  }
  return *(undefined4 *)(*(uintptr_t *)((uintptr_t)this + 4) + 0xc);
}

uint BaseSettingManager::getPlayerPermit(int, int)
{
  return (uint)0;
}

void BaseSettingManager::getRandomTeam()
{
  auto_0079f710((undefined4 *)((uintptr_t)this));
}

// ---- getTeamAssignMode @ 0079edd0
// ---- getTeamAssignMode @ 0x0079edd0 ----
undefined4 BaseSettingManager::getTeamAssignMode()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x440));
}

// ---- getTeamEnable @ 0x0079ed7c ----
undefined1 BaseSettingManager::getTeamEnable(int a1)
{
  if ((uint32_t)a1 >= 7) return 0;
  return *(uint8_t *)((uintptr_t)this + (uint32_t)a1 * 0x70 + 0x68);
}

undefined4 BaseSettingManager::getTeamName(int)
{
  return (undefined4)0;
}

undefined4 BaseSettingManager::getTeamPlayerNum(int)
{
  return (undefined4)0;
}

// ---- isOpenLevelModel @ 0079f9a4
// ---- isOpenLevelModel @ 0x0079f9a4 ----
bool BaseSettingManager::isOpenLevelModel()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x320))) == 1);
}

void BaseSettingManager::load(FBSave::BaseSetterData const* arg0)
{
  auto_007a56bc((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void BaseSettingManager::parsePlayerBaseModelID(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, int arg3)
{
  auto_0079e9b0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)));
}

undefined4 BaseSettingManager::removeMapIntro(int)
{
  return (undefined4)0;
}

void BaseSettingManager::resetMapIntro(char const* arg0)
{
  auto_0079f264((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

undefined4 BaseSettingManager::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

void BaseSettingManager::setCustomFuncState(int arg1, bool arg2, int arg3)
{
  if (arg3 == -1) {
    reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->setCustomFuncState(arg1, arg2);
  } else if ((unsigned int)arg3 < 7u) {
    reinterpret_cast<PlayerSetter *>((char *)this + arg3 * 0x70 + 8)
        ->setCustomFuncState(arg1, arg2);
  } else {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0xd8f, 8);
    Ogre::LogMessage("BaseSettingManager::setCustomFuncState error! teamid=%d, funcType=%d",
                     arg3, arg1);
  }
  return;
}

// ---- setLevelExp @ 0x0079f988 ----
void BaseSettingManager::setLevelExp(int arg1, int arg2)
{
  uint32_t idx = (uint32_t)arg1;
  if (idx < 0x33) {
    (*(uint32_t *)((char *)this + 0x368 + idx * 4)) = (uint32_t)arg2;
  }
  return;
}

// ---- setLevelModelAttr @ 0x0079f978 ----
void BaseSettingManager::setLevelModelAttr(LEVEL_MODE_ATTR_TYPE attr, int value)
{
  *reinterpret_cast<uint32_t *>((char *)this + ((int)attr + 0xc6) * 4) = (uint32_t)value;
}

void BaseSettingManager::setMapIntro(int arg0, bool arg1, char const* arg2, bool arg3, int arg4)
{
  auto_007a33a0((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined1)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2), (undefined1)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void BaseSettingManager::setMapIntroMd5(int a1, unsigned int a2)
{
  /* 0x434 起是 4 字节指针向量; 索引 -1 取末尾项. 命中项写 +0x14. */
  if (a2 == 0) {
    return;
  }
  uint32_t const base = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + 0x434);
  uint32_t const end = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + 0x438);
  int const count = static_cast<int>(end - base) >> 2;
  uint32_t target = 0;
  if (a1 == -1) {
    if (count > 0) {
      target = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(base) + (count - 1) * 4);
    }
  } else if (a1 >= 0 && a1 < count) {
    target = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(base) + a1 * 4);
  }
  if (target != 0) {
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(target) + 0x14) = a2;
  }
  return;
}

// ---- setPlayerAttrState @ 0079f9d0
void BaseSettingManager::setPlayerAttrState(int arg1, bool arg2)
{
  if ((arg2 == 0))
  {
    arg1 = (f0448_u32 & (~(arg1)));
  }
  else
  {
    arg1 = (arg1 | f0448_u32);
  }
  f0448_u32 = arg1;
  return;
}

void BaseSettingManager::setPlayerBaseAttr(PRIME_ATTR_TYPE arg1, float arg2, int arg3)
{
  if (arg3 == -1) {
    reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->setBaseAttr(arg1, arg2);
  } else if ((unsigned int)arg3 < 7u) {
    reinterpret_cast<PlayerSetter *>((char *)this + arg3 * 0x70 + 8)
        ->setBaseAttr(arg1, arg2);
  } else {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0xc64, 8);
    Ogre::LogMessage("BaseSettingManager::setPlayerBaseAttr error! teamid=%d", arg3);
  }
  return;
}

// ---- setPlayerBaseItem @ 0x007a5398 ----
void BaseSettingManager::setPlayerBaseItem(int a1, int a2, int a3, int a4)
{
  /* 原库: 队伍号为 -1 时落到 f0004 的默认 PlayerSetter, 0..6 时落到 this+8+team*0x70 的条目;
     越界只写日志. 三个整型参数原样透传给 setBaseItem. */
  if (a4 == -1) {
    reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->setBaseItem(a1, a2, a3);
    return;
  }
  if ((unsigned int)a4 > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0xc84, 8);
    Ogre::LogMessage("BaseSettingManager::setPlayerBaseItem error! teamid=%d, index=%d", a4, a1);
    return;
  }
  reinterpret_cast<PlayerSetter *>((char *)this + a4 * 0x70 + 8)->setBaseItem(a1, a2, a3);
  return;
}

void BaseSettingManager::setPlayerBaseModel(char const* arg0, float arg1, int arg2)
{
  auto_0079e630((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

// ---- setPlayerBaseModelData @ 0x0079e5a0 ----
void BaseSettingManager::setPlayerBaseModelData(char const* param_2, int param_3)
{
  uintptr_t p1 = (uintptr_t)param_2;
  auto p2 = (int32_t)param_3;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  if ((p2 < 0x7))
  {
    iVar2 = (((uintptr_t)this + (p2 * 0x70)) + 0x8);
    iVar1 = reinterpret_cast<PlayerSetter *>((uintptr_t)((uintptr_t)iVar2))->getCustomFuncState(0x1);
    if ((iVar1 != 0x0))
    {
      reinterpret_cast<PlayerSetter *>((uintptr_t)((uintptr_t)iVar2))->setBaseModelData(reinterpret_cast<char const *>((uintptr_t)p1));
      return;
    }
  }
  reinterpret_cast<PlayerSetter *>((uintptr_t)*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4))->setBaseModelData(reinterpret_cast<char const *>((uintptr_t)p1));
  return;
}

// ---- setPlayerPermit @ 0x007a7658 ----
void BaseSettingManager::setPlayerPermit(int arg1, bool arg2, int arg3)
{
  if (arg3 == -1) {
    reinterpret_cast<PlayerSetter *>((uintptr_t)f0004_u32)->setPermitState(arg1, arg2);
    uintptr_t const world = static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(this));
    GameMakerManager *const gm = reinterpret_cast<GameMakerManager *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(world + 0x18)));
    if (gm != 0) {
      int rule;
      if (arg1 == 2) {
        rule = 6;
      } else if (arg1 == 8) {
        rule = 5;
      } else if (arg1 == 4) {
        rule = 7;
      } else {
        return;
      }
      gm->setGameRule(rule, arg2 ? 1 : 2, 0.0f);
    }
  } else if ((uint32_t)arg3 < 7u) {
    reinterpret_cast<PlayerSetter *>((char *)this + arg3 * 0x70 + 8)->setPermitState(arg1, arg2);
  } else {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0xd40, 8);
    Ogre::LogMessage("BaseSettingManager::setPlayerPermit error! teamid=%d, pType=%d", arg3, arg1);
  }
  return;
}

void BaseSettingManager::setTeamAssignMode(int arg1)
{
  f0440_u32 = arg1;
  return;
}

void BaseSettingManager::setTeamEnable(int team, bool enable)
{
  if ((unsigned int)team < 7) {
    *(unsigned char *)((char *)this + team * 0x70 + 0x68) = (unsigned char)enable;
  }
  else {
    /* 越界支路在原库只写日志, 本树无日志实现. */
  }
}

// ---- setTeamName @ 0x0079ebd8 ----
void BaseSettingManager::setTeamName(char const* a1, int a2)
{
  /* 原库: 队伍号 0..6 且名字非空时, 对 this+0x70+team*0x70 的 COW 串做区间赋值;
     越界只写日志 (名字为空时日替代串是空串). */
  if ((unsigned int)a2 > 6u) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/mod/GameMakerManager.cpp", 0xd5b, 8);
    Ogre::LogMessage("BaseSettingManager::setTeamName error! teamid=%d, pText=%s", a2,
                     (a1 != 0) ? a1 : "");
    return;
  }
  if (a1 == 0) {
    return;
  }
  gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>((char *)this + a2 * 0x70 + 0x70), a1,
                           (uint32_t)::strlen(a1));
  return;
}

// ---- setTeamPlayerNum @ 0x0079ec74 ----
void BaseSettingManager::setTeamPlayerNum(int num, int team)
{
  if ((unsigned int)team < 7) {
    *(uint32_t *)((char *)this + team * 0x70 + 0x6c) = (uint32_t)num;
  }
  else {
    /* 越界支路在原库只写日志, 本树无日志实现. */
  }
}

void BaseSettingManager::swapMapIntro(int a1, int a2)
{
  /* 0x434 起的指针向量内交换两个下标项, 越界则直接返回. */
  uint32_t const base = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + 0x434);
  uint32_t const end = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(this) + 0x438);
  int const count = static_cast<int>(end - base) >> 2;
  if (a1 < 0 || a1 >= count || a2 < 0 || a2 >= count) {
    return;
  }
  uint32_t *const table = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(base));
  uint32_t const temp = table[a1];
  table[a1] = table[a2];
  table[a2] = temp;
  return;
}

unsigned int BaseSettingManager::ms_judgeTeamName = 0;

static_assert(sizeof(BaseSettingManager_layout32) == 1108, "sizeof mismatch for BaseSettingManager");
static_assert(offsetof(BaseSettingManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0068_u8) == 104, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f00d8_u8) == 216, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0148_u8) == 328, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f01b8_u8) == 440, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0228_u8) == 552, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0298_u8) == 664, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0308_u8) == 776, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0438_ptr) == 1080, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0440_u32) == 1088, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0448_u32) == 1096, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, f0450_ptr) == 1104, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0002) == 2, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0069) == 105, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_00c6) == 198, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_00d9) == 217, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_00e0) == 224, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0149) == 329, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0150) == 336, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_01b9) == 441, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_01c0) == 448, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0229) == 553, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0230) == 560, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0299) == 665, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_02a0) == 672, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0309) == 777, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0310) == 784, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0318) == 792, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0324) == 804, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0378) == 888, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_043c) == 1084, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_0444) == 1092, "offset mismatch");
static_assert(offsetof(BaseSettingManager_layout32, _pad_044c) == 1100, "offset mismatch");


static void auto_007a56bc(int param_1, int *param_2){
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  int *apiStack_2c [2];
  
  iVar6 = 0;
  if ((10 < *(ushort *)((intptr_t)param_2 - *param_2)) &&
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - *param_2))[5], uVar8 != 0)) {
    iVar6 = (intptr_t)*(char *)((intptr_t)param_2 + uVar8);
  }
  *(int *)(param_1 + 0x440) = iVar6;
  puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar1 = *puVar7;
  if (uVar1 < 7) {
code_r0x007a573a:
    bVar14 = false;
    if (uVar1 < 5) goto code_r0x007a57b2;
  }
  else {
    piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[3]);
    if ((puVar7[3] != 0) && ((intptr_t)piVar2 + *piVar2 != 0)) {
      func_0x007a53e8(*(undefined4 *)(param_1 + 4));
      puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
      uVar1 = *puVar7;
    }
    if (uVar1 < 9) goto code_r0x007a573a;
    piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[4]);
    if ((puVar7[4] != 0) && ((intptr_t)piVar2 + *piVar2 != 0)) {
      func_0x0079f8d4(param_1 + 0x318);
      puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
      uVar1 = *puVar7;
      goto code_r0x007a573a;
    }
  }
  piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[2]);
  if ((puVar7[2] != 0) && (piVar2 = (int *)((intptr_t)piVar2 + *piVar2), piVar2 != (int *)0x0)) {
    iVar6 = *piVar2;
    if (iVar6 < 8) {
      if (iVar6 == 0) goto code_r0x007a57a0;
    }
    else {
      iVar6 = 7;
    }
    iVar10 = 0;
    iVar13 = param_1 + 8;
    do {
      iVar3 = 0;
      if ((4 < uVar1) && (piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[2]), puVar7[2] != 0)) {
        iVar3 = (intptr_t)piVar2 + *piVar2;
      }
      piVar2 = (int *)(iVar3 + 4 + iVar10 * 4);
      if ((intptr_t)piVar2 + *piVar2 != 0) {
        func_0x007a55e4(iVar13);
        puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
        uVar1 = *puVar7;
      }
      iVar10 = iVar10 + 1;
      iVar13 = iVar13 + 0x70;
    } while (iVar10 != iVar6);
  }
code_r0x007a57a0:
  bVar14 = false;
  if ((0xe < uVar1) && (puVar7[7] != 0)) {
    bVar14 = *(char *)((intptr_t)param_2 + (uintptr_t)puVar7[7]) != '\0';
  }
code_r0x007a57b2:
  *(bool *)(param_1 + iRam007a5934) = bVar14;
  uVar4 = 0;
  puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
  uVar1 = *puVar7;
  if (0xc < uVar1) {
    piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[6]);
    if (((puVar7[6] != 0) && (piVar2 = (int *)((intptr_t)piVar2 + *piVar2), piVar2 != (int *)0x0)) &&
       (iVar6 = *piVar2, iVar6 != 0)) {
      iVar3 = 0;
      iVar10 = iRam007a5938 + param_1;
      iVar13 = *(int *)(iRam007a593c + 0x7a57fc);
      while( true ) {
        iVar11 = 0;
        if ((0xc < uVar1) && (piVar2 = (int *)((intptr_t)param_2 + (uintptr_t)puVar7[6]), puVar7[6] != 0)) {
          iVar11 = (intptr_t)piVar2 + *piVar2;
        }
        piVar12 = (int *)(iVar11 + 4 + iVar3 * 4);
        piVar12 = (int *)((intptr_t)piVar12 + *piVar12);
        piVar2 = (int *)func_0x00a37a0c(0x18);
        *(undefined1 *)(piVar2 + 1) = 0;
        *(undefined1 *)(piVar2 + 3) = 0;
        *piVar2 = iVar3;
        piVar2[4] = iVar13 + 0xc;
        piVar2[5] = 0;
        piVar2[2] = 0;
        iVar11 = 0;
        if ((0xc < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
           (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[6], uVar8 != 0)) {
          iVar11 = *(int *)((intptr_t)piVar12 + uVar8);
        }
        piVar2[5] = iVar11;
        cVar5 = '\0';
        if ((4 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
           (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[2], uVar8 != 0)) {
          cVar5 = '\x01' - (*(char *)((intptr_t)piVar12 + uVar8) == '\0');
        }
        *(char *)(piVar2 + 1) = cVar5;
        uVar8 = 0;
        if ((6 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
           (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[3], uVar9 != 0)) {
          uVar8 = (uintptr_t)*(byte *)((intptr_t)piVar12 + uVar9);
        }
        piVar2[2] = uVar8;
        cVar5 = '\0';
        if ((8 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
           (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[4], uVar8 != 0)) {
          cVar5 = '\x01' - (*(char *)((intptr_t)piVar12 + uVar8) == '\0');
        }
        *(char *)(piVar2 + 3) = cVar5;
        apiStack_2c[0] = piVar2;
        if (((10 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
            (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[5],
            piVar12 = (int *)((intptr_t)piVar12 + uVar8), uVar8 != 0)) &&
           (iVar11 = (intptr_t)piVar12 + *piVar12, iVar11 != 0)) {
          iVar11 = iVar11 + 4;
          uVar4 = func_0x00642430(iVar11);
          func_0x00a37b14(piVar2 + 4,iVar11,uVar4);
        }
        piVar2 = *(int **)(iVar10 + 4);
        if (piVar2 == *(int **)(iVar10 + 8)) {
          func_0x007a32fc(iVar10,apiStack_2c);
        }
        else {
          iVar11 = 0;
          if (piVar2 != (int *)0x0) {
            *piVar2 = (intptr_t)apiStack_2c[0];
            iVar11 = *(int *)(iVar10 + 4);
          }
          *(int *)(iVar10 + 4) = iVar11 + 4;
        }
        iVar3 = iVar3 + 1;
        puVar7 = (ushort *)((intptr_t)param_2 - *param_2);
        if (iVar3 == iVar6) break;
        uVar1 = *puVar7;
      }
      uVar1 = *puVar7;
    }
    uVar4 = 0;
    if ((0x10 < uVar1) && (puVar7[8] != 0)) {
      uVar4 = *(undefined4 *)((intptr_t)param_2 + (uintptr_t)puVar7[8]);
    }
  }
  *(undefined4 *)(param_1 + 0x448) = uVar4;
  return;
}





static void auto_0079e9b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar3 = *(int *)(iRam0079eb04 + 0x79e9c0);
  iStack_2c = iVar3 + 0xc;
  if (param_5 == -1) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + param_5 * 0x70 + 0xc);
  }
  uVar1 = func_0x00642430(uVar4);
  func_0x00a37b14(&iStack_2c,uVar4,uVar1);
  uVar2 = func_0x00a37f08(&iStack_2c,0x5f,0);
  if ((uVar2 != 0) && (uVar2 < *(uint *)(iStack_2c + -0xc))) {
    func_0x00a37b30(&iStack_28,&iStack_2c,0,uVar2);
    func_0x00a379f4(param_3,&iStack_28);
    if ((iStack_28 + -0xc != iVar3) &&
       (iVar5 = func_0x00a3795c(iStack_28 + -4,0xffffffff), iVar5 < 1)) {
      func_0x00a3796c(iStack_28 + -0xc,&iStack_24);
    }
    if (*(uint *)(iStack_2c + -0xc) < uVar2 + 1) {
      func_0x00a37b48(iRam0079eb08 + 0x79eace,iRam0079eb0c + 0x79ead0);
      do {
        if (iStack_2c + -0xc != iVar3) {
          func_0x0064410c(iStack_2c + -0xc,auStack_30);
        }
        func_0x00a37984();
        if (iStack_24 + -0xc != iVar3) {
          func_0x0064410c(iStack_24 + -0xc,&iStack_28);
        }
      } while( true );
    }
    func_0x00a37b30(&iStack_24,&iStack_2c,uVar2 + 1,0xffffffff);
    func_0x00a379f4(param_4,&iStack_24);
    if ((iStack_24 + -0xc != iVar3) &&
       (iVar5 = func_0x00a3795c(iStack_24 + -4,0xffffffff), iVar5 < 1)) {
      func_0x00a3796c(iStack_24 + -0xc,&iStack_28);
    }
  }
  func_0x00a37a18(param_2,&iStack_2c);
  iVar5 = iStack_2c + -0xc;
  if ((iVar5 != iVar3) && (iVar3 = func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar3 < 1)) {
    func_0x00a3796c(iVar5,&iStack_24);
  }
  return;
}





static void auto_007a76d0(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int aiStack_28 [2];
  
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0079c920(param_2);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 1;
  *(undefined4 *)(param_1 + 0x144) = 2;
  *(undefined4 *)(param_1 + 0x1b4) = 3;
  *(undefined4 *)(param_1 + 0x224) = 4;
  *(undefined4 *)(param_1 + 0x294) = 5;
  *(undefined4 *)(param_1 + 0x304) = 6;
  *(undefined4 *)(param_1 + 0x6c) = 0x28;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x68) = 1;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 5;
code_r0x007a77c6:
    *(undefined1 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 5;
code_r0x007a77d6:
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 5;
code_r0x007a77e6:
    *(undefined1 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 5;
code_r0x007a77f6:
    *(undefined1 *)(param_1 + 0x298) = 0;
    *(undefined4 *)(param_1 + 0x29c) = 5;
  }
  else {
    iVar2 = func_0x00a37b20(0x28,iVar3);
    *(undefined1 *)(param_1 + 0x68) = 0;
    if (iVar3 < 1) {
      *(undefined1 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 5;
    }
    else {
      *(undefined1 *)(param_1 + 0xd8) = 1;
      *(int *)(param_1 + 0xdc) = iVar2;
      func_0x00a37d90(0x28,iVar3);
      if (extraout_r1 != 0) {
        *(int *)(param_1 + 0xdc) = iVar2 + 1;
      }
    }
    if (iVar3 < 2) goto code_r0x007a77c6;
    *(undefined1 *)(param_1 + 0x148) = 1;
    *(int *)(param_1 + 0x14c) = iVar2;
    if (iVar3 < 3) goto code_r0x007a77d6;
    *(undefined1 *)(param_1 + 0x1b8) = 1;
    *(int *)(param_1 + 0x1bc) = iVar2;
    if (iVar3 < 4) goto code_r0x007a77e6;
    *(undefined1 *)(param_1 + 0x228) = 1;
    *(int *)(param_1 + 0x22c) = iVar2;
    if (iVar3 < 5) goto code_r0x007a77f6;
    *(undefined1 *)(param_1 + 0x298) = 1;
    *(int *)(param_1 + 0x29c) = iVar2;
    if (5 < iVar3) {
      *(undefined1 *)(param_1 + 0x308) = 1;
      *(int *)(param_1 + 0x30c) = iVar2;
      goto code_r0x007a7816;
    }
  }
  *(undefined1 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 5;
code_r0x007a7816:
  if (param_2 != 0) {
    aiStack_28[0] = 0;
    piVar1 = aiStack_28 + 1;
    aiStack_28[1] = 0;
    func_0x0079bd5c(param_2,6,aiStack_28,piVar1);
    func_0x007a7658(param_1,2,aiStack_28[0] != 2,0xffffffff);
    func_0x0079bd5c(param_2,5,aiStack_28,piVar1);
    func_0x007a7658(param_1,8,aiStack_28[0] != 2,0xffffffff);
    func_0x0079bd5c(param_2,7,aiStack_28,piVar1);
    func_0x007a7658(param_1,4,aiStack_28[0] != 2,0xffffffff);
  }
  return;
}





static void auto_0079e630(int *param_1, int param_2, undefined4 param_3, uint param_4){
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_4c [4];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_2 == 0) goto code_r0x0079e69a;
  func_0x00a37978(&iStack_48,param_2,aiStack_2c);
  uVar1 = func_0x00a37f08(&iStack_48,0x5f,0);
  iVar5 = *(int *)(iRam0079e97c + 0x79e66c);
  iStack_44 = iVar5 + 0xc;
  iStack_40 = iStack_44;
  if (((uVar1 != 0) && (uVar1 < *(uint *)(iStack_48 + -0xc))) && (*param_1 != 0)) {
    func_0x00a37b30(&iStack_3c,&iStack_48,0,uVar1);
    func_0x00a379f4(&iStack_44,&iStack_3c);
    if ((iStack_3c + -0xc != iVar5) &&
       (iVar6 = func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar6 < 1)) {
      func_0x00a3796c(iStack_3c + -0xc,aiStack_2c);
    }
    if (*(uint *)(iStack_48 + -0xc) < uVar1 + 1) {
      func_0x00a37b48(iRam0079e9a8 + 0x79e90a,iRam0079e9ac + 0x79e90c);
      do {
        if (iStack_40 + -0xc != iVar5) {
          func_0x0064410c(iStack_40 + -0xc,auStack_4c);
        }
        if (iStack_44 + -0xc != iVar5) {
          func_0x0064410c(iStack_44 + -0xc,&iStack_40);
        }
        if (iStack_48 + -0xc != iVar5) {
          func_0x0064410c(iStack_48 + -0xc,&iStack_40);
        }
        func_0x00a37984();
        if (iStack_34 + -0xc != iVar5) {
          func_0x0064410c(iStack_34 + -0xc,aiStack_2c);
        }
      } while( true );
    }
    func_0x00a37b30(&iStack_38,&iStack_48,uVar1 + 1,0xffffffff);
    func_0x00a379f4(&iStack_40,&iStack_38);
    if ((iStack_38 + -0xc != iVar5) &&
       (iVar6 = func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar6 < 1)) {
      func_0x00a3796c(iStack_38 + -0xc,aiStack_2c);
    }
    uVar3 = *(undefined4 *)(*param_1 + 0x50);
    uVar4 = *(undefined4 *)(*param_1 + 0x54);
    iVar6 = func_0x00a37b3c(&iStack_44,iRam0079e98c + 0x79e750);
    if (iVar6 == 0) {
      iVar6 = **(int **)(iRam0079e990 + 0x79e764);
      if (iVar6 != 0) {
        func_0x00a37990(&iStack_34,&iStack_40);
        func_0x0072ee78(iVar6,extraout_r1,uVar3,uVar4,&iStack_34,1,0,
                        *(undefined4 *)(*param_1 + 0x148));
        iStack_30 = iStack_34;
joined_r0x0079e860:
        if ((iStack_30 + -0xc != iVar5) &&
           (iVar6 = func_0x00a3795c(iStack_30 + -4,0xffffffff), iVar6 < 1)) {
          func_0x00a3796c(iStack_30 + -0xc,aiStack_2c);
        }
      }
    }
    else {
      iVar6 = func_0x00a37b3c(&iStack_44,iRam0079e998 + 0x79e822);
      if (iVar6 == 0) {
        iVar6 = **(int **)(iRam0079e99c + 0x79e82e);
        if (iVar6 != 0) {
          func_0x00a37990(&iStack_30,&iStack_40);
          func_0x0075b33c(iVar6,extraout_r1_00,uVar3,uVar4,&iStack_30,
                          *(undefined4 *)(*param_1 + 0x148));
          goto joined_r0x0079e860;
        }
      }
      else {
        iVar6 = func_0x00a37b3c(&iStack_44,iRam0079e9a0 + 0x79e884);
        if ((iVar6 == 0) && (iVar6 = **(int **)(iRam0079e9a4 + 0x79e890), iVar6 != 0)) {
          func_0x00a37990(aiStack_2c,&iStack_40);
          func_0x0076bdd4(iVar6,extraout_r1_01,uVar3,uVar4,aiStack_2c,
                          *(undefined4 *)(*param_1 + 0x148));
          if (aiStack_2c[0] + -0xc != iVar5) {
            func_0x0064410c(aiStack_2c[0] + -0xc,&iStack_30);
          }
        }
      }
    }
  }
  iVar6 = iStack_40 + -0xc;
  if ((iVar6 != iVar5) && (iVar2 = func_0x00a3795c(iStack_40 + -4,0xffffffff), iVar2 < 1)) {
    func_0x00a3796c(iVar6,aiStack_2c);
  }
  iVar6 = iStack_44 + -0xc;
  if ((iVar6 != iVar5) && (iVar2 = func_0x00a3795c(iStack_44 + -4,0xffffffff), iVar2 < 1)) {
    func_0x00a3796c(iVar6,aiStack_2c);
  }
  if ((iStack_48 + -0xc != iVar5) && (iVar5 = func_0x00a3795c(iStack_48 + -4,0xffffffff), iVar5 < 1)
     ) {
    func_0x00a3796c(iStack_48 + -0xc,aiStack_2c);
  }
code_r0x0079e69a:
  if (param_4 == 0xffffffff) {
    func_0x0079e27c(param_1[1],param_2,param_3);
  }
  else if (param_4 < 7) {
    func_0x0079e27c(param_1 + param_4 * 0x1c + 2,param_2,param_3);
  }
  else {
    func_0x00ed0994(iRam0079e980 + 0x79e6b0,uRam0079e984,8);
    if (param_2 == 0) {
      param_2 = iRam0079e994 + 0x79e7be;
    }
    func_0x00ed09b4(iRam0079e988 + 0x79e6c2,param_4,param_2);
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_0079f264(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  piStack_30 = (int *)0x0;
  uStack_2c = 0;
  iVar9 = iRam0079f4d8 + 0x79f28c;
  piStack_34 = (int *)0x0;
  func_0x00a37978(&iStack_3c,param_2,auStack_48);
  func_0x00a37978(&iStack_38,iRam0079f4dc + 0x79f29a,auStack_44);
  func_0x00ead920(&piStack_34,&iStack_3c,&iStack_38);
  iVar9 = *(int *)(iVar9 + iRam0079f4e0);
  if ((iStack_38 + -0xc != iVar9) && (iVar2 = func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x00a3796c(iStack_38 + -0xc,auStack_40);
  }
  if ((iStack_3c + -0xc != iVar9) && (iVar2 = func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x00a3796c(iStack_3c + -0xc,&iStack_38);
  }
  piVar8 = piStack_30;
  iVar2 = iRam0079f4e4;
  iVar7 = (intptr_t)piStack_30 - (intptr_t)piStack_34 >> 2;
  piVar6 = piStack_34;
  if (iVar7 != 0) {
    puVar3 = *(undefined4 **)(param_1 + iRam0079f4e4);
    puVar4 = *(undefined4 **)(param_1 + 0x438);
    if (iVar7 == (intptr_t)puVar4 - (intptr_t)puVar3 >> 2) {
      iVar7 = 0;
      if (3 < (intptr_t)piStack_30 - (intptr_t)piStack_34) {
        do {
          iVar1 = func_0x0064243c(piStack_34[iVar7]);
          **(int **)(iVar1 * 4 + *(int *)(param_1 + iVar2)) = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (intptr_t)piStack_30 - (intptr_t)piStack_34 >> 2);
        puVar4 = *(undefined4 **)(param_1 + 0x438);
        puVar3 = *(undefined4 **)(param_1 + iRam0079f4e4);
      }
      if (puVar4 != puVar3) {
        iVar2 = func_0x00a37ee4((intptr_t)puVar4 - (intptr_t)puVar3 >> 2);
        func_0x0079a948(puVar3,puVar4,(0x1f - iVar2) * 2,0);
        if ((intptr_t)puVar4 - (intptr_t)puVar3 < 0x44) {
          func_0x0079a8d0(puVar3,puVar4);
        }
        else {
          puVar5 = puVar3 + 0x10;
          func_0x0079a8d0(puVar3,puVar5);
          if (puVar4 != puVar5) {
            puVar3 = puVar3 + 0xf;
            do {
              while( true ) {
                piVar6 = (int *)*puVar5;
                piVar8 = (int *)*puVar3;
                puVar10 = puVar3;
                if (*piVar6 < *piVar8) break;
                puVar10 = puVar5 + 1;
                *puVar5 = (undefined4)(uintptr_t)(piVar6);
                puVar3 = puVar3 + 1;
                puVar5 = puVar10;
                if (puVar4 == puVar10) goto code_r0x0079f3cc;
              }
              while( true ) {
                puVar10[1] = (undefined4)(uintptr_t)(piVar8);
                piVar8 = (int *)puVar10[-1];
                if (*piVar8 <= *piVar6) break;
                puVar10 = puVar10 + -1;
              }
              puVar5 = puVar5 + 1;
              *puVar10 = (undefined4)(uintptr_t)(piVar6);
              puVar3 = puVar3 + 1;
            } while (puVar4 != puVar5);
          }
        }
      }
code_r0x0079f3cc:
      piVar6 = piStack_30;
      piVar8 = piStack_34;
      if (piStack_30 != piStack_34) {
        do {
          while( true ) {
            iVar2 = *piVar8 + -0xc;
            if ((iVar2 == iVar9) || (iVar7 = func_0x00a3795c(*piVar8 + -4,0xffffffff), 0 < iVar7))
            break;
            piVar8 = piVar8 + 1;
            func_0x00a3796c(iVar2,&iStack_38);
            if (piVar6 == piVar8) goto code_r0x0079f404;
          }
          piVar8 = piVar8 + 1;
        } while (piVar6 != piVar8);
code_r0x0079f404:
        piVar6 = piStack_34;
      }
      if (piVar6 == (int *)0x0) {
        return;
      }
      func_0x00a379c4(piVar6);
      return;
    }
  }
  for (; piVar6 != piVar8; piVar6 = piVar6 + 1) {
    iVar2 = *piVar6 + -0xc;
    if ((iVar2 != iVar9) && (iVar7 = func_0x00a3795c(*piVar6 + -4,0xffffffff), iVar7 < 1)) {
      func_0x00a3796c(iVar2,&iStack_38);
    }
  }
  if (piStack_34 != (int *)0x0) {
    func_0x00a379c4();
  }
  return;
}





static void auto_007a33a0(int *param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined1 param_5, int param_6){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  piStack_74 = (int *)0x0;
  iVar6 = iRam007a3530 + 0x7a33c6;
  if (param_6 < 0) {
    piStack_74 = (int *)func_0x00a37a0c(0x18);
    *(undefined1 *)(piStack_74 + 1) = 0;
    *(undefined1 *)(piStack_74 + 3) = 0;
    iVar5 = *(int *)(iVar6 + iRam007a3540);
    *piStack_74 = 0;
    piStack_74[5] = 0;
    piStack_74[2] = 0;
    iVar3 = iRam007a3534;
    piStack_74[4] = iVar5 + 0xc;
    iVar3 = (intptr_t)param_1 + iVar3;
    puVar4 = *(undefined4 **)(iVar3 + 4);
    if (puVar4 == *(undefined4 **)(iVar3 + 8)) {
      func_0x007a32fc(iVar3,&piStack_74);
      iVar5 = param_1[0x10e];
    }
    else {
      iVar5 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = (undefined4)(uintptr_t)(piStack_74);
        iVar5 = *(int *)(iVar3 + 4);
      }
      iVar5 = iVar5 + 4;
      *(int *)(iVar3 + 4) = iVar5;
    }
    *piStack_74 = iVar5 - *(int *)((intptr_t)param_1 + iRam007a3534) >> 2;
  }
  else {
    piStack_74 = *(int **)(param_6 * 4 + *(int *)((intptr_t)param_1 + iRam007a3534));
  }
  piVar2 = piStack_74;
  piStack_74[2] = param_2;
  *(undefined1 *)(piStack_74 + 1) = param_3;
  uVar1 = func_0x00642430(param_4);
  func_0x00a37b14(piVar2 + 4,param_4,uVar1);
  *(undefined1 *)(piStack_74 + 3) = param_5;
  piVar2 = *(int **)(iVar6 + iRam007a3538);
  if (*piVar2 != 0) {
    func_0x0064240c(auStack_68,0,0x40);
    func_0x00642448(auStack_68,iRam007a353c + 0x7a341c,*(undefined4 *)(*param_1 + 100),param_2);
    iVar3 = *piVar2;
    func_0x00a37978(&iStack_70,auStack_68,auStack_80);
    func_0x00a37978(&iStack_6c,param_4,auStack_7c);
    func_0x00b120cc(iVar3,&iStack_70,&iStack_6c,0x17,0,0,0);
    iVar6 = *(int *)(iVar6 + iRam007a3540);
    if ((iStack_6c + -0xc != iVar6) &&
       (iVar3 = func_0x00a3795c(iStack_6c + -4,0xffffffff), iVar3 < 1)) {
      func_0x00a3796c(iStack_6c + -0xc,auStack_78);
    }
    if ((iStack_70 + -0xc != iVar6) &&
       (iVar6 = func_0x00a3795c(iStack_70 + -4,0xffffffff), iVar6 < 1)) {
      func_0x00a3796c(iStack_70 + -0xc,&iStack_6c);
    }
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static int auto_0079f710(undefined4 *param_1){
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_r10;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [8];
  
  puVar1 = (undefined4 *)func_0x0079ede0(param_1,0);
  piVar8 = (int *)*puVar1;
  piVar3 = (int *)puVar1[1];
  uVar5 = (intptr_t)piVar3 - (intptr_t)piVar8 >> 2;
  if (uVar5 == 0) {
    unaff_r10 = (int *)0x0;
    if (piVar8 == piVar3) {
      return 0;
    }
  }
  else {
    if (uRam0079f890 < uVar5) goto code_r0x0079f874;
    unaff_r10 = (int *)func_0x00a37a0c();
    piVar8 = (int *)*puVar1;
    piVar3 = (int *)puVar1[1];
    if (piVar8 == piVar3) {
      iVar2 = 0;
      goto code_r0x0079f80a;
    }
  }
  piVar4 = unaff_r10;
  piVar6 = piVar8;
  do {
    if (piVar4 != (int *)0x0) {
      *piVar4 = *piVar6;
    }
    piVar6 = piVar6 + 1;
    piVar4 = piVar4 + 1;
  } while (piVar3 != piVar6);
  piVar3 = unaff_r10 + ((uintptr_t)((intptr_t)piVar3 - (intptr_t)(piVar8 + 1)) >> 2) + 1;
  iVar7 = (intptr_t)piVar3 - (intptr_t)unaff_r10 >> 2;
  iVar2 = 0;
  if (iVar7 != 0) {
    if (iVar7 == 1) {
      iVar2 = *unaff_r10;
      func_0x00a379c4(unaff_r10);
      return iVar2;
    }
    aiStack_44[0] = 0;
    aiStack_44[1] = 0;
    aiStack_44[2] = 0;
    aiStack_44[3] = 0;
    aiStack_44[4] = 0;
    aiStack_44[5] = 0;
    aiStack_44[6] = 0;
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    func_0x009ac628(*param_1,&piStack_50);
    piVar8 = piStack_50;
    if ((intptr_t)piStack_4c - (intptr_t)piStack_50 >> 2 != 0) {
      do {
        uVar5 = *(uint *)(*piVar8 + 0x1c4);
        if (uVar5 < 7) {
          aiStack_44[uVar5] = aiStack_44[uVar5] + 1;
        }
        piVar8 = piVar8 + 1;
      } while (piStack_4c != piVar8);
    }
    piVar8 = unaff_r10;
    while (piVar8 != piVar3) {
      while (iVar7 = aiStack_44[*piVar8], iVar2 = func_0x0079ec38(param_1,*piVar8), iVar7 < iVar2) {
        piVar8 = piVar8 + 1;
        if (piVar8 == piVar3) goto code_r0x0079f7e0;
      }
      if ((piVar8 + 1 == piVar3) || ((intptr_t)piVar3 - (intptr_t)(piVar8 + 1) >> 2 == 0)) {
        piVar3 = piVar3 + -1;
      }
      else {
        FUN_006424e4(piVar8);
        piVar3 = piVar3 + -1;
      }
    }
code_r0x0079f7e0:
    if (piVar8 == unaff_r10) {
      iVar2 = 0;
    }
    else {
      uVar9 = (intptr_t)piVar8 - (intptr_t)unaff_r10 >> 2;
      uVar5 = func_0x00997a98(uVar9);
      if (uVar9 <= uVar5) {
        func_0x00a37b48(iRam0079f894 + 0x79f872,uVar5,uVar9);
code_r0x0079f874:
        func_0x00a37bd8();
        if (piStack_50 != (int *)0x0) {
          func_0x00a379c4();
        }
        if (unaff_r10 != (int *)0x0) {
          func_0x00a379c4(unaff_r10);
        }
        func_0x00a37984();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar2 = unaff_r10[uVar5];
    }
    if (piStack_50 != (int *)0x0) {
      func_0x00a379c4();
    }
  }
  if (unaff_r10 == (int *)0x0) {
    return iVar2;
  }
code_r0x0079f80a:
  func_0x00a379c4(unaff_r10);
  return iVar2;
}



