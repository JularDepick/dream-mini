/* class: StatisticsTools */
#include "gen/game/StatisticsTools.h"
#include "gen/game/Ogre.h"
#include "gen/net/Mini_HttpReportMgr.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/ClientManager.h"
#include "ogre/core/OgreSingleton.h"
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
static void auto_00ab8568(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00ab88fc = 0;
static uintptr_t iRam00ab8900 = 0;
static uintptr_t iRam00ab8904 = 0;
static uintptr_t iRam00ab8908 = 0;
static uintptr_t iRam00ab890c = 0;
static uintptr_t iRam00ab8910 = 0;
static uintptr_t iRam00ab8914 = 0;
static uintptr_t iRam00ab8918 = 0;
static uintptr_t iRam00ab891c = 0;
static uintptr_t iRam00ab8920 = 0;
static uintptr_t iRam00ab8924 = 0;
static uintptr_t iRam00ab8928 = 0;
static uintptr_t unaff_r8 = 0;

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
static void auto_00ab92d0(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
static uintptr_t iRam00ab9640 = 0;
static uintptr_t iRam00ab9644 = 0;
static uintptr_t iRam00ab9648 = 0;
static uintptr_t iRam00ab964c = 0;
static uintptr_t iRam00ab9650 = 0;
static uintptr_t iRam00ab9654 = 0;
static uintptr_t iRam00ab9658 = 0;
static uintptr_t uRam00ab9638 = 0;
static uintptr_t uRam00ab963c = 0;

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
static void auto_00ab7fc0(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0066eecc(...);
extern "C" int func_0x0066f45c(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00ee0908(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x018846cc(...);
static uintptr_t iRam00ab7ffc = 0;
static uintptr_t iRam00ab8000 = 0;
static uintptr_t iRam00ab83a8 = 0;
static uintptr_t iRam00ab83ac = 0;
static uintptr_t iRam00ab83b0 = 0;
static uintptr_t iRam00ab83b4 = 0;
static uintptr_t iRam00ab83b8 = 0;
static uintptr_t iRam00ab83bc = 0;
static uintptr_t iRam00ab83c0 = 0;
static uintptr_t iRam00ab83c4 = 0;
static uintptr_t iRam00ab83c8 = 0;
static uintptr_t iRam00ab83cc = 0;
static uintptr_t iRam00ab83d0 = 0;
static uintptr_t iRam00ab83d4 = 0;
static uintptr_t iRam00ab83d8 = 0;
static uintptr_t uRam00ab8390 = 0;
static uintptr_t uRam00ab8394 = 0;
static uintptr_t uRam00ab8398 = 0;
static uintptr_t uRam00ab839c = 0;
static uintptr_t uRam00ab83a0 = 0;
static uintptr_t uRam00ab83a4 = 0;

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
static void auto_00aba0e0(undefined1 *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00aba0a8(...);
static uintptr_t iRam00aba470 = 0;
static uintptr_t iRam00aba474 = 0;
static uintptr_t iRam00aba478 = 0;
static uintptr_t iRam00aba47c = 0;
static uintptr_t iRam00aba480 = 0;
static uintptr_t iRam00aba484 = 0;
static uintptr_t iRam00aba488 = 0;
static uintptr_t iRam00aba48c = 0;
static uintptr_t iRam00aba490 = 0;
static uintptr_t uRam00aba468 = 0;
static uintptr_t uRam00aba46c = 0;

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
static void auto_00ab9bd0(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00ab9b88(...);
static uintptr_t iRam00ab9f68 = 0;
static uintptr_t iRam00ab9f6c = 0;
static uintptr_t iRam00ab9f70 = 0;
static uintptr_t iRam00ab9f74 = 0;
static uintptr_t iRam00ab9f78 = 0;
static uintptr_t iRam00ab9f7c = 0;
static uintptr_t iRam00ab9f80 = 0;
static uintptr_t iRam00ab9f84 = 0;
static uintptr_t uRam00ab9f60 = 0;
static uintptr_t uRam00ab9f64 = 0;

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
static void auto_00ab8e30(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
static uintptr_t iRam00ab9068 = 0;
static uintptr_t iRam00ab906c = 0;
static uintptr_t iRam00ab9070 = 0;
static uintptr_t iRam00ab9074 = 0;
static uintptr_t iRam00ab9078 = 0;
static uintptr_t uRam00ab9060 = 0;
static uintptr_t uRam00ab9064 = 0;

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
static void auto_00ab9080(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x0188476c(...);
static uintptr_t iRam00ab92b8 = 0;
static uintptr_t iRam00ab92bc = 0;
static uintptr_t iRam00ab92c0 = 0;
static uintptr_t iRam00ab92c4 = 0;
static uintptr_t iRam00ab92c8 = 0;
static uintptr_t uRam00ab92b0 = 0;
static uintptr_t uRam00ab92b4 = 0;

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
static void auto_00ab9670(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x0067ca80(...);
extern "C" int func_0x00ab7edc(...);
extern "C" int func_0x00ab8af8(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163eb98(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x018846f0(...);
static uintptr_t iRam00ab9a00 = 0;
static uintptr_t iRam00ab9a04 = 0;
static uintptr_t iRam00ab9a08 = 0;
static uintptr_t iRam00ab9a0c = 0;
static uintptr_t iRam00ab9a10 = 0;
static uintptr_t iRam00ab9a14 = 0;
static uintptr_t iRam00ab9a18 = 0;
static uintptr_t iRam00ab9a1c = 0;
static uintptr_t iRam00ab9a20 = 0;
static uintptr_t iRam00ab9a24 = 0;
static uintptr_t uRam00ab99f8 = 0;
static uintptr_t uRam00ab99fc = 0;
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

StatisticsTools::StatisticsTools()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
}

StatisticsTools::~StatisticsTools()
{
}

// ---- appleGameEvent @ 00ab8ac4
void StatisticsTools::appleGameEvent(int a1, char const* a2)
{
  /* 原库取 ScriptVM::game(), 非空时调 lua 函数 statisticsGameEvent 传入 (i, s) 两个实参. */
  if (Ogre::ScriptVM::game() != 0) {
    Ogre::ScriptVM::game()->callFunction("statisticsGameEvent", "is", a1, a2);
  }
}

// ---- appsFlyer @ 00ab7fa0 ----
void StatisticsTools::appsFlyer(char const *arg1, char const *arg2, char const *arg3, char const *arg4, char const *arg5, char const *arg6, char const *arg7)
{
  // 原库把 7 个实参原样转交 JNI 桥 (反编译体省略了透传实参).
  Ogre::OnAppsFlyerStatisticsGameEvent(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
  return;
}

// ---- buyRole @ 00ab7f54 ----
void StatisticsTools::buyRole(char *arg1)
{
  Ogre::OnStatisticsGameBuyRole(arg1);
  return;
}

// ---- chooseRole @ 00ab7f44 ----
void StatisticsTools::chooseRole(char const *arg1, char const *arg2, int arg3)
{
  Ogre::OnStatisticsGameChooseRole(arg1, arg2, arg3);
  return;
}

void StatisticsTools::createRoom(bool arg0, int arg1, bool arg2, int arg3, int arg4, char const* arg5, char const* arg6)
{
  auto_00ab9670((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (undefined4)((uintptr_t)arg5), (undefined4)((uintptr_t)arg6));
}

undefined4 StatisticsTools::createStatisticsJsonObj()
{
  return (undefined4)0;
}

void StatisticsTools::deleteWorld(long long arg0, long long arg1, int arg2)
{
  auto_00ab9080((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void StatisticsTools::enterWorld(long long arg0, long long arg1, int arg2)
{
  auto_00ab8e30((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

// ---- expenseMiniCoin @ 00ab7f6c ----
void StatisticsTools::expenseMiniCoin(char *arg1, int arg2, float arg3)
{
  Ogre::OnStatisticsGamePurchaseMiniCoin(arg1, arg2, arg3);
  return;
}

void StatisticsTools::gameAction(StatisticsActionId arg0, int arg1, ...)
{
  auto_00ab8568((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

// ---- gameEvent @ 00ab7f08 ----
void StatisticsTools::gameEvent(char const* arg1, char const* arg2, char const* arg3, char const* arg4, char const* arg5, char const* arg6, char const* arg7)
{
  // 原库先原样转交 7 个实参给 JNI 桥, 再经 ClientManager 单例调虚槽 75 (onPostStatisticsGameEvent).
  Ogre::OnStatisticsGameEvent(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
  netrt::clientManager()->onPostStatisticsGameEvent(reinterpret_cast<uintptr_t>(arg1));
}

int StatisticsTools::getInstance()
{
  // 具名 GOT 对象 StatisticsTools::s_pInstance: 空则 new 20 字节对象后构造.
  if (s_pInstance == 0) {
    StatisticsTools *p = new StatisticsTools();
    s_pInstance = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(p));
    return static_cast<int>(reinterpret_cast<uintptr_t>(p));
  }
  return static_cast<int>(s_pInstance);
}

void StatisticsTools::joinRoom(bool arg0, int arg1, int arg2, char const* arg3, char const* arg4, char const* arg5)
{
  auto_00ab9bd0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3), (undefined4)((uintptr_t)arg4), (undefined4)((uintptr_t)arg5));
}

void StatisticsTools::joinRoomSucceed(int arg0)
{
  auto_00aba0e0((undefined1 *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void StatisticsTools::launchGame(int arg0)
{
  auto_00ab7fc0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void StatisticsTools::miniworksDownMap(long long arg0, int arg1, int arg2, char const* arg3, int arg4)
{
  auto_00ab92d0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3), (undefined4)((uintptr_t)(arg4)));
}

// ---- onChargeRequest @ 00ab7f7c ----
void StatisticsTools::onChargeRequest(char const *arg1, char const *arg2, char const *arg3, float arg4, int arg5)
{
  Ogre::OnStatisticsOnChargeRequest(arg1, arg2, arg3, arg4, arg5);
  return;
}

// ---- onChargeSuccess @ 00ab7f94 ----
void StatisticsTools::onChargeSuccess(char const *arg1)
{
  Ogre::OnStatisticsOnChargeSuccess(arg1);
  return;
}

// ---- post @ 00ab7edc ----
// 原库: ldr/add pc 取 GOT 槽 0x01bb8d14 -> ldr 得 Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton
//       -> ldr r0,[r3] 再取一次实例 -> bl reportPost(string const&). 无空判.
void StatisticsTools::post(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1)
{
  Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton->reportPost(arg1);
}

// ---- resetJoinRoomExParam @ 00aba0a8
void StatisticsTools::resetJoinRoomExParam()
{
  /* 首字节置 1 表启用, +4 清零, +8/+c/+10 三个串槽都清成空串. */
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x0) = 1;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x8) = std::string();
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0xc) = std::string();
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x10) = std::string();
}

// ---- rewardMiniCoin @ 00ab7f60 ----
  void StatisticsTools::rewardMiniCoin(int coin, char* reason)
{
  Ogre::OnStatisticsGameRewardMiniCoin(coin, reason);
  return;
}

// ---- send @ 00ab7ef0 ----
// 原库: cmp r2,#0 / beq 尾 -> 仅第 2 个 bool 为真时取同一单例槽并 bl sendStatistics.
void StatisticsTools::send(bool, bool arg2)
{
  if (arg2) {
    Ogre::Singleton<Mini::HttpReportMgr>::ms_Singleton->sendStatistics();
  }
}

// ---- setJoinRoomExParam @ 00ab9b88
void StatisticsTools::setJoinRoomExParam(bool a1, int a2, char const* a3, char const* a4, char const* a5)
{
  /* 首字节存布尔, +4 存整数, +8/+c/+10 三个串槽分别赋 a3/a4/a5. */
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x0) = static_cast<uint8_t>(a1);
  *(uint32_t *)((char *)this + 0x4) = static_cast<uint32_t>(a2);
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x8) = std::string(a3);
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0xc) = std::string(a4);
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x10) = std::string(a5);
}

unsigned int StatisticsTools::s_pInstance = 0;

static_assert(sizeof(StatisticsTools_layout32) == 20, "sizeof mismatch for StatisticsTools");
static_assert(offsetof(StatisticsTools_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(StatisticsTools_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(StatisticsTools_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(StatisticsTools_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(StatisticsTools_layout32, f0010_u32) == 16, "offset mismatch");


static void auto_00ab9670(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  
  iVar1 = func_0x00ab8af8();
  func_0x018722e4(&iStack_3c,iRam00ab9a00 + 0xab9698,auStack_44);
  uVar6 = CONCAT44(uRam00ab99fc,uRam00ab99f8);
  if (param_6 != 0) {
    uVar6 = func_0x018846f0(param_6);
  }
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar4 = *(int *)(iRam00ab9a04 + 0xab96de);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9a08 + 0xab96ee,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_2);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9a0c + 0xab972e,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_3);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9a10 + 0xab976e,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_4);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9a14 + 0xab97ae,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_5);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9a18 + 0xab97f0,auStack_48);
  func_0x0067ca80(&iStack_40);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,&iStack_40);
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_40 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  iVar5 = iStack_3c + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  if (param_6 == iRam00ab9a1c) {
    func_0x018722e4(&iStack_3c,iRam00ab9a20 + 0xab98aa,auStack_48);
    func_0x018722e4(&iStack_40,param_7,auStack_4c);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar4 + 0xc;
    func_0x01871e84((int *)uStack_30,&iStack_40);
    func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar5 = iStack_40 + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    iVar5 = iStack_3c + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab9a24 + 0xab991e,auStack_48);
    func_0x018722e4(&iStack_40,param_8,auStack_4c);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar4 + 0xc;
    func_0x01871e84((int *)uStack_30,&iStack_40);
    func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    if ((iStack_40 + -0xc != iVar4) &&
       (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_40 + -0xc,aiStack_38);
    }
    if ((iStack_3c + -0xc != iVar4) &&
       (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_3c + -0xc,aiStack_38);
    }
  }
  func_0x0163c9f4(aiStack_38,iVar1);
  func_0x00ab7edc(param_1,aiStack_38);
  iVar5 = aiStack_38[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar4 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar5,&iStack_3c);
  }
  if (iVar1 != 0) {
    func_0x0163c89c(iVar1);
    func_0x018414b4(iVar1);
  }
  return;
}





static void auto_00ab9080(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_3c [8];
  int iStack_34;
  int aiStack_30 [2];
  undefined8 uStack_28;
  
  iVar1 = func_0x00ab8af8();
  func_0x018722e4(&iStack_34,iRam00ab92b8 + 0xab90a6,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  auto_set_sub_bytes(&uStack_28, 0, 4, (uintptr_t)(uRam00ab92b0));
  auto_set_sub_bytes(&uStack_28, 4, 4, (uintptr_t)(uRam00ab92b4));
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar3 = *(int *)(iRam00ab92bc + 0xab90de);
  iVar4 = iStack_34 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,aiStack_30);
  }
  func_0x018722e4(&iStack_34,iRam00ab92c0 + 0xab90ee,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uStack_28 = func_0x0188476c(param_3,param_4);
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar4 = iStack_34 + -0xc;
  if (iVar4 != iVar3) {
    iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar2 < 1) {
      func_0x01871148(iVar4,aiStack_30);
    }
  }
  func_0x018722e4(&iStack_34,iRam00ab92c4 + 0xab912e,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uVar5 = func_0x0188476c(param_5,param_6);
  uStack_28 = uVar5;
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar4 = iStack_34 + -0xc;
  if (iVar4 != iVar3) {
    iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar2 < 1) {
      func_0x01871148(iVar4,aiStack_30);
    }
  }
  func_0x018722e4(&iStack_34,iRam00ab92c8 + 0xab916e,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uVar5 = func_0x018846f0(param_7);
  uStack_28 = uVar5;
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  if (iStack_34 + -0xc != iVar3) {
    iVar4 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar4 < 1) {
      func_0x01871148(iStack_34 + -0xc,aiStack_30);
    }
  }
  func_0x0163c9f4(aiStack_30,iVar1);
  func_0x00ab7edc(param_1,aiStack_30);
  iVar4 = aiStack_30[0] + -0xc;
  if (iVar4 != iVar3) {
    iVar3 = func_0x018858cc(aiStack_30[0] + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar4,&iStack_34);
    }
  }
  if (iVar1 != 0) {
    func_0x0163c89c(iVar1);
    func_0x018414b4(iVar1);
  }
  return;
}





static void auto_00ab8e30(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_3c [8];
  int iStack_34;
  int aiStack_30 [2];
  undefined8 uStack_28;
  
  iVar1 = func_0x00ab8af8();
  func_0x018722e4(&iStack_34,iRam00ab9068 + 0xab8e56,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  auto_set_sub_bytes(&uStack_28, 0, 4, (uintptr_t)(uRam00ab9060));
  auto_set_sub_bytes(&uStack_28, 4, 4, (uintptr_t)(uRam00ab9064));
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar3 = *(int *)(iRam00ab906c + 0xab8e8e);
  iVar4 = iStack_34 + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,aiStack_30);
  }
  func_0x018722e4(&iStack_34,iRam00ab9070 + 0xab8e9e,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uStack_28 = func_0x0188476c(param_3,param_4);
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar4 = iStack_34 + -0xc;
  if (iVar4 != iVar3) {
    iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar2 < 1) {
      func_0x01871148(iVar4,aiStack_30);
    }
  }
  func_0x018722e4(&iStack_34,iRam00ab9074 + 0xab8ede,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uVar5 = func_0x0188476c(param_5,param_6);
  uStack_28 = uVar5;
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  iVar4 = iStack_34 + -0xc;
  if (iVar4 != iVar3) {
    iVar2 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar2 < 1) {
      func_0x01871148(iVar4,aiStack_30);
    }
  }
  func_0x018722e4(&iStack_34,iRam00ab9078 + 0xab8f1e,auStack_3c);
  aiStack_30[0] = 6;
  func_0x0163c934(aiStack_30);
  aiStack_30[0] = 0;
  uVar5 = func_0x018846f0(param_7);
  uStack_28 = uVar5;
  func_0x0163eb98(iVar1,&iStack_34,aiStack_30);
  func_0x0163c934(aiStack_30);
  if (iStack_34 + -0xc != iVar3) {
    iVar4 = func_0x018858cc(iStack_34 + -4,0xffffffff);
    if (iVar4 < 1) {
      func_0x01871148(iStack_34 + -0xc,aiStack_30);
    }
  }
  func_0x0163c9f4(aiStack_30,iVar1);
  func_0x00ab7edc(param_1,aiStack_30);
  iVar4 = aiStack_30[0] + -0xc;
  if (iVar4 != iVar3) {
    iVar3 = func_0x018858cc(aiStack_30[0] + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar4,&iStack_34);
    }
  }
  if (iVar1 != 0) {
    func_0x0163c89c(iVar1);
    func_0x018414b4(iVar1);
  }
  return;
}





static void auto_00ab9bd0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  
  iVar1 = func_0x00ab8af8();
  func_0x018722e4(&iStack_3c,iRam00ab9f68 + 0xab9bfa,auStack_44);
  uVar6 = CONCAT44(uRam00ab9f64,uRam00ab9f60);
  if (param_4 != 0) {
    uVar6 = func_0x018846f0(param_4);
  }
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar4 = *(int *)(iRam00ab9f6c + 0xab9c40);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9f70 + 0xab9c50,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_2);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9f74 + 0xab9c90,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_3);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9f78 + 0xab9cd2,auStack_48);
  func_0x0067ca80(&iStack_40);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,&iStack_40);
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_40 + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  iVar5 = iStack_3c + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  if (param_4 == 0x264) {
    func_0x018722e4(&iStack_3c,iRam00ab9f7c + 0xab9d7e,auStack_48);
    func_0x018722e4(&iStack_40,param_5,auStack_4c);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar4 + 0xc;
    func_0x01871e84((int *)uStack_30,&iStack_40);
    func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar5 = iStack_40 + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    iVar5 = iStack_3c + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab9f80 + 0xab9de2,auStack_48);
    func_0x018722e4(&iStack_40,param_6,auStack_4c);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar4 + 0xc;
    func_0x01871e84((int *)uStack_30,&iStack_40);
    func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar5 = iStack_40 + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    iVar5 = iStack_3c + -0xc;
    if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab9f84 + 0xab9e42,auStack_48);
    func_0x018722e4(&iStack_40,param_7,auStack_4c);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar4 + 0xc;
    func_0x01871e84((int *)uStack_30,&iStack_40);
    func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    if ((iStack_40 + -0xc != iVar4) &&
       (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_40 + -0xc,aiStack_38);
    }
    if ((iStack_3c + -0xc != iVar4) &&
       (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iStack_3c + -0xc,aiStack_38);
    }
    func_0x00ab9b88(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  func_0x0163c9f4(aiStack_38,iVar1);
  func_0x00ab7edc(param_1,aiStack_38);
  iVar5 = aiStack_38[0] + -0xc;
  if ((iVar5 != iVar4) && (iVar4 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar5,&iStack_3c);
  }
  if (iVar1 != 0) {
    func_0x0163c89c(iVar1);
    func_0x018414b4(iVar1);
  }
  return;
}





static void auto_00aba0e0(undefined1 *param_1, int param_2){
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  
  iVar2 = func_0x00ab8af8();
  func_0x018722e4(&iStack_3c,iRam00aba470 + 0xaba104,auStack_44);
  uVar7 = CONCAT44(uRam00aba46c,uRam00aba468);
  if (param_2 != 0) {
    uVar7 = func_0x018846f0(param_2);
  }
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = uVar7;
  func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = *(int *)(iRam00aba474 + 0xaba14a);
  iVar6 = iStack_3c + -0xc;
  if (iVar6 != iVar5) {
    iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar4 < 1) {
      func_0x01871148(iVar6,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00aba478 + 0xaba15a,auStack_48);
  func_0x0067ca80(&iStack_40);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 1;
  piVar3 = (int *)func_0x01843798(4);
  *piVar3 = iVar5 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar3));
  func_0x01871e84(piVar3,&iStack_40);
  func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  if ((iStack_40 + -0xc != iVar5) && (iVar6 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar6 < 1)
     ) {
    func_0x01871148(iStack_40 + -0xc,aiStack_38);
  }
  iVar6 = iStack_3c + -0xc;
  if ((iVar6 != iVar5) && (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar6,aiStack_38);
  }
  if (param_2 == iRam00aba47c) {
    func_0x018722e4(&iStack_3c,iRam00aba480 + 0xaba210,auStack_44);
    uVar1 = *param_1;
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uStack_30 = func_0x018846f0(uVar1);
    func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar6 = iStack_3c + -0xc;
    if (iVar6 != iVar5) {
      iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar4 < 1) {
        func_0x01871148(iVar6,aiStack_38);
      }
    }
    func_0x018722e4(&iStack_3c,iRam00aba484 + 0xaba25a,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uVar7 = func_0x018846f0(*(undefined4 *)(param_1 + 4));
    uStack_30 = uVar7;
    func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar6 = iStack_3c + -0xc;
    if (iVar6 != iVar5) {
      iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar4 < 1) {
        func_0x01871148(iVar6,aiStack_38);
      }
    }
    func_0x018722e4(&iStack_3c,iRam00aba488 + 0xaba2a0,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    piVar3 = (int *)func_0x01843798(4);
    *piVar3 = iVar5 + 0xc;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar3));
    func_0x01871e84(piVar3,param_1 + 8);
    func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar6 = iStack_3c + -0xc;
    if ((iVar6 != iVar5) && (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar6,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00aba48c + 0xaba2f4,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar5 + 0xc;
    func_0x01871e84((int *)uStack_30,param_1 + 0xc);
    func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar6 = iStack_3c + -0xc;
    if ((iVar6 != iVar5) && (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar6,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00aba490 + 0xaba348,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)func_0x01843798(4)));
    *(int *)uStack_30 = iVar5 + 0xc;
    func_0x01871e84((int *)uStack_30,param_1 + 0x10);
    func_0x0163eb98(iVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    if ((iStack_3c + -0xc != iVar5) &&
       (iVar6 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iStack_3c + -0xc,aiStack_38);
    }
    func_0x00aba0a8(param_1);
  }
  func_0x0163c9f4(aiStack_38,iVar2);
  func_0x00ab7edc(param_1,aiStack_38);
  iVar6 = aiStack_38[0] + -0xc;
  if ((iVar6 != iVar5) && (iVar5 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar6,&iStack_3c);
  }
  if (iVar2 != 0) {
    func_0x0163c89c(iVar2);
    func_0x018414b4(iVar2);
  }
  return;
}





