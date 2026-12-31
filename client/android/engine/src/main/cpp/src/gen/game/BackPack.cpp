/* class: BackPack */
#include "gen/game/BackPack.h"
#include "game/ClientPlayer.h"
#include "gen/game/RepairContainer.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/PackContainer.h"
#include "gen/game/WCoord.h"
#include "game/DefManager.h"
#include "game/ModManager.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "game/g16_globals.h"
#include "gen/game/ObserverEvent.h"
#include "gen/game/ObserverEventManager.h"
#include "ogre/core/OgreSingleton.h"
#include <map>

#include "stubs.h"
// AUTO_COMPAT2_DEFS
#define VectorTableLookup(...) ((uintptr_t)0)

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
static void auto_009c5b2c(undefined4 param_1 = 0);
static uintptr_t iRam009c5e44 = 0;
static uintptr_t iRam009c5e48 = 0;
static uintptr_t iRam009c5e50 = 0;
static uintptr_t iRam009c5e54 = 0;
static uintptr_t iRam009c5e58 = 0;
static uintptr_t iRam009c5e5c = 0;
static uintptr_t uRam009c5e4c = 0;
static uintptr_t extraout_r3 = 0;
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
static void auto_009c2ea8(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, char param_5 = 0);
static uintptr_t iRam009c2f3c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009c500c(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x006a8e18(...);
extern "C" int func_0x006f8248(...);
extern "C" int func_0x006fa49c(...);
extern "C" int func_0x009c36bc(...);
extern "C" int FUN_009c4948(...);
extern "C" int FUN_009c4d60(...);
static uintptr_t iRam009c52e0 = 0;
static uintptr_t iRam009c52e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009c4d60(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x009acec4(...);
extern "C" int func_0x009c35d8(...);
static uintptr_t iRam009c5004 = 0;
static uintptr_t iRam009c5008 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static int auto_009c6310(int *param_1 = 0, int param_2 = 0, int *param_3 = 0);
extern "C" int func_0x0069b6f8(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00997d2c(...);
extern "C" int func_0x009c2028(...);
extern "C" int func_0x009c42c0(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4dd0(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab50b4(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00abd3fc(...);
extern "C" int func_0x00ad3fb0(...);
extern "C" int func_0x00ad4ac0(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00afdd28(...);
extern "C" int func_0x00d4fd1c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d68274(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_009c1f58(...);
static uintptr_t iRam009c63e4 = 0;
static uintptr_t iRam009c6820 = 0;
static uintptr_t iRam009c6824 = 0;
static uintptr_t iRam009c6828 = 0;
static uintptr_t iRam009c682c = 0;
static uintptr_t iRam009c6830 = 0;
static uintptr_t iRam009c6834 = 0;
static uintptr_t iRam009c6838 = 0;
static uintptr_t iRam009c683c = 0;
static uintptr_t iRam009c6840 = 0;
static uintptr_t iRam009c6844 = 0;
static uintptr_t iRam009c6848 = 0;
static uintptr_t iRam009c684c = 0;
static uintptr_t iRam009c6850 = 0;
static uintptr_t iRam009c6854 = 0;
static uintptr_t iRam009c6858 = 0;
static uintptr_t iRam009c685c = 0;
static uintptr_t iRam009c6860 = 0;
static uintptr_t iRam009c6864 = 0;
static uintptr_t iRam009c6868 = 0;
static uintptr_t uRam009c6a10 = 0;
static uintptr_t uRam009c6a14 = 0;
static uintptr_t uRam009c6a18 = 0;
static uintptr_t uRam009c6a1c = 0;
static uintptr_t uRam009c6a20 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c24c4(int *param_1 = 0, uint param_2 = 0, uint param_3 = 0);
extern "C" int func_0x006f801c(...);
extern "C" int func_0x0094589c(...);
extern "C" int func_0x0094612c(...);
static uintptr_t iRam009c2750 = 0;
static uintptr_t iRam009c2758 = 0;
static uintptr_t iRam009c2760 = 0;
static uintptr_t uRam009c2754 = 0;
static uintptr_t uRam009c275c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c5e78(undefined4 *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x006f8b74(...);
extern "C" int func_0x006fac14(...);
extern "C" int func_0x009c174c(...);
extern "C" int func_0x009c52f0(...);
extern "C" int func_0x009c53a4(...);
extern "C" int func_0x009c59f8(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x0188561c(...);
extern "C" int FUN_009c2b38(...);
static uintptr_t iRam009c616c = 0;
static uintptr_t iRam009c6170 = 0;
static uintptr_t iRam009c6174 = 0;
static uintptr_t iRam009c6178 = 0;
static uintptr_t iRam009c617c = 0;
static uintptr_t iRam009c6180 = 0;
static uintptr_t iRam009c6184 = 0;
static uintptr_t iRam009c6188 = 0;
static uintptr_t iRam009c618c = 0;
static uintptr_t iRam009c6190 = 0;
static uintptr_t iRam009c6194 = 0;
static uintptr_t iRam009c6260 = 0;
static uintptr_t uRam009c625c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c3960(int *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009c16f0(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x018719ac(...);
static uintptr_t iRam009c3a6c = 0;
static uintptr_t iRam009c3a70 = 0;
static uintptr_t iRam009c3a74 = 0;
static uintptr_t iRam009c3a78 = 0;
static uintptr_t iRam009c3a7c = 0;
static uintptr_t iRam009c3e14 = 0;
static uintptr_t iRam009c3e18 = 0;
static uintptr_t iRam009c3e1c = 0;
static uintptr_t iRam009c3e20 = 0;
static uintptr_t iRam009c3e24 = 0;
static uintptr_t iRam009c3e28 = 0;
static uintptr_t iRam009c3e2c = 0;
static uintptr_t iRam009c3e30 = 0;
static uintptr_t iRam009c3e34 = 0;
static uintptr_t iRam009c3e38 = 0;
static uintptr_t iRam009c3e3c = 0;
static uintptr_t iRam009c3e40 = 0;
static uintptr_t iRam009c3e44 = 0;
static uintptr_t iRam009c3e48 = 0;
static uintptr_t iRam009c3e4c = 0;
static uintptr_t iRam009c3e50 = 0;
static uintptr_t iRam009c41f0 = 0;
static uintptr_t iRam009c41f4 = 0;
static uintptr_t iRam009c41f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c1ce0(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00a68690(...);
extern "C" int func_0x00af7528(...);
static uintptr_t iRam009c1ea0 = 0;
static uintptr_t iRam009c1ea4 = 0;
static uintptr_t iRam009c1ea8 = 0;
static uintptr_t iRam009c1eac = 0;
static uintptr_t iRam009c1eb0 = 0;
static uintptr_t iRam009c1eb4 = 0;
static uintptr_t iRam009c1eb8 = 0;
static uintptr_t iRam009c1ebc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c720c(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f85bc(...);
extern "C" int func_0x00946208(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_009c6bb4(...);
static uintptr_t iRam009c72fc = 0;
static uintptr_t iRam009c7300 = 0;
static uintptr_t iRam009c7304 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c73ac(int *param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f8bdc(...);
extern "C" int func_0x009463c0(...);
extern "C" int func_0x009c1bb8(...);
extern "C" int func_0x009c720c(...);
static uintptr_t iRam009c753c = 0;
static uintptr_t iRam009c7544 = 0;
static uintptr_t uRam009c7540 = 0;
static uintptr_t uRam009c7548 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c4948(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x006f8ac4(...);
extern "C" int func_0x009c1f38(...);
extern "C" int func_0x009c48a0(...);
static uintptr_t iRam009c4b44 = 0;
static uintptr_t iRam009c4b48 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009c2b38(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f7f6c(...);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f8060(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x009c1af0(...);
extern "C" int func_0x009c1c40(...);
static uintptr_t iRam009c2d18 = 0;

extern "C" undefined4 *g_DefManager_singleton;

/* 原库源 typeinfo 槽 (镜像 0x01b6e800, typeinfo for BaseContainer), GOT 间接槽, 运行期填充. */
static int32_t g_backPackTiBaseContainer = 0;

BackPack::BackPack()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
}

BackPack::BackPack(ClientPlayer*)
{
}

BackPack::~BackPack()
{
}

void BackPack::ItemChangeForTrigger(bool a1, WCoord& a2, int a3, int a4, int a5)
{
  /* 栈上构造 ObserverEvent: 坐标三轴转 float 置 Position, 方块号置 Block, (itemId, count, -1) 置 Item;
     a1 为真触发 Backpack.ItemPutIn, 否则 Backpack.ItemTakeOut, 事件随函数结束析构. */
  ObserverEvent event;
  event.SetData_Position(static_cast<float>(a2.x), static_cast<float>(a2.y), static_cast<float>(a2.z));
  event.SetData_Block(a3);
  event.SetData_Item(a4, a5, -1);
  if (a1) {
    Ogre::Singleton<ObserverEventManager>::ms_Singleton->OnTriggerEvent("Backpack.ItemPutIn", &event);
  } else {
    Ogre::Singleton<ObserverEventManager>::ms_Singleton->OnTriggerEvent("Backpack.ItemTakeOut", &event);
  }
}

// ---- ItemChangeForTrigger @ 0x009c6bb4 ----
void BackPack::ItemChangeForTrigger(bool a1, int a2, int a3, int a4)
{
  /* 原库要求宿主玩家与世界存在且处于创造运行模式: 按 a2 取容器, 若可转成 WorldContainer
     则取其 +0x28/+0x2c/+0x30 的坐标, 无则坐标归零; 以该坐标取方块号后转 5 参重载. */
  uintptr_t const player = *reinterpret_cast<uintptr_t const *>(reinterpret_cast<char *>(this) + 0x0);
  if (player == 0) {
    return;
  }
  uintptr_t const worldAddr =
      static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(player + 0x90));
  if (worldAddr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(worldAddr);
  if (world->isGameMakerRunMode() == 0) {
    return;
  }
  WCoord coord;
  coord.x = 0;
  coord.y = 0;
  coord.z = 0;
  uint32_t const container = static_cast<uint32_t>(getContainer(a2));
  if (container != 0) {
    uintptr_t const cast = __dynamic_cast(
        reinterpret_cast<void *>(static_cast<uintptr_t>(container)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_backPackTiBaseContainer)),
        *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiWorldContainer)), 0);
    if (cast != 0) {
      coord.x = *reinterpret_cast<int32_t const *>(cast + 0x28);
      coord.y = *reinterpret_cast<int32_t const *>(cast + 0x2c);
      coord.z = *reinterpret_cast<int32_t const *>(cast + 0x30);
    }
  }
  int const blockId = static_cast<int>(world->getBlockID(reinterpret_cast<uintptr_t>(&coord)));
  ItemChangeForTrigger(a1, coord, blockId, a3, a4);
  return;
}

// ---- addBackPackData @ 009c4d1c
void BackPack::addBackPackData(int a1, int a2, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const& a3)
{
  /* 在 map 中找到键 a1 则值加 a2, 否则插入新项赋 a2 (与 map[a1] += a2 等价). */
  std::map<int, int> *const m = reinterpret_cast<std::map<int, int> *>(
      const_cast<void *>(reinterpret_cast<void const *>(&a3)));
  (*m)[a1] += a2;
}

undefined4 BackPack::addCraftProduct(CraftingDef const*, PackContainer*, int)
{
  return (undefined4)0;
}

void BackPack::addItem(int, int, int)
{
}

int BackPack::addItem(int a1, int a2, int a3, int a4, int const* a5, void* a6, char const* a7)
{
  /* 原库按 a4 决定先放哪个格子: 1 先放快捷栏起始格, 2 先放首格; 每次经该格子的虚表槽 0x2c
     尝试放入, 放不满就把剩下的数量转投另一个格子. */
  typedef int (*AddFn)(void*, int, int, int, int const*, void*, char const*);
  int total = 0;
  if (a4 == 1) {
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(getPack(getShortcutStartIndex())));
    total = reinterpret_cast<AddFn>(*reinterpret_cast<uintptr_t*>(
        *reinterpret_cast<uintptr_t*>(first) + 0x2c))(first, a1, a2, -1, a5, a6, a7);
    if (total < a3) {
      void* second = reinterpret_cast<void*>(static_cast<uintptr_t>(getPack(0)));
      total += reinterpret_cast<AddFn>(*reinterpret_cast<uintptr_t*>(
          *reinterpret_cast<uintptr_t*>(second) + 0x2c))(second, a1, a3 - total, -1, a5, a6, a7);
    }
  } else if (a4 == 2) {
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(getPack(0)));
    total = reinterpret_cast<AddFn>(*reinterpret_cast<uintptr_t*>(
        *reinterpret_cast<uintptr_t*>(first) + 0x2c))(first, a1, a2, -1, a5, a6, a7);
    if (total < a3) {
      void* second = reinterpret_cast<void*>(static_cast<uintptr_t>(getPack(getShortcutStartIndex())));
      total += reinterpret_cast<AddFn>(*reinterpret_cast<uintptr_t*>(
          *reinterpret_cast<uintptr_t*>(second) + 0x2c))(second, a1, a2, -1, a5, a6, a7);
    }
  }
  return total;
}

// ---- addItemToEquip @ 009c1ec0
void BackPack::addItemToEquip(int a1, int a2, int a3)
{
  /* a2 须落在装备格区间 [8000, 8999]; 若原格有物先通知脱装备, 再 setItem(itemId, slot, count, ""), 最后通知穿上. */
  if (static_cast<uint32_t>(a2 - 8000) > 999u) {
    return;
  }
  uintptr_t const grid = static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(a2)));
  if (grid != 0) {
    uintptr_t const player = *reinterpret_cast<uintptr_t const *>(reinterpret_cast<char const *>(this));
    int const itemId = static_cast<int>(reinterpret_cast<BackPackGrid *>(grid)->getItemID());
    reinterpret_cast<ClientPlayer *>(player)->onDisApplyEquips(itemId);
  }
  setItem(a1, a2, a3, "");
  uintptr_t const player = *reinterpret_cast<uintptr_t const *>(reinterpret_cast<char const *>(this));
  reinterpret_cast<ClientPlayer *>(player)->onApplyEquips(a1);
}

int BackPack::addItemWithPickUp(int, int, int, int, int const*, void*, char const*)
{
  return (int)0;
}

undefined4 * BackPack::addStorageItem(int, int, int)
{
  return (undefined4 *)0;
}

// ---- afterChangeGrid @ 0x009c1c40 ----
void BackPack::afterChangeGrid(int slot)
{
  uint32_t containerAddr = getContainer(slot);
  if (containerAddr != 0) {
    reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(containerAddr))->afterChangeGrid(slot);
  }
}

void BackPack::attachContainer(BaseContainer* a1)
{
  /* 原库按 a1[+4] 对 1000 整除得容器槽号, 把 a1 写进 this + 4 + 槽号*4;
     若 this+0 的对象存在且其虚表槽 0x300 返回非 0, 再经 a1 虚表槽 0x14 通知. */
  const int index =
      static_cast<int>(*reinterpret_cast<const int *>(reinterpret_cast<const char *>(a1) + 4)) / 1000;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + (index + 1) * 4) =
      reinterpret_cast<uintptr_t>(a1);
  const uintptr_t host = *reinterpret_cast<const uintptr_t *>(this);
  if (host != 0) {
    const int ok = reinterpret_cast<int (*)(void *)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(host) + 0x300))(
        reinterpret_cast<void *>(host));
    if (ok != 0) {
      reinterpret_cast<void (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(a1) + 0x14))(
          reinterpret_cast<void *>(a1));
    }
  }
  return;
}

undefined4 BackPack::canPutItem(int slot)
{
  uint32_t container = getContainer(slot);
  if (container == 0) {
    return 0;
  }
  return reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(container))->canPutItem(slot);
}

// ---- checkCanCraftNum @ 0x009c36bc ----
undefined4 BackPack::checkCanCraftNum(int, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const&)
{
  /* 原生体经 DefManager::getCraftingDef 与 GetNeedMaterialID 两张未定名依赖, 整函数跳过. */
  return (undefined4)0;
}

uint BackPack::checkCraftingMaterial(int)
{
  return (uint)0;
}

undefined4 BackPack::checkOneMaterialCraftNum(int, int, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const&, bool)
{
  return (undefined4)0;
}

// ---- clearEnchant @ 0x009c3030 ----
void BackPack::clearEnchant(int arg1)
{
  uintptr_t grid = rbGetPtrSlot(index2Grid(arg1));
  if ((grid != 0) && (*(uint32_t*)(grid + 0x24) != 0)) {
    BackPackGrid* g = reinterpret_cast<BackPackGrid*>(grid);
    undefined4 enchant = g->getDurationEnchant();
    const int zero[2] = {0, 0};
    g->setEnchants(0, zero);
    g->onEnchantChange(static_cast<int>(enchant));
  }
}

// ---- clearPack @ 0x009c2a8c ----
void BackPack::clearPack()
{
  const int slots[] = {0, 1000, 8000};
  for (int slot : slots) {
    uintptr_t container = getContainer(slot);
    if (container != 0) {
      (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t*)(container + 0x8)))(container);
    }
  }
}

// ---- clearPackByType @ 0x009c2a80 ----
void BackPack::clearPackByType(int)
{
  uintptr_t container = getContainer(0);
  if (container != 0) {
    (reinterpret_cast<void (*)(uintptr_t)>(*(uintptr_t*)(container + 0x8)))(container);
  }
}

void BackPack::consumeOneMaterial(int arg0, int arg1, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const& arg2, bool arg3)
{
  auto_009c2ea8((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)));
}

void BackPack::detachContainer(BaseContainer* a1)
{
  /* 与 attachContainer 对称: 槽号同样由 a1[+4] 整除 1000 得到;
     宿主虚表槽 0x300 非 0 时先经 a1 虚表槽 0x18 通知, 再把该槽清空. */
  const int index =
      static_cast<int>(*reinterpret_cast<const int *>(reinterpret_cast<const char *>(a1) + 4)) / 1000;
  const uintptr_t host = *reinterpret_cast<const uintptr_t *>(this);
  if (host != 0) {
    const int ok = reinterpret_cast<int (*)(void *)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(host) + 0x300))(
        reinterpret_cast<void *>(host));
    if (ok != 0) {
      reinterpret_cast<void (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(a1) + 0x18))(
          reinterpret_cast<void *>(a1));
    }
  }
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + (index + 1) * 4) = 0;
  return;
}

