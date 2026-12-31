/* class: CTriggerLivingToolMgr */
#include "gen/game/CTriggerLivingToolMgr.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "game/World.h"
#include "game/ClientActorMgr.h"
#include "gen/net/netrt_globals.h"
#include "game/ClientManager.h"
#include "game/SurviveGame.h"
#include "game/ClientPlayer.h"
#include "game/cm_rt.h"
#include "gen/gnustl_abi.h"
#include <cstdint>
#include <cstring>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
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

static void auto_00b154dc(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009a703c(...);
static uintptr_t iRam00b1560c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b15100(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0079bdf4(...);
extern "C" int func_0x00d42e5c(...);
extern "C" int func_0x00d4f03c(...);
extern "C" int func_0x00d692a8(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x018854d0(...);
static uintptr_t iRam00b15360 = 0;
static uintptr_t iRam00b15364 = 0;
static uintptr_t uRam00b15358 = 0;
static uintptr_t uRam00b1535c = 0;
static uintptr_t uRam00b15368 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00b15c9c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 *param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x00b13338(...);
extern "C" int func_0x00b1540c(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00b15f04 = 0;
static uintptr_t iRam00b15f08 = 0;
static uintptr_t iRam00b15f0c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b15610(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00b12ffc(...);
extern "C" int func_0x00b14d14(...);
extern "C" int func_0x00b154dc(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_00b15370(...);
static uintptr_t iRam00b158f8 = 0;
static uintptr_t iRam00b158fc = 0;
static uintptr_t iRam00b15900 = 0;
static uintptr_t iRam00b15904 = 0;
static uintptr_t iRam00b15908 = 0;
static uintptr_t iRam00b1590c = 0;
static uintptr_t iRam00b15910 = 0;
static uintptr_t iRam00b15918 = 0;
static uintptr_t iRam00b1591c = 0;
static uintptr_t iRam00b15920 = 0;
static uintptr_t iRam00b15924 = 0;
static uintptr_t iRam00b15928 = 0;
static uintptr_t iRam00b15c88 = 0;
static uintptr_t iRam00b15c8c = 0;
static uintptr_t iRam00b15c90 = 0;
static uintptr_t iRam00b15c94 = 0;
static uintptr_t iRam00b15c98 = 0;
static uintptr_t uRam00b15914 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b16330(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x00d04010(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00b16530 = 0;
static uintptr_t iRam00b16534 = 0;
static uintptr_t iRam00b16538 = 0;
static uintptr_t uRam00b1653c = 0;
static uintptr_t uRam00b16540 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b160fc(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, int param_4 = 0);
extern "C" int func_0x00afdd28(...);
extern "C" int func_0x00afe69c(...);
extern "C" int func_0x00b13568(...);
extern "C" int func_0x00b13ab0(...);
extern "C" int func_0x00b15f10(...);
extern "C" int func_0x00d277c0(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d67960(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00b1630c = 0;
static uintptr_t iRam00b16310 = 0;
static uintptr_t iRam00b16314 = 0;
static uintptr_t iRam00b16318 = 0;
static uintptr_t iRam00b1631c = 0;
static uintptr_t iRam00b16320 = 0;
static uintptr_t iRam00b16324 = 0;
static uintptr_t iRam00b16328 = 0;
static uintptr_t uRam00b1632c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b14bac(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00b13af8(...);
extern "C" int func_0x00b14440(...);
extern "C" int func_0x00b148f4(...);
extern "C" int func_0x018414b4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b15370(int param_1 = 0);
extern "C" int func_0x00b15100(...);
static uintptr_t iRam00b15408 = 0;

static int32_t iTiClientGame = 0; /* 原库 GOT 槽 0x01bb67f4, typeinfo for ClientGame */
static int32_t iTiSurviveGame = 0; /* 原库 GOT 槽 0x01bb67f8, typeinfo for SurviveGame */

static inline int32_t floorDiv100(int32_t v)
{
  int32_t const q = v / 100;
  return (v - q * 100 < 0) ? (q - 1) : q;
}

CTriggerLivingToolMgr::CTriggerLivingToolMgr()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
}

CTriggerLivingToolMgr::~CTriggerLivingToolMgr()
{
}

void CTriggerLivingToolMgr::addLivingTool(int arg0, char const* arg1, int arg2, WCoord& arg3, long long arg4, char const* arg5)
{
  auto_00b15c9c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4 *)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)arg5));
}

void CTriggerLivingToolMgr::cancelSelect()
{
  /* 原库在持有世界且选中态为 2 时, 以 +0x30/+0x34 组成 64 位目标 ID 查怪并置 +0x250 标记, 随后清空当前交互和选中坐标. */
  if (f0048_ptr == 0) {
    return;
  }
  if (f0044_u32 == 2) {
    World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0048_ptr));
    uint32_t const actorMgrValue = world->getActorMgr();
    ClientActorMgr *const actorMgr = reinterpret_cast<ClientActorMgr *>(static_cast<uintptr_t>(actorMgrValue));
    if (actorMgr != nullptr) {
      uint64_t const packed = (static_cast<uint64_t>(f0034_u32) << 32) | static_cast<uint64_t>(f0030_u32);
      ClientActor *const actor = actorMgr->findMobByWID(static_cast<int64_t>(packed));
      if (actor != nullptr) {
        *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(actor) + 0x250) = 1;
      }
    }
  }
  if (f0068_u32 != 0) {
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(f0068_u32) + 4) = 1;
    f0068_u32 = 0;
  }
  f0030_u32 = 0;
  f0034_u32 = 0;
  return;
}

// ---- clearAllLivesTool @ 00b139b8
void CTriggerLivingToolMgr::clearAllLivesTool()
{
  return;
  return;
}

void CTriggerLivingToolMgr::createLivesInWorld()
{
  auto_00b15370((int)((uintptr_t)this));
}

void CTriggerLivingToolMgr::createLivesInWorldRefresh(bool arg0)
{
  auto_00b15100((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 CTriggerLivingToolMgr::createLiving()
{
  return (undefined4)0;
}

undefined4 CTriggerLivingToolMgr::createModelByID(int, WCoord&, char const*)
{
  return (undefined4)0;
}

int CTriggerLivingToolMgr::createUUID()
{
  return (int)0;
}

void CTriggerLivingToolMgr::deleteLivingTool(int arg0)
{
  auto_00b14bac((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

int CTriggerLivingToolMgr::getAllLivingToolNumber()
{
  return (int)0;
}

int * CTriggerLivingToolMgr::getLivingTool(int a1)
{
  int32_t *piVar2;
  int32_t *const notFound = 0;
  
  piVar2 = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0004_ptr));
  if (piVar2 == reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0008_ptr))) {
    return notFound;
  }
  while (*piVar2 != a1) {
    piVar2 = piVar2 + 10;
    if (piVar2 == reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0008_ptr))) {
      return notFound;
    }
  }
  return piVar2;
}

// ---- getLivingToolByIndex @ 00b133f8
int CTriggerLivingToolMgr::getLivingToolByIndex(int arg1)
{
  int32_t iVar1 = 0;
  if (((int32_t)(arg1) < (int32_t)((((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x14>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x10>(this)))))) >> (int32_t)(3)) * (-(0x33333333))))))
  {
    iVar1 = (((int32_t)(*(unsigned int *)((char *)thAt<0x10>(this)))) + (arg1 * 0x28));
  }
  else
  {
    iVar1 = 0;
  }
  return iVar1;
}