static void auto_00ab7fc0(undefined4 param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  
  iVar4 = iRam00ab7ffc + 0xab7fc8;
  piVar5 = *(int **)(iVar4 + iRam00ab8000);
  iVar1 = (**(code **)(*(int *)*piVar5 + 0xc0))();
  if (iVar1 != 0) {
    uVar2 = func_0x01843798(0x1c);
    func_0x01639e3c();
    func_0x018722e4(&iStack_3c,iRam00ab83a8 + 0xab801e,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)uRam00ab8390));
    auto_set_sub_bytes(&uStack_30, 4, 4, (uintptr_t)(uRam00ab8394));
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar7 = iStack_3c + -0xc;
    iVar1 = *(int *)(iVar4 + iRam00ab83ac);
    if ((iVar7 != iVar1) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar7,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab83b0 + 0xab806e,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)uRam00ab8398));
    auto_set_sub_bytes(&uStack_30, 4, 4, (uintptr_t)(uRam00ab839c));
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar7 = iStack_3c + -0xc;
    if ((iVar7 != iVar1) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar7,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab83b4 + 0xab80b4,auStack_44);
    func_0x0066eecc(*piVar5);
    uVar8 = func_0x018846f0();
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uStack_30 = uVar8;
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar7 = iStack_3c + -0xc;
    if (iVar7 != iVar1) {
      iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar3 < 1) {
        func_0x01871148(iVar7,aiStack_38);
      }
    }
    piVar6 = *(int **)(iVar4 + iRam00ab83b8);
    if (*piVar6 != 0) {
      func_0x018722e4(&iStack_3c,iRam00ab83bc + 0xab8118,auStack_44);
      func_0x009ff194(*piVar6);
      uVar8 = func_0x018846f0();
      aiStack_38[0] = 6;
      func_0x0163c934(aiStack_38);
      aiStack_38[0] = 0;
      uStack_30 = uVar8;
      func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
      func_0x0163c934(aiStack_38);
      iVar4 = iStack_3c + -0xc;
      if (iVar4 != iVar1) {
        iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff);
        if (iVar7 < 1) {
          func_0x01871148(iVar4,aiStack_38);
        }
      }
    }
    func_0x018722e4(&iStack_3c,iRam00ab83c0 + 0xab816a,auStack_44);
    func_0x0066f45c(*piVar5);
    uVar8 = func_0x018846f0();
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uStack_30 = uVar8;
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar4 = iStack_3c + -0xc;
    if (iVar4 != iVar1) {
      iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar7 < 1) {
        func_0x01871148(iVar4,aiStack_38);
      }
    }
    func_0x018722e4(&iStack_3c,iRam00ab83c4 + 0xab81bc,auStack_44);
    func_0x00ee0908();
    uVar8 = func_0x018846cc();
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uStack_30 = uVar8;
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar4 = iStack_3c + -0xc;
    if (iVar4 != iVar1) {
      iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar7 < 1) {
        func_0x01871148(iVar4,aiStack_38);
      }
    }
    func_0x018722e4(&iStack_3c,iRam00ab83c8 + 0xab820a,auStack_44);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)uRam00ab83a0));
    auto_set_sub_bytes(&uStack_30, 4, 4, (uintptr_t)(uRam00ab83a4));
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar4 = iStack_3c + -0xc;
    if ((iVar4 != iVar1) && (iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(iVar4,aiStack_38);
    }
    func_0x018722e4(&iStack_3c,iRam00ab83cc + 0xab824c,auStack_44);
    uVar8 = func_0x018846f0(param_2);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 0;
    uStack_30 = uVar8;
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    iVar4 = iStack_3c + -0xc;
    if (iVar4 != iVar1) {
      iVar7 = func_0x018858cc(iStack_3c + -4,0xffffffff);
      if (iVar7 < 1) {
        func_0x01871148(iVar4,aiStack_38);
      }
    }
    func_0x018722e4(&iStack_3c,iRam00ab83d0 + 0xab8298,auStack_48);
    func_0x01871e10(&iStack_40,*piVar5 + 0x1d8);
    aiStack_38[0] = 6;
    func_0x0163c934(aiStack_38);
    aiStack_38[0] = 1;
    piVar5 = (int *)func_0x01843798(4);
    *piVar5 = iVar1 + 0xc;
    auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar5));
    func_0x01871e84(piVar5,&iStack_40);
    func_0x0163eb98(uVar2,&iStack_3c,aiStack_38);
    func_0x0163c934(aiStack_38);
    if ((iStack_40 + -0xc != iVar1) &&
       (iVar4 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_40 + -0xc,aiStack_38);
    }
    if ((iStack_3c + -0xc != iVar1) &&
       (iVar4 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iStack_3c + -0xc,aiStack_38);
    }
    func_0x0163c9f4(aiStack_38,uVar2);
    func_0x00ed0994(iRam00ab83d4 + 0xab8310,0xd1,2);
    func_0x00ed09b4(iRam00ab83d8 + 0xab831c,aiStack_38[0]);
    func_0x00ab7edc(param_1,aiStack_38);
    func_0x0163c89c(uVar2);
    func_0x018414b4(uVar2);
    iVar4 = aiStack_38[0] + -0xc;
    if ((iVar4 != iVar1) && (iVar1 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar4,&iStack_3c);
    }
  }
  return;
}