// ---- discardItem @ 0x009c2764 ----
void BackPack::discardItem(int, int)
{
  if (f0004_u32 == 0) {
    return;
  }
  /* 原生体调用 ClientPlayer::throwBackpackItem, 参数来自调用约定未定名项, 整调用跳过. */
}

void BackPack::doCrafting(int arg0, int* arg1)
{
  auto_009c6310((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)arg1));
}

// ---- doRepair @ 0x009c3024 ----
void BackPack::doRepair(int a1)
{
  reinterpret_cast<RepairContainer *>((uintptr_t)(*(uint32_t *)((char *)(const void *)this + 0x40)))->doRepair(a1);
}

int BackPack::enchant(int slot, int enchantId)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == nullptr) {
    return 0;
  }
  if (static_cast<int>(grid->addEnchant(enchantId, true)) == 0) {
    return 0;
  }
  afterChangeGrid(slot);
  return 1;
}

undefined4 BackPack::enoughGridForItem(int itemId, int count)
{
  if (itemId <= 0 || count < 1) {
    return 0;
  }

  DefManager* defManager = reinterpret_cast<DefManager*>(g_DefManager_singleton);
  if (defManager == 0) {
    return 0;
  }
  uint32_t itemDef = defManager->getItemDef(itemId, false);
  if (itemDef == 0) {
    return 0;
  }

  uint32_t normalAddr = getContainer(0);
  uint32_t shortcutAddr = getContainer(static_cast<int>(getShortcutStartIndex()));
  if (normalAddr == 0 || shortcutAddr == 0) {
    return 0;
  }

  int maxStack = *reinterpret_cast<int*>(static_cast<uintptr_t>(itemDef) + 0x144);
  int available = 0;
  uint32_t containerAddrs[2] = {normalAddr, shortcutAddr};
  for (uint32_t containerAddr : containerAddrs) {
    auto* container = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(containerAddr));
    uint32_t begin = container->f000c_u32;
    uint32_t end = container->f0010_u32;
    if (end <= begin) {
      continue;
    }

    uint32_t gridCount = (end - begin) / 60;
    for (uint32_t i = 0; i < gridCount; ++i) {
      auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
      if (grid->isEmpty()) {
        available += maxStack;
      } else if (static_cast<int>(grid->getItemID()) == itemId) {
        available += maxStack - static_cast<int>(grid->getNum());
      }
    }
  }

  return count <= available ? 1 : 0;
}

int BackPack::enoughGridForItemMaxNum(int, int)
{
  return (int)0;
}

int BackPack::findItemInNormalPack(int itemId)
{
  uint32_t shortcut = getPack(static_cast<int>(getShortcutStartIndex()));
  int index = -1;
  if (shortcut != 0) {
    index = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(shortcut))->findItem(itemId);
  }
  if (index < 0) {
    uint32_t normal = getPack(0);
    if (normal != 0) {
      index = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(normal))->findItem(itemId);
    }
  }
  return index;
}

undefined4 BackPack::getContainer(int a1)
{
  uint32_t idx = (uint32_t)(a1 / 1000);
  if (idx < 0x2b) {
    return (undefined4)(*(uint32_t *)((char *)this + idx * 4 + 4));
  }
  return (undefined4)0;
}



// ---- getCurCraftId @ 0x009c2f50 ----
// ---- getCurCraftId @ 0x009c2f50 ----
undefined4 BackPack::getCurCraftId(int arg1)
{
  return *(undefined4 *)(arg1 * 4 + ((int32_t)f00b0_u32));
}

// ---- getCurCraftIdsNum @ 009c2f40
// ---- getCurCraftIdsNum @ 0x009c2f40 ----
int BackPack::getCurCraftIdsNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0xb4))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0xb0))))) >> (int32_t)(2));
}

int BackPack::getEmptyBagIndex()
{
  uint32_t containerAddr = getPack(0);
  if (containerAddr == 0) {
    return -1;
  }

  auto* container = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(containerAddr));
  uint32_t begin = container->f000c_u32;
  for (int i = 0; i < 30; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
    if (grid->isEmpty()) {
      return i;
    }
  }
  return -1;
}

int BackPack::getEmptyShortcutIndex()
{
  int start = static_cast<int>(getShortcutStartIndex());
  uint32_t containerAddr = getPack(start);
  if (containerAddr == 0) {
    return -1;
  }

  auto* container = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(containerAddr));
  uint32_t begin = container->f000c_u32;
  for (int i = 0; i < 8; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(static_cast<uintptr_t>(begin + i * 60));
    if (grid->isEmpty()) {
      return start + i;
    }
  }
  return -1;
}

undefined4 BackPack::getGridCount(int arg1)
{
  BaseContainer* const container = reinterpret_cast<BaseContainer*>((uintptr_t)(uint32_t)getContainer(arg1));
  if (container == 0) {
    return (undefined4)0;
  }
  return container->getGridCount();
}

undefined4 BackPack::getGridDuration(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)0;
  }
  if (grid->isEmpty()) {
    return (undefined4)0;
  }
  return grid->getDuration();
}

undefined4 BackPack::getGridEnchantColor(int)
{
  return (undefined4)0;
}

undefined4 BackPack::getGridEnchantId(int p2, int p3)
{
  uintptr_t grid = (uintptr_t)this->index2Grid(p2);
  if (grid == 0) {
    return (undefined4)0;
  }
  return reinterpret_cast<BackPackGrid *>(grid)->getIthEnchant(p3);
}

undefined4 BackPack::getGridEnchantNum(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)0;
  }
  if (grid->isEmpty()) {
    return (undefined4)0;
  }
  return grid->getNumEnchant();
}

undefined4 BackPack::getGridEnough(int arg1)
{
  uintptr_t const grid = (uintptr_t)index2Grid(arg1);
  if (grid == 0)
    return (undefined4)0;
  uint32_t value;
  __builtin_memcpy(&value, (void const*)((char const*)grid + 0x2c), 4);
  return (undefined4)value;
}

undefined4 BackPack::getGridItem(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)0;
  }
  return grid->getItemID();
}