int CTriggerLivingToolMgr::getLivingToolNumber(int)
{
  return (int)0;
}

undefined4 CTriggerLivingToolMgr::getMainPlayer()
{
  return (undefined4)0;
}

// ---- gotoLivingPos @ 00b139d0 ----
void CTriggerLivingToolMgr::gotoLivingPos(int id)
{
  int32_t *it = reinterpret_cast<int32_t *>(
      static_cast<uintptr_t>(*thAt<0x10, uint32_t>(this)));
  int32_t *const end = reinterpret_cast<int32_t *>(
      static_cast<uintptr_t>(*thAt<0x14, uint32_t>(this)));
  if (it == end) {
    return;
  }
  while (*it != id) {
    it += 10;
    if (it == end) {
      return;
    }
  }
  ClientManager *const manager = netrt::clientManager();
  if (manager == nullptr) {
    return;
  }
  uint32_t const gameAddr = manager->getCurGame();
  if (gameAddr == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      static_cast<uintptr_t>(gameAddr), *reinterpret_cast<uint32_t *>(&iTiClientGame),
      *reinterpret_cast<uint32_t *>(&iTiSurviveGame), 0);
  if (cast == 0) {
    return;
  }
  uint32_t const playerAddr =
      reinterpret_cast<SurviveGame *>(cast)->getMainPlayer();
  if (playerAddr == 0) {
    return;
  }
  WCoord target;
  target.x = floorDiv100(it[6]);
  target.y = floorDiv100(it[7]);
  target.z = floorDiv100(it[8]);
  reinterpret_cast<ClientPlayer *>(static_cast<uintptr_t>(playerAddr))
      ->gotoBlockPos(reinterpret_cast<intptr_t>(&target));
  return;
}

void CTriggerLivingToolMgr::leaveWorld()
{
  /* 原库先保存数据, 清空三组选中状态, 以平凡节点方式递归释放 +0x4c 的 map 树, 再把树头重置为空树并清零相关槽. */
  saveLivingToolData();
  f0020_u32 = 0;
  f0024_u32 = 0;
  f0028_u32 = 0;
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(self + 0x4c), f0054_u32);
  uint32_t const header = static_cast<uint32_t>(self + 0x50);
  f0058_u32 = header;
  f0054_u32 = 0;
  f005c_u32 = header;
  f0060_u32 = 0;
  f0048_ptr = 0;
  f0064_u32 = 0;
  f0068_u32 = 0;
  return;
}

void CTriggerLivingToolMgr::loadLivingToolData(long long arg0, World* arg1)
{
  auto_00b15610((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1));
}

// ---- onEnterWorld @ 00b13354
void CTriggerLivingToolMgr::onEnterWorld(World* arg1)
{
  f0048_ptr = (uint32_t)(uintptr_t)arg1;
  return;
}

undefined4 CTriggerLivingToolMgr::saveLivingToolData()
{
  return (undefined4)0;
}

void CTriggerLivingToolMgr::setLivingToolName(int a1, char const* a2)
{
  /* 原库分别在 +0x04..+0x08 与 +0x10..+0x14 两段 40 字节条目中按 id 查名, 命中则改 +0x10 的字符串名, 最后保存. */
  int32_t *it = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0004_ptr));
  int32_t *const firstEnd = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0008_ptr));
  while (it != firstEnd) {
    if (*it == a1) {
      gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>(it + 4), a2, static_cast<uint32_t>(std::strlen(a2)));
      break;
    }
    it += 10;
  }
  it = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0010_ptr));
  int32_t *const secondEnd = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0014_ptr));
  while (it != secondEnd) {
    if (*it == a1) {
      gnustl_abi::assign_range(*reinterpret_cast<uint32_t *>(it + 4), a2, static_cast<uint32_t>(std::strlen(a2)));
      break;
    }
    it += 10;
  }
  saveLivingToolData();
  return;
}

void CTriggerLivingToolMgr::setLivingToolPos(int a1, int a2, WCoord& a3)
{
  /* 两段 40 字节条目数组: 先按 a1 在前段找, 命中或未命中转入后段按 a2 找. */
  int32_t *const firstEnd = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0008_ptr));
  int32_t *item = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0004_ptr));
  if (item != firstEnd) {
    while (*item != a1) {
      item += 10;
      if (item == firstEnd) {
        break;
      }
    }
    if (*item == a1) {
      item[6] = a3.x;
      item[7] = a3.y;
      item[8] = a3.z;
      item = firstEnd;
    }
  }
  int32_t *const secondEnd = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0014_ptr));
  int32_t *second = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0010_ptr));
  if (item != second) {
    while (*second != a2) {
      second += 10;
      if (second == item || second == secondEnd) {
        return;
      }
    }
    second[6] = a3.x;
    second[7] = a3.y;
    second[8] = a3.z;
  }
  return;
}

void CTriggerLivingToolMgr::setPreviewPos(WCoord& a1)
{
  /* 仅有选中类型时生效, 当预览坐标相对上次记录发生变化时更新预览对象并写回缓存. */
  uint32_t *const raw = reinterpret_cast<uint32_t *>(this);
  if ((raw[0x30 / 4] == 0) && (raw[0x34 / 4] == 0)) {
    return;
  }
  int32_t const nx = a1.x * 100 + 0x32;
  int32_t const ny = a1.y * 100 + 0x32;
  int32_t const nz = a1.z * 100 + 0x32;
  int32_t const dx = nx - static_cast<int32_t>(raw[0x38 / 4]);
  int32_t const dy = ny - static_cast<int32_t>(raw[0x3c / 4]);
  int32_t const dz = nz - static_cast<int32_t>(raw[0x40 / 4]);
  if ((dx * dx + dy * dy + dz * dz == 0) || (raw[0x48 / 4] == 0)) {
    return;
  }
  uint32_t const preview = raw[0x68 / 4];
  if (preview != 0) {
    int32_t *const slot = *reinterpret_cast<int32_t **>(static_cast<uintptr_t>(preview) + 8);
    if (slot != 0) {
      slot[2] = nx * 10;
      slot[3] = ny * 10 + 0x78;
      slot[4] = nz * 10;
      uintptr_t const vt = *reinterpret_cast<uintptr_t *>(slot);
      auto const fn = reinterpret_cast<void (*)(int32_t *)>(
          *reinterpret_cast<uintptr_t *>(vt + 0x44));
      fn(slot);
    }
  }
  raw[0x6c / 4] = static_cast<uint32_t>(nx);
  raw[0x70 / 4] = static_cast<uint32_t>(ny);
  raw[0x74 / 4] = static_cast<uint32_t>(nz);
  raw[0x38 / 4] = static_cast<uint32_t>(nx);
  raw[0x3c / 4] = static_cast<uint32_t>(ny);
  raw[0x40 / 4] = static_cast<uint32_t>(nz);
  return;
}