static void auto_00ab92d0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined8 uStack_30;
  
  iVar1 = func_0x00ab8af8();
  func_0x018722e4(&iStack_3c,iRam00ab9640 + 0xab92f8,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)((int *)uRam00ab9638));
  auto_set_sub_bytes(&uStack_30, 4, 4, (uintptr_t)(uRam00ab963c));
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  iVar4 = *(int *)(iRam00ab9644 + 0xab9338);
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  func_0x018722e4(&iStack_3c,iRam00ab9648 + 0xab9348,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = func_0x0188476c(param_3,param_4);
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab964c + 0xab938a,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_5);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9650 + 0xab93ca,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uVar6 = func_0x018846f0(param_6);
  uStack_30 = uVar6;
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  iVar5 = iStack_3c + -0xc;
  if (iVar5 != iVar4) {
    iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar5,aiStack_38);
    }
  }
  func_0x018722e4(&iStack_3c,iRam00ab9654 + 0xab940c,auStack_48);
  func_0x018722e4(&iStack_40,param_7,auStack_4c);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 1;
  piVar2 = (int *)func_0x01843798(4);
  *piVar2 = iVar4 + 0xc;
  auto_set_sub_bytes(&uStack_30, 0, 4, (uintptr_t)(piVar2));
  func_0x01871e84(piVar2,&iStack_40);
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  if ((iStack_40 + -0xc != iVar4) && (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)
     ) {
    func_0x01871148(iStack_40 + -0xc,aiStack_38);
  }
  iVar5 = iStack_3c + -0xc;
  if ((iVar5 != iVar4) && (iVar3 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,aiStack_38);
  }
  func_0x018722e4(&iStack_3c,iRam00ab9658 + 0xab946c,auStack_44);
  aiStack_38[0] = 6;
  func_0x0163c934(aiStack_38);
  aiStack_38[0] = 0;
  uStack_30 = func_0x018846f0(param_8);
  func_0x0163eb98(iVar1,&iStack_3c,aiStack_38);
  func_0x0163c934(aiStack_38);
  if (iStack_3c + -0xc != iVar4) {
    iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff);
    if (iVar5 < 1) {
      func_0x01871148(iStack_3c + -0xc,aiStack_38);
    }
  }
  func_0x0163c9f4(aiStack_38,iVar1);
  func_0x00ab7edc(param_1,aiStack_38);
  iVar5 = aiStack_38[0] + -0xc;
  if (iVar5 != iVar4) {
    iVar4 = func_0x018858cc(aiStack_38[0] + -4,0xffffffff);
    if (iVar4 < 1) {
      func_0x01871148(iVar5,&iStack_3c);
    }
  }
  if (iVar1 != 0) {
    func_0x0163c89c(iVar1);
    func_0x018414b4(iVar1);
  }
  return;
}