int BackPack::getGridItemName(int slot)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == 0 || grid->f0024_ptr == 0) {
    return 0;
  }
  return static_cast<int>(*reinterpret_cast<uint32_t*>(
      static_cast<uintptr_t>(grid->f0024_ptr) + 0x4c));
}

undefined4 BackPack::getGridMaxDuration(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)0xffffffffu;
  }
  return grid->getMaxDuration();
}

undefined4 BackPack::getGridMaxStack(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)1;
  }
  if (grid->f0024_ptr == 0) {
    return (undefined4)1;
  }
  return grid->getMaxStack();
}

undefined4 BackPack::getGridNum(int arg1)
{
  BackPackGrid* const grid = reinterpret_cast<BackPackGrid*>((uintptr_t)(uint32_t)index2Grid(arg1));
  if (grid == 0) {
    return (undefined4)0;
  }
  if (grid->isEmpty()) {
    return (undefined4)0;
  }
  return grid->getNum();
}

int BackPack::getGridSidStr(int slot)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == 0) {
    return 0;
  }
  return static_cast<int>(grid->f0038_u32);
}

undefined4 BackPack::getGridSortId(int arg1)
{
  uintptr_t const grid = (uintptr_t)index2Grid(arg1);
  if (grid == 0)
    return (undefined4)0;
  uint32_t value;
  __builtin_memcpy(&value, (void const*)((char const*)grid + 0x30), 4);
  return (undefined4)value;
}

undefined4 BackPack::getGridToolType(int slot)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == 0 || static_cast<int>(grid->getItemID()) < 1) {
    return 0xffffffffu;
  }

  DefManager* defManager = reinterpret_cast<DefManager*>(g_DefManager_singleton);
  if (defManager == 0) {
    return 0xffffffffu;
  }

  uint32_t toolDef = defManager->getToolDef(static_cast<int>(grid->getItemID()));
  if (toolDef == 0) {
    return 0xffffffffu;
  }
  return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(toolDef) + 0x44);
}

undefined4 BackPack::getGridUserdata(int arg1)
{
  uintptr_t const grid = (uintptr_t)index2Grid(arg1);
  if (grid == 0)
    return (undefined4)0xffffffffu;
  uint32_t value;
  __builtin_memcpy(&value, (void const*)((char const*)grid + 0x28), 4);
  return (undefined4)value;
}

int BackPack::getGridUserdataStr(int slot)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == 0) {
    return 0;
  }
  return static_cast<int>(grid->f0034_u32);
}

int BackPack::getItemCountInNormalPack(int itemId)
{
  int total = 0;
  uint32_t shortcut = getPack(static_cast<int>(getShortcutStartIndex()));
  if (shortcut != 0) {
    total += reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(shortcut))->getItemCount(itemId);
  }

  uint32_t normal = getPack(0);
  if (normal != 0) {
    total += reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(normal))->getItemCount(itemId);
  }
  return total;
}

undefined4 BackPack::getPack(int a1)
{
  uint32_t idx = (uint32_t)(a1 / 1000);
  if (idx < 0x1f41) {
    return (undefined4)(*(uint32_t *)((char *)this + idx * 4 + 4));
  }
  return (undefined4)0;
}

int BackPack::getShorCutEmptyGridNum()
{
  uint32_t containerAddr = getContainer(static_cast<int>(getShortcutStartIndex()));
  if (containerAddr == 0) {
    return 0;
  }

  auto* container = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(containerAddr));
  if (container->f0010_u32 < container->f000c_u32) {
    return 0;
  }

  uint32_t count = (container->f0010_u32 - container->f000c_u32) / 60;
  int emptyCount = 0;
  for (uint32_t i = 0; i < count; ++i) {
    auto* grid = reinterpret_cast<BackPackGrid*>(
        static_cast<uintptr_t>(container->f000c_u32 + i * 60));
    if (grid->isEmpty()) {
      ++emptyCount;
    }
  }
  return emptyCount;
}

undefined4 BackPack::getShortcutStartIndex()
{

  /* 0x009c1f38: 家园创造模式快捷栏容器基号为 42000, 其余为 1000. */
  return isHomeLandGameMakerMode() ? static_cast<undefined4>(0xA410u)
                                  : static_cast<undefined4>(1000u);

}

int BackPack::index2Grid(int slot)
{
  uint32_t container = getContainer(slot);
  if (container == 0) {
    return 0;
  }
  uint32_t grid = reinterpret_cast<PackContainer*>(
      static_cast<uintptr_t>(container))->index2Grid(slot);
  return static_cast<int>(grid);
}

undefined4 BackPack::isHomeLandGameMakerMode()
{
  uintptr_t player = *(uintptr_t *)((char *)this + 0x0);
  if (player == 0) {
    return (undefined4)0;
  }
  return (undefined4)(reinterpret_cast<ClientPlayer *>(player)->isHomeLandGameMakerMode() ? 1 : 0);
}

int BackPack::lootItem(int, int)
{
  return (int)0;
}

// ---- mendItem @ 0x009c1c58 ----
void BackPack::mendItem(int slot, int duration)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid != nullptr && !grid->isEmpty()) {
    grid->addDuration(duration, true);
    afterChangeGrid(slot);
  }
}

undefined4 BackPack::mergeItem(int, int)
{
  return (undefined4)0;
}