void CTriggerLivingToolMgr::setSelectObjID(long long arg0)
{
  auto_00b160fc((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void CTriggerLivingToolMgr::setSelectObjIDFromMod(int arg0)
{
  auto_00b16330((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- setSelectType @ 00b139bc ----
void CTriggerLivingToolMgr::setSelectType(int type)
{
  // 选中类型变化时先取消当前选中, 再记下新类型 (+0x44).
  if ((int)f0044_u32 != type) {
    cancelSelect();
    f0044_u32 = (unsigned int)type;
  }
  return;
}

void CTriggerLivingToolMgr::showAllPreviewLives(bool arg0)
{
  auto_00b154dc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

static_assert(sizeof(CTriggerLivingToolMgr_layout32) == 120, "sizeof mismatch for CTriggerLivingToolMgr");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(CTriggerLivingToolMgr_layout32, _pad_004c) == 76, "offset mismatch");


static void auto_00b15370(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_24 [4];
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar2 != iVar6) {
    iVar4 = *(int *)(iRam00b15408 + 0xb15392);
    iVar3 = iVar2;
    do {
      while( true ) {
        iVar5 = *(int *)(iVar3 + 0x24) + -0xc;
        if ((iVar5 == iVar4) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x24) + -4,0xffffffff), 0 < iVar1)) {
          iVar5 = *(int *)(iVar3 + 0x10);
        }
        else {
          func_0x01871148(iVar5,auStack_24);
          iVar5 = *(int *)(iVar3 + 0x10);
        }
        if ((iVar5 + -0xc != iVar4) && (iVar1 = func_0x018858cc(iVar5 + -4,0xffffffff), iVar1 < 1))
        break;
        iVar3 = iVar3 + 0x28;
        if (iVar6 == iVar3) goto code_r0x00b153ec;
      }
      iVar3 = iVar3 + 0x28;
      func_0x01871148(iVar5 + -0xc,auStack_24);
    } while (iVar6 != iVar3);
  }
code_r0x00b153ec:
  *(int *)(param_1 + 0x14) = iVar2;
  func_0x00b15100(param_1,1);
  return;
}





static void auto_00b14bac(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != *(int **)(param_1 + 8)) {
    iVar5 = *piVar2;
    while (iVar5 != param_2) {
      piVar2 = piVar2 + 10;
      if (piVar2 == *(int **)(param_1 + 8)) goto code_r0x00b14bde;
      iVar5 = *piVar2;
    }
    func_0x00b13af8(param_1 + 4);
  }
code_r0x00b14bde:
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != *(int **)(param_1 + 0x14); piVar2 = piVar2 + 10
      ) {
    if (*piVar2 == param_2) {
      func_0x00b13af8(param_1 + 0x10);
      break;
    }
  }
  iVar5 = *(int *)(param_1 + 0x54);
  iVar8 = param_1 + 0x50;
  if (iVar5 == 0) goto code_r0x00b14c6a;
  iVar6 = iVar8;
  iVar4 = iVar5;
  do {
    while (iVar3 = iVar4, param_2 <= *(int *)(iVar3 + 0x10)) {
      iVar6 = iVar3;
      iVar4 = *(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 8) == 0) goto code_r0x00b14c20;
    }
    piVar2 = (int *)(iVar3 + 0xc);
    iVar3 = iVar6;
    iVar4 = *piVar2;
  } while (*piVar2 != 0);
code_r0x00b14c20:
  if ((iVar8 == iVar3) || (param_2 < *(int *)(iVar3 + 0x10))) goto code_r0x00b14c6a;
  if (*(int *)(iVar3 + 0x18) == 0) {
    iVar6 = *(int *)(iVar3 + 0x14);
    if (iVar6 == 0) goto code_r0x00b14c44;
code_r0x00b14c3a:
    *(undefined1 *)(iVar6 + 4) = 1;
  }
  else {
    *(undefined1 *)(*(int *)(iVar3 + 0x18) + 4) = 1;
    iVar6 = *(int *)(iVar3 + 0x14);
    if (iVar6 != 0) goto code_r0x00b14c3a;
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 != 0) {
code_r0x00b14c44:
    iVar4 = iVar5;
    iVar6 = iVar8;
code_r0x00b14c50:
    do {
      iVar3 = iVar4;
      if (param_2 <= *(int *)(iVar3 + 0x10)) {
        if (param_2 < *(int *)(iVar3 + 0x10)) goto code_r0x00b14c58;
        piVar2 = (int *)(iVar3 + 0xc);
        iVar4 = *(int *)(iVar3 + 8);
        while (iVar1 = *piVar2, iVar7 = iVar3, iVar4 != 0) {
          while (iVar7 = iVar4, param_2 <= *(int *)(iVar7 + 0x10)) {
            iVar4 = *(int *)(iVar7 + 8);
            iVar3 = iVar7;
            if (*(int *)(iVar7 + 8) == 0) goto joined_r0x00b14c98;
          }
          iVar4 = *(int *)(iVar7 + 0xc);
        }
joined_r0x00b14c98:
        while (iVar4 = iVar1, iVar4 != 0) {
          if (param_2 < *(int *)(iVar4 + 0x10)) {
            iVar1 = *(int *)(iVar4 + 8);
            iVar6 = iVar4;
          }
          else {
            iVar1 = *(int *)(iVar4 + 0xc);
          }
        }
        if ((iVar8 != iVar6) || (iVar7 != *(int *)(param_1 + 0x58))) {
          while (iVar6 != iVar7) {
            iVar5 = func_0x0185eb44(iVar7);
            func_0x0185eda4(iVar7,iVar8);
            func_0x018414b4();
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
            iVar7 = iVar5;
          }
          goto code_r0x00b14c6a;
        }
        goto code_r0x00b14cb2;
      }
      iVar4 = *(int *)(iVar3 + 0xc);
    } while (*(int *)(iVar3 + 0xc) != 0);
    goto code_r0x00b14c60;
  }
  if (iVar8 != *(int *)(param_1 + 0x58)) goto code_r0x00b14c6a;
code_r0x00b14cca:
  *(int *)(param_1 + 0x58) = iVar8;
  *(int *)(param_1 + 0x5c) = iVar8;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
code_r0x00b14c6a:
  func_0x00b14440(param_1);
  return;
code_r0x00b14c58:
  iVar4 = *(int *)(iVar3 + 8);
  iVar6 = iVar3;
  if (*(int *)(iVar3 + 8) == 0) goto code_r0x00b14c60;
  goto code_r0x00b14c50;