static void auto_00ab8568(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar10;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [8];
  undefined4 *puStack_cc;
  int iStack_c8;
  int iStack_c4;
  int aiStack_c0 [2];
  int *piStack_b8;
  undefined4 auStack_b0 [2];
  undefined8 uStack_a8;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uVar1 = func_0x01843798(0x1c);
  iVar6 = iRam00ab88fc + 0xab858a;
  func_0x01639e3c();
  func_0x018722e4(aiStack_c0,iRam00ab8900 + 0xab859a,&iStack_c8);
  puVar4 = *(undefined4 **)(iVar6 + iRam00ab8904);
  (**(code **)(*(int *)*puVar4 + 0x128))();
  uVar10 = func_0x018846f0();
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = uVar10;
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar5 = *(int *)(iVar6 + iRam00ab8908);
  iVar8 = aiStack_c0[0] + -0xc;
  if (iVar8 != iVar5) {
    iVar3 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar8,auStack_b0);
    }
  }
  func_0x018722e4(aiStack_c0,iRam00ab890c + 0xab85fa,&iStack_c8);
  func_0x0066eecc(*puVar4);
  uVar10 = func_0x018846f0();
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = uVar10;
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar8 = aiStack_c0[0] + -0xc;
  if (iVar8 != iVar5) {
    iVar3 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar3 < 1) {
      func_0x01871148(iVar8,auStack_b0);
    }
  }
  piVar7 = *(int **)(iVar6 + iRam00ab8910);
  if (*piVar7 != 0) {
    func_0x018722e4(aiStack_c0,iRam00ab8914 + 0xab8654,&iStack_c8);
    func_0x009ff194(*piVar7);
    uVar10 = func_0x018846f0();
    auStack_b0[0] = 6;
    func_0x0163c934(auStack_b0);
    auStack_b0[0] = 0;
    uStack_a8 = uVar10;
    func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
    func_0x0163c934(auStack_b0);
    iVar6 = aiStack_c0[0] + -0xc;
    if (iVar6 != iVar5) {
      iVar8 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
      if (iVar8 < 1) {
        func_0x01871148(iVar6,auStack_b0);
      }
    }
  }
  func_0x018722e4(aiStack_c0,iRam00ab8918 + 0xab869e,&iStack_c8);
  func_0x0066f45c(*puVar4);
  uVar10 = func_0x018846f0();
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = uVar10;
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar6 = aiStack_c0[0] + -0xc;
  if (iVar6 != iVar5) {
    iVar8 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar8 < 1) {
      func_0x01871148(iVar6,auStack_b0);
    }
  }
  func_0x018722e4(aiStack_c0,iRam00ab891c + 0xab86ea,&puStack_cc);
  func_0x0067ca80(&iStack_c4);
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 1;
  piVar7 = (int *)func_0x01843798(4);
  *piVar7 = iVar5 + 0xc;
  auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)(piVar7));
  func_0x01871e84(piVar7,&iStack_c4);
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar6 = iStack_c4 + -0xc;
  if ((iVar6 != iVar5) && (iVar8 = func_0x018858cc(iStack_c4 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar6,auStack_b0);
  }
  iVar6 = aiStack_c0[0] + -0xc;
  if ((iVar6 != iVar5) && (iVar8 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar6,auStack_b0);
  }
  func_0x018722e4(aiStack_c0,iRam00ab8920 + 0xab874a,&iStack_c8);
  uVar10 = func_0x018846cc(param_2);
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = uVar10;
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar6 = aiStack_c0[0] + -0xc;
  if (iVar6 != iVar5) {
    iVar8 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar8 < 1) {
      func_0x01871148(iVar6,auStack_b0);
    }
  }
  func_0x018722e4(aiStack_c0,iRam00ab8924 + 0xab8790,&iStack_c8);
  func_0x00ee0908();
  uVar10 = func_0x018846cc();
  auStack_b0[0] = 6;
  func_0x0163c934(auStack_b0);
  auStack_b0[0] = 0;
  uStack_a8 = uVar10;
  func_0x0163eb98(uVar1,aiStack_c0,auStack_b0);
  func_0x0163c934(auStack_b0);
  iVar6 = aiStack_c0[0] + -0xc;
  if (iVar6 != iVar5) {
    iVar8 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar8 < 1) {
      func_0x01871148(iVar6,auStack_b0);
    }
  }
  puStack_cc = &uStack_4;
  if (0 < param_3) {
    iVar6 = 1;
    iVar8 = iRam00ab8928 + 0xab87f0;
    do {
      while( true ) {
        iVar6 = iVar6 + 1;
        func_0x00642448(auStack_b0,iVar8);
        uVar9 = *puStack_cc;
        puStack_cc = puStack_cc + 1;
        func_0x018722e4(&iStack_c4,auStack_b0,auStack_d4);
        func_0x018722e4(&iStack_c8,uVar9,auStack_d8);
        aiStack_c0[0] = 6;
        func_0x0163c934(aiStack_c0);
        aiStack_c0[0] = 1;
        piStack_b8 = (int *)func_0x01843798(4);
        *piStack_b8 = iVar5 + 0xc;
        func_0x01871e84(piStack_b8,&iStack_c8);
        func_0x0163eb98(uVar1,&iStack_c4,aiStack_c0);
        func_0x0163c934(aiStack_c0);
        iVar3 = iStack_c8 + -0xc;
        if (iVar3 != iVar5) {
          iVar2 = func_0x018858cc(iStack_c8 + -4,0xffffffff);
          if (iVar2 < 1) {
            func_0x01871148(iVar3,aiStack_c0);
          }
        }
        iVar3 = iStack_c4 + -0xc;
        if (iVar3 != iVar5) break;
code_r0x00ab87fc:
        if (iVar6 == param_3 + 1) goto code_r0x00ab88a6;
      }
      iVar2 = func_0x018858cc(iStack_c4 + -4,0xffffffff);
      if (0 < iVar2) goto code_r0x00ab87fc;
      func_0x01871148(iVar3,aiStack_c0);
    } while (iVar6 != param_3 + 1);
  }
code_r0x00ab88a6:
  func_0x0163c9f4(aiStack_c0,uVar1);
  func_0x00ab7edc(param_1,aiStack_c0);
  iVar6 = aiStack_c0[0] + -0xc;
  if (iVar6 != iVar5) {
    iVar5 = func_0x018858cc(aiStack_c0[0] + -4,0xffffffff);
    if (iVar5 < 1) {
      func_0x01871148(iVar6,&iStack_c4);
    }
  }
  func_0x0163c89c(uVar1);
  uVar10 = func_0x018414b4(uVar1);
                    /* WARNING: Could not recover jumptable at 0x00ab88e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),unaff_r8);
  return;
}