void BackPack::mergePack(int arg0, bool arg1)
{
  auto_009c2b38((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

undefined4 BackPack::moveItem(BackPackGrid*, int&, int, int)
{
  return (undefined4)0;
}

undefined4 BackPack::moveItem(int, int, int)
{
  return (undefined4)0;
}

void BackPack::placeItem(int arg0, int arg1, int arg2)
{
  auto_009c73ac((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void BackPack::removeItem(int arg0, int arg1)
{
  auto_009c720c((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- removeItemFromEquip @ 009c7308
void BackPack::removeItemFromEquip(int a1, int a2)
{
  /* a1 须落在装备格区间 [8000, 8999]; 原格有物先通知脱装备, 再走 removeItem(slot, count). */
  if (static_cast<uint32_t>(a1 - 8000) > 999u) {
    return;
  }
  uintptr_t const grid = static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(a1)));
  if (grid != 0) {
    uintptr_t const player = *reinterpret_cast<uintptr_t const *>(reinterpret_cast<char const *>(this));
    int const itemId = static_cast<int>(reinterpret_cast<BackPackGrid *>(grid)->getItemID());
    reinterpret_cast<ClientPlayer *>(player)->onDisApplyEquips(itemId);
  }
  removeItem(a1, a2);
}

int BackPack::removeItemInNormalPack(int itemId, int count)
{
  if (count <= 0) {
    return 0;
  }

  int removed = 0;
  int start = static_cast<int>(getShortcutStartIndex());
  uint32_t shortcutAddr = getPack(start);
  if (shortcutAddr != 0) {
    auto* shortcut = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(shortcutAddr));
    int available = shortcut->getItemCount(itemId);
    if (available >= count) {
      shortcut->removeItemByCount(itemId, count);
      return count;
    }
    if (available > 0) {
      shortcut->removeItemByCount(itemId, available);
      removed += available;
      count -= available;
    }
  }

  uint32_t normalAddr = getPack(0);
  if (normalAddr != 0) {
    auto* normal = reinterpret_cast<PackContainer*>(static_cast<uintptr_t>(normalAddr));
    int available = normal->getItemCount(itemId);
    if (available >= count) {
      normal->removeItemByCount(itemId, count);
      removed += count;
    } else if (available > 0) {
      normal->removeItemByCount(itemId, available);
      removed += available;
    }
  }
  return removed;
}

// ---- replaceItem @ 0x009c1c88 ----
void BackPack::replaceItem(int slot, int itemId, int count, int duration,
                           int enchantNum, int* enchants, void* userdata,
                           char const* userdataStr)
{
  BackPackGrid* grid = reinterpret_cast<BackPackGrid*>(
      static_cast<uintptr_t>(static_cast<uint32_t>(index2Grid(slot))));
  if (grid == nullptr) {
    return;
  }

  grid->setItem(itemId, count, duration, userdata, 1, 0, userdataStr, "");
  grid->setEnchants(enchantNum, enchants);
  afterChangeGrid(slot);
}

void BackPack::setBackPackData(_cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const& arg0)
{
  auto_009c4948((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void BackPack::setCreateModeShortCut()
{
  /* 原库取快捷栏起始格所在容器, 遍历其中 60 字节一项的格子向量: 数量槽(+0x24)非零的格子
     把数量置 1, 再按它的索引调 afterChangeGrid 刷新; 每轮重读向量首尾指针. */
  const uintptr_t container =
      static_cast<uintptr_t>(getContainer(static_cast<int>(getShortcutStartIndex())));
  uintptr_t begin = *reinterpret_cast<const uintptr_t *>(container + 0x0c);
  uintptr_t end = *reinterpret_cast<const uintptr_t *>(container + 0x10);
  unsigned int i = 0;
  if ((static_cast<unsigned int>(static_cast<uint32_t>(end - begin) >> 2) * 0x11111111u) != 0u) {
    do {
      BackPackGrid *grid = reinterpret_cast<BackPackGrid *>(begin + i * 0x3c);
      if (*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(grid) + 0x24) != 0u) {
        grid->setNum(1);
        const uintptr_t nowBegin = *reinterpret_cast<const uintptr_t *>(container + 0x0c);
        BackPackGrid *again = reinterpret_cast<BackPackGrid *>(nowBegin + i * 0x3c);
        afterChangeGrid(static_cast<int>(again->getIndex()));
        begin = *reinterpret_cast<const uintptr_t *>(container + 0x0c);
        end = *reinterpret_cast<const uintptr_t *>(container + 0x10);
      }
      i++;
    } while (i < (static_cast<unsigned int>(static_cast<uint32_t>(end - begin) >> 2) * 0xEEEEEEEFu));
  }
  return;
}

void BackPack::setItem(int arg0, int arg1, int arg2, char const* arg3)
{
  auto_009c1ce0((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3));
}

void BackPack::setItemWithoutLimit(int arg0, int arg1, int arg2, char const* arg3, char const* arg4)
{
  auto_009c3960((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)arg3));
}

undefined4 BackPack::shiftMoveItem(int, int)
{
  return (undefined4)0;
}

uint BackPack::showRecipeProduct()
{
  return (uint)0;
}

void BackPack::simulationDoCrafting(int arg0, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const& arg1, _cg_tmpl_std_map_int_int_std_less_int_std_allocator_std_pair_int_const_int const& arg2, _cg_tmpl_std_vector_int_std_allocator_int& arg3, int arg4, int arg5)
{
  auto_009c4d60((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void BackPack::sortPack(int arg0, bool arg1)
{
  auto_009c5e78((undefined4 *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void BackPack::sortStorageBox()
{
  auto_009c5b2c((undefined4)((uintptr_t)this));
}

void BackPack::swapItem(int arg0, int arg1)
{
  auto_009c24c4((int *)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

int BackPack::takeItemFrom(int, int)
{
  return (int)0;
}

int BackPack::tryAddItem(int, int, int, int, int*, void*, char const*)
{
  return (int)0;
}

void BackPack::updateCraftContainer(int arg0, int arg1, int arg2)
{
  auto_009c500c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

// ---- updateProductContainer @ 0x009c6264 ----
void BackPack::updateProductContainer(int a1)
{
  /* 原库按 a1 取容器并 initGrids: 先遍历 ModManager +8 链表逐条 addCraftProduct,
     再遍历 DefManager 的配方, 跳过 ModManager 已提供同编号的配方, 最后 sortPack. */
  uint32_t const container = static_cast<uint32_t>(getContainer(a1));
  if (container == 0) {
    return;
  }
  PackContainer *const pack = reinterpret_cast<PackContainer *>(static_cast<uintptr_t>(container));
  pack->initGrids(a1);
  ModManager *const modMgr = Ogre::Singleton<ModManager>::ms_Singleton;
  for (uintptr_t node = static_cast<uintptr_t>(modMgr->fld_0x8_u32()); node != 0;
       node = *reinterpret_cast<uintptr_t const *>(node)) {
    addCraftProduct(reinterpret_cast<CraftingDef const *>(node + 8), pack, a1);
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int count = defs->getCraftingDefNum();
  for (int i = 0; i < count; ++i) {
    uintptr_t const defPtr =
        static_cast<uintptr_t>(static_cast<uint32_t>(defs->getCraftingDefByIndex(i)));
    if (defPtr != 0 &&
        modMgr->tryGetCraftingDef(static_cast<int>(*reinterpret_cast<uint32_t const *>(defPtr))) == 0) {
      addCraftProduct(reinterpret_cast<CraftingDef const *>(defPtr), pack, a1);
    }
    count = defs->getCraftingDefNum();
  }
  sortPack(a1, false);
  return;
}

// ---- validateItems @ 009c1b68
void BackPack::validateItems()
{
  return;
  return;
}

static_assert(sizeof(BackPack_layout32) == 768, "sizeof mismatch for BackPack");
static_assert(offsetof(BackPack_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(BackPack_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0001) == 1, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0010) == 16, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0048) == 72, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_0090) == 144, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(BackPack_layout32, _pad_02ec) == 748, "offset mismatch");


static void auto_009c2b38(undefined4 param_1, undefined4 param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  iVar1 = func_0x009c1af0();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0xc);
    iVar4 = *(int *)(iVar1 + 0x10);
    if ((iVar4 - iVar5 >> 2) * 0x11111111 != 0) {
      uVar12 = 1;
      iVar8 = 0;
      do {
        iVar7 = *(int *)(iVar5 + iVar8 + 0x24);
        if (iVar7 == 0) {
code_r0x009c2b80:
          uVar6 = (iVar4 - iVar5 >> 2) * -0x11111111;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x144);
          iVar4 = func_0x006f7f74();
          iVar5 = *(int *)(iVar1 + 0xc);
          if (iVar7 <= iVar4) {
            iVar4 = *(int *)(iVar1 + 0x10);
            goto code_r0x009c2b80;
          }
          iVar4 = *(int *)(iVar1 + 0x10);
          iVar11 = iVar5 + iVar8;
          iVar7 = iVar4 - iVar5 >> 2;
          if ((uintptr_t)(iVar7 * -0x11111111) < uVar12 || -uVar12 == iVar7 * 0x11111111) {
            return;
          }
          uVar9 = uVar12;
          iVar7 = iVar8;
          do {
            iVar7 = iVar7 + 0x3c;
            iVar10 = iVar5 + iVar7;
            if ((*(int **)(iVar10 + 0x24) != (int *)0x0) &&
               (**(int **)(iVar11 + 0x24) == **(int **)(iVar10 + 0x24))) {
              iVar5 = (*(int **)(iVar11 + 0x24))[0x51];
              iVar4 = func_0x006f7f74(iVar11);
              iVar5 = iVar5 - iVar4;
              iVar4 = func_0x006f7f74(iVar10);
              if (iVar5 < iVar4) {
                func_0x006f8060(iVar10,-iVar5);
                func_0x006f8060(iVar11,iVar5);
                if (param_3 == 0) goto code_r0x009c2c68;
                uVar2 = func_0x006f7f6c(iVar11);
                func_0x009c1c40(param_1,uVar2);
code_r0x009c2ca8:
                iVar4 = func_0x006f7f74(iVar11);
                if (*(int *)(*(int *)(iVar11 + 0x24) + 0x144) <= iVar4) {
code_r0x009c2cb8:
                  iVar5 = *(int *)(iVar1 + 0xc);
                  iVar4 = *(int *)(iVar1 + 0x10);
                  if ((uintptr_t)((iVar4 - iVar5 >> 2) * -0x11111111) <= uVar12) {
                    return;
                  }
                  goto code_r0x009c2ba2;
                }
              }
              else {
                uVar2 = func_0x006f7f74(iVar10);
                func_0x006f8450(iVar10,0,0,0xffffffff,0,1,0,iRam009c2d18 + 0x9c2c4a,
                                iRam009c2d18 + 0x9c2c4a);
                if (param_3 != 0) {
                  uVar3 = func_0x006f7f6c(iVar10);
                  func_0x009c1c40(param_1,uVar3);
                  func_0x006f8060(iVar11,uVar2);
                  uVar2 = func_0x006f7f6c(iVar11);
                  func_0x009c1c40(param_1,uVar2);
                  goto code_r0x009c2ca8;
                }
                func_0x006f8060(iVar11,uVar2);
code_r0x009c2c68:
                iVar4 = func_0x006f7f74(iVar11);
                if (*(int *)(*(int *)(iVar11 + 0x24) + 0x144) <= iVar4) goto code_r0x009c2cb8;
              }
              iVar5 = *(int *)(iVar1 + 0xc);
              iVar4 = *(int *)(iVar1 + 0x10);
            }
            uVar9 = uVar9 + 1;
            uVar6 = (iVar4 - iVar5 >> 2) * -0x11111111;
          } while (uVar9 < uVar6);
        }
        if (uVar6 <= uVar12) {
          return;
        }
code_r0x009c2ba2:
        iVar8 = iVar8 + 0x3c;
        uVar12 = uVar12 + 1;
      } while( true );
    }
  }
  return;
}





static void auto_009c4948(undefined4 param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_68;
  undefined1 auStack_64 [36];
  undefined4 *puStack_40;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x009c1af0(param_1,0);
  uVar2 = func_0x009c1f38(param_1);
  iVar3 = func_0x009c1af0(param_1,uVar2);
  if ((iVar1 != 0) &&
     (iVar6 = *(int *)(iVar1 + 0xc), (*(int *)(iVar1 + 0x10) - iVar6 >> 2) * 0x11111111 != 0)) {
    uVar7 = 0;
    iVar8 = *(int *)(iRam009c4b44 + 0x9c499a);
    do {
      func_0x006f8ac4(auStack_64,iVar6 + uVar7 * 0x3c);
      if (puStack_40 != (undefined4 *)0x0) {
        iVar6 = func_0x006f7f74(auStack_64);
        uStack_68 = *puStack_40;
        piVar4 = (int *)func_0x009c48a0(param_2,&uStack_68);
        *piVar4 = *piVar4 + iVar6;
      }
      iVar6 = iStack_2c + -0xc;
      if ((iVar6 != iVar8) && (iVar5 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iVar6,&uStack_68);
      }
      iVar6 = iStack_30 + -0xc;
      if ((iVar6 != iVar8) && (iVar5 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iVar6,&uStack_68);
      }
      iVar6 = *(int *)(iVar1 + 0xc);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)((*(int *)(iVar1 + 0x10) - iVar6 >> 2) * -0x11111111));
  }
  if ((iVar3 != 0) &&
     (iVar1 = *(int *)(iVar3 + 0xc), (*(int *)(iVar3 + 0x10) - iVar1 >> 2) * 0x11111111 != 0)) {
    uVar7 = 0;
    iVar6 = *(int *)(iRam009c4b48 + 0x9c4a6a);
    do {
      func_0x006f8ac4(auStack_64,iVar1 + uVar7 * 0x3c);
      if (puStack_40 != (undefined4 *)0x0) {
        iVar1 = func_0x006f7f74(auStack_64);
        uStack_68 = *puStack_40;
        piVar4 = (int *)func_0x009c48a0(param_2,&uStack_68);
        *piVar4 = *piVar4 + iVar1;
      }
      iVar1 = iStack_2c + -0xc;
      if ((iVar1 != iVar6) && (iVar8 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar8 < 1)) {
        func_0x01871148(iVar1,&uStack_68);
      }
      iVar1 = iStack_30 + -0xc;
      if ((iVar1 != iVar6) && (iVar8 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar8 < 1)) {
        func_0x01871148(iVar1,&uStack_68);
      }
      iVar1 = *(int *)(iVar3 + 0xc);
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uintptr_t)((*(int *)(iVar3 + 0x10) - iVar1 >> 2) * -0x11111111));
  }
  return;
}





static void auto_009c73ac(int *param_1, undefined4 param_2, uint param_3, undefined4 param_4){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = func_0x009c1bb8();
  piVar2 = (int *)func_0x009c1af0(param_1,param_3);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_3), iVar3 != 0 ||
      (iVar3 = func_0x006f7f74(uVar1), iVar3 < 1)))) {
    uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_3);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iVar3 = *(int *)(iRam009c753c + 0x9c7406);
    iStack_30 = iVar3 + 0xc;
    iStack_2c = iStack_30;
    func_0x006f8bdc(&uStack_64,uVar1,param_4);
    func_0x006f8bdc(uVar4,&uStack_64,param_4);
    func_0x009c720c(param_1,param_2,param_4);
    func_0x009c1c40(param_1,param_3);
    if (*param_1 != 0) {
      iVar5 = func_0x009463c0();
      if ((iVar5 == 0) && (param_3 <= uRam009c7540)) {
        piVar2 = (int *)*param_1;
        pcVar8 = *(code **)(*piVar2 + 0x2ec);
        uVar1 = func_0x006f7fa8(uVar4);
        uVar6 = func_0x006f7f74(uVar4);
        (*pcVar8)(piVar2,1,1,uVar1,uVar6);
      }
      iVar5 = func_0x009463c0(*param_1);
      if ((iVar5 != 0) && ((param_3 + iRam009c7544 <= uRam009c7548 || (param_3 <= uRam009c7548)))) {
        param_1 = (int *)*param_1;
        pcVar8 = *(code **)(*param_1 + 0x2ec);
        uVar1 = func_0x006f7fa8(uVar4);
        uVar4 = func_0x006f7f74(uVar4);
        (*pcVar8)(param_1,1,1,uVar1,uVar4);
      }
    }
    iVar5 = iStack_2c + -0xc;
    if ((iVar5 != iVar3) && (iVar7 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(iVar5,auStack_68);
    }
    iVar5 = iStack_30 + -0xc;
    if ((iVar5 != iVar3) && (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar5,auStack_68);
    }
  }
  return;
}





static void auto_009c720c(int *param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = iRam009c72fc + 0x9c721e;
  iVar1 = func_0x009c1bb8();
  if (iVar1 == 0) {
    return;
  }
  if (param_2 == iRam009c7300) {
    if (*param_1 != 0) {
      uVar2 = func_0x00946208();
      iVar3 = func_0x0188434c(uVar2,1000);
      if (iVar3 == 3) {
        uVar2 = func_0x00946208(*param_1);
        uVar4 = func_0x006f7fa8(iVar1);
        FUN_009c6bb4(param_1,0,uVar2,uVar4,param_3);
      }
    }
    (**(code **)(*(int *)**(undefined4 **)(iVar5 + iRam009c7304) + 0xbc))();
  }
  else {
    iVar5 = (**(code **)(*(int *)**(undefined4 **)(iVar5 + iRam009c7304) + 0xbc))();
    if ((iVar5 != 0) && (iVar5 = func_0x0188434c(param_2,1000), iVar5 == 3)) {
      uVar2 = func_0x006f7fa8(iVar1);
      FUN_009c6bb4(param_1,0,param_2,uVar2,param_3);
      iVar5 = func_0x006f7f74(iVar1);
      goto joined_r0x009c724c;
    }
  }
  iVar5 = func_0x006f7f74(iVar1);
joined_r0x009c724c:
  if (iVar5 < param_3) {
    iVar5 = func_0x006f7f74(iVar1);
    iVar5 = func_0x006f8060(iVar1,-iVar5);
  }
  else {
    iVar5 = func_0x006f8060(iVar1,-param_3);
  }
  if (iVar5 == 0) {
    func_0x006f85bc(iVar1);
  }
  func_0x009c1c40(param_1,param_2);
  return;
}





static void auto_009c1ce0(undefined4 param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  piVar1 = (int *)func_0x009c1af0(param_1,param_3);
  iVar5 = iRam009c1ea0 + 0x9c1d04;
  if ((piVar1 != (int *)0x0) &&
     ((param_4 < 1 || (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_3), iVar2 != 0)))) {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_3);
    iVar2 = func_0x00af7528(**(undefined4 **)(iVar5 + iRam009c1ea4),param_2);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) != 2)) {
      if ((param_4 == 0) || (param_2 == 0)) {
        func_0x006f8450(uVar3,0,0,0xffffffff,0,1,0,iRam009c1eb8 + 0x9c1e2e,iRam009c1eb8 + 0x9c1e2e);
      }
      else {
        func_0x006f8450(uVar3,param_2,param_4,0xffffffff,param_2,1,0,iRam009c1ea8 + 0x9c1d5a,param_5
                       );
      }
    }
    else {
      piVar1 = *(int **)(iVar5 + iRam009c1eac);
      if (*piVar1 == 0) {
        return;
      }
      func_0x018722e4(&iStack_30,iRam009c1eb0 + 0x9c1d9e,aiStack_2c);
      iVar4 = *piVar1;
      func_0x01871e10(aiStack_2c,iVar2 + 0x30);
      func_0x00a68690(iVar4,aiStack_2c,&iStack_30);
      iVar5 = *(int *)(iVar5 + iRam009c1eb4);
      if ((aiStack_2c[0] + -0xc != iVar5) &&
         (iVar2 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
        func_0x01871148(aiStack_2c[0] + -0xc,auStack_34);
      }
      if (param_4 == 0) {
        func_0x006f8450(uVar3,0,0,0xffffffff,0,1,0,iRam009c1ebc + 0x9c1e50,iRam009c1ebc + 0x9c1e50);
      }
      else {
        func_0x006f8450(uVar3,0x428,param_4,0xffffffff,param_2,1,0,iStack_30,param_5);
      }
      if ((iStack_30 + -0xc != iVar5) &&
         (iVar5 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iStack_30 + -0xc,aiStack_2c);
      }
    }
    func_0x009c1c40(param_1,param_3);
  }
  return;
}





static void auto_009c3960(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [24];
  int aiStack_68 [17];
  
  piVar1 = (int *)func_0x009c1af0(param_1,param_3);
  iVar7 = iRam009c3a6c + 0x9c3984;
  if ((piVar1 != (int *)0x0) &&
     ((param_4 < 1 || (iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_3), iVar2 != 0)))) {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_3);
    iVar2 = iRam009c3a70 + 0x9c39c6;
    func_0x006f8450(uVar3,param_2,param_4,0xffffffff,0,1,0,param_5,iVar2);
    func_0x009c1c40(param_1,param_3);
    if ((param_3 + iRam009c3a74 == 0) && (iRam009c3a78 + param_2 == 0)) {
      func_0x01639e3c(auStack_84);
      func_0x018722e4(&iStack_d4,iVar2,aiStack_68);
      func_0x018722e4(&iStack_d0,param_5,&iStack_88);
      iVar2 = func_0x0163e324(auStack_84,&iStack_d0);
      iVar8 = *(int *)(iVar7 + iRam009c3a7c);
      if ((iStack_d0 + -0xc != iVar8) &&
         (iVar6 = func_0x018858cc(iStack_d0 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iStack_d0 + -0xc,aiStack_68);
      }
      if (iVar2 != 0) {
        func_0x018722e4(&iStack_cc,iRam009c3e14 + 0x9c3a8a,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_cc);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_cc + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_cc + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_cc + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(&iStack_c8,iRam009c3e18 + 0x9c3ace,&iStack_8c);
          uVar3 = func_0x00676ddc(auStack_84,&iStack_c8);
          func_0x01871e10(aiStack_68,uVar3);
          if ((iStack_c8 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_c8 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_c8 + -0xc,&iStack_88);
          }
          func_0x01871e10(&iStack_c4,aiStack_68);
          func_0x01871b44(&iStack_c4,iRam009c3e1c + 0x9c3b08,1);
          func_0x01870a48(&iStack_d4,&iStack_c4);
          if ((iStack_c4 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_c4 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_c4 + -0xc,&iStack_88);
          }
          iVar2 = aiStack_68[0] + -0xc;
          if ((iVar2 != iVar8) &&
             (iVar6 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar2,&iStack_88);
          }
        }
        func_0x018722e4(&iStack_c0,iRam009c3e20 + 0x9c3b3e,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_c0);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_c0 + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_c0 + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_c0 + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(&iStack_bc,iRam009c3e24 + 0x9c3b80,&iStack_8c);
          uVar3 = func_0x00676ddc(auStack_84,&iStack_bc);
          func_0x01871e10(aiStack_68,uVar3);
          if ((iStack_bc + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_bc + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_bc + -0xc,&iStack_88);
          }
          func_0x01871e10(&iStack_b8,aiStack_68);
          func_0x01871b44(&iStack_b8,iRam009c3e28 + 0x9c3bba,1);
          func_0x018719ac(&iStack_d4,&iStack_b8);
          if ((iStack_b8 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_b8 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_b8 + -0xc,&iStack_88);
          }
          iVar2 = aiStack_68[0] + -0xc;
          if ((iVar2 != iVar8) &&
             (iVar6 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar2,&iStack_88);
          }
        }
        func_0x018722e4(&iStack_b4,iRam009c3e2c + 0x9c3bf0,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_b4);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_b4 + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_b4 + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(&iStack_b0,iRam009c3e30 + 0x9c3c32,&iStack_8c);
          uVar3 = func_0x00676ddc(auStack_84,&iStack_b0);
          func_0x01871e10(aiStack_68,uVar3);
          if ((iStack_b0 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_b0 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_b0 + -0xc,&iStack_88);
          }
          func_0x01871e10(&iStack_ac,aiStack_68);
          func_0x01871b44(&iStack_ac,iRam009c3e34 + 0x9c3c6c,1);
          func_0x018719ac(&iStack_d4,&iStack_ac);
          if ((iStack_ac + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_ac + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_ac + -0xc,&iStack_88);
          }
          iVar2 = aiStack_68[0] + -0xc;
          if ((iVar2 != iVar8) &&
             (iVar6 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar2,&iStack_88);
          }
        }
        func_0x018722e4(&iStack_a8,iRam009c3e38 + 0x9c3ca2,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_a8);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_a8 + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_a8 + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_a8 + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(&iStack_a4,iRam009c3e3c + 0x9c3ce4,&iStack_8c);
          uVar3 = func_0x00676ddc(auStack_84,&iStack_a4);
          func_0x01871e10(aiStack_68,uVar3);
          if ((iStack_a4 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_a4 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_a4 + -0xc,&iStack_88);
          }
          func_0x01871e10(&iStack_a0,aiStack_68);
          func_0x01871b44(&iStack_a0,iRam009c3e40 + 0x9c3d1e,1);
          func_0x018719ac(&iStack_d4,&iStack_a0);
          if ((iStack_a0 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_a0 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_a0 + -0xc,&iStack_88);
          }
          iVar2 = aiStack_68[0] + -0xc;
          if ((iVar2 != iVar8) &&
             (iVar6 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar2,&iStack_88);
          }
        }
        func_0x018722e4(&iStack_9c,iRam009c3e44 + 0x9c3d54,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_9c);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_9c + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_9c + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_9c + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(&iStack_98,iRam009c3e48 + 0x9c3d96,&iStack_8c);
          uVar3 = func_0x00676ddc(auStack_84,&iStack_98);
          func_0x01871e10(aiStack_68,uVar3);
          if ((iStack_98 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_98 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_98 + -0xc,&iStack_88);
          }
          func_0x01871e10(&iStack_94,aiStack_68);
          func_0x01871b44(&iStack_94,iRam009c3e4c + 0x9c3dd0,1);
          func_0x018719ac(&iStack_d4,&iStack_94);
          if ((iStack_94 + -0xc != iVar8) &&
             (iVar2 = func_0x018858cc(iStack_94 + -4,0xffffffff), iVar2 < 1)) {
            func_0x01871148(iStack_94 + -0xc,&iStack_88);
          }
          iVar2 = aiStack_68[0] + -0xc;
          if ((iVar2 != iVar8) &&
             (iVar6 = func_0x018858cc(aiStack_68[0] + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iVar2,&iStack_88);
          }
        }
        func_0x018722e4(&iStack_90,iRam009c3e50 + 0x9c3e06,&iStack_88);
        puVar4 = (undefined1 *)func_0x00676918(auStack_84,&iStack_90);
        if (auStack_80 == puVar4) {
          bVar9 = false;
        }
        else {
          bVar9 = **(int **)(puVar4 + 0x14) == 1;
        }
        if ((iStack_90 + -0xc != iVar8) &&
           (iVar2 = func_0x018858cc(iStack_90 + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iStack_90 + -0xc,aiStack_68);
        }
        if (bVar9) {
          func_0x018722e4(aiStack_68,iRam009c41f8 + 0x9c3f2c,&iStack_90);
          uVar3 = func_0x00676ddc(auStack_84,aiStack_68);
          func_0x01871e10(&iStack_88,uVar3);
          if (aiStack_68[0] + -0xc != iVar8) {
            func_0x009c16f0(aiStack_68[0] + -0xc,&iStack_8c);
          }
          func_0x018719ac(&iStack_d4,&iStack_88);
          if (iStack_88 + -0xc != iVar8) {
            func_0x009c16f0(iStack_88 + -0xc,aiStack_68);
          }
        }
        piVar1 = *(int **)(iVar7 + iRam009c41f0);
        if ((*piVar1 != 0) && (iVar7 = *param_1, iVar7 != 0)) {
          func_0x0064240c(aiStack_68,0,0x40);
          uVar3 = func_0x0093eff8(iVar7);
          uVar5 = func_0x0064249c(0);
          func_0x00642448(aiStack_68,iRam009c41f4 + 0x9c3ebc,uVar3,uVar5);
          iVar7 = *piVar1;
          func_0x018722e4(&iStack_8c,aiStack_68,&iStack_94);
          func_0x01871e10(&iStack_88,&iStack_d4);
          func_0x00b120cc(iVar7,&iStack_8c,&iStack_88,0xc,0,0,0);
          if (iStack_88 + -0xc != iVar8) {
            func_0x009c16f0(iStack_88 + -0xc,&iStack_90);
          }
          if (iStack_8c + -0xc != iVar8) {
            func_0x009c16f0(iStack_8c + -0xc,&iStack_88);
          }
        }
      }
      if ((iStack_d4 + -0xc != iVar8) &&
         (iVar7 = func_0x018858cc(iStack_d4 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_d4 + -0xc,aiStack_68);
      }
      func_0x0163c89c(auStack_84);
    }
  }
  return;
}