code_r0x00b14c60:
  if ((iVar8 != iVar6) || (*(int *)(param_1 + 0x58) != iVar6)) goto code_r0x00b14c6a;
code_r0x00b14cb2:
  do {
    func_0x00b148f4(param_1 + 0x4c,*(undefined4 *)(iVar5 + 0xc));
    iVar6 = *(int *)(iVar5 + 8);
    func_0x018414b4(iVar5);
    iVar5 = iVar6;
  } while (iVar6 != 0);
  goto code_r0x00b14cca;
}





static void auto_00b160fc(int param_1, undefined4 param_2, uint param_3, int param_4){
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam00b1630c + 0xb16114;
  if (*(int *)(param_1 + 0x44) != 1) {
    if ((**(int **)(iVar7 + iRam00b16310) == 0) ||
       ((uintptr_t)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -0x33333333) < 300)) {
      uVar1 = *(uint *)(param_1 + 0x30);
      iVar4 = *(int *)(param_1 + 0x34);
      piVar9 = *(int **)(param_1 + 0x48);
      if ((piVar9 == (int *)0x0) ||
         ((-1 < (intptr_t)(((param_4 >> 0x1f) - param_4) - (uintptr_t)((uintptr_t)(param_4 >> 0x1f) < param_3)) ||
          (uVar1 != 0 || iVar4 != 0)))) {
        uVar6 = iVar4 >> 0x1f;
        if (((intptr_t)((uVar6 - iVar4) - (uintptr_t)(uVar6 < uVar1)) < 0) && (param_3 == 0 && param_4 == 0))
        {
          func_0x00b15f10(param_1,iVar4,uVar6 - uVar1);
        }
      }
      else {
        uVar10 = (**(code **)(*piVar9 + 0xa8))(piVar9);
        piVar9 = (int *)func_0x00d67960((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),param_3,param_4
                                       );
        if (piVar9 != (int *)0x0) {
          *(undefined1 *)(piVar9 + 0x94) = 0;
          puVar2 = (undefined4 *)func_0x00d4fd6c();
          uStack_34 = *puVar2;
          uStack_30 = puVar2[1];
          uStack_2c = puVar2[2];
          if (*(int *)(param_1 + 0x68) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x68) + 4) = 1;
            *(undefined4 *)(param_1 + 0x68) = 0;
          }
          iVar8 = *(int *)(iVar7 + iRam00b16314);
          iStack_3c = iVar8 + 0xc;
          iVar4 = func_0x00b13ab0(param_1);
          iVar3 = func_0x018414c4(piVar9,*(undefined4 *)(iVar7 + iRam00b16318),
                                  *(undefined4 *)(iVar7 + iRam00b1631c),0);
          if ((iVar3 != 0) && (iVar4 != 0)) {
            func_0x00d277c0(&iStack_38,iVar3,iVar4);
            func_0x01870a48(&iStack_3c,&iStack_38);
            if ((iStack_38 + -0xc != iVar8) &&
               (iVar4 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
              func_0x01871148(iStack_38 + -0xc,auStack_40);
            }
          }
          if (*(code **)(*piVar9 + 0x240) == *(code **)(iVar7 + iRam00b16320)) {
            if ((undefined4 *)piVar9[0x84] == (undefined4 *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(undefined4 *)piVar9[0x84];
            }
          }
          else {
            uVar5 = (**(code **)(*piVar9 + 0x240))(piVar9);
          }
          uVar5 = func_0x00b13568(param_1,uVar5,&uStack_34,iStack_3c);
          *(undefined4 *)(param_1 + 0x68) = uVar5;
          *(uint *)(param_1 + 0x30) = param_3;
          *(int *)(param_1 + 0x34) = param_4;
          iVar4 = iStack_3c + -0xc;
          if ((iVar4 != iVar8) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar4,&iStack_38);
          }
        }
        func_0x00afe69c(**(undefined4 **)(iVar7 + iRam00b16324),3,1,1,1,0,iRam00b16328 + 0xb1626a);
      }
    }
    else {
      func_0x00afdd28(**(undefined4 **)(iVar7 + iRam00b16324),uRam00b1632c,0);
    }
  }
  return;
}





