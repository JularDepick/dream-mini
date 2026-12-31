/* class: StatisticRainforest */
#include "gen/game/StatisticRainforest.h"
#include "gen/th_abi.h"
#include "gen/game/StatisticBlockUsedNum.h"
#include "gen/game/StatisticSpecialScene.h"
#include "gen/game/StatisticTempleScene.h"
#include "gen/game/StatisticBaldachineScene.h"
#include "gen/game/PlayerControl.h"
#include "gen/game/WCoord.h"
#include "game/ClientAccountMgr.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "common/stubs.h"
#include <cstdio>
#include <map>

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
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
static void auto_00a3812c(int param_1 = 0, int param_2 = 0, int ***param_3 = 0);
extern "C" int func_0x00804680(...);
extern "C" int func_0x00a37838(...);
extern "C" int func_0x00a378e0(...);
extern "C" int func_0x00a38034(...);
static uintptr_t iRam00a383b0 = 0;
static uintptr_t iRam00a383b4 = 0;
static uintptr_t iRam00a383b8 = 0;
static uintptr_t iRam00a383bc = 0;
static uintptr_t iRam00a383c0 = 0;
static uintptr_t iRam00a383c4 = 0;
static uintptr_t iRam00a383c8 = 0;
static uintptr_t uRam00a383cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a38c70(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a38bdc(...);
extern "C" int func_0x01841a40(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00a38fa4 = 0;
static uintptr_t iRam00a38fa8 = 0;
static uintptr_t uRam00a38fac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a3725c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x00a36e80(...);
extern "C" int func_0x00a36f2c(...);
extern "C" int func_0x00a37220(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00a373e0 = 0;
static uintptr_t iRam00a373e4 = 0;
static uintptr_t iRam00a373ec = 0;
static uintptr_t iRam00a373f0 = 0;
static uintptr_t iRam00a373f4 = 0;
static uintptr_t iRam00a373f8 = 0;
static uintptr_t iRam00a373fc = 0;
static uintptr_t uRam00a373e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a38778(int param_1 = 0);
extern "C" int func_0x009c8df0(...);
extern "C" int func_0x00a36844(...);
extern "C" int func_0x00a374f4(...);
extern "C" int func_0x00a377c4(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_00a38674(...);
static uintptr_t iRam00a388d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a3915c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a37548(...);
extern "C" int func_0x00a37558(...);
extern "C" int func_0x00a39110(...);
extern "C" int FUN_00a36ac0(...);
static uintptr_t iRam00a392d0 = 0;

static intptr_t iRam00a36d60 = 0;

namespace {

// 原库 g_pPlayerCtrl (0x01c00c40) 的 +0x90 对象虚槽 vt[2]: 返回非 0 表示跳过本次统计.
bool srShouldSkipByPlayerCtrl()
{
  void *const pc = netrt::gsingleton<void>(netrt::kSlotPlayerCtrl);
  if (pc == 0) {
    return false;
  }
  uintptr_t const comp = *reinterpret_cast<uint32_t const *>(reinterpret_cast<uintptr_t>(pc) + 0x90);
  if (comp == 0) {
    return false;
  }
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(comp);
  int const ret = reinterpret_cast<int (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x8>()))(comp);
  return ret != 0;
}

}  // namespace

StatisticRainforest::StatisticRainforest()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint8_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
}

int StatisticRainforest::getInstance()
{
  // 具名 GOT 对象 StatisticRainforest::instance: 原库按 0x92<<1 字节 new 后调用构造函数.
  if (instance == 0) {
    StatisticRainforest *p = new StatisticRainforest();
    instance = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
    return static_cast<int>(reinterpret_cast<uintptr_t>(p));
  }
  return static_cast<int>(instance);
}

undefined4 StatisticRainforest::getIsOwnMap()
{
  return (undefined4)0;
}

undefined8 StatisticRainforest::getMapId()
{
  return (undefined8)0;
}

bool StatisticRainforest::hasRainForestBiome(Chunk* pChunk)
{
  // 原库: 四个字节偏移 0x420 / 字面池 0xa37254(整字 0x42f) / 字面池 0xa37258(整字 0x51f)
  // / 0x510, 任一等于 0x27 即命中.
  if (pChunk == 0)
  {
    return false;
  }
  if ((*thAt<0x420, uint8_t>(pChunk) == 0x27) || (*thAt<0x42F, uint8_t>(pChunk) == 0x27) ||
      (*thAt<0x51F, uint8_t>(pChunk) == 0x27))
  {
    return true;
  }
  return *thAt<0x510, uint8_t>(pChunk) == 0x27;
}

bool StatisticRainforest::isNeedReportMonsterId(int monsterId)
{
  // 原库常量池 iRam00a36d60 无 +imm, 直读为纯字面量 0xfffff0e2.
  return ((uint32_t)(monsterId + 0xfffff0e2u) & 0xfffffffdU) == 0;
}

void StatisticRainforest::load(WorldMapData* arg0)
{
  auto_00a3915c((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- onCondition_AddBlock @ 00a38a4c ----
  void StatisticRainforest::onCondition_AddBlock(int blockId, int meta)
{
  thAtRaw<0xec, StatisticBlockUsedNum>(this)->onAddBlock(blockId, meta);
  return;
}

// ---- onCondition_BaldachineGenerate @ 0x00a392d4
void StatisticRainforest::onCondition_BaldachineGenerate(WCoord const& a1, WCoord const& a2, bool a3)
{
  if (srShouldSkipByPlayerCtrl()) {
    return;
  }
  char *const self = reinterpret_cast<char *>(this);
  *reinterpret_cast<uint8_t *>(self + 0x108) = 1;
  reinterpret_cast<StatisticBaldachineScene *>(self + 0xa0)->onAddAABB(a1, a2, a3);
}

void StatisticRainforest::onCondition_GetProp(int arg0, int arg1)
{
  auto_00a3812c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int ***)((uintptr_t)(arg1)));
}

// ---- onCondition_MonsterKillPlayer @ 0x00a3706c
void StatisticRainforest::onCondition_MonsterKillPlayer(int a1)
{
  if (!isNeedReportMonsterId(a1)) {
    return;
  }
  char buf[0x20];
  std::sprintf(buf, "%d", a1);
  statisticToWorldWithCommonParams(0x455, buf, "2");
}

void StatisticRainforest::onCondition_PlayerExitGame()
{
  auto_00a38778((int)((uintptr_t)this));
}

// ---- onCondition_PlayerKillMonster @ 0x00a37024
void StatisticRainforest::onCondition_PlayerKillMonster(int a1)
{
  if (!isNeedReportMonsterId(a1)) {
    return;
  }
  char buf[0x20];
  std::sprintf(buf, "%d", a1);
  statisticToWorldWithCommonParams(0x455, buf, "1");
}

// ---- onCondition_PlayerMove @ 0xa3853c ----
// 原库: 玩家是自己 (pc->getUin == arg2) 时按 +0x64/+0x88 两处标记各自累计 +0x68/+0x8c;
// ENTER_TICK_COUNT > 29 时置回 30, 以 arg2 为键在 +0x18 的 std::map<int, WCoord> 查坐标,
// 缺失或变化才写入并依次通知三类特殊场景的 onPlayerPosChange; 否则 ENTER_TICK_COUNT + 1.
void StatisticRainforest::onCondition_PlayerMove(World* world, int arg2, WCoord const& pos)
{
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc != 0 && (int)pc->getUin() == arg2) {
    if (f0064_u8 != 0) {
      ++f0068_u32;
    }
    if (f0088_u8 != 0) {
      ++f008c_u32;
    }
  }
  if (ENTER_TICK_COUNT > 29) {
    ENTER_TICK_COUNT = 30;
    char *const base = reinterpret_cast<char *>(this);
    std::map<int, WCoord> *const positions = reinterpret_cast<std::map<int, WCoord> *>(base + 0x18);
    std::map<int, WCoord>::iterator it = positions->find(arg2);
    if (it != positions->end() &&
        it->second.x == pos.x && it->second.y == pos.y && it->second.z == pos.z) {
      return;
    }
    (*positions)[arg2] = pos;
    reinterpret_cast<StatisticSpecialScene *>(base + 0x48)
        ->StatisticSpecialScene::onPlayerPosChange(arg2, pos, world);
    reinterpret_cast<StatisticTempleScene *>(base + 0x6c)
        ->StatisticTempleScene::onPlayerPosChange(arg2, pos, world);
    reinterpret_cast<StatisticBaldachineScene *>(base + 0xa0)
        ->StatisticTempleScene::onPlayerPosChange(arg2, pos, world);
    return;
  }
  ++ENTER_TICK_COUNT;
}

// ---- onCondition_RemoveBlock @ 00a38bd0 ----
  void StatisticRainforest::onCondition_RemoveBlock(int blockId, int meta)
{
  thAtRaw<0xec, StatisticBlockUsedNum>(this)->onRemoveBlock(blockId, meta);
  return;
}

// ---- onCondition_TempleGenerate @ 0x00a371c8
void StatisticRainforest::onCondition_TempleGenerate(WCoord const& a1, WCoord const& a2)
{
  if (srShouldSkipByPlayerCtrl()) {
    return;
  }
  char *const self = reinterpret_cast<char *>(this);
  *reinterpret_cast<uint8_t *>(self + 0x108) = 1;
  reinterpret_cast<StatisticTempleScene *>(self + 0x6c)->onAddAABB(a1, a2);
  statisticToWorldWithCommonParams(0x451, "", "");
}

void StatisticRainforest::onCondition_TerrgenGenerate(Chunk* arg0)
{
  auto_00a3725c((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- reportKillBossByOldInterface @ 0xa36d64 ----
// 原库: 玩家对象或 +0x90 组件为空, 或组件虚槽 vt[2] 非 0 时直接返回; 否则把当前世界
// 描述对象 +0x80 的编号与形参各 sprintf 成十进制串, 再以
// (玩家指针, uin, 30000, "", 世界类型, 形参串, 世界描述串, 5 个空串) 上报统计.
void StatisticRainforest::reportKillBossByOldInterface(int arg1)
{
  void *const pcObj = netrt::gsingleton<void>(netrt::kSlotPlayerCtrl);
  if (pcObj == 0) {
    return;
  }
  uintptr_t const comp = *reinterpret_cast<uint32_t const *>(reinterpret_cast<char *>(pcObj) + 0x90);
  if (comp == 0) {
    return;
  }
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(comp);
  int const skip = reinterpret_cast<int (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x8>()))(comp);
  if (skip != 0) {
    return;
  }
  char descBuf[8] = {0};
  char idBuf[32] = {0};
  ClientAccountMgr *const acct = netrt::accountMgr();
  if (acct != 0) {
    uintptr_t const desc = static_cast<uintptr_t>(acct->getCurWorldDesc());
    if (desc != 0) {
      std::sprintf(descBuf, "%d", (int)*reinterpret_cast<uint32_t *>(desc + 0x80));
    }
  }
  std::sprintf(idBuf, "%d", arg1);
  PlayerControl *const pc = reinterpret_cast<PlayerControl *>(pcObj);
  int const uin = (int)pc->getUin();
  int const worldType = (int)pc->getCurWorldType();
  stub_PlayerControl_statisticToWorld(pc, uin, 30000, "", worldType, idBuf, descBuf,
      "", "", "", "", "");
}

void StatisticRainforest::save(WorldMapData* arg0)
{
  auto_00a38c70((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- statisticToWorld @ 0xa36eb4 ----
// 原库: 先用脚本开关 if_open_statistic_by_world("i>b", 编号) 判断是否开启统计, 关闭则返回;
// 开启则调 statisticsGameEventNew("isssssss", 编号, 7 个串).
void StatisticRainforest::statisticToWorld(int arg1, char const* s1, char const* s2, char const* s3,
    char const* s4, char const* s5, char const* s6, char const* s7)
{
  uint8_t opened = 1;
  Ogre::ScriptVM::game()->callFunction("if_open_statistic_by_world", "i>b", arg1, &opened);
  if (opened == 0) {
    return;
  }
  Ogre::ScriptVM::game()->callFunction("statisticsGameEventNew", "isssssss", arg1,
      s1, s2, s3, s4, s5, s6, s7);
}

// ---- statisticToWorldWithCommonParams @ 0x00a36f2c ----
// 原库: 取当前世界描述, 把 mapId/描述编号/地图编号/是否自己的图各自 sprintf 成十进制串,
// 账号 +0xd4 计数大于 0 时组别取 "multi" 否则 "single", 最后连同两个形参串上报统计.
void StatisticRainforest::statisticToWorldWithCommonParams(int arg1, char const* s1, char const* s2)
{
  char uinBuf[0x40] = {0};
  char descBuf[0x20] = {0};
  char ownBuf[0x20] = {0};
  char mapBuf[0x28] = {0};

  ClientAccountMgr *const acct = netrt::accountMgr();
  uintptr_t const desc = acct != 0 ? static_cast<uintptr_t>(acct->getCurWorldDesc()) : 0;
  if (desc != 0) {
    std::sprintf(uinBuf, "%lld", static_cast<long long>(getMapId()));
    std::sprintf(descBuf, "%d", *reinterpret_cast<int const*>(desc + 0x10));
    std::sprintf(mapBuf, "%d", *reinterpret_cast<int const*>(desc + 0x80));
  }
  std::sprintf(ownBuf, "%d", static_cast<int>(getIsOwnMap()));

  char const *group = "single";
  if (acct != 0 && acct->fld_0xd4_i32() > 0) {
    group = "multi";
  }
  statisticToWorld(arg1, uinBuf, ownBuf, descBuf, group, mapBuf, s1, s2);
}

unsigned int StatisticRainforest::ENTER_TICK_COUNT = 0;

unsigned int StatisticRainforest::instance = 0;

static_assert(sizeof(StatisticRainforest_layout32) == 292, "sizeof mismatch for StatisticRainforest");
static_assert(offsetof(StatisticRainforest_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00c4_ptr) == 196, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0108_u8) == 264, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(StatisticRainforest_layout32, f0120_u32) == 288, "offset mismatch");


static void auto_00a3915c(int param_1, int param_2){
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  if ((param_2 != 0) &&
     (((**(int **)(iRam00a392d0 + 0xa39176) == 0 ||
       (piVar2 = *(int **)(**(int **)(iRam00a392d0 + 0xa39176) + 0x90), piVar2 == (int *)0x0)) ||
      (iVar3 = (**(code **)(*piVar2 + 8))(), iVar3 == 0)))) {
    func_0x00a37548(param_1 + 0x6c);
    func_0x00a37558(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 0x108) = 0;
    iVar3 = *(int *)(param_2 + 0x74);
    uVar1 = (*(int *)(param_2 + 0x78) - iVar3 >> 2) * -0x55555555;
    if (((uVar1 != 0) &&
        (iVar4 = *(int *)(param_2 + 0x68),
        uVar1 == (*(int *)(param_2 + 0x6c) - iVar4 >> 2) * -0x55555555)) &&
       (iVar5 = *(int *)(param_2 + 0x80),
       uVar1 == (*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x84)) +
                (*(int *)(param_2 + 0x88) - iVar5) * 8)) {
      uVar10 = 0;
      while( true ) {
        iVar9 = uVar10 * 0xc;
        uVar7 = uVar10 >> 5;
        uVar8 = uVar10 & 0x1f;
        uVar10 = uVar10 + 1;
        func_0x00a39110(param_1 + 0xa0,iVar4 + iVar9,iVar3 + iVar9,
                        (1 << uVar8 & *(uint *)(uVar7 * 4 + iVar5)) != 0);
        if (uVar10 == uVar1) break;
        iVar4 = *(int *)(param_2 + 0x68);
        iVar3 = *(int *)(param_2 + 0x74);
        iVar5 = *(int *)(param_2 + 0x80);
      }
    }
    iVar4 = *(int *)(param_2 + 0x5c);
    iVar3 = (*(int *)(param_2 + 0x60) - iVar4 >> 2) * -0x55555555;
    if ((iVar3 != 0) &&
       (iVar5 = *(int *)(param_2 + 0x50),
       iVar3 == (*(int *)(param_2 + 0x54) - iVar5 >> 2) * -0x55555555)) {
      iVar9 = 0;
      while( true ) {
        iVar6 = iVar9 * 0xc;
        iVar9 = iVar9 + 1;
        FUN_00a36ac0(param_1 + 0x6c,iVar5 + iVar6,iVar4 + iVar6);
        if (iVar9 == iVar3) break;
        iVar5 = *(int *)(param_2 + 0x50);
        iVar4 = *(int *)(param_2 + 0x5c);
      }
    }
  }
  return;
}





static void auto_00a38778(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar5 = param_1 + 0x1c;
  if (iVar1 != iVar5) {
    do {
      uVar2 = *(undefined4 *)(iVar1 + 0x10);
      func_0x00a36844(param_1 + 0x48,uVar2);
      func_0x00a36844(param_1 + 0xa0,uVar2);
      func_0x00a36844(param_1 + 0x6c,uVar2);
      iVar1 = func_0x0185eb44(iVar1);
    } while (iVar1 != iVar5);
  }
  FUN_00a38674(param_1 + 0xec);
  iVar1 = *(int *)(param_1 + 0x20);
  while (iVar1 != 0) {
    func_0x00a374f4(param_1 + 0x18,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x24) = iVar5;
  *(int *)(param_1 + 0x28) = iVar5;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  while (iVar1 != 0) {
    func_0x009c8df0(param_1 + 0x30,*(undefined4 *)(iVar1 + 0xc));
    iVar5 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar5;
  }
  *(int *)(param_1 + 0x3c) = param_1 + 0x34;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x40) = param_1 + 0x34;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    func_0x00726b24(param_1,*(undefined4 *)(iVar1 + 0xc));
    iVar5 = *(int *)(iVar1 + 8);
    func_0x018414b4(iVar1);
    iVar1 = iVar5;
  }
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  iVar1 = *(int *)(param_1 + 0x114);
  while (iVar1 != 0) {
    func_0x00a377c4(param_1 + 0x10c,*(undefined4 *)(iVar1 + 0xc));
    iVar3 = *(int *)(iVar1 + 8);
    iVar5 = *(int *)(iVar1 + 0x1c);
    while (iVar5 != 0) {
      func_0x006bb0d0(iVar1 + 0x14,*(undefined4 *)(iVar5 + 0xc));
      iVar4 = *(int *)(iVar5 + 8);
      func_0x018414b4(iVar5);
      iVar5 = iVar4;
    }
    func_0x018414b4(iVar1);
    iVar1 = iVar3;
  }
  *(int *)(param_1 + 0x118) = param_1 + 0x110;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(int *)(param_1 + 0x11c) = param_1 + 0x110;
  *(undefined4 *)(param_1 + 0x120) = 0;
  **(undefined4 **)(iRam00a388d0 + 0xa388c4) = 0;
  return;
}





static void auto_00a3725c(int param_1, int param_2){
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar11 = func_0x00a36e80();
  iVar4 = (intptr_t)((ulonglong)uVar11 >> 0x20);
  uVar3 = (uintptr_t)uVar11;
  iVar7 = param_1 + 4;
  if (*(int *)(param_1 + 8) != 0) {
    iVar8 = *(int *)(param_1 + 8);
    iVar5 = iVar7;
    do {
      while( true ) {
        iVar9 = iVar8;
        if ((*(int *)(iVar9 + 0x14) < iVar4) ||
           ((*(int *)(iVar9 + 0x14) == iVar4 && (*(uint *)(iVar9 + 0x10) < uVar3)))) break;
        iVar8 = *(int *)(iVar9 + 8);
        iVar5 = iVar9;
        if (*(int *)(iVar9 + 8) == 0) goto code_r0x00a372a4;
      }
      piVar1 = (int *)(iVar9 + 0xc);
      iVar8 = *piVar1;
      iVar9 = iVar5;
    } while (*piVar1 != 0);
code_r0x00a372a4:
    if ((iVar9 != iVar7) && (iVar8 = *(int *)(iVar9 + 0x14), iVar8 == iVar4 || iVar8 < iVar4)) {
      if (iVar8 != iVar4) {
        return;
      }
      if (*(uint *)(iVar9 + 0x10) <= uVar3) {
        return;
      }
    }
  }
  iVar8 = func_0x00a37220(param_1,param_2);
  if (iVar8 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar8 = iVar7;
code_r0x00a3736a:
    if (*(int *)(param_1 + 0xc) != iVar8) {
      iVar5 = func_0x0185ebb0(iVar8);
      uVar6 = *(uint *)(iVar5 + 0x10);
      iVar5 = *(int *)(iVar5 + 0x14);
      goto code_r0x00a372fa;
    }
  }
  else {
    while( true ) {
      iVar5 = *(int *)(iVar8 + 0x14);
      uVar6 = *(uint *)(iVar8 + 0x10);
      if ((iVar5 != iVar4 && iVar4 <= iVar5) || ((iVar5 == iVar4 && (uVar3 < uVar6)))) {
        bVar2 = true;
        iVar9 = *(int *)(iVar8 + 8);
      }
      else {
        iVar9 = *(int *)(iVar8 + 0xc);
        bVar2 = false;
      }
      if (iVar9 == 0) break;
      iVar8 = iVar9;
    }
    if (bVar2) goto code_r0x00a3736a;
code_r0x00a372fa:
    if (((iVar4 == iVar5 || iVar4 < iVar5) && ((iVar4 != iVar5 || (uVar3 <= uVar6)))) ||
       (iVar8 == 0)) goto code_r0x00a37300;
  }
  if (iVar7 == iVar8) {
    uVar10 = 1;
  }
  else {
    uVar10 = 1;
    if ((*(int *)(iVar8 + 0x14) <= iVar4) &&
       ((*(int *)(iVar8 + 0x14) != iVar4 || (*(uint *)(iVar8 + 0x10) <= uVar3)))) {
      uVar10 = 0;
    }
  }
  iVar4 = func_0x01843798(0x18);
  *(undefined8 *)(iVar4 + 0x10) = uVar11;
  func_0x0185ec2c(uVar10,iVar4,iVar8,iVar7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
code_r0x00a37300:
  uStack_28 = 0;
  uStack_24 = 0;
  if (((param_2 == 0) || (*(int **)(param_2 + 0x600) == (int *)0x0)) ||
     (iVar4 = (**(code **)(**(int **)(param_2 + 0x600) + 8))(), iVar4 == 0)) {
    iVar4 = func_0x0066dc70(**(undefined4 **)(iRam00a373ec + 0xa37346),iRam00a373f0 + 0xa3734a);
    if (iVar4 - 1U < 3) {
      func_0x00642448(&uStack_28,iRam00a373f8 + 0xa373c4);
    }
    else if (iVar4 == 5) {
      func_0x00642448(&uStack_28,iRam00a373fc + 0xa373d0,4);
    }
    else {
      func_0x00642448(&uStack_28,iRam00a373f4 + 0xa37364,5);
    }
  }
  else {
    func_0x00642448(&uStack_28,iRam00a373e0 + 0xa3732c,6);
  }
  func_0x00a36f2c(uRam00a373e8,&uStack_28,iRam00a373e4 + 0xa3733a);
  return;
}





static void auto_00a38c70(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  if (((**(int **)(iRam00a38fa4 + 0xa38c8a) != 0) &&
      (piVar1 = *(int **)(**(int **)(iRam00a38fa4 + 0xa38c8a) + 0x90), piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 != 0)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_2 + 0x84);
  puVar3 = *(undefined4 **)(param_1 + 0x94);
  puVar5 = *(undefined4 **)(param_1 + 0x90);
  uVar11 = ((intptr_t)puVar3 - (intptr_t)puVar5 >> 3) * -0x55555555;
  if (uVar11 == 0) {
    puStack_88 = (undefined4 *)0x0;
  }
  else {
    if (uRam00a38fac < uVar11) goto code_r0x00a390fe;
    puStack_88 = (undefined4 *)func_0x01843798((intptr_t)puVar3 - (intptr_t)puVar5);
    puVar3 = *(undefined4 **)(param_1 + 0x94);
    puVar5 = *(undefined4 **)(param_1 + 0x90);
  }
  if (puVar3 != puVar5) {
    puVar4 = puStack_88;
    puVar6 = puVar5;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar12 = puVar6[1];
        uVar13 = puVar6[2];
        *puVar4 = *puVar6;
        puVar4[1] = uVar12;
        puVar4[2] = uVar13;
        uVar12 = puVar6[4];
        uVar13 = puVar6[5];
        puVar4[3] = puVar6[3];
        puVar4[4] = uVar12;
        puVar4[5] = uVar13;
      }
      puVar6 = puVar6 + 6;
      puVar4 = puVar4 + 6;
    } while (puVar3 != puVar6);
    puVar3 = puStack_88 +
             ((iRam00a38fa8 * ((uintptr_t)((intptr_t)puVar3 - (intptr_t)(puVar5 + 6)) >> 3) & 0x1fffffff) + 1) * 6;
    if (puStack_88 != puVar3) {
      puVar4 = puStack_88 + 3;
      puVar5 = puStack_88;
      do {
        while (puVar6 = *(undefined4 **)(param_2 + 0x60), puVar6 == *(undefined4 **)(param_2 + 100))
        {
          func_0x006e4f48(param_2 + 0x5c,puVar4);
          puVar6 = *(undefined4 **)(param_2 + 0x54);
          if (puVar6 == *(undefined4 **)(param_2 + 0x58)) goto code_r0x00a38dca;
code_r0x00a38d94:
          iVar2 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            iVar2 = *(int *)(param_2 + 0x54);
          }
          puVar5 = puVar5 + 6;
          *(int *)(param_2 + 0x54) = iVar2 + 0xc;
          puVar4 = puVar4 + 6;
          if (puVar3 == puVar5) goto code_r0x00a38dda;
        }
        iVar2 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
          iVar2 = *(int *)(param_2 + 0x60);
        }
        *(int *)(param_2 + 0x60) = iVar2 + 0xc;
        puVar6 = *(undefined4 **)(param_2 + 0x54);
        if (puVar6 != *(undefined4 **)(param_2 + 0x58)) goto code_r0x00a38d94;
code_r0x00a38dca:
        func_0x006e4f48(param_2 + 0x50,puVar5);
        puVar5 = puVar5 + 6;
        puVar4 = puVar4 + 6;
      } while (puVar3 != puVar5);
    }
  }
code_r0x00a38dda:
  puVar5 = *(undefined4 **)(param_1 + 0xc4);
  puVar3 = *(undefined4 **)(param_1 + 200);
  uVar11 = ((intptr_t)puVar3 - (intptr_t)puVar5 >> 3) * -0x55555555;
  if (uVar11 == 0) {
    puStack_8c = (undefined4 *)0x0;
  }
  else {
    if (uRam00a38fac < uVar11) {
      do {
        func_0x018700cc();
code_r0x00a390fe:
        func_0x018700cc();
        if (iStack_3c != 0) {
          func_0x018414b4();
        }
        if (puStack_8c != (undefined4 *)0x0) {
          func_0x018414b4(puStack_8c);
        }
        if (puStack_88 != (undefined4 *)0x0) {
          func_0x018414b4(puStack_88);
        }
        func_0x01841a40();
      } while( true );
    }
    puStack_8c = (undefined4 *)func_0x01843798();
    puVar3 = *(undefined4 **)(param_1 + 200);
    puVar5 = *(undefined4 **)(param_1 + 0xc4);
  }
  if (puVar5 == puVar3) {
    puVar3 = puStack_8c;
  }
  else {
    puVar4 = puStack_8c;
    puVar6 = puVar5;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar12 = puVar6[1];
        uVar13 = puVar6[2];
        *puVar4 = *puVar6;
        puVar4[1] = uVar12;
        puVar4[2] = uVar13;
        uVar12 = puVar6[4];
        uVar13 = puVar6[5];
        puVar4[3] = puVar6[3];
        puVar4[4] = uVar12;
        puVar4[5] = uVar13;
      }
      puVar6 = puVar6 + 6;
      puVar4 = puVar4 + 6;
    } while (puVar6 != puVar3);
    puVar3 = puStack_8c +
             ((iRam00a38fa8 * ((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar5 + 6)) >> 3) & 0x1fffffff) + 1) * 6;
  }
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar14 = (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xd8)) +
           (*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd4)) * 8;
  iVar7 = (iVar14 + 0x1fU >> 5) * 4;
  iVar2 = func_0x01843798(iVar7);
  iStack_2c = iVar7 + iVar2;
  iStack_84 = ((intptr_t)(((uintptr_t)(iVar14 >> 0x1f) >> 0x1b) + iVar14) >> 5) * 4 + iVar2;
  iVar14 = iVar14 % 0x20;
  if (iVar14 < 0) {
    iVar14 = iVar14 + 0x20;
    iStack_84 = iStack_84 + -4;
  }
  iStack_34 = iStack_84;
  iVar7 = *(int *)(param_1 + 0xdc);
  uVar12 = *(undefined4 *)(param_1 + 0xe0);
  iVar15 = iVar7 - *(int *)(param_1 + 0xd4);
  iStack_3c = iVar2;
  iStack_30 = iVar14;
  if (iVar15 >> 2 != 0) {
    FUN_006424e4(iVar2,*(int *)(param_1 + 0xd4),iVar15);
  }
  func_0x00a38bdc(&uStack_44,iVar7,0,iVar7,uVar12,iVar15 + iVar2,0);
  if ((iStack_84 - iVar2) * 8 + iVar14 == ((intptr_t)puVar3 - (intptr_t)puStack_8c >> 3) * -0x55555555) {
    if (puStack_8c != puVar3) {
      puVar4 = puStack_8c + 3;
      puVar5 = puStack_8c;
      do {
        puVar6 = *(undefined4 **)(param_2 + 0x78);
        if (puVar6 == *(undefined4 **)(param_2 + 0x7c)) {
          func_0x006e4f48(param_2 + 0x74,puVar4);
          puVar6 = *(undefined4 **)(param_2 + 0x6c);
          if (puVar6 == *(undefined4 **)(param_2 + 0x70)) goto code_r0x00a39004;
code_r0x00a38fce:
          iVar2 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            iVar2 = *(int *)(param_2 + 0x6c);
          }
          *(int *)(param_2 + 0x6c) = iVar2 + 0xc;
        }
        else {
          iVar2 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar4;
            puVar6[1] = puVar4[1];
            puVar6[2] = puVar4[2];
            iVar2 = *(int *)(param_2 + 0x78);
          }
          *(int *)(param_2 + 0x78) = iVar2 + 0xc;
          puVar6 = *(undefined4 **)(param_2 + 0x6c);
          if (puVar6 != *(undefined4 **)(param_2 + 0x70)) goto code_r0x00a38fce;
code_r0x00a39004:
          func_0x006e4f48(param_2 + 0x68,puVar5);
        }
        puVar5 = puVar5 + 6;
        puVar4 = puVar4 + 6;
      } while (puVar3 != puVar5);
      iVar2 = iStack_3c;
    }
    iVar14 = iStack_30;
    iVar7 = iStack_34;
    if (&iStack_3c != (int *)(param_2 + 0x80)) {
      iVar8 = iStack_34 - iVar2;
      uVar11 = (iStack_30 - iStack_38) + iVar8 * 8;
      iVar15 = *(int *)(param_2 + 0x80);
      if ((uintptr_t)((*(int *)(param_2 + 0x90) - iVar15) * 8 - *(int *)(param_2 + 0x84)) < uVar11) {
        if (iVar15 != 0) {
          func_0x018414b4(iVar15);
        }
        iVar9 = (uVar11 + 0x1f >> 5) * 4;
        iVar15 = func_0x01843798(iVar9);
        *(int *)(param_2 + 0x90) = iVar15 + iVar9;
        *(int *)(param_2 + 0x80) = iVar15;
        *(undefined4 *)(param_2 + 0x84) = 0;
        iVar9 = iVar15 + ((intptr_t)(((uintptr_t)((intptr_t)uVar11 >> 0x1f) >> 0x1b) + uVar11) >> 5) * 4;
        iVar10 = (intptr_t)uVar11 % 0x20;
        if (iVar10 < 0) {
          iVar10 = iVar10 + 0x20;
          iVar9 = iVar9 + -4;
        }
        *(int *)(param_2 + 0x88) = iVar9;
        *(int *)(param_2 + 0x8c) = iVar10;
      }
      if (iVar8 >> 2 != 0) {
        FUN_006424e4(iVar15,iVar2,iVar8);
      }
      func_0x00a38bdc(&uStack_44,iVar7,0,iVar7,iVar14,iVar15 + iVar8,0);
      *(undefined4 *)(param_2 + 0x88) = uStack_44;
      *(undefined4 *)(param_2 + 0x8c) = uStack_40;
    }
    if (iVar2 == 0) goto code_r0x00a38f3e;
  }
  func_0x018414b4(iVar2);