static void auto_009c5e78(undefined4 *param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  iVar4 = iRam009c616c + 0x9c5e8e;
  iVar1 = func_0x009c1af0();
  if (iVar1 == 0) {
    return;
  }
  puVar8 = (undefined4 *)(*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc));
  iVar3 = ((intptr_t)puVar8 >> 2) * 0x11111111;
  uVar7 = ((intptr_t)puVar8 >> 2) * -0x11111111;
  if (iVar3 == 0) {
    puStack_54 = (undefined4 *)0x0;
  }
  else {
    if (uRam009c625c <= uVar7 && -uRam009c625c != iVar3) {
      func_0x018700cc();
      do {
        do {
          func_0x006fac14(puStack_54,uStack_48);
          if (puStack_54 != (undefined4 *)0x0) {
            func_0x018414b4(puStack_54);
          }
          func_0x01841a40();
        } while (iStack_34 == 0);
        func_0x018414b4();
      } while( true );
    }
    puStack_54 = (undefined4 *)func_0x01843798(puVar8);
    puVar8 = (undefined4 *)((intptr_t)puVar8 + (intptr_t)puStack_54);
    puVar6 = puStack_54;
    do {
      iVar3 = iRam009c6260;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[9] = 0;
        puVar6[10] = 0;
        puVar6[0xb] = 0;
        puVar6[0xc] = 0;
        iVar3 = *(int *)(iVar4 + iVar3) + 0xc;
        puVar6[0xd] = iVar3;
        puVar6[0xe] = iVar3;
      }
      uVar7 = uVar7 - 1;
      puVar6 = puVar6 + 0xf;
    } while (uVar7 != 0);
    iVar3 = *(int *)(iVar1 + 0xc);
    uVar7 = 0;
    puVar6 = puStack_54;
    if ((*(int *)(iVar1 + 0x10) - iVar3 >> 2) * 0x11111111 != 0) {
      do {
        func_0x006f8b74(puVar6,iVar3 + uVar7 * 0x3c);
        iVar3 = *(int *)(iVar1 + 0xc);
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0xf;
      } while (uVar7 < (uintptr_t)((*(int *)(iVar1 + 0x10) - iVar3 >> 2) * -0x11111111));
    }
  }
  if (param_3 != 0) {
    FUN_009c2b38(param_1,param_2,0);
  }
  iStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  puStack_2c = (undefined4 *)0x0;
  iVar3 = *(int *)(iVar1 + 0x10);
  iVar9 = *(int *)(iVar1 + 0xc);
  uVar10 = 0;
  iVar5 = iVar3 - iVar9;
  iVar11 = 0;
  uVar7 = 0;
  if ((iVar5 >> 2) * 0x11111111 != 0) {
    do {
      uStack_38 = func_0x006f7f6c(iVar9 + iVar11);
      if (puStack_30 == puStack_2c) {
        func_0x006a76cc(&iStack_34,&uStack_38);
      }
      else {
        if (puStack_30 != (undefined4 *)0x0) {
          *puStack_30 = uStack_38;
        }
        puStack_30 = puStack_30 + 1;
      }
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar9 = *(int *)(iVar1 + 0xc);
      uVar10 = uVar10 + 1;
      iVar5 = iVar3 - iVar9;
      uVar7 = (iVar5 >> 2) * -0x11111111;
      iVar11 = iVar11 + 0x3c;
    } while (uVar10 < uVar7);
  }
  if (((((param_2 + iRam009c6170 == 0) || (param_2 + iRam009c6174 == 0)) ||
       (param_2 + iRam009c6178 == 0)) ||
      ((param_2 + iRam009c617c == 0 || (param_2 + iRam009c6180 == 0)))) ||
     (param_2 + iRam009c6184 == 0)) {
    if (iVar3 == iVar9) goto joined_r0x009c5ffc;
    iVar11 = func_0x0188561c(uVar7);
    uStack_50 = *(undefined4 *)(iVar4 + iRam009c6194);
    func_0x009c59f8(iVar9,iVar3,(0x1f - iVar11) * 2,uStack_50);
    if (iRam009c618c < iVar5) {
      iVar5 = iVar9 + 0x3c0;
      func_0x009c53a4(iVar9,iVar5,uStack_50);
      for (; iVar5 != iVar3; iVar5 = iVar5 + 0x3c) {
        func_0x009c52f0(iVar5,uStack_50);
      }
      goto joined_r0x009c5ffc;
    }
  }
  else {
    if (iVar3 == iVar9) goto joined_r0x009c5ffc;
    iVar11 = func_0x0188561c(uVar7);
    uStack_50 = *(undefined4 *)(iVar4 + iRam009c6188);
    func_0x009c59f8(iVar9,iVar3,(0x1f - iVar11) * 2,uStack_50);
    if (iRam009c618c < iVar5) {
      iVar5 = iVar9 + 0x3c0;
      func_0x009c53a4(iVar9,iVar5,uStack_50);
      for (; iVar3 != iVar5; iVar5 = iVar5 + 0x3c) {
        func_0x009c52f0(iVar5,uStack_50);
      }
      goto joined_r0x009c5ffc;
    }
  }
  func_0x009c53a4(iVar9,iVar3,uStack_50);