static void auto_00b16330(int param_1, int param_2){
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x44) != 2) {
    iVar11 = *(int *)(param_1 + 0x34);
    uVar1 = *(uint *)(param_1 + 0x30);
    if (((*(int *)(param_1 + 0x48) == 0) || (param_2 < 1)) || (uVar1 != 0 || iVar11 != 0)) {
      uVar12 = iVar11 >> 0x1f;
      if (((intptr_t)((uVar12 - iVar11) - (uintptr_t)(uVar12 < uVar1)) < 0) && (param_2 == 0)) {
        func_0x00b15f10(param_1,iVar11,uVar12 - uVar1);
      }
    }
    else {
      iVar11 = func_0x0066da60(**(undefined4 **)(iRam00b16530 + 0xb1636c));
      if (((iVar11 != 0) &&
          (piVar2 = (int *)func_0x018414c4(iVar11,*(undefined4 *)(iRam00b16534 + 0xb16382),
                                           *(undefined4 *)(iRam00b16538 + 0xb16384),0),
          piVar2 != (int *)0x0)) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(), piVar2 != (int *)0x0)) {
        func_0x00d04010(&uStack_40,piVar2[0x2a]);
        uVar5 = uStack_38;
        uVar4 = uStack_3c;
        uVar3 = func_0x01885140(uStack_40,uStack_40);
        uVar4 = func_0x01885140(uVar4,uVar4);
        uVar4 = func_0x01884efc(uVar3,uVar4);
        uVar5 = func_0x01885140(uVar5,uVar5);
        func_0x01884efc(uVar4,uVar5);
        uVar4 = func_0x00642544();
        iVar11 = func_0x01885520(uVar4,uRam00b1653c);
        if (iVar11 == 0) {
          uStack_38 = 0;
          uVar5 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = func_0x018852d8(0x3f800000,uVar4);
          uVar4 = func_0x01885140(uVar3,uStack_40);
          uVar4 = func_0x01885140(uVar4,uRam00b16540);
          uVar5 = func_0x01885140(uVar3,uStack_3c);
          uVar5 = func_0x01885140(uVar5,uRam00b16540);
          uVar3 = func_0x01885140(uVar3,uStack_38);
          uStack_38 = func_0x01885140(uVar3,uRam00b16540);
        }
        uStack_40 = uVar4;
        uStack_3c = uVar5;
        (**(code **)(*piVar2 + 0xd4))(&iStack_34,piVar2);
        iVar11 = func_0x0188556c(uStack_40);
        iVar6 = func_0x0188556c(uStack_3c);
        iVar7 = func_0x0188556c(uStack_38);
        iVar8 = func_0x0188434c(iVar11 + iStack_34,100);
        iVar9 = func_0x0188434c(iStack_30 + iVar6,100);
        iVar10 = func_0x0188434c(iStack_2c + iVar7,100);
        iStack_30 = (iVar9 + (iVar9 * -100 + iStack_30 + iVar6 >> 0x1f)) * 100;
        iStack_2c = (iVar10 + (iVar10 * -100 + iStack_2c + iVar7 >> 0x1f)) * 100 + 0x32;
        iStack_34 = (iVar8 + (iVar11 + iStack_34 + iVar8 * -100 >> 0x1f)) * 100 + 0x32;
        if (*(int *)(param_1 + 0x68) != 0) {
          *(undefined1 *)(*(int *)(param_1 + 0x68) + 4) = 1;
          *(undefined4 *)(param_1 + 0x68) = 0;
        }
        uVar4 = func_0x00b13568(param_1,param_2,&iStack_34,0);
        *(int *)(param_1 + 0x30) = param_2;
        *(undefined4 *)(param_1 + 0x68) = uVar4;
        *(int *)(param_1 + 0x34) = param_2 >> 0x1f;
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00b15610(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22){
  undefined1 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  ushort *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  int *piVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined1 uStack00000000;
  undefined1 uStack00000084;
  int aiStack_7ffffffc [536870902];
  
  iVar3 = iRam00b158f8;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_4;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4) = param_4;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) = iRam00b158fc + 0xb15632;
  iVar5 = *(int *)((intptr_t)register0x00000054 + iVar3 + 0x2ac);
  *(int *)(param_1 + 0x48) = iVar5;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar5 + 0x9c);
  iVar5 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar5 == iVar8) {
    puVar21 = &uStack00000084 + iVar3;
  }
  else {
    puVar21 = &uStack00000084 + iVar3;
    iVar9 = *(int *)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam00b15900);
    iVar17 = iVar5;
    do {
      while( true ) {
        iVar20 = *(int *)(iVar17 + 0x24) + -0xc;
        if ((iVar20 == iVar9) ||
           (iVar4 = func_0x018858cc(*(int *)(iVar17 + 0x24) + -4,0xffffffff), 0 < iVar4)) {
          iVar20 = *(int *)(iVar17 + 0x10);
        }
        else {
          func_0x01871148(iVar20,puVar21);
          iVar20 = *(int *)(iVar17 + 0x10);
        }
        if ((iVar20 + -0xc != iVar9) && (iVar4 = func_0x018858cc(iVar20 + -4,0xffffffff), iVar4 < 1)
           ) break;
        iVar17 = iVar17 + 0x28;
        if (iVar8 == iVar17) goto code_r0x00b156b6;
      }
      iVar17 = iVar17 + 0x28;
      func_0x01871148(iVar20 + -0xc,puVar21);
    } while (iVar8 != iVar17);
  }
code_r0x00b156b6:
  *(int *)(param_1 + 8) = iVar5;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar5 != iVar8) {
    iVar9 = *(int *)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam00b15900);
    iVar17 = iVar5;
    do {
      while( true ) {
        iVar20 = *(int *)(iVar17 + 0x24) + -0xc;
        if ((iVar20 == iVar9) ||
           (iVar4 = func_0x018858cc(*(int *)(iVar17 + 0x24) + -4,0xffffffff), 0 < iVar4)) {
          iVar20 = *(int *)(iVar17 + 0x10);
        }
        else {
          func_0x01871148(iVar20,puVar21);
          iVar20 = *(int *)(iVar17 + 0x10);
        }
        if ((iVar20 + -0xc != iVar9) && (iVar4 = func_0x018858cc(iVar20 + -4,0xffffffff), iVar4 < 1)
           ) break;
        iVar17 = iVar17 + 0x28;
        if (iVar8 == iVar17) goto code_r0x00b15732;
      }
      iVar17 = iVar17 + 0x28;
      func_0x01871148(iVar20 + -0xc,puVar21);
    } while (iVar8 != iVar17);
  }