code_r0x00a38f3e:
  if (puStack_8c != (undefined4 *)0x0) {
    func_0x018414b4(puStack_8c);
  }
  if (puStack_88 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_88);
  }
  return;
}





/* WARNING: Type propagation algorithm not settling */

static void auto_00a3812c(int param_1, int param_2, int ***param_3){
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  int ***pppiStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 ****ppppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((((param_2 != iRam00a383b0) && (param_2 + iRam00a383b4 != 0)) &&
      (1 < (uintptr_t)(param_2 + iRam00a383b8))) && (4 < (uintptr_t)(param_2 + iRam00a383bc))) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x114);
  iVar3 = param_1 + 0x110;
  pppiStack_70 = param_3;
  iStack_6c = param_2;
  if (iVar7 != 0) {
    iVar5 = iVar7;
    iVar4 = iVar3;
    do {
      while (iVar6 = iVar5, (intptr_t)param_3 <= *(int *)(iVar6 + 0x10)) {
        iVar5 = *(int *)(iVar6 + 8);
        iVar4 = iVar6;
        if (*(int *)(iVar6 + 8) == 0) goto code_r0x00a3819a;
      }
      piVar1 = (int *)(iVar6 + 0xc);
      iVar5 = *piVar1;
      iVar6 = iVar4;
    } while (*piVar1 != 0);
code_r0x00a3819a:
    if ((iVar6 != iVar3) && (*(int *)(iVar6 + 0x10) <= (intptr_t)param_3)) {
      iVar5 = iVar3;
      do {
        while (iVar4 = iVar7, (intptr_t)param_3 <= *(int *)(iVar4 + 0x10)) {
          iVar5 = iVar4;
          iVar7 = *(int *)(iVar4 + 8);
          if (*(int *)(iVar4 + 8) == 0) goto code_r0x00a381bc;
        }
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar5;
        iVar7 = *piVar1;
      } while (*piVar1 != 0);
code_r0x00a381bc:
      if (iVar4 == iVar3) {
        iVar4 = iVar3;
code_r0x00a381c8:
        ppppuStack_40 = (undefined4 ****)(uintptr_t)(&pppiStack_70);
        iVar4 = func_0x00a38034(param_1 + 0x10c,iVar4,iRam00a383c0 + 0xa381d8,&ppppuStack_40,
                                auStack_58);
      }
      else if ((intptr_t)param_3 < *(int *)(iVar4 + 0x10)) goto code_r0x00a381c8;
      if (*(int *)(iVar4 + 0x1c) != 0) {
        iVar7 = iVar4 + 0x18;
        iVar3 = *(int *)(iVar4 + 0x1c);
        do {
          while (iVar5 = iVar3, iStack_6c <= *(int *)(iVar5 + 0x10)) {
            iVar7 = iVar5;
            iVar3 = *(int *)(iVar5 + 8);
            if (*(int *)(iVar5 + 8) == 0) goto code_r0x00a38202;
          }
          piVar1 = (int *)(iVar5 + 0xc);
          iVar5 = iVar7;
          iVar3 = *piVar1;
        } while (*piVar1 != 0);
code_r0x00a38202:
        if ((iVar4 + 0x18 != iVar5) && (*(int *)(iVar5 + 0x10) <= iStack_6c)) {
          return;
        }
      }
      func_0x00804680(&ppppuStack_40,iVar4 + 0x14,&iStack_6c);
      goto code_r0x00a38218;
    }
  }
  uStack_54 = 0;
  iStack_50 = 0;
  uStack_44 = 0;
  puStack_4c = &uStack_54;
  puStack_48 = puStack_4c;
  func_0x00804680(auStack_68,auStack_58,&iStack_6c);
  ppppuStack_40 = (undefined4 ****)pppiStack_70;
  uStack_38 = 0;
  puStack_34 = (undefined4 *)0x0;
  uStack_28 = 0;
  puStack_30 = &uStack_38;
  puStack_2c = &uStack_38;
  if (iStack_50 != 0) {
    puStack_34 = (undefined4 *)func_0x00a37838(&uStack_3c,iStack_50,&uStack_38);
    puStack_30 = puStack_34;
    while (puStack_2c = puStack_34, (undefined4 *)puStack_30[2] != (undefined4 *)0x0) {
      puStack_30 = (undefined4 *)puStack_30[2];
    }
    while ((undefined4 *)puStack_2c[3] != (undefined4 *)0x0) {
      puStack_2c = (undefined4 *)puStack_2c[3];
    }
    uStack_28 = uStack_44;
  }
  func_0x00a378e0(&iStack_60,param_1 + 0x10c,&ppppuStack_40);
  if (iStack_5c != 0) {
    if ((iStack_60 == 0) && (iVar3 != iStack_5c)) {
      bVar9 = (intptr_t)ppppuStack_40 < *(int *)(iStack_5c + 0x10);
    }
    else {
      bVar9 = true;
    }
    iVar7 = func_0x01843798(0x2c);
    *(undefined4 *****)(iVar7 + 0x10) = ppppuStack_40;
    iVar5 = iVar7 + 0x18;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x28) = 0;
    *(int *)(iVar7 + 0x20) = iVar5;
    *(int *)(iVar7 + 0x24) = iVar5;
    if (puStack_34 != (undefined4 *)0x0) {
      *(undefined4 **)(iVar7 + 0x1c) = puStack_34;
      *(undefined4 **)(iVar7 + 0x20) = puStack_30;
      *(undefined4 **)(iVar7 + 0x24) = puStack_2c;
      puStack_34[1] = iVar5;
      puStack_34 = (undefined4 *)0x0;
      *(undefined4 *)(iVar7 + 0x28) = uStack_28;
      uStack_28 = 0;
      puStack_30 = &uStack_38;
      puStack_2c = &uStack_38;
    }
    func_0x0185ec2c(bVar9,iVar7,iStack_5c,iVar3);
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
  }
  puVar2 = puStack_34;
  while (iVar7 = iStack_50, puVar2 != (undefined4 *)0x0) {
    func_0x006bb0d0(&uStack_3c,puVar2[3]);
    puVar8 = (undefined4 *)puVar2[2];
    func_0x018414b4(puVar2);
    puVar2 = puVar8;
  }
  while (iVar7 != 0) {
    func_0x006bb0d0(auStack_58,*(undefined4 *)(iVar7 + 0xc));
    iVar3 = *(int *)(iVar7 + 8);
    func_0x018414b4(iVar7);
    iVar7 = iVar3;
  }
code_r0x00a38218:
  ppppuStack_40 = (undefined4 ****)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  func_0x00642448(&ppppuStack_40,iRam00a383c4 + 0xa38224,iStack_6c);
  func_0x00a36f2c(uRam00a383cc,&ppppuStack_40,iRam00a383c8 + 0xa38240);
  return;
}