joined_r0x009c5ffc:
  if (param_3 != 0) {
    uVar7 = (**(code **)(*(int *)*param_1 + 0x300))();
    iVar5 = *(int *)(iVar1 + 0xc);
    iVar3 = *(int *)(iVar1 + 0x10);
    if ((iVar3 - iVar5 >> 2) * 0x11111111 != 0) {
      uVar10 = 0;
      puVar6 = puStack_54;
      do {
        if (uVar7 < (param_2 == 0)) {
          iVar3 = func_0x006f7fa8(puVar6);
          iVar5 = uVar10 * 0x3c + iVar5;
          if (((iVar3 != 0) || (iVar3 = func_0x006f7fa8(iVar5), iVar3 != 0)) &&
             (iVar3 = func_0x009c174c(puVar6,iVar5), iVar3 == 0)) {
            uVar2 = func_0x006f7f6c(iVar5);
            func_0x009c1c40(param_1,uVar2);
          }
          iVar5 = *(int *)(iVar1 + 0xc);
          iVar3 = *(int *)(iVar1 + 0x10);
        }
        uVar10 = uVar10 + 1;
        puVar6 = puVar6 + 0xf;
      } while (uVar10 < (uintptr_t)((iVar3 - iVar5 >> 2) * -0x11111111));
    }
  }
  if (iStack_34 != 0) {
    func_0x018414b4();
  }
  if (puStack_54 != puVar8) {
    iVar1 = *(int *)(iVar4 + iRam009c6190);
    puVar6 = puStack_54;
    do {
      iVar4 = puVar6[0xe] + -0xc;
      if ((iVar4 == iVar1) || (iVar3 = func_0x018858cc(puVar6[0xe] + -4,0xffffffff), 0 < iVar3)) {
        iVar4 = puVar6[0xd];
      }
      else {
        func_0x01871148(iVar4,&iStack_34);
        iVar4 = puVar6[0xd];
      }
      if ((iVar4 + -0xc != iVar1) && (iVar3 = func_0x018858cc(iVar4 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar4 + -0xc,&iStack_34);
      }
      puVar6 = puVar6 + 0xf;
    } while (puVar8 != puVar6);
  }
  if (puStack_54 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_54);
  }
  return;
}





static void auto_009c24c4(int *param_1, uint param_2, uint param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == param_3) {
    return;
  }
  iVar1 = func_0x009c1bb8();
  if (iVar1 == 0) {
    return;
  }
  func_0x006f7fa8();
  piVar2 = (int *)func_0x009c1af0(param_1,param_3);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_3);
  if ((iVar3 == 0) && (iVar3 = func_0x006f7f74(iVar1), 0 < iVar3)) {
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_3);
  if (iVar3 == 0) {
    return;
  }
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iVar7 = *(int *)(iRam009c2750 + 0x9c2540);
  iStack_30 = iVar7 + 0xc;
  iStack_2c = iStack_30;
  func_0x006f8bdc(&uStack_64,iVar3,0xffffffff);
  func_0x006f8bdc(iVar3,iVar1,0xffffffff);
  func_0x006f8bdc(iVar1,&uStack_64,0xffffffff);
  func_0x009c1c40(param_1,param_2);
  func_0x009c1c40(param_1,param_3);
  iVar4 = func_0x009463c0(*param_1);
  if ((iVar4 == 0) && (param_3 <= uRam009c2754)) {
    piVar2 = (int *)*param_1;
    iVar4 = 0;
    if (piVar2 != (int *)0x0) {
      pcVar8 = *(code **)(*piVar2 + 0x2ec);
      uVar5 = func_0x006f7fa8(iVar3);
      uVar6 = func_0x006f7f74(iVar3);
      (*pcVar8)(piVar2,1,1,uVar5,uVar6);
      goto code_r0x009c25ba;
    }
  }
  else {
code_r0x009c25ba:
    iVar4 = *param_1;
  }
  iVar4 = func_0x009463c0(iVar4);
  if ((iVar4 != 0) && ((param_3 + iRam009c2758 <= uRam009c275c || (param_3 <= uRam009c275c)))) {
    piVar2 = (int *)*param_1;
    if (piVar2 == (int *)0x0) goto code_r0x009c2668;
    pcVar8 = *(code **)(*piVar2 + 0x2ec);
    uVar5 = func_0x006f7fa8(iVar3);
    uVar6 = func_0x006f7f74(iVar3);
    (*pcVar8)(piVar2,1,1,uVar5,uVar6);
  }
  if (*param_1 != 0) {
    uVar9 = iRam009c2760 + param_3;
    if ((uVar9 <= uRam009c275c) && (iVar4 = func_0x006f801c(iVar1), iVar4 == 0)) {
      iVar4 = *param_1;
      uVar5 = func_0x006f7fa8(iVar1);
      func_0x0094589c(iVar4,param_2,param_3,uVar5,1);
    }
    uVar10 = iRam009c2760 + param_2;
    if ((uVar10 <= uRam009c275c) && (iVar4 = func_0x006f801c(iVar3), iVar4 == 0)) {
      iVar4 = *param_1;
      uVar5 = func_0x006f7fa8(iVar3);
      func_0x0094589c(iVar4,param_2,param_3,uVar5,1);
    }
    if ((uRam009c275c < uVar9) || (iVar4 = func_0x006f801c(iVar3), iVar4 != 0)) {
      if ((uRam009c275c < uVar10) || (iVar3 = func_0x006f801c(iVar1), iVar3 != 0))
      goto code_r0x009c2668;
      iVar4 = *param_1;
      uVar5 = func_0x006f7fa8(iVar1);
    }
    else {
      iVar4 = *param_1;
      uVar5 = func_0x006f7fa8(iVar3);
    }
    func_0x0094612c(iVar4,uVar5);
  }