code_r0x00b15732:
  iVar17 = iRam00b15904;
  iVar8 = (intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8;
  *(int *)(param_1 + 0x14) = iVar5;
  func_0x018722e4(iVar8,iVar17 + 0xb15742,puVar21);
  if (*(int *)(*(int *)((intptr_t)register0x00000054 + iVar3 + 0x2ac) + 0x9c) == 1) {
    func_0x01871b44(iVar8,iRam00b15928 + 0xb1587c,0x1a);
  }
  puVar1 = &param_22 + iVar3;
  func_0x0064240c(puVar1,0,0x40);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffd8) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
  func_0x00642460(puVar1,0x40,iRam00b15908 + 0xb1576e,
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8));
  puVar10 = *(undefined4 **)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam00b1590c);
  iVar5 = func_0x00ea5b8c(*puVar10,puVar1);
  if (iVar5 == 0) {
    func_0x00ea57b8(*puVar10,puVar1);
  }
  func_0x0064240c(puVar21,0,0x200);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffd8) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffdc) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe4);
  puVar21 = &uStack00000084 + iVar3;
  func_0x00642460(puVar21,0x200,iRam00b15910 + 0xb157b2,
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8));
  iVar5 = func_0x00998a68(puVar21,&param_5 + iVar3);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec) = iVar5;
  if (iVar5 == 0) {
    func_0x00ed0994(iRam00b15c94 + 0xb15c0e,0x56,4);
    func_0x00ed09b4(iRam00b15c98 + 0xb15c1a,puVar21);
    goto code_r0x00b15800;
  }
  iVar8 = *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec);
  iVar5 = iVar8 + *(uint *)(&param_5 + iVar3);
  *(int *)(&param_6 + iVar3) = iVar8;
  *(undefined4 *)(&param_8 + iVar3) = 0;
  *(undefined4 *)(&param_10 + iVar3) = 0;
  *(int *)(&param_7 + iVar3) = iVar5;
  *(undefined4 *)(&param_9 + iVar3) = 0x40;
  *(undefined4 *)(&param_11 + iVar3) = uRam00b15914;
  if ((*(uint *)(&param_5 + iVar3) < 4) ||
     (iVar5 - 4U < *(uint *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec))) {
code_r0x00b157e4:
    func_0x00ed0994(iRam00b15918 + 0xb157ec,0x5d,4);
    func_0x00ed09b4(iRam00b1591c + 0xb157f8,puVar21);
  }
  else {
    piVar11 = *(int **)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec);
    iVar5 = *piVar11;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar5;
    iVar5 = func_0x00b12ffc(iVar5 + (intptr_t)piVar11);
    if (iVar5 == 0) goto code_r0x00b157e4;
    piVar11 = *(int **)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec);
    iVar5 = *piVar11;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar5;
    piVar11 = (int *)(iVar5 + (intptr_t)piVar11);
    if ((((piVar11 != (int *)0x0) && (puVar12 = (ushort *)((intptr_t)piVar11 - *piVar11), 6 < *puVar12))
        && (piVar7 = (int *)((intptr_t)piVar11 + (uintptr_t)puVar12[3]), puVar12[3] != 0)) &&
       ((intptr_t)piVar7 + *piVar7 != 0)) {
      uVar13 = 0;
      if (puVar12[2] != 0) {
        uVar13 = *(undefined4 *)((intptr_t)piVar11 + (uintptr_t)puVar12[2]);
      }
      *(undefined4 *)(param_1 + 0x2c) = uVar13;
      if ((*(ushort *)((intptr_t)piVar11 - *piVar11) < 9) ||
         (uVar23 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[4], uVar23 == 0)) {
        uVar13 = 0;
        uVar16 = 0;
      }
      else {
        puVar10 = (undefined4 *)(uVar23 + (intptr_t)piVar11);
        uVar13 = *puVar10;
        uVar16 = puVar10[1];
      }
      *(undefined4 *)(param_1 + 0x30) = uVar13;
      *(undefined4 *)(param_1 + 0x34) = uVar16;
      uVar13 = *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x2ac);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) =
           **(undefined4 **)((intptr_t)register0x00000054 + iVar3 + 0x2ac);
      uVar24 = (**(code **)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) + 0xa8))(uVar13);
      iVar5 = func_0x00d67960((intptr_t)uVar24,(intptr_t)((ulonglong)uVar24 >> 0x20),
                              *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x250) = 1;
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar10 = (undefined4 *)(&param_12 + iVar3);
      uVar23 = 0;
      while ((6 < *(ushort *)((intptr_t)piVar11 - *piVar11) &&
             (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[3],
             piVar7 = (int *)((intptr_t)piVar11 + uVar14), uVar14 != 0))) {
        puVar18 = (uint *)((intptr_t)piVar7 + *piVar7);
        if (*puVar18 <= uVar23) {
          iVar5 = (**(code **)(**(int **)((intptr_t)register0x00000054 + iVar3 + 0x2ac) + 0x70))
                            (*(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x2ac));
          if (iVar5 != 0) {
            func_0x00b154dc(param_1,1);
          }
          uVar13 = *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x2ac);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) =
               **(undefined4 **)((intptr_t)register0x00000054 + iVar3 + 0x2ac);
          iVar5 = (**(code **)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) + 0xa0))(uVar13)
          ;
          if (iVar5 != 0) {
            func_0x00b154dc(param_1,0);
            FUN_00b15370(param_1);
          }
          goto code_r0x00b157fa;
        }
        puVar18 = puVar18 + uVar23 + 1;
        piVar7 = (int *)((intptr_t)puVar18 + *puVar18);
        iVar5 = *(int *)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam00b15c88);
        *(int *)(&param_16 + iVar3) = iVar5 + 0xc;
        *(undefined4 *)(&param_18 + iVar3) = 0;
        *(undefined4 *)(&param_19 + iVar3) = 0;
        *(undefined4 *)(&param_20 + iVar3) = 0;
        *(int *)(&param_21 + iVar3) = iVar5 + 0xc;
        if (((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xb) ||
            (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[5],
            piVar22 = (int *)((intptr_t)piVar7 + uVar14), uVar14 == 0)) ||
           (iVar8 = (intptr_t)piVar22 + *piVar22, iVar8 == 0)) {
          *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = &param_16 + iVar3;
          func_0x0187157c(&param_16 + iVar3,iRam00b15c8c + 0xb15982,0xb);
        }
        else {
          iVar8 = iVar8 + 4;
          uVar13 = func_0x00642430(iVar8);
          *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = &param_16 + iVar3;
          func_0x0187157c(&param_16 + iVar3,iVar8,uVar13);
        }
        if (((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0x11) ||
            (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[8],
            piVar22 = (int *)((intptr_t)piVar7 + uVar14), uVar14 == 0)) ||
           (iVar8 = (intptr_t)piVar22 + *piVar22, iVar8 == 0)) {
          puVar21 = &param_21 + iVar3;
          func_0x0187157c(puVar21,iRam00b15c90 + 0xb1599e,0);
        }
        else {
          iVar8 = iVar8 + 4;
          uVar13 = func_0x00642430(iVar8);
          puVar21 = &param_21 + iVar3;
          func_0x0187157c(puVar21,iVar8,uVar13);
        }
        if ((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xf) ||
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[7], uVar14 == 0)) break;
        *(undefined4 *)(&param_18 + iVar3) = *(undefined4 *)((intptr_t)piVar7 + uVar14);
        if ((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xf) ||
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[7], uVar14 == 0)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xff,0xb15b18);
          (*pcVar2)();
        }
        *(undefined4 *)(&param_19 + iVar3) = *(undefined4 *)((intptr_t)piVar7 + uVar14 + 4);
        if ((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xf) ||
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[7], uVar14 == 0)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)software_udf(0xff,0xb15b12);
          (*pcVar2)();
        }
        uVar13 = 0;
        *(undefined4 *)(&param_20 + iVar3) = *(undefined4 *)((intptr_t)piVar7 + uVar14 + 8);
        if ((4 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[2], uVar14 != 0)) {
          uVar13 = *(undefined4 *)((intptr_t)piVar7 + uVar14);
        }
        *puVar10 = uVar13;
        iVar8 = 0;
        if ((0xc < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[6], uVar14 != 0)) {
          iVar8 = (intptr_t)*(short *)((intptr_t)piVar7 + uVar14);
        }
        *(int *)(&param_17 + iVar3) = iVar8;
        uVar16 = 0;
        uVar6 = 0;
        if ((8 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[4], uVar14 != 0)) {
          puVar15 = (undefined4 *)((intptr_t)piVar7 + uVar14);
          uVar16 = *puVar15;
          uVar6 = puVar15[1];
        }
        *(undefined4 *)(&param_14 + iVar3) = uVar16;
        *(undefined4 *)(&param_15 + iVar3) = uVar6;
        uVar16 = 0;
        if ((6 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[3], uVar14 != 0)) {
          uVar16 = *(undefined4 *)((intptr_t)piVar7 + uVar14);
        }
        puVar19 = *(undefined4 **)(param_1 + 8);
        puVar15 = *(undefined4 **)(param_1 + 0xc);
        *(undefined4 *)(&param_13 + iVar3) = uVar16;
        if (puVar19 == puVar15) {
          func_0x00b14d14(param_1 + 4,puVar10);
          puVar15 = *(undefined4 **)(param_1 + 0x14);
          if (puVar15 == *(undefined4 **)(param_1 + 0x18)) goto code_r0x00b15bb6;
code_r0x00b15aa2:
          iVar8 = 0;
          if (puVar15 != (undefined4 *)0x0) {
            uVar13 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
            *puVar15 = *puVar10;
            puVar15[1] = *(undefined4 *)(&param_13 + iVar3);
            uVar16 = *(undefined4 *)(&param_15 + iVar3);
            puVar15[2] = *(undefined4 *)(&param_14 + iVar3);
            puVar15[3] = uVar16;
            func_0x01871e10(puVar15 + 4,uVar13);
            puVar15[5] = *(undefined4 *)(&param_17 + iVar3);
            puVar15[6] = *(undefined4 *)(&param_18 + iVar3);
            puVar15[7] = *(undefined4 *)(&param_19 + iVar3);
            puVar15[8] = *(undefined4 *)(&param_20 + iVar3);
            func_0x01871e10(puVar15 + 9,puVar21);
            iVar8 = *(int *)(param_1 + 0x14);
          }
          *(int *)(param_1 + 0x14) = iVar8 + 0x28;
        }
        else {
          iVar8 = 0;
          if (puVar19 != (undefined4 *)0x0) {
            *puVar19 = uVar13;
            uVar13 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0);
            puVar19[1] = *(undefined4 *)(&param_13 + iVar3);
            uVar16 = *(undefined4 *)(&param_15 + iVar3);
            puVar19[2] = *(undefined4 *)(&param_14 + iVar3);
            puVar19[3] = uVar16;
            func_0x01871e10(puVar19 + 4,uVar13);
            puVar19[5] = *(undefined4 *)(&param_17 + iVar3);
            puVar19[6] = *(undefined4 *)(&param_18 + iVar3);
            puVar19[7] = *(undefined4 *)(&param_19 + iVar3);
            puVar19[8] = *(undefined4 *)(&param_20 + iVar3);
            func_0x01871e10(puVar19 + 9,puVar21);
            iVar8 = *(int *)(param_1 + 8);
          }
          *(int *)(param_1 + 8) = iVar8 + 0x28;
          puVar15 = *(undefined4 **)(param_1 + 0x14);
          if (puVar15 != *(undefined4 **)(param_1 + 0x18)) goto code_r0x00b15aa2;
code_r0x00b15bb6:
          func_0x00b14d14(param_1 + 0x10,puVar10);
        }
        iVar8 = *(int *)(&param_21 + iVar3) + -0xc;
        if ((iVar8 != iVar5) &&
           (iVar17 = func_0x018858cc(*(int *)(&param_21 + iVar3) + -4,0xffffffff), iVar17 < 1)) {
          func_0x01871148(iVar8,(intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4);
        }
        iVar8 = *(int *)(&param_16 + iVar3) + -0xc;
        if ((iVar8 != iVar5) &&
           (iVar5 = func_0x018858cc(*(int *)(&param_16 + iVar3) + -4,0xffffffff), iVar5 < 1)) {
          func_0x01871148(iVar8,(intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff4);
        }
        uVar23 = uVar23 + 1;
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(0xff,0xb15b0c);
      (*pcVar2)();
    }
    func_0x00ed0994(iRam00b15920 + 0xb15864,0x65,4);
    func_0x00ed09b4(iRam00b15924 + 0xb15870,puVar21);
  }
code_r0x00b157fa:
  func_0x006424a8(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffec));
code_r0x00b15800:
  iVar8 = *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7ffffff8);
  iVar5 = *(int *)(*(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe8) + iRam00b15900);
  iVar17 = iVar8 + -0xc;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar3 + 0x7fffffe0) = iVar5;
  if ((iVar17 != iVar5) && (iVar5 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar17,&param_12 + iVar3);
  }
  return;
}





static undefined4 auto_00b15c9c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int aiStack_2c [2];
  
  piVar8 = (int *)(iRam00b15f08 + 0xb15cce);
  func_0x00afe69c(**(undefined4 **)(iRam00b15f04 + 0xb15cbc),3,1,1,1,1,param_3);
  iVar9 = *piVar8;
  iStack_40 = iVar9 + 0xc;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  aiStack_2c[0] = iStack_40;
  uVar2 = func_0x00642430(param_3);
  func_0x0187157c(&iStack_40,param_3,uVar2);
  uStack_38 = *param_5;
  iStack_34 = param_5[1];
  uStack_30 = param_5[2];
  uStack_3c = param_4;
  uStack_50 = func_0x00b13338(param_1);
  uStack_48 = param_7;
  uStack_44 = param_8;
  uStack_4c = param_2;
  uVar2 = func_0x00642430(param_9);
  func_0x0187157c(aiStack_2c,param_9,uVar2);
  puVar10 = *(undefined4 **)(param_1 + 8);
  if (puVar10 == *(undefined4 **)(param_1 + 0xc)) {
    func_0x00b14d14(param_1 + 4,&uStack_50);
  }
  else {
    iVar7 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uStack_50;
      puVar10[1] = uStack_4c;
      puVar10[2] = uStack_48;
      puVar10[3] = uStack_44;
      func_0x01871e10(puVar10 + 4,&iStack_40);
      puVar10[5] = uStack_3c;
      puVar10[6] = uStack_38;
      puVar10[7] = iStack_34;
      puVar10[8] = uStack_30;
      func_0x01871e10(puVar10 + 9,aiStack_2c);
      iVar7 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar7 + 0x28;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x14);
  if (puVar10 == *(undefined4 **)(param_1 + 0x18)) {
    func_0x00b14d14(param_1 + 0x10,&uStack_50);
  }
  else {
    iVar7 = 0;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = uStack_50;
      puVar10[1] = uStack_4c;
      puVar10[2] = uStack_48;
      puVar10[3] = uStack_44;
      func_0x01871e10(puVar10 + 4,&iStack_40);
      puVar10[5] = uStack_3c;
      puVar10[6] = uStack_38;
      puVar10[7] = iStack_34;
      puVar10[8] = uStack_30;
      func_0x01871e10(puVar10 + 9,aiStack_2c);
      iVar7 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x14) = iVar7 + 0x28;
  }
  uVar1 = uStack_30;
  uVar2 = uStack_38;
  iVar7 = iStack_34 + 100;
  uVar3 = func_0x01843798(0x24);
  func_0x009a6db0(uVar3,*(undefined4 *)(param_1 + 0x48),iRam00b15f0c + 0xb15df8,param_5,0,0,0,
                  0xffffffff,0);
  uVar4 = func_0x00b13568(param_1,uStack_4c,param_5,param_9);
  uVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 0x20))();
  func_0x009a1198(uVar5,uVar3);
  uStack_68 = uStack_50;
  uStack_5c = uVar2;
  uStack_54 = uVar1;
  uStack_64 = uVar3;
  uStack_60 = uVar4;
  iStack_58 = iVar7;
  func_0x00b1540c(auStack_70,param_1 + 0x4c,&uStack_68);
  if (*(int *)(param_1 + 0x44) == 2) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  func_0x00b14440(param_1);
  iVar7 = aiStack_2c[0] + -0xc;
  if ((iVar7 != iVar9) && (iVar6 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar7,&uStack_68);
  }
  iVar7 = iStack_40 + -0xc;
  if ((iVar7 != iVar9) && (iVar9 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar7,&uStack_68);
  }
  return 1;
}