code_r0x009c2668:
  iVar1 = iStack_2c + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar1,auStack_68);
  }
  iVar1 = iStack_30 + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar1,auStack_68);
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int auto_009c6310(int *param_1, int param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 extraout_r1;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  int *piStack_13c;
  int iStack_138;
  undefined1 auStack_118 [12];
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  
  iVar1 = func_0x009c1af0(param_1,0);
  uVar2 = func_0x009c1f38(param_1);
  iVar3 = func_0x009c1af0(param_1,uVar2);
  puVar11 = *(undefined4 **)(iRam009c63e4 + 0x9c6348);
  iVar4 = func_0x00ad4ac0(*puVar11,param_2,0);
  iVar5 = func_0x00abd3fc(*puVar11,0);
  if (iVar5 == 0) {
    func_0x00afdd28(**(undefined4 **)(iRam009c6868 + 0x9c66bc),0xa5,0);
    return 0;
  }
  if ((iVar4 == 0) || (iStack_138 = func_0x009c42c0(param_1,param_2), iStack_138 == 0)) {
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  iVar12 = *(int *)(iVar4 + 0x10);
  iStack_10c = 0;
  puStack_108 = (undefined4 *)0x0;
  puStack_104 = (undefined4 *)0x0;
  if (param_2 < 1) {
    return iStack_138;
  }
  piStack_13c = (int *)(iVar4 + 0x2c);
code_r0x009c63b2:
  iVar9 = *piStack_13c;
  iVar18 = piStack_13c[9];
  iVar13 = piStack_13c[0x12];
  if (0 < iVar9) {
    iVar10 = *(int *)(iVar1 + 0xc);
    iVar8 = *(int *)(iVar1 + 0x10);
    if ((iVar8 - iVar10 >> 2) * 0x11111111 != 0) {
      uVar17 = 0;
      do {
        iVar15 = iVar10 + uVar17 * 0x3c;
        piVar6 = *(int **)(iVar15 + 0x24);
        if (piVar6 != (int *)0x0) {
          if ((*(char *)(iVar4 + 0x28) == '\0') || (iVar14 = piVar6[0x54], iVar14 < 1)) {
            if (iVar9 == *piVar6) goto code_r0x009c6450;
          }
          else {
            iVar8 = func_0x00add6c8(*puVar11,iVar9,0);
            if ((iVar8 != 0) && (iVar14 == *(int *)(iVar8 + 0x150))) {
code_r0x009c6450:
              if ((0 < iVar18) &&
                 (iVar10 = func_0x006f7f74(iVar15), puVar7 = puStack_108, iVar8 = iStack_10c,
                 0 < iVar10)) {
                uStack_100 = func_0x006f7f6c(iVar15);
                puVar7 = (undefined4 *)func_0x0069b6f8(iVar8,puVar7,&uStack_100,0);
                if (puStack_108 == puVar7) {
                  uStack_100 = func_0x006f7f6c(iVar15);
                  if (puStack_108 == puStack_104) {
                    func_0x006a76cc(&iStack_10c,&uStack_100);
                  }
                  else {
                    puVar7 = (undefined4 *)0x0;
                    if (puStack_108 != (undefined4 *)0x0) {
                      *puStack_108 = uStack_100;
                      puVar7 = puStack_108;
                    }
                    puStack_108 = puVar7 + 1;
                  }
                }
              }
              iVar8 = func_0x006f7f74(iVar15);
              if (iVar18 < iVar8) goto code_r0x009c67c0;
              iVar8 = func_0x006f7f74(iVar15);
              iVar18 = iVar18 - iVar8;
              if (iVar13 < 1) {
                func_0x006f85bc(iVar15);
              }
              else {
                uVar2 = func_0x00add6c8(*puVar11,iVar13,0);
                *(undefined4 *)(iVar15 + 0x24) = uVar2;
              }
              if (iVar18 == 0) goto code_r0x009c64b0;
            }
            iVar10 = *(int *)(iVar1 + 0xc);
            iVar8 = *(int *)(iVar1 + 0x10);
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (uintptr_t)((iVar8 - iVar10 >> 2) * -0x11111111));
    }
    if (0 < iVar18) {
      iVar10 = *(int *)(iVar3 + 0xc);
      iVar8 = *(int *)(iVar3 + 0x10);
      if ((iVar8 - iVar10 >> 2) * 0x11111111 != 0) {
        uVar17 = 0;
        do {
          iVar15 = iVar10 + uVar17 * 0x3c;
          piVar6 = *(int **)(iVar15 + 0x24);
          if (piVar6 != (int *)0x0) {
            if ((*(char *)(iVar4 + 0x28) == '\0') || (iVar14 = piVar6[0x54], iVar14 < 1)) {
              if (iVar9 == *piVar6) goto code_r0x009c675c;
            }
            else {
              iVar8 = func_0x00add6c8(*puVar11,iVar9,0);
              if ((iVar8 != 0) && (iVar14 == *(int *)(iVar8 + 0x150))) {
code_r0x009c675c:
                if ((0 < iVar18) &&
                   (iVar10 = func_0x006f7f74(iVar15), puVar7 = puStack_108, iVar8 = iStack_10c,
                   0 < iVar10)) {
                  uStack_100 = func_0x006f7f6c(iVar15);
                  puVar7 = (undefined4 *)func_0x0069b6f8(iVar8,puVar7,&uStack_100,0);
                  if (puVar7 == puStack_108) {
                    uStack_100 = func_0x006f7f6c(iVar15);
                    if (puStack_108 == puStack_104) {
                      func_0x006a76cc(&iStack_10c,&uStack_100);
                    }
                    else {
                      puVar7 = (undefined4 *)0x0;
                      if (puStack_108 != (undefined4 *)0x0) {
                        *puStack_108 = uStack_100;
                        puVar7 = puStack_108;
                      }
                      puStack_108 = puVar7 + 1;
                    }
                  }
                }
                iVar8 = func_0x006f7f74(iVar15);
                if (iVar18 < iVar8) goto code_r0x009c67c0;
                iVar8 = func_0x006f7f74(iVar15);
                iVar18 = iVar18 - iVar8;
                if (iVar13 < 1) {
                  func_0x006f85bc(iVar15);
                }
                else {
                  uVar2 = func_0x00add6c8(*puVar11,iVar13,0);
                  *(undefined4 *)(iVar15 + 0x24) = uVar2;
                }
                if (iVar18 == 0) break;
              }
              iVar10 = *(int *)(iVar3 + 0xc);
              iVar8 = *(int *)(iVar3 + 0x10);
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < (uintptr_t)((iVar8 - iVar10 >> 2) * -0x11111111));
      }
    }
  }
  goto code_r0x009c64b0;
code_r0x009c67c0:
  func_0x006f8060(iVar15,-iVar18);
  if (0 < iVar13) {
    func_0x00add6c8(*puVar11,iVar13,0);
    piVar6 = (int *)*param_1;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x3cc))(piVar6,iVar13,iVar18,1);
    }
  }
code_r0x009c64b0:
  piStack_13c = piStack_13c + 1;
  if (piStack_13c == (int *)(iVar4 + 0x50)) goto code_r0x009c64be;
  goto code_r0x009c63b2;
code_r0x009c64be:
  iVar1 = 0;
  if (3 < (intptr_t)puStack_108 - iStack_10c) {
    do {
      func_0x009c1c40(param_1,*(undefined4 *)(iVar1 * 4 + iStack_10c));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (intptr_t)puStack_108 - iStack_10c >> 2);
  }
  iVar1 = func_0x00ad3fb0(*puVar11,iVar5);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xa8) < 1)) {
    iVar1 = func_0x009c2028(param_1,iVar5,iVar12,1);
  }
  else {
    iVar1 = FUN_009c1f58(param_1,iVar5,iVar12,1,1,iVar1 + 0xa8,0,iRam009c6820 + 0x9c650e);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar12 - iVar1;
  }
  piVar6 = (int *)*param_1;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x2ec))(piVar6,1,2,iVar5,iVar12);
  }
  piVar16 = *(int **)(iRam009c6824 + 0x9c654a);
  piVar6 = (int *)*piVar16;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)*param_1;
joined_r0x009c6640:
    if (piVar6 == (int *)0x0) goto code_r0x009c6696;
  }
  else {
    (**(code **)(*piVar6 + 0x2f0))(piVar6,*(undefined4 *)(iVar4 + 0x98));
    piVar6 = (int *)*param_1;
    if (piVar6 == (int *)0x0) goto code_r0x009c6696;
    if ((*piVar16 != 0) &&
       (((((iVar5 + iRam009c682c == 0 || iVar5 + iRam009c6828 == 0 || (iVar5 + iRam009c6830 == 0))
          || ((uintptr_t)(iVar5 + iRam009c6834) < 3)) ||
         (((((uintptr_t)(iVar5 + iRam009c6838) < 5 || ((uintptr_t)(iVar5 + iRam009c683c) < 3)) ||
           ((iVar5 - 0x1d2U < 3 || ((iVar5 + iRam009c6840 == 0 || (iVar5 + iRam009c6844 == 0))))))
          || ((uintptr_t)(iVar5 + iRam009c6848) < 2)))) ||
        (((iVar5 + iRam009c684c == 0 || ((uintptr_t)(iVar5 + iRam009c6850) < 2)) ||
         (iVar5 == iRam009c6854)))))) {
      func_0x00642448(auStack_118,iRam009c6858 + 0x9c662a,iVar5);
      func_0x00642448(&uStack_100,iRam009c685c + 0x9c6636,iVar5);
      piVar6 = (int *)*param_1;
      goto joined_r0x009c6640;
    }
  }
  if (iVar12 - iVar1 < 1) {
code_r0x009c664e:
    func_0x00ab4520(&uStack_100);
    func_0x00ab4dd0(&uStack_100,extraout_r1,*(undefined4 *)(*param_1 + 0xe0),
                    *(undefined4 *)(*param_1 + 0xe4));
    func_0x00ab50b4(&uStack_100,param_2);
    func_0x00ab4e4c(&uStack_100,iVar5,*(undefined4 *)(iVar4 + 0x10),0xffffffff);
    func_0x00ab746c(**(undefined4 **)(iRam009c6860 + 0x9c6686),iRam009c6864 + 0x9c668a,&uStack_100);
    func_0x00ab40c4(&uStack_100);
  }
  else {
    uVar2 = (**(code **)(*piVar6 + 0x15c))();
    iVar3 = func_0x00d4fd1c(*param_1);
    if (iVar3 != 0) {
      puVar11 = (undefined4 *)func_0x00d4fd6c(*param_1);
      uVar19 = *puVar11;
      uVar2 = func_0x01885094(uVar2);
      func_0x01885140(uVar2,uRam009c6a10);
      iStack_fc = func_0x0188556c();
      uStack_f8 = puVar11[2];
      iStack_fc = iStack_fc + puVar11[1];
      uStack_100 = uVar19;
      iVar1 = func_0x00d68274(iVar3,&uStack_100,iVar5,iVar12 - iVar1,0);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0xa8);
        func_0x00997d2c(&uStack_100,*(undefined4 *)(*(int *)(*param_1 + 0xa8) + 0xc),
                        *(undefined4 *)(*(int *)(*param_1 + 0xa8) + 0x10));
        uVar2 = func_0x01885140(uStack_100,uRam009c6a14);
        *(undefined4 *)(iVar1 + 0x7c) = uVar2;
        uVar2 = func_0x01885140(uStack_f8,uRam009c6a14);
        *(undefined4 *)(iVar1 + 0x84) = uVar2;
        uVar2 = func_0x01885140(iStack_fc,uRam009c6a14);
        uVar2 = func_0x01884efc(uVar2,uRam009c6a18);
        *(undefined4 *)(iVar1 + 0x80) = uVar2;
        uVar2 = func_0x00997ac0();
        uVar2 = func_0x01884efc(uVar2,uVar2);
        uVar19 = func_0x00997ac0();
        uVar19 = func_0x01885140(uVar19,uRam009c6a1c);
        func_0x01885140(uVar19,uRam009c6a20);
        uVar20 = func_0x01884718();
        func_0x00642568();
        uVar19 = func_0x01884e50();
        uVar19 = func_0x01885140(uVar2,uVar19);
        uVar19 = func_0x01884efc(*(undefined4 *)(iVar1 + 0x7c),uVar19);
        *(undefined4 *)(iVar1 + 0x7c) = uVar19;
        func_0x0064255c((intptr_t)uVar20,(intptr_t)((ulonglong)uVar20 >> 0x20));
        uVar19 = func_0x01884e50();
        uVar2 = func_0x01885140(uVar2,uVar19);
        uVar2 = func_0x01884efc(*(undefined4 *)(iVar1 + 0x84),uVar2);
        *(undefined4 *)(iVar1 + 0x84) = uVar2;
        uVar2 = func_0x00997ac0();
        uVar19 = func_0x00997ac0();
        uVar2 = func_0x01884ef8(uVar2,uVar19);
        uVar2 = func_0x01885140(uVar2,uRam009c6a18);
        uVar2 = func_0x01884efc(*(undefined4 *)(iVar1 + 0x80),uVar2);
        *(undefined4 *)(iVar1 + 0x80) = uVar2;
        if (*param_1 == 0) goto code_r0x009c6696;
        goto code_r0x009c664e;
      }
    }
    iStack_138 = 0;
  }
code_r0x009c6696:
  if (iStack_10c != 0) {
    func_0x018414b4();
  }
  return iStack_138;
}





/* WARNING: Removing unreachable block (ram,0x009c4f6e) */
/* WARNING: Removing unreachable block (ram,0x009c4e84) */
/* WARNING: Removing unreachable block (ram,0x009c4e8c) */
/* WARNING: Removing unreachable block (ram,0x009c4eac) */
/* WARNING: Removing unreachable block (ram,0x009c4eae) */
/* WARNING: Removing unreachable block (ram,0x009c4eb4) */
/* WARNING: Removing unreachable block (ram,0x009c4f90) */
/* WARNING: Removing unreachable block (ram,0x009c4ec6) */
/* WARNING: Removing unreachable block (ram,0x009c4faa) */
/* WARNING: Removing unreachable block (ram,0x009c4f0a) */
/* WARNING: Removing unreachable block (ram,0x009c4fbc) */
/* WARNING: Removing unreachable block (ram,0x009c4f22) */
/* WARNING: Removing unreachable block (ram,0x009c4f2a) */
/* WARNING: Removing unreachable block (ram,0x009c4f30) */
/* WARNING: Removing unreachable block (ram,0x009c4f36) */
/* WARNING: Removing unreachable block (ram,0x009c4fa4) */
/* WARNING: Removing unreachable block (ram,0x009c4f3c) */
/* WARNING: Removing unreachable block (ram,0x009c4f42) */
/* WARNING: Removing unreachable block (ram,0x009c4f56) */
/* WARNING: Removing unreachable block (ram,0x009c4e7a) */
/* WARNING: Removing unreachable block (ram,0x009c4dde) */
/* WARNING: Removing unreachable block (ram,0x009c4df8) */
/* WARNING: Removing unreachable block (ram,0x009c4de8) */
/* WARNING: Removing unreachable block (ram,0x009c4e1a) */
/* WARNING: Removing unreachable block (ram,0x009c4e6e) */
/* WARNING: Removing unreachable block (ram,0x009c4e78) */
/* WARNING: Removing unreachable block (ram,0x009c4f78) */

static undefined4 auto_009c4d60(undefined4 param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_5c;
  
  puVar3 = *(undefined4 **)(iRam009c5004 + 0x9c4d7c);
  iVar1 = func_0x00ad4ac0(*puVar3,param_2,0);
  if ((iVar1 == 0) ||
     (((iVar2 = func_0x00add6c8(*puVar3,*(undefined4 *)(iVar1 + 0xc),0), iVar2 != 0 &&
       (0 < *(int *)(iVar2 + 0x34))) &&
      (iVar2 = func_0x009acec4(**(undefined4 **)(iRam009c5008 + 0x9c4dac)), iVar2 == 0)))) {
    uStack_5c = 0;
  }
  else {
    func_0x009c35d8(iVar1);
    uStack_5c = 1;
  }
  return uStack_5c;
}