static void auto_00b15100(int param_1, int param_2){
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined8 uVar14;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  iVar7 = **(int **)(iRam00b15360 + 0xb1511c);
  if (iVar7 == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x60) == 4) {
    return;
  }
  if (*(int *)(iVar7 + 0x18) != 0) {
    uVar3 = func_0x0079bdf4(*(int *)(iVar7 + 0x18),0x17);
    iVar7 = func_0x018854d0(uVar3,0x3f800000);
    bVar1 = true;
    if (iVar7 != 0) goto code_r0x00b15150;
  }
  bVar1 = false;
code_r0x00b15150:
  puVar10 = *(undefined4 **)(param_1 + 4);
  if (puVar10 != *(undefined4 **)(param_1 + 8)) {
    bVar2 = false;
    piVar11 = (int *)(uintptr_t)(puVar10 + 5);
    piVar13 = (int *)(uintptr_t)(puVar10 + 2);
    puVar12 = puVar10 + 6;
    do {
      iVar8 = *piVar11;
      iVar7 = (**(code **)(**(int **)(param_1 + 0x48) + 0xac))();
      if (iVar8 == iVar7) {
        if (!bVar1) {
          if (*piVar13 == 0 && piVar13[1] == 0) goto code_r0x00b151b6;
          goto joined_r0x00b15176;
        }
        if ((param_2 != 0) || (*piVar13 == 0 && piVar13[1] == 0)) {
code_r0x00b151b6:
          iVar7 = (**(code **)(**(int **)(param_1 + 0x48) + 0xa8))();
          if (iVar7 != 0) {
            if (puVar10[1] == iRam00b15364) {
              uVar14 = func_0x018846f0(*puVar12);
              func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),uRam00b15358,uRam00b1535c
                             );
              uVar3 = func_0x01884da0();
              uVar14 = func_0x018846f0(puVar10[7]);
              func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),uRam00b15358,uRam00b1535c
                             );
              uVar4 = func_0x01884da0();
              uVar14 = func_0x018846f0(puVar10[8]);
              func_0x018847cc((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),uRam00b15358,uRam00b1535c
                             );
              uVar5 = func_0x01884da0();
              iVar7 = func_0x00b13ab0(param_1);
              if (iVar7 == 0) {
                uVar6 = 1;
              }
              else {
                uVar6 = func_0x00d4f03c();
              }
              iVar7 = func_0x00d42e5c(*(undefined4 *)(param_1 + 0x48),puVar10[9],uVar3,uVar4,uVar5,
                                      uVar6);
            }
            else {
              uVar3 = (**(code **)(**(int **)(param_1 + 0x48) + 0xa8))();
              iVar7 = func_0x00d692a8(uVar3,puVar12,puVar10[1],0,0,uRam00b15368,0);
            }
            if (iVar7 == 0) {
              *piVar13 = 0;
              piVar13[1] = 0;
              goto code_r0x00b15178;
            }
            iVar8 = *(int *)(iVar7 + 0xe4);
            *piVar13 = *(int *)(iVar7 + 0xe0);
            piVar13[1] = iVar8;
            *(uint *)(iVar7 + 0x98) = *(uint *)(iVar7 + 0x98) | 2;
            bVar2 = true;
          }
          goto joined_r0x00b15176;
        }
      }
      else {
joined_r0x00b15176:
        if ((param_2 != 0) &&
           (iVar8 = *piVar11, iVar7 = (**(code **)(**(int **)(param_1 + 0x48) + 0xac))(),
           iVar8 == iVar7)) {
          puVar9 = *(undefined4 **)(param_1 + 0x14);
          if (puVar9 == *(undefined4 **)(param_1 + 0x18)) {
            func_0x00b14d14(param_1 + 0x10,puVar10);
          }
          else {
            iVar7 = 0;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = *puVar10;
              puVar9[1] = puVar10[1];
              iVar7 = piVar13[1];
              puVar9[2] = *piVar13;
              puVar9[3] = iVar7;
              func_0x01871e10(puVar9 + 4,puVar10 + 4);
              puVar9[5] = *piVar11;
              puVar9[6] = *puVar12;
              puVar9[7] = puVar12[1];
              puVar9[8] = puVar12[2];
              func_0x01871e10(puVar9 + 9,puVar10 + 9);
              iVar7 = *(int *)(param_1 + 0x14);
            }
            *(int *)(param_1 + 0x14) = iVar7 + 0x28;
          }
        }
      }
code_r0x00b15178:
      puVar10 = puVar10 + 10;
      piVar11 = piVar11 + 10;
      piVar13 = piVar13 + 10;
      puVar12 = puVar12 + 10;
    } while (*(undefined4 **)(param_1 + 8) != puVar10);
    if (bVar1 < bVar2) {
      func_0x00b14440(param_1);
    }
  }
  return;
}





static void auto_00b154dc(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_5c [8];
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
  undefined1 auStack_28 [4];
  
  iVar4 = param_1 + 0x50;
  iVar1 = *(int *)(param_1 + 0x58);
  while (iVar1 != iVar4) {
    if (*(int *)(iVar1 + 0x14) != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 0x14) + 4) = 1;
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 4) = 1;
    }
    iVar1 = func_0x0185ead8();
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    do {
      func_0x00b148f4(param_1 + 0x4c,*(undefined4 *)(iVar1 + 0xc));
      iVar3 = *(int *)(iVar1 + 8);
      func_0x018414b4(iVar1);
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x58) = iVar4;
  *(int *)(param_1 + 0x5c) = iVar4;
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (puVar5 = *(undefined4 **)(param_1 + 0x10), puVar5 != *(undefined4 **)(param_1 + 0x14))) {
    do {
      uStack_44 = puVar5[8];
      uStack_48 = puVar5[7];
      uStack_4c = puVar5[6];
      uVar2 = func_0x01843798(0x24);
      func_0x009a6db0(uVar2,*(undefined4 *)(param_1 + 0x48),iRam00b1560c + 0xb155bc,&uStack_4c,0,0,0
                      ,0xffffffff,0);
      uStack_54 = uVar2;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x48) + 0x20))();
      func_0x009a1198(uVar2,uStack_54);
      func_0x009a703c(uStack_54,param_2);
      if (param_2 == 0) {
        uStack_50 = 0;
      }
      else {
        uStack_50 = func_0x00b13568(param_1,puVar5[1],&uStack_4c,puVar5[9]);
      }
      uStack_40 = *puVar5;
      puVar5 = puVar5 + 10;
      uStack_3c = uStack_54;
      uStack_38 = uStack_50;
      uStack_34 = uStack_4c;
      uStack_30 = uStack_48;
      uStack_2c = uStack_44;
      func_0x00b1540c(auStack_5c,param_1 + 0x4c,&uStack_40,auStack_28);
    } while (*(undefined4 **)(param_1 + 0x14) != puVar5);
  }
  return;
}