/* WARNING: Removing unreachable block (ram,0x009c51b6) */
/* WARNING: Removing unreachable block (ram,0x009c50f6) */
/* WARNING: Removing unreachable block (ram,0x009c5212) */
/* WARNING: Removing unreachable block (ram,0x009c5218) */
/* WARNING: Removing unreachable block (ram,0x009c51c0) */

static undefined4 auto_009c500c(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x009c1af0(param_1,param_3);
  if ((iVar1 != 0) && (func_0x006fa49c(iVar1,param_3), 0 < param_2)) {
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb0);
    func_0x009c1af0(param_1,0);
    uVar2 = func_0x009c1f38(param_1);
    func_0x009c1af0(param_1,uVar2);
    iVar3 = *(int *)(iVar1 + 0xc);
    iVar7 = 0;
    iVar6 = 0;
    if (0x3b < *(int *)(iVar1 + 0x10) - iVar3) {
      do {
        func_0x006f85bc(iVar3 + iVar7);
        iVar3 = *(int *)(iVar1 + 0xc);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x3c;
      } while (iVar6 < (*(int *)(iVar1 + 0x10) - iVar3 >> 2) * -0x11111111);
    }
    puVar5 = *(undefined4 **)(iRam009c52e0 + 0x9c5096);
    puVar4 = (undefined4 *)func_0x00ad4ac0(*puVar5,param_2,1);
    func_0x009c35d8();
    uStack_54 = 0;
    iStack_50 = 0;
    uStack_44 = 0;
    puStack_4c = &uStack_54;
    puStack_48 = puStack_4c;
    FUN_009c4948(param_1,auStack_58);
    iVar3 = func_0x009c36bc(param_1,*puVar4,auStack_58);
    if (iVar3 < 1) {
      puStack_34 = &uStack_3c;
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_2c = 0;
      puStack_30 = puStack_34;
      FUN_009c4d60(param_1,*puVar4,auStack_58,auStack_40,param_1 + 0xb0,1,0);
      iVar3 = iStack_38;
      while (iVar3 != 0) {
        func_0x006a8e18(auStack_40,*(undefined4 *)(iVar3 + 0xc));
        iVar6 = *(int *)(iVar3 + 8);
        func_0x018414b4(iVar3);
        iVar3 = iVar6;
      }
    }
    iVar6 = *(int *)(iVar1 + 0xc) +
            ~((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2) * 0x11111111) * 0x3c;
    func_0x006f8450(iVar6,puVar4[3],puVar4[4],0xffffffff,puVar4,param_4,0,iRam009c52e8 + 0x9c5166,
                    iRam009c52e8 + 0x9c5166);
    iVar3 = func_0x00ad3fb0(*puVar5,puVar4[3]);
    iVar1 = iStack_50;
    if ((iVar3 != 0) && (0 < *(int *)(iVar3 + 0xa8))) {
      func_0x006f8248(iVar6,*(int *)(iVar3 + 0xa8),1);
      iVar1 = iStack_50;
    }
    while (iVar1 != 0) {
      func_0x006a8e18(auStack_58,*(undefined4 *)(iVar1 + 0xc));
      iVar3 = *(int *)(iVar1 + 8);
      func_0x018414b4(iVar1);
      iVar1 = iVar3;
    }
  }
  return 0;
}





static void auto_009c2ea8(undefined4 param_1, int param_2, int param_3, int param_4, char param_5){
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 + 0xc);
joined_r0x009c2ec2:
  do {
    if (iVar2 == param_4 + 4) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) == param_2) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (param_3 <= iVar1) {
        *(int *)(iVar2 + 0x14) = iVar1 - param_3;
        iVar2 = func_0x0185ead8(iVar2);
        goto joined_r0x009c2ec2;
      }
code_r0x009c2f2c:
      param_3 = param_3 - iVar1;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    else if ((((param_5 != '\0') &&
              (iVar1 = func_0x00add6c8(**(undefined4 **)(iRam009c2f3c + 0x9c2f10),
                                       *(int *)(iVar2 + 0x10),0), iVar1 != 0)) &&
             (param_2 == *(int *)(iVar1 + 0x150))) && (0 < *(int *)(iVar1 + 0x150))) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (param_3 <= iVar1) {
        *(int *)(iVar2 + 0x14) = iVar1 - param_3;
        return;
      }
      goto code_r0x009c2f2c;
    }
    iVar2 = func_0x0185ead8(iVar2);
  } while( true );
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_009c5b2c(undefined4 param_1){
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int extraout_r3;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_48;
  uint uStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_2c [8];
  
  iStack_34 = iRam009c5e44 + 0x9c5b42;
  uStack_38 = param_1;
  piVar1 = (int *)func_0x009c1af0(param_1,iRam009c5e48);
  if (piVar1 == (int *)0x0) {
    return;
  }
  pcVar6 = *(code **)(*piVar1 + 0x28);
  uVar2 = (*pcVar6)();
  if (uVar2 == 0) {
    return;
  }
  uStack_44 = uVar2;
  if (uRam009c5e4c < uVar2) {
    func_0x018700cc();
    VectorTableLookup(&uStack_60,pcVar6,1);
    *(int *)extraout_r3 = extraout_r3;
    *(int *)(extraout_r3 + 4) = extraout_r3 << 7;
    *(int *)(extraout_r3 + 8) = extraout_r3 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar11 = uVar2 * 0x3c;
  piVar3 = (int *)func_0x01843798(iVar11);
  piStack_3c = piVar3 + uVar2 * 0xf;
  piVar7 = piVar3;
  do {
    iVar5 = iRam009c5e50;
    if (piVar7 != (int *)0x0) {
      *piVar7 = 0;
      piVar7[1] = 0;
      piVar7[2] = 0;
      piVar7[3] = 0;
      piVar7[9] = 0;
      piVar7[10] = 0;
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      iVar5 = *(int *)(iStack_34 + iVar5) + 0xc;
      piVar7[0xd] = iVar5;
      piVar7[0xe] = iVar5;
    }
    uVar2 = uVar2 - 1;
    piVar7 = piVar7 + 0xf;
  } while (uVar2 != 0);
  piStack_40 = piVar3;
  if (uStack_44 != 0) {
    iVar8 = uStack_44 + iRam009c5e48;
    iVar5 = iRam009c5e48;
    do {
      iVar4 = (**(code **)(*piVar1 + 8))(piVar1,iVar5);
      if (iVar4 != 0) {
        func_0x006f8b74(piVar3);
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 0xf;
    } while (iVar5 != iVar8);
  }
  iVar11 = iVar11 >> 2;
  uVar2 = iVar11 * -0x11111111;
  uStack_48 = 1;
  piVar7 = piStack_40 + 9;
  if (iVar11 * 0x11111111 != 0) {
    iVar11 = *piVar7;
    piVar3 = piStack_40;
    if (iVar11 == 0) goto code_r0x009c5cc0;
    while( true ) {
      iVar5 = *(int *)(iVar11 + 0x144);
      iVar11 = func_0x006f7f74(piVar3);
      if (iVar5 <= iVar11) goto code_r0x009c5cc0;
      if (uVar2 <= uStack_48) break;
      piVar9 = piVar7 + 6;
      uVar10 = uStack_48;
      do {
        if (((int *)piVar9[9] != (int *)0x0) && (*(int *)*piVar7 == *(int *)piVar9[9])) {
          iVar5 = ((int *)*piVar7)[0x51];
          iVar11 = func_0x006f7f74(piVar3);
          iVar5 = iVar5 - iVar11;
          iVar11 = func_0x006f7f74(piVar9);
          if (iVar5 < iVar11) {
            func_0x006f8060(piVar9,-iVar5);
          }
          else {
            iVar5 = func_0x006f7f74(piVar9);
            uStack_60 = 0;
            uStack_5c = 1;
            uStack_58 = 0;
            iStack_54 = iRam009c5e54 + 0x9c5c82;
            iStack_50 = iStack_54;
            func_0x006f8450(piVar9,0,0,0xffffffff);
          }
          func_0x006f8060(piVar3,iVar5);
          iVar11 = func_0x006f7f74(piVar3);
          if (*(int *)(*piVar7 + 0x144) <= iVar11) break;
        }
        uVar10 = uVar10 + 1;
        piVar9 = piVar9 + 0xf;
      } while (uVar10 < uVar2);
      piVar3 = piVar7;
      while( true ) {
        piVar7 = piVar3 + 0xf;
        uStack_48 = uStack_48 + 1;
        iVar11 = *piVar7;
        piVar3 = piVar3 + 6;
        if (iVar11 != 0) break;
code_r0x009c5cc0:
        piVar3 = piVar7;
        if (uVar2 <= uStack_48) goto code_r0x009c5ccc;
      }
    }
  }
code_r0x009c5ccc:
  piVar3 = piStack_3c;
  piVar7 = piStack_40;
  if (piStack_40 == piStack_3c) {
    if ((intptr_t)uStack_44 < 1) goto code_r0x009c5dfe;
code_r0x009c5d42:
    iVar11 = 0;
    piVar7 = piStack_40;
    do {
      while( true ) {
        iVar8 = iVar11 + iRam009c5e48;
        iVar5 = (**(code **)(*piVar1 + 8))(piVar1,iVar8);
        if (iVar5 != 0) break;
code_r0x009c5d54:
        iVar11 = iVar11 + 1;
        piVar7 = piVar7 + 0xf;
        if ((intptr_t)uStack_44 <= iVar11) goto code_r0x009c5d90;
      }
      iVar4 = func_0x006f7fa8(piVar7);
      if ((iVar4 != 0) || (iVar4 = func_0x006f7fa8(iVar5), iVar4 != 0)) {
        iVar4 = func_0x009c174c(piVar7,iVar5);
        if (iVar4 == 0) {
          func_0x006f8b74(iVar5,piVar7);
          func_0x009c1c40(uStack_38,iVar8);
        }
        goto code_r0x009c5d54;
      }
      iVar11 = iVar11 + 1;
      piVar7 = piVar7 + 0xf;
    } while (iVar11 < (intptr_t)uStack_44);
code_r0x009c5d90:
    if (piStack_40 == piStack_3c) goto code_r0x009c5dfe;
  }
  else {
    iVar5 = (intptr_t)piStack_3c - (intptr_t)piStack_40;
    iVar11 = func_0x0188561c((iVar5 >> 2) * -0x11111111);
    uStack_48 = *(uint *)(iStack_34 + iRam009c5e58);
    func_0x009c59f8(piVar7,piVar3,(0x1f - iVar11) * 2,uStack_48);
    if (iRam009c5e5c < iVar5) {
      piVar7 = piStack_40 + 0xf0;
      func_0x009c53a4(piStack_40,piVar7,uStack_48);
      if (piStack_3c != piVar7) {
        do {
          func_0x009c52f0(piVar7,uStack_48);
          piVar7 = piVar7 + 0xf;
        } while (piStack_3c != piVar7);
      }
    }
    else {
      func_0x009c53a4(piStack_40,piStack_3c,uStack_48);
    }
    if (0 < (intptr_t)uStack_44) goto code_r0x009c5d42;
  }
  piVar1 = piStack_3c;
  iVar11 = *(int *)(iStack_34 + iRam009c5e50);
  piVar7 = piStack_40;
  do {
    while( true ) {
      iVar5 = piVar7[0xe] + -0xc;
      if ((iVar5 == iVar11) || (iVar8 = func_0x018858cc(piVar7[0xe] + -4,0xffffffff), 0 < iVar8)) {
        iVar5 = piVar7[0xd];
      }
      else {
        func_0x01871148(iVar5,auStack_2c);
        iVar5 = piVar7[0xd];
      }
      if ((iVar5 + -0xc != iVar11) && (iVar8 = func_0x018858cc(iVar5 + -4,0xffffffff), iVar8 < 1))
      break;
      piVar7 = piVar7 + 0xf;
      if (piVar1 == piVar7) goto code_r0x009c5dfe;
    }
    piVar7 = piVar7 + 0xf;
    func_0x01871148(iVar5 + -0xc,auStack_2c);
  } while (piVar1 != piVar7);
code_r0x009c5dfe:
  if (piStack_40 != (int *)0x0) {
    func_0x018414b4(piStack_40);
  }
  return;
}



