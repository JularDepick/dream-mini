/* class: MapEditManager */
#include "gen/game/MapEditManager.h"
#include "gen/game/MAP_EDIT_CMD_DATA.h"
#include "gen/game/WCoord.h"
#include "gen/game/MapEditPreview.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/gp8_rt.h"
#include <cstdio>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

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
static int * auto_0078d6b8(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00793534(...);
static uintptr_t iRam0078d8b8 = 0;
static uintptr_t uRam0078d8bc = 0;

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
static void auto_00790624(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, int param_4 = 0, int param_5 = 0);
static uintptr_t iRam007909a8 = 0;
static uintptr_t iRam007909ac = 0;
static uintptr_t iRam007909b0 = 0;
static uintptr_t iRam00790ad0 = 0;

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
static int auto_0079147c(int param_1 = 0, undefined4 ******param_2 = 0, int param_3 = 0, undefined1 param_4 = 0);
extern "C" int func_0x00671c3c(...);
extern "C" int func_0x0078ca90(...);
extern "C" int func_0x0078de10(...);
extern "C" int func_0x00791208(...);
extern "C" int func_0x00794498(...);
extern "C" int func_0x00795950(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00df76e8(...);
static uintptr_t iRam007917c0 = 0;
static uintptr_t iRam007917c4 = 0;
static uintptr_t iRam007917c8 = 0;
static uintptr_t iRam007917cc = 0;
static uintptr_t iRam00791b3c = 0;
static uintptr_t iRam00791b40 = 0;
static uintptr_t iRam00791b44 = 0;
static uintptr_t iRam00791b48 = 0;
static uintptr_t uRam00791c54 = 0;
static uintptr_t extraout_r3 = 0;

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
static int auto_00790ad4(int param_1 = 0, int param_2 = 0, undefined1 param_3 = 0);
extern "C" int func_0x0078e348(...);
extern "C" int func_0x0078f3a0(...);
extern "C" int func_0x00790554(...);
extern "C" int func_0x00790624(...);
static uintptr_t iRam00790cdc = 0;
static uintptr_t iRam00790ce0 = 0;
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
static undefined4 auto_0078fd34(int param_1 = 0, int param_2 = 0);
static uintptr_t iRam00790014 = 0;
static uintptr_t iRam00790018 = 0;
static uintptr_t iRam0079001c = 0;
static uintptr_t iRam00790020 = 0;
static uintptr_t iRam00790024 = 0;
static uintptr_t iRam00790028 = 0;
static uintptr_t iRam0079002c = 0;
static uintptr_t iRam0079012c = 0;
static uintptr_t iRam00790130 = 0;
static uintptr_t iRam00790134 = 0;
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
static undefined4 auto_00792548(int param_1 = 0);
static uintptr_t iRam00792880 = 0;
static uintptr_t iRam00792884 = 0;
static uintptr_t iRam00792888 = 0;
static uintptr_t iRam0079288c = 0;
static uintptr_t iRam00792890 = 0;
static uintptr_t iRam00792894 = 0;
static uintptr_t iRam00792898 = 0;
static uintptr_t iRam0079289c = 0;
static uintptr_t iRam007928a0 = 0;
static uintptr_t iRam007928a8 = 0;
static uintptr_t uRam007928a4 = 0;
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
static undefined4 auto_00790138(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006440d0(...);
extern "C" int func_0x006a9008(...);
extern "C" int func_0x0078e20c(...);
extern "C" int func_0x0078f36c(...);
extern "C" int func_0x0078fc44(...);
extern "C" int func_0x00df4618(...);
static uintptr_t iRam00790430 = 0;
static uintptr_t iRam00790434 = 0;
static uintptr_t iRam00790438 = 0;
static uintptr_t iRam0079043c = 0;
static uintptr_t iRam00790440 = 0;
static uintptr_t iRam00790444 = 0;
static uintptr_t iRam00790448 = 0;
static uintptr_t iRam00790548 = 0;
static uintptr_t iRam0079054c = 0;
static uintptr_t iRam00790550 = 0;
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
static undefined4 auto_007928ac(int param_1 = 0);
extern "C" int func_0x0078f6e0(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008895e8(...);
extern "C" int func_0x00889640(...);
extern "C" int func_0x00a37b48(...);
extern "C" int FUN_0078e9b0(...);
static uintptr_t iRam00792be0 = 0;
static uintptr_t iRam00792be4 = 0;
static uintptr_t iRam00792be8 = 0;
static uintptr_t iRam00792bec = 0;
static uintptr_t iRam00792bf0 = 0;
static uintptr_t iRam00792bf4 = 0;
static uintptr_t iRam00792bf8 = 0;
static uintptr_t iRam00792bfc = 0;
static uintptr_t iRam00792c00 = 0;
static uintptr_t iRam00792c08 = 0;
static uintptr_t uRam00792c04 = 0;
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
static int auto_0078eab4(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0);
extern "C" int func_0x006c1b70(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x0078de8c(...);
extern "C" int func_0x009d3d48(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int FUN_00707a0c(...);
extern "C" int FUN_00a37b90(...);
static uintptr_t iRam0078ede8 = 0;
static uintptr_t iRam0078edec = 0;
static uintptr_t iRam0078edf0 = 0;
static uintptr_t iRam0078edf4 = 0;
static uintptr_t iRam0078edf8 = 0;
static uintptr_t iRam0078edfc = 0;
static uintptr_t iRam0078ee00 = 0;
static uintptr_t iRam0078ee04 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078d300(int param_1 = 0);
extern "C" int func_0x0079a348(...);
extern "C" int func_0x00d4fd6c(...);
static uintptr_t iRam0078d44c = 0;
static uintptr_t uRam0078d450 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078cba4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009459c4(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37cd0(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37d60(...);
extern "C" int func_0x00a37db0(...);
extern "C" int func_0x00d04010(...);
extern "C" int FUN_00a37b20(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam0078ced8 = 0;
static uintptr_t uRam0078cedc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00790ce4(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int FUN_00790ad4(...);
static uintptr_t iRam0079102c = 0;
static uintptr_t uRam00791030 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078f6e0(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00642424(...);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x0078de04(...);
extern "C" int func_0x0078f5e4(...);
extern "C" int func_0x00e9e118(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0078f9f8 = 0;
static uintptr_t iRam0078fa00 = 0;
static uintptr_t iRam0078fa08 = 0;
static uintptr_t iRam0078fa10 = 0;
static uintptr_t iRam0078fa14 = 0;
static uintptr_t iRam0078fa1c = 0;
static uintptr_t iRam0078fbc4 = 0;
static uintptr_t uRam0078f9fc = 0;
static uintptr_t uRam0078fa04 = 0;
static uintptr_t uRam0078fa0c = 0;
static uintptr_t uRam0078fa18 = 0;
static uintptr_t uRam0078fa20 = 0;
static uintptr_t uRam0078fbc0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078e348(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x0078ddec(...);
extern "C" int func_0x00a37d78(...);
extern "C" int func_0x00e9dff8(...);
extern "C" int func_0x00e9dffc(...);
extern "C" int func_0x00e9e03c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam0078e684 = 0;
static uintptr_t iRam0078e68c = 0;
static uintptr_t iRam0078e998 = 0;
static uintptr_t iRam0078e9a0 = 0;
static uintptr_t iRam0078e9a4 = 0;
static uintptr_t iRam0078e9ac = 0;
static uintptr_t uRam0078e688 = 0;
static uintptr_t uRam0078e690 = 0;
static uintptr_t uRam0078e99c = 0;
static uintptr_t uRam0078e9a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078ee60(int param_1 = 0);
extern "C" int func_0x006a8e18(...);
extern "C" int func_0x0078d4b4(...);
extern "C" int func_0x0078ee08(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_0078e9b0(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0078e2cc(...);
extern "C" int func_0x00a37d84(...);
extern "C" int FUN_00a379c4(...);

namespace {

// ---- 4 字节句柄槽解码 ----
// 原库是 32 位 EABI, 这些成员槽内固定 4 字节. 宿主按 uintptr_t / 指针读会在 aarch64 上
// 读 8 字节, 把相邻字段的高位并进指针值; 按 8 字节写则直接压掉相邻字段.
// 口径与 game/gp8_rt.h、gen/physics/physx_ptr_slot.h 一致: 槽内只放 32 位令牌,
// 真指针进侧表; 槽为 0 时解出 0, 判空语义与原库一致; 32 位目标上侧表恒为空,
// 槽内就是指针本身, 行为与原库逐字节等价.
inline uintptr_t gameSlotOf(unsigned int const &slot)
{
  return gpGetPtrSlot(slot);
}

}  // namespace

MapEditManager::MapEditManager()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
}

MapEditManager::~MapEditManager()
{
}

void MapEditManager::AddCmd(MAP_EDIT_CMD_DATA arg0, bool arg1)
{
  auto_00790ad4((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined1)((uintptr_t)(arg1)));
}

void MapEditManager::AddCmdByClient(int arg0, MAP_EDIT_CMD_DATA arg1, bool arg2)
{
  auto_0079147c((int)((uintptr_t)this), (undefined4 ******)((uintptr_t)(arg0)), (int)((uintptr_t)&arg1), (undefined1)((uintptr_t)(arg2)));
}

// ---- CanRecoverCmd @ 0078d67c
bool MapEditManager::CanRecoverCmd()
{
  uint8_t bVar1 = 0;
  if (((int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x24>(this))))) < (int32_t)(0)))
  {
    bVar1 = 0;
  }
  else
  {
    bVar1 = ((int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x24>(this))))) < (int32_t)((((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x1c>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x18>(this)))))) >> (int32_t)(3)) * (-(0x49249249)))));
  }
  return bVar1;
}

// ---- CanRevokeCmd @ 0078d644
uint MapEditManager::CanRevokeCmd()
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  uVar2 = (*(unsigned int *)((char *)thAt<0x24>(this)));
  if (((int32_t)(((int32_t)uVar2)) < (int32_t)(1)))
  {
    uVar2 = 0;
  }
  else
  {
    uVar1 = (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x1c>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x18>(this)))))) >> (int32_t)(3)) * (-(0x49249249)));
    uVar2 = (((((int32_t)(((int32_t)uVar1)) >> (int32_t)(0x1f)) - ((int32_t)(((int32_t)uVar2)) >> (int32_t)(0x1f))) + ((uint32_t)((uint32_t)(uVar2) <= (uint32_t)(uVar1)))) & 0xff);
  }
  return uVar2;
}

undefined4 MapEditManager::CancelSelectArea()
{
  WCoord pos = {};
  SetBeginPos(pos, true);
  SetEndPos(pos, true);
  return (undefined4)1;
}

// ---- CancelSelectEndPos @ 0078d968 ----
void MapEditManager::CancelSelectEndPos()
{
  WCoord pos;
  pos.x = 0;
  pos.y = 0;
  pos.z = 0;
  SetEndPos(pos, true);
  return;
}

undefined4 MapEditManager::CharToInt(char*)
{
  return (undefined4)0;
}

void MapEditManager::CheckCmd(_cg_tmpl_std_vector_MAP_EDIT_CMD_DATA_std_allocator_MAP_EDIT_CMD_DATA* arg0, int& arg1, MAP_EDIT_CMD_DATA* arg2, int arg3)
{
  auto_00790624((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)arg2), (int)((uintptr_t)(arg3)));
}

uint MapEditManager::CheckEditParam(MAP_EDIT_PARAM* a1)
{
  uint uVar1;
  int32_t const *const p = reinterpret_cast<int32_t const *>(a1);

  uVar1 = 0;
  if ((uint)(p[1] - 1) < 7) {
    uVar1 = (uint)((uint)(p[0] - 1) < 2);
  }
  if (((uint)p[4] < 0x41) && ((uint)p[3] < 0x41)) {
    uVar1 = uVar1 & -(uint)((uint)(p[2] - 1) < 8) & -(uint)((uint)p[10] < 7) &
            -((uint)((uint)p[6] < 0x11) - (uint)(p[6] >> 0x1f)) &
            -((uint)((uint)p[5] < 0x41) - (uint)(p[5] >> 0x1f));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---- ClearBlocks @ 0x0078ddbc ----
void MapEditManager::ClearBlocks()
{
  uintptr_t const info = (uintptr_t)*thAt<0xc, uint32_t>(this);
  if (info != 0 && *(uint32_t *)info == 2 && *(uint32_t *)(info + 8) == 7) {
    uintptr_t const obj = (uintptr_t)*thAt<0x74, uint32_t>(this);
    if (obj != 0) {
      reinterpret_cast<void (*)()>(*(uint32_t *)(*(uint32_t *)obj + thVSlot<0x24>()))();
    }
  }
  return;
}

void MapEditManager::ClearCmdData(MAP_EDIT_CMD_DATA* arg0, bool arg1)
{
  auto_0078e9b0((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void MapEditManager::ClearCmdDatas()
{
  auto_0078ee60((int)((uintptr_t)this));
}

// ---- ClearCopyBlocks @ 0x0078dddc ----
void MapEditManager::ClearCopyBlocks()
{
  /* +0x6c 的拷贝缓冲对象非空时走其虚槽 vt[9] (+0x24) 清空. */
  uintptr_t buf = gameSlotOf(*thAt<0x6c, unsigned int>(this));
  if (buf != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)buf + thVSlot<0x24>()))(buf);
  }
}

// ---- ClearPreview @ 0078ddac ----
void MapEditManager::ClearPreview()
{
  // +0x7c 处持有地图编辑预览器, 有实例才清空预览网格.
  uintptr_t preview = gameSlotOf(*thAt<0x7c, unsigned int>(this));
  if (preview != 0) {
    reinterpret_cast<MapEditPreview *>(preview)->clearAllPreBlocksMesh();
  }
  return;
}

void MapEditManager::CmdDataCompress(MAP_EDIT_CMD_DATA* arg0)
{
  auto_0078e348((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void MapEditManager::CmdDataDecompress(MAP_EDIT_CMD_DATA* arg0)
{
  auto_0078f6e0((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void MapEditManager::CopyBlockData(WCoord arg0, WCoord arg1)
{
  auto_0078eab4((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)&arg1));
}

// ---- CopyEditParam @ 0x0078d2d4
void MapEditManager::CopyEditParam()
{
  *(uint32_t *)(uintptr_t)(*thAt<0xC, uint32_t>(this)) = *(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this));
  *(uint32_t *)((uintptr_t)(*thAt<0xC, uint32_t>(this)) + 0x4) = *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x4);
  *(uint32_t *)((uintptr_t)(*thAt<0xC, uint32_t>(this)) + 0x8) = *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x8);
  return;
}

// ---- EditParamIsChanged @ 0078d2d0
undefined4 MapEditManager::EditParamIsChanged()
{
  return 1;
}

undefined4 MapEditManager::ExcuteCmd(bool)
{
  return (undefined4)1;
}

undefined4 MapEditManager::ExcuteCmdByClient(ClientPlayer*, MAP_EDIT_PARAM*, MAP_EDIT_POS*, bool)
{
  return (undefined4)1;
}

// ---- ExcuteCmdWithRBClicked @ 0x00792530 ----
undefined4 MapEditManager::ExcuteCmdWithRBClicked()
{
  if (*(uint32_t *)((uintptr_t)(*thAt<0xC, uint32_t>(this)) + 0x8) != 7) {
    ((MapEditManager *)(uintptr_t)((uintptr_t)this))->ExcuteCmd((bool)(1));
  }
  return (undefined4)0;
}

void MapEditManager::ExcutePasteCmd(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData arg0)
{
  auto_00790ce4((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

// ---- GetBeginPos @ 0x0078d1a4
WCoord MapEditManager::GetBeginPos()
{
  uintptr_t const area = gameSlotOf(*thAt<0x10, unsigned int>(this));
  WCoord pos;
  pos.x = *reinterpret_cast<int32_t const *>(area + 0xc);
  pos.y = *reinterpret_cast<int32_t const *>(area + 0x10);
  pos.z = *reinterpret_cast<int32_t const *>(area + 0x14);
  return pos;
}

// ---- GetCenterPos @ 0x0078d194
WCoord MapEditManager::GetCenterPos()
{
  uintptr_t const area = gameSlotOf(*thAt<0x10, unsigned int>(this));
  WCoord pos;
  pos.x = *reinterpret_cast<int32_t const *>(area + 0x0);
  pos.y = *reinterpret_cast<int32_t const *>(area + 0x4);
  pos.z = *reinterpret_cast<int32_t const *>(area + 0x8);
  return pos;
}

// ---- GetCmd @ 0078d934 ----
undefined4 MapEditManager::GetCmd(MAP_EDIT_HANDLE_TYPE arg1)
{
  /* +0x5c 起是 4 字节一项的命令表, 按下标取. */
  return (*(uint32_t *)((char *)this + thSlotBias + ((int32_t)arg1 + 0x16) * 4 + 4));
}

void MapEditManager::GetCurAreaBlcokIds()
{
  auto_0078d6b8((int *)((uintptr_t)this));
}

uint MapEditManager::GetCurAreaBlockIdByIndex(int)
{
  return (uint)0;
}

int MapEditManager::GetCurAreaBlockNum()
{
  return (int)0;
}

// ---- GetCurEditParam @ 0078d4b0
undefined4 MapEditManager::GetCurEditParam()
{
  return (*(unsigned int *)((char *)thAt<0xc>(this)));
}

// ---- GetEndPos @ 0x0078d1b4
WCoord MapEditManager::GetEndPos()
{
  uintptr_t const area = gameSlotOf(*thAt<0x10, unsigned int>(this));
  WCoord pos;
  pos.x = *reinterpret_cast<int32_t const *>(area + 0x18);
  pos.y = *reinterpret_cast<int32_t const *>(area + 0x1c);
  pos.z = *reinterpret_cast<int32_t const *>(area + 0x20);
  return pos;
}

bool MapEditManager::GetIsCopyedArea()
{
  return (*(unsigned int *)((char *)thAt<0xc>(this)));
}

bool MapEditManager::GetIsSelectArea()
{
  uintptr_t sel = *thAt<0x10, uintptr_t>(this);
  if (sel == 0) {
    return false;
  }
  uint32_t c = *thAt<0x0c, uint32_t>(reinterpret_cast<void*>(sel));
  uint32_t d = *thAt<0x10, uint32_t>(reinterpret_cast<void*>(sel));
  uint32_t e = *thAt<0x14, uint32_t>(reinterpret_cast<void*>(sel));
  if (c != 0 || d != 0 || e != 0) {
    uint32_t f = *thAt<0x18, uint32_t>(reinterpret_cast<void*>(sel));
    if (f == 0) {
      uint32_t g = *thAt<0x1c, uint32_t>(reinterpret_cast<void*>(sel));
      if (g == 0) {
        uint32_t h = *thAt<0x20, uint32_t>(reinterpret_cast<void*>(sel));
        return (h - 1u) <= h;
      }
    }
    return true;
  }
  return false;
}

// ---- GetIsStartEdit @ 0078d4ac
undefined1 MapEditManager::GetIsStartEdit()
{
  return (*(unsigned char *)((char *)thAt<0x4>(this)));
}

// ---- Init @ 0x0078ca90
void MapEditManager::Init()
{
  Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
  vm->callFunction("GetMapEditMaxCmdDataSize", ">i",
                   reinterpret_cast<char *>(this) + 0x58);
  Ogre::ScriptVM *const vm2 = Ogre::ScriptVM::game();
  uintptr_t const preview = gameSlotOf(*thAt<0x7c, unsigned int>(this));
  vm2->callFunction("GetMapEditPreLimit", "u[MapEditPreviewLimit]",
                    *reinterpret_cast<uint32_t const *>(preview + 4));
  if (*thAt<0x58, unsigned int>(this) == 0) {
    *thAt<0x58, unsigned int>(this) = 1;
  }
}

void MapEditManager::IntToChar(int a1, char* a2)
{
  std::sprintf(a2, "%d", a1);
}

bool MapEditManager::IsPlayerCtrlExist()
{
  return (bool)0;
}

// ---- OrganizeEditParam @ 0x0078cad8
void MapEditManager::OrganizeEditParam()
{
  Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
  vm->callFunction("GetMapEditParam", "u[MAP_EDIT_PARAM]", *thAt<0x8, unsigned int>(this));
}

void MapEditManager::RecoverCmd()
{
  auto_007928ac((int)((uintptr_t)this));
}

void MapEditManager::RecoverCmdByClient(int arg0)
{
  auto_00790138((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void MapEditManager::RevokeCmd()
{
  auto_00792548((int)((uintptr_t)this));
}

void MapEditManager::RevokeCmdByClient(int arg0)
{
  auto_0078fd34((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- SetAreaSize @ 0x0078caf8 ----
void MapEditManager::SetAreaSize()
{
  int32_t *const sel = reinterpret_cast<int32_t *>((uintptr_t)*thAt<0x10, uint32_t>(this));
  int32_t x = 1;
  int32_t y = 1;
  int32_t z = 1;
  if ((sel[3] != 0) || (sel[4] != 0) || (sel[5] != 0)) {
    if ((sel[6] != 0) || (sel[7] != 0) || (sel[8] != 0)) {
      int32_t d = sel[3] - sel[6];
      uint32_t s = (d < 0) ? 0xffffffffU : 0U;
      x = (int32_t)(((uint32_t)d + s ^ s) + 1);
      d = sel[5] - sel[8];
      s = (uint32_t)d >> 31;
      y = (int32_t)(((uint32_t)d + s ^ s) + 1);
      d = sel[4] - sel[7];
      s = (uint32_t)d >> 31;
      z = (int32_t)(((uint32_t)d + s ^ s) + 1);
    }
    else if (sel[8] == 0) {
      int32_t d = sel[3] - sel[0];
      uint32_t s = (d < 0) ? 0xffffffffU : 0U;
      x = (int32_t)(((uint32_t)d + s ^ s) + 1);
      d = sel[5] - sel[2];
      s = (uint32_t)d >> 31;
      y = (int32_t)(((uint32_t)d + s ^ s) + 1);
      d = sel[4] - sel[1];
      s = (uint32_t)d >> 31;
      z = (int32_t)(((uint32_t)d + s ^ s) + 1);
    }
  }
  uintptr_t const dst = (uintptr_t)*thAt<0x8, uint32_t>(this);
  *reinterpret_cast<int32_t *>(dst + 0xc) = x;
  *reinterpret_cast<int32_t *>(dst + 0x10) = y;
  *reinterpret_cast<int32_t *>(dst + 0x14) = z;
  return;
}

void MapEditManager::SetBeginPos(WCoord pos, bool flag)
{
  // ---- SetBeginPos @ 0x0078d154 ----
  uintptr_t area = gameSlotOf(*thAt<0x10, unsigned int>(this));
  *reinterpret_cast<uint32_t *>(area + 0xc) = (uint32_t)pos.x;
  *reinterpret_cast<uint32_t *>(area + 0x10) = (uint32_t)pos.y;
  *reinterpret_cast<uint32_t *>(area + 0x14) = (uint32_t)pos.z;
  if (flag) {
    uintptr_t preview = gameSlotOf(*thAt<0x14, unsigned int>(this));
    *reinterpret_cast<uint32_t *>(preview + 0xc) = (uint32_t)pos.x;
    *reinterpret_cast<uint32_t *>(preview + 0x10) = (uint32_t)pos.y;
    *reinterpret_cast<uint32_t *>(preview + 0x14) = (uint32_t)pos.z;
  }
}

void MapEditManager::SetCenterPos(bool arg0)
{
  auto_0078cba4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void MapEditManager::SetEndPos(WCoord pos, bool flag)
{
  // ---- SetEndPos @ 0x0078d174 ----
  uintptr_t area = gameSlotOf(*thAt<0x10, unsigned int>(this));
  *reinterpret_cast<uint32_t *>(area + 0x18) = (uint32_t)pos.x;
  *reinterpret_cast<uint32_t *>(area + 0x1c) = (uint32_t)pos.y;
  *reinterpret_cast<uint32_t *>(area + 0x20) = (uint32_t)pos.z;
  if (flag) {
    uintptr_t preview = gameSlotOf(*thAt<0x14, unsigned int>(this));
    *reinterpret_cast<uint32_t *>(preview + 0x18) = (uint32_t)pos.x;
    *reinterpret_cast<uint32_t *>(preview + 0x1c) = (uint32_t)pos.y;
    *reinterpret_cast<uint32_t *>(preview + 0x20) = (uint32_t)pos.z;
  }
}

// ---- SetIsStartEdit @ 0078d4a8
void MapEditManager::SetIsStartEdit(bool arg1)
{
  f0004_u8 = arg1;
  return;
}

// ---- Tick @ 0x0078d454 ----
void MapEditManager::Tick()
{
  if ((*thAt<0x4, uint8_t>(this)) != 0) {
    OrganizeEditParam();
    SetCenterPos(true);
    if (EditParamIsChanged() != 0) {
      CopyEditParam();
      UpdatePreview();
    }
    if (**reinterpret_cast<uint32_t **>((uintptr_t)thAt<0xc>(this)) == 2) {
      SetAreaSize();
    }
  }
  uintptr_t p = (uintptr_t)thAt<0x5c>(this);
  do {
    uintptr_t const obj = (uintptr_t)*reinterpret_cast<uint32_t *>(p);
    p = p + 4;
    reinterpret_cast<void (*)()>(*reinterpret_cast<uint32_t *>(*reinterpret_cast<uint32_t *>(obj) + 0x1c))();
  } while (p != (uintptr_t)thAt<0x7c>(this));
  return;
}

undefined4 MapEditManager::UpdateCurPos()
{
  return (undefined4)0;
}

void MapEditManager::UpdatePreview()
{
  auto_0078d300((int)((uintptr_t)this));
}

undefined4 MapEditManager::onInputEvent(Ogre::InputEvent const&)
{
  return (undefined4)0;
}

static_assert(sizeof(MapEditManager_layout32) == 192, "sizeof mismatch for MapEditManager");
static_assert(offsetof(MapEditManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, _pad_0040) == 64, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, _pad_008c) == 140, "offset mismatch");
static_assert(offsetof(MapEditManager_layout32, f00bc_i32) == 188, "offset mismatch");


static void auto_0078e9b0(undefined4 param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 != 0) {
    if (*(int *)(param_2 + 0x28) != 0) {
      func_0x00a37d84();
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      func_0x00a37d84();
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 0xc);
  if (0x17 < iVar5 - iVar1) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar3 + 0x14);
      if (iVar2 != 0) {
        func_0x0078e2cc(iVar2);
        iVar1 = *(int *)(param_2 + 8);
        iVar5 = *(int *)(iVar1 + iVar3 + 0x14);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_2 + 0xc);
        }
        else {
          func_0x007302a4(iVar5);
          FUN_00a379c4(iVar5);
          *(undefined4 *)(*(int *)(param_2 + 8) + iVar3 + 0x14) = 0;
          iVar1 = *(int *)(param_2 + 8);
          iVar5 = *(int *)(param_2 + 0xc);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < (iVar5 - iVar1 >> 3) * -0x55555555);
  }
  *(int *)(param_2 + 0xc) = iVar1;
  iVar5 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x14);
  if (0x17 < iVar5 - iVar1) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar3 + 0x14);
      if (iVar2 != 0) {
        func_0x0078e2cc(iVar2);
        iVar1 = *(int *)(param_2 + 0x14);
        iVar5 = *(int *)(iVar1 + iVar3 + 0x14);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_2 + 0x18);
        }
        else {
          func_0x007302a4(iVar5);
          FUN_00a379c4(iVar5);
          *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar3 + 0x14) = 0;
          iVar1 = *(int *)(param_2 + 0x14);
          iVar5 = *(int *)(param_2 + 0x18);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar4 < (iVar5 - iVar1 >> 3) * -0x55555555);
  }
  *(int *)(param_2 + 0x18) = iVar1;
  return;
}





static void auto_0078ee60(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_58 [8];
  int iStack_50;
  int iStack_44;
  int iStack_30;
  int iStack_24;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar1 = iVar2;
  if ((iVar3 - iVar2 >> 3) * 0x49249249 != 0) {
    iVar5 = 0;
    uVar4 = 0;
    do {
      func_0x0078d4b4(auStack_58,iVar2 + iVar5);
      if (iStack_30 != 0) {
        func_0x00a37d84();
        iStack_30 = 0;
      }
      if (iStack_24 != 0) {
        func_0x00a37d84();
        iStack_24 = 0;
      }
      if (iStack_44 != 0) {
        FUN_00a379c4();
      }
      if (iStack_50 != 0) {
        FUN_00a379c4();
      }
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(param_1 + 0x18);
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar5 = iVar5 + 0x38;
      iVar1 = iVar2;
    } while (uVar4 < (uintptr_t)((iVar3 - iVar2 >> 3) * -0x49249249));
  }
  for (; iVar2 != iVar3; iVar2 = iVar2 + 0x38) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_00a379c4();
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x1c) = iVar1;
  iVar2 = *(int *)(param_1 + 0x30);
  while (iVar2 != 0) {
    func_0x0078ee08(param_1 + 0x28,*(undefined4 *)(iVar2 + 0xc));
    iVar1 = *(int *)(iVar2 + 8);
    iVar3 = *(int *)(iVar2 + 0x14);
    iVar5 = *(int *)(iVar2 + 0x18);
    if (iVar3 != iVar5) {
      do {
        if (*(int *)(iVar3 + 0x14) != 0) {
          FUN_00a379c4();
        }
        if (*(int *)(iVar3 + 8) != 0) {
          FUN_00a379c4();
        }
        iVar3 = iVar3 + 0x38;
      } while (iVar5 != iVar3);
      iVar5 = *(int *)(iVar2 + 0x14);
    }
    if (iVar5 != 0) {
      FUN_00a379c4(iVar5);
    }
    FUN_00a379c4(iVar2);
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x34) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x38) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  iVar2 = *(int *)(param_1 + 0x48);
  while (iVar2 != 0) {
    func_0x006a8e18(param_1 + 0x40,*(undefined4 *)(iVar2 + 0xc));
    iVar1 = *(int *)(iVar2 + 8);
    FUN_00a379c4(iVar2);
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x4c) = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(int *)(param_1 + 0x50) = param_1 + 0x44;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}





static void auto_0078e348(undefined4 param_1, int param_2){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_48;
  undefined1 auStack_3c [4];
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [12];
  
  iVar11 = iRam0078e684 + 0x78e360;
  func_0x00ed0994(iVar11,uRam0078e688,4);
  iVar9 = iRam0078e68c + 0x78e386;
  func_0x00ed09b4(iVar9,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555);
  func_0x00ed0994(iVar11,uRam0078e690,4);
  func_0x00ed09b4(iVar9,(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555);
  if (*(int *)(param_2 + 0x24) == 0) {
    iVar9 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8);
    if (iVar9 < 0x18) {
      iVar11 = 9;
      iStack_48 = 8;
    }
    else {
      iVar10 = 0;
      iVar11 = 0;
      piVar2 = (int *)(*(int *)(param_2 + 8) + 0x14);
      do {
        iVar12 = *piVar2;
        iVar11 = iVar11 + 0x1e;
        if ((iVar12 != 0) &&
           (iVar12 = (*(int *)(iVar12 + 8) - *(int *)(iVar12 + 0xc)) + *(int *)(iVar12 + 4),
           iVar12 != 0)) {
          iVar11 = iVar11 + iVar12;
        }
        iVar10 = iVar10 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar10 < (iVar9 >> 3) * -0x55555555);
      iStack_48 = iVar11 + 8;
      iVar11 = iVar11 + 9;
    }
    iVar9 = func_0x00a37d78(iVar11);
    *(int *)(param_2 + 0x20) = iStack_48;
    func_0x0064240c(iVar9,0,iStack_48);
    func_0x0078ddec(param_1,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555,
                    auStack_30);
    func_0x0064237c(iVar9,auStack_30,8);
    iVar11 = *(int *)(param_2 + 8);
    if (0x17 < *(int *)(param_2 + 0xc) - iVar11) {
      iVar10 = 0;
      iVar12 = 8;
      do {
        puVar8 = (undefined4 *)(iVar11 + iVar10 * 0x18);
        uVar1 = *puVar8;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        uVar7 = puVar8[4];
        iVar11 = puVar8[5];
        if (iVar11 == 0) {
          iVar3 = 0x1e;
          iVar13 = 0;
        }
        else {
          iVar13 = (*(int *)(iVar11 + 8) - *(int *)(iVar11 + 0xc)) + *(int *)(iVar11 + 4);
          iVar3 = iVar13 + 0x1e;
        }
        func_0x0078ddec(param_1,iVar3,auStack_38);
        iVar3 = iVar9 + iVar12;
        func_0x0064237c(iVar3,auStack_38,5);
        func_0x0078ddec(param_1,uVar1,auStack_38);
        func_0x0064237c(iVar3 + 5,auStack_38,5);
        func_0x0078ddec(param_1,uVar4,auStack_38);
        func_0x0064237c(iVar3 + 10,auStack_38,5);
        func_0x0078ddec(param_1,uVar5,auStack_38);
        func_0x0064237c(iVar3 + 0xf,auStack_38,5);
        func_0x0078ddec(param_1,uVar6,auStack_38);
        func_0x0064237c(iVar3 + 0x14,auStack_38,5);
        func_0x0078ddec(param_1,uVar7,auStack_38);
        func_0x0064237c(iVar3 + 0x19,auStack_38,5);
        if (iVar13 != 0) {
          func_0x0064237c(iVar9 + iVar12 + 0x1e,*(undefined4 *)(iVar11 + 0xc),iVar13);
        }
        iVar11 = *(int *)(param_2 + 8);
        iVar10 = iVar10 + 1;
        iVar12 = iVar13 + iVar12 + 0x1e;
      } while (iVar10 < (*(int *)(param_2 + 0xc) - iVar11 >> 3) * -0x55555555);
    }
    func_0x00e9dff8(auStack_3c,2);
    auStack_38[0] = func_0x00e9dffc(auStack_3c,iStack_48);
    uVar1 = func_0x00a37d78();
    *(undefined4 *)(param_2 + 0x28) = uVar1;
    iVar11 = func_0x00e9e03c(auStack_3c,uVar1,auStack_38,iVar9,iStack_48,0);
    if (iVar11 == 0) {
      if (*(int *)(param_2 + 0x28) != 0) {
        func_0x00a37d84();
        *(undefined4 *)(param_2 + 0x28) = 0;
      }
      func_0x00a37d84(iVar9);
    }
    else {
      func_0x00a37d84(iVar9);
      iVar9 = *(int *)(param_2 + 8);
      iVar11 = *(int *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0x24) = auStack_38[0];
      if (0x17 < iVar11 - iVar9) {
        iVar12 = 0;
        iVar10 = 0;
        do {
          if (*(int *)(iVar9 + iVar10 + 0x14) != 0) {
            func_0x0078e2cc();
            iVar9 = *(int *)(param_2 + 8);
            iVar11 = *(int *)(iVar9 + iVar10 + 0x14);
            if (iVar11 == 0) {
              iVar11 = *(int *)(param_2 + 0xc);
            }
            else {
              func_0x007302a4(iVar11);
              FUN_00a379c4(iVar11);
              *(undefined4 *)(*(int *)(param_2 + 8) + iVar10 + 0x14) = 0;
              iVar11 = *(int *)(param_2 + 0xc);
              iVar9 = *(int *)(param_2 + 8);
            }
          }
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + 0x18;
        } while (iVar12 < (iVar11 - iVar9 >> 3) * -0x55555555);
      }
      iVar11 = iRam0078e9a4;
      *(int *)(param_2 + 0xc) = iVar9;
      func_0x00ed0994(iVar11 + 0x78e954,uRam0078e9a8,4);
      func_0x00ed09b4(iRam0078e9ac + 0x78e97a,
                      (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555);
    }
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    iVar9 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14);
    if (iVar9 < 0x18) {
      iVar11 = 9;
      iStack_48 = 8;
    }
    else {
      iVar10 = 0;
      iVar11 = 0;
      piVar2 = (int *)(*(int *)(param_2 + 0x14) + 0x14);
      do {
        iVar12 = *piVar2;
        iVar11 = iVar11 + 0x1e;
        if ((iVar12 != 0) &&
           (iVar12 = (*(int *)(iVar12 + 8) - *(int *)(iVar12 + 0xc)) + *(int *)(iVar12 + 4),
           iVar12 != 0)) {
          iVar11 = iVar11 + iVar12;
        }
        iVar10 = iVar10 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar10 < (iVar9 >> 3) * -0x55555555);
      iStack_48 = iVar11 + 8;
      iVar11 = iVar11 + 9;
    }
    iVar9 = func_0x00a37d78(iVar11);
    *(int *)(param_2 + 0x2c) = iStack_48;
    func_0x0064240c(iVar9,0,iStack_48);
    func_0x0078ddec(param_1,(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555
                    ,auStack_30);
    func_0x0064237c(iVar9,auStack_30,8);
    iVar11 = *(int *)(param_2 + 0x14);
    if (0x17 < *(int *)(param_2 + 0x18) - iVar11) {
      iVar10 = 0;
      iVar12 = 8;
      do {
        puVar8 = (undefined4 *)(iVar11 + iVar10 * 0x18);
        uVar1 = *puVar8;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        uVar7 = puVar8[4];
        iVar11 = puVar8[5];
        if (iVar11 == 0) {
          iVar3 = 0x1e;
          iVar13 = 0;
        }
        else {
          iVar13 = (*(int *)(iVar11 + 8) - *(int *)(iVar11 + 0xc)) + *(int *)(iVar11 + 4);
          iVar3 = iVar13 + 0x1e;
        }
        func_0x0078ddec(param_1,iVar3,auStack_38);
        iVar3 = iVar9 + iVar12;
        func_0x0064237c(iVar3,auStack_38,5);
        func_0x0078ddec(param_1,uVar1,auStack_38);
        func_0x0064237c(iVar3 + 5,auStack_38,5);
        func_0x0078ddec(param_1,uVar4,auStack_38);
        func_0x0064237c(iVar3 + 10,auStack_38,5);
        func_0x0078ddec(param_1,uVar5,auStack_38);
        func_0x0064237c(iVar3 + 0xf,auStack_38,5);
        func_0x0078ddec(param_1,uVar6,auStack_38);
        func_0x0064237c(iVar3 + 0x14,auStack_38,5);
        func_0x0078ddec(param_1,uVar7,auStack_38);
        func_0x0064237c(iVar3 + 0x19,auStack_38,5);
        if (iVar13 != 0) {
          func_0x0064237c(iVar9 + iVar12 + 0x1e,*(undefined4 *)(iVar11 + 0xc),iVar13);
        }
        iVar11 = *(int *)(param_2 + 0x14);
        iVar10 = iVar10 + 1;
        iVar12 = iVar13 + iVar12 + 0x1e;
      } while (iVar10 < (*(int *)(param_2 + 0x18) - iVar11 >> 3) * -0x55555555);
    }
    func_0x00e9dff8(auStack_3c,2);
    auStack_38[0] = func_0x00e9dffc(auStack_3c,iStack_48);
    uVar1 = func_0x00a37d78();
    *(undefined4 *)(param_2 + 0x34) = uVar1;
    iVar11 = func_0x00e9e03c(auStack_3c,uVar1,auStack_38,iVar9,iStack_48,0);
    if (iVar11 == 0) {
      if (*(int *)(param_2 + 0x34) != 0) {
        func_0x00a37d84();
        *(undefined4 *)(param_2 + 0x34) = 0;
      }
      func_0x00a37d84(iVar9);
    }
    else {
      func_0x00a37d84(iVar9);
      iVar9 = *(int *)(param_2 + 0x14);
      iVar11 = *(int *)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x30) = auStack_38[0];
      if (0x17 < iVar11 - iVar9) {
        iVar12 = 0;
        iVar10 = 0;
        do {
          if (*(int *)(iVar9 + iVar10 + 0x14) != 0) {
            func_0x0078e2cc();
            iVar9 = *(int *)(param_2 + 0x14);
            iVar11 = *(int *)(iVar9 + iVar10 + 0x14);
            if (iVar11 == 0) {
              iVar11 = *(int *)(param_2 + 0x18);
            }
            else {
              func_0x007302a4(iVar11);
              FUN_00a379c4(iVar11);
              *(undefined4 *)(*(int *)(param_2 + 0x14) + iVar10 + 0x14) = 0;
              iVar11 = *(int *)(param_2 + 0x18);
              iVar9 = *(int *)(param_2 + 0x14);
            }
          }
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + 0x18;
        } while (iVar12 < (iVar11 - iVar9 >> 3) * -0x55555555);
      }
      *(int *)(param_2 + 0x18) = iVar9;
    }
  }
  iVar11 = iRam0078e998 + 0x78e7ea;
  func_0x00ed0994(iVar11,uRam0078e99c,4);
  iVar9 = iRam0078e9a0 + 0x78e80c;
  func_0x00ed09b4(iVar9,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555);
  func_0x00ed0994(iVar11,0x640,4);
  func_0x00ed09b4(iVar9,(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555);
  return;
}





static void auto_0078f6e0(undefined4 param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int iStack_5c;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  iVar6 = iRam0078f9f8 + 0x78f6f8;
  func_0x00ed0994(iVar6,uRam0078f9fc,4);
  iVar7 = iRam0078fa00 + 0x78f71e;
  func_0x00ed09b4(iVar7,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555);
  func_0x00ed0994(iVar6,uRam0078fa04,4);
  func_0x00ed09b4(iVar7,(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555);
  if (((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555 == 0) &&
     (*(int *)(param_2 + 0x24) != 0)) {
    func_0x00e9dff8(auStack_4c,2);
    iVar7 = func_0x00a37d78(*(undefined4 *)(param_2 + 0x20));
    iVar3 = func_0x00e9e118(auStack_4c,iVar7,*(undefined4 *)(param_2 + 0x20),
                            *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x24));
    if (iVar3 == 0) {
      func_0x00ed0994(iVar6,uRam0078fbc0,4);
      func_0x00ed09b4(iRam0078fbc4 + 0x78fb80);
      func_0x00a37d84(iVar7);
    }
    else {
      func_0x00642424(auStack_48,iVar7,8);
      uVar9 = func_0x0078de04(param_1,auStack_48);
      puVar4 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
      iVar6 = (intptr_t)uVar9;
      if (iVar6 != 0) {
        iVar3 = 8;
        iStack_5c = 0;
        do {
          while( true ) {
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            iStack_2c = 0;
            func_0x00642424(auStack_48,iVar7 + iVar3,5);
            iVar1 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 5 + iVar7,5);
            uStack_40 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 10 + iVar7,5);
            uStack_3c = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0xf + iVar7,5);
            uStack_38 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0x14 + iVar7,5);
            uStack_34 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0x19 + iVar7,5);
            uVar9 = func_0x0078de04(param_1,auStack_48);
            uStack_30 = (uintptr_t)uVar9;
            uVar8 = iVar1 - 0x1e;
            iVar3 = iVar3 + 0x1e;
            if (0 < (intptr_t)uVar8) {
              iVar2 = FUN_00a37a0c(0x3c);
              func_0x0073c2ac(iVar2,0x400,0);
              iVar1 = *(int *)(iVar2 + 0xc);
              iStack_2c = iVar2;
              if ((uintptr_t)(iVar1 - *(int *)(iVar2 + 8)) < uVar8) {
                func_0x00680ab4(iVar2 + 4,uVar8);
                iVar1 = *(int *)(iVar2 + 0xc);
              }
              *(uint *)(iVar2 + 0xc) = iVar1 - uVar8;
              func_0x0064237c(iVar1 - uVar8,iVar3 + iVar7,uVar8);
              uVar9 = CONCAT44(0x21,uStack_30);
              iVar3 = iVar3 + uVar8;
              *(undefined1 *)(iVar2 + 0x21) = 1;
            }
            puVar4 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
            uStack_30 = (uintptr_t)uVar9;
            puVar5 = *(undefined4 **)(param_2 + 0xc);
            if (puVar5 != *(undefined4 **)(param_2 + 0x10)) break;
            func_0x0078f5e4(param_2 + 8,&uStack_40);
            iStack_5c = iStack_5c + 1;
            puVar4 = extraout_r1_00;
            if (iVar6 == iStack_5c) goto code_r0x0078fba4;
          }
          iVar1 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = uStack_40;
            puVar5[1] = uStack_3c;
            puVar5[2] = uStack_38;
            puVar4 = auStack_28;
            puVar5[3] = uStack_34;
            puVar5[4] = uStack_30;
            puVar5[5] = iStack_2c;
            iVar1 = *(int *)(param_2 + 0xc);
          }
          *(int *)(param_2 + 0xc) = iVar1 + 0x18;
          iStack_5c = iStack_5c + 1;
        } while (iVar6 != iStack_5c);
      }
code_r0x0078fba4:
      func_0x00a37d84(iVar7,puVar4);
    }
  }
  if (((*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555 == 0) &&
     (*(int *)(param_2 + 0x30) != 0)) {
    func_0x00e9dff8(auStack_4c,2);
    iVar6 = func_0x00a37d78(*(undefined4 *)(param_2 + 0x2c));
    iVar7 = func_0x00e9e118(auStack_4c,iVar6,*(undefined4 *)(param_2 + 0x2c),
                            *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x30));
    if (iVar7 == 0) {
      func_0x00ed0994(iRam0078fa08 + 0x78f928,uRam0078fa0c,4);
      func_0x00ed09b4(iRam0078fa10 + 0x78f930);
      func_0x00a37d84(iVar6);
    }
    else {
      func_0x00642424(auStack_48,iVar6,8);
      uVar9 = func_0x0078de04(param_1,auStack_48);
      puVar4 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
      iVar7 = (intptr_t)uVar9;
      if (iVar7 != 0) {
        iVar3 = 8;
        iStack_5c = 0;
        do {
          while( true ) {
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            iStack_2c = 0;
            func_0x00642424(auStack_48,iVar6 + iVar3,5);
            iVar1 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 5 + iVar6,5);
            uStack_40 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 10 + iVar6,5);
            uStack_3c = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0xf + iVar6,5);
            uStack_38 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0x14 + iVar6,5);
            uStack_34 = func_0x0078de04(param_1,auStack_48);
            func_0x00642424(auStack_48,iVar3 + 0x19 + iVar6,5);
            uVar9 = func_0x0078de04(param_1,auStack_48);
            uStack_30 = (uintptr_t)uVar9;
            uVar8 = iVar1 - 0x1e;
            iVar3 = iVar3 + 0x1e;
            if (0 < (intptr_t)uVar8) {
              iVar2 = FUN_00a37a0c(0x3c);
              func_0x0073c2ac(iVar2,0x400,0);
              iVar1 = *(int *)(iVar2 + 0xc);
              iStack_2c = iVar2;
              if ((uintptr_t)(iVar1 - *(int *)(iVar2 + 8)) < uVar8) {
                func_0x00680ab4(iVar2 + 4,uVar8);
                iVar1 = *(int *)(iVar2 + 0xc);
              }
              *(uint *)(iVar2 + 0xc) = iVar1 - uVar8;
              func_0x0064237c(iVar1 - uVar8,iVar3 + iVar6,uVar8);
              uVar9 = CONCAT44(0x21,uStack_30);
              iVar3 = iVar3 + uVar8;
              *(undefined1 *)(iVar2 + 0x21) = 1;
            }
            puVar4 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
            uStack_30 = (uintptr_t)uVar9;
            puVar5 = *(undefined4 **)(param_2 + 0x18);
            if (puVar5 != *(undefined4 **)(param_2 + 0x1c)) break;
            func_0x0078f5e4(param_2 + 0x14,&uStack_40);
            iStack_5c = iStack_5c + 1;
            puVar4 = extraout_r1;
            if (iVar7 == iStack_5c) goto code_r0x0078fb68;
          }
          iVar1 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = uStack_40;
            puVar5[1] = uStack_3c;
            puVar5[2] = uStack_38;
            puVar4 = auStack_28;
            puVar5[3] = uStack_34;
            puVar5[4] = uStack_30;
            puVar5[5] = iStack_2c;
            iVar1 = *(int *)(param_2 + 0x18);
          }
          *(int *)(param_2 + 0x18) = iVar1 + 0x18;
          iStack_5c = iStack_5c + 1;
        } while (iVar7 != iStack_5c);
      }
code_r0x0078fb68:
      func_0x00a37d84(iVar6,puVar4);
    }
  }
  iVar7 = iRam0078fa14 + 0x78f942;
  func_0x00ed0994(iVar7,uRam0078fa18,4);
  iVar6 = iRam0078fa1c + 0x78f964;
  func_0x00ed09b4(iVar6,(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3) * -0x55555555);
  func_0x00ed0994(iVar7,uRam0078fa20,4);
  func_0x00ed09b4(iVar6,(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 3) * -0x55555555);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00790ce4(int param_1, int *param_2){
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_4c;
  
  piVar12 = *(int **)(param_1 + 0x70);
  if ((**(int **)(iRam0079102c + 0x790cf6) != 0) &&
     (iVar7 = *(int *)(**(int **)(iRam0079102c + 0x790cf6) + 0x90), iVar7 != 0)) {
    iStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    iStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    iStack_98 = 0;
    uStack_94 = 1;
    pcVar4 = *(code **)(*piVar12 + 8);
    puVar5 = (undefined4 *)*param_2;
    puVar3 = (undefined4 *)param_2[1];
    puStack_bc = (undefined4 *)0x0;
    iVar8 = (intptr_t)puVar3 - (intptr_t)puVar5;
    uVar1 = (iVar8 >> 2) * 0x38e38e39;
    puStack_b8 = (undefined4 *)0x0;
    iStack_b4 = 0;
    if (uVar1 == 0) {
      puStack_bc = (undefined4 *)0x0;
    }
    else {
      if (uRam00791030 < uVar1) goto code_r0x00791060;
      puStack_bc = (undefined4 *)FUN_00a37a0c(iVar8);
      puVar5 = (undefined4 *)*param_2;
      puVar3 = (undefined4 *)param_2[1];
    }
    iStack_b4 = iVar8 + (intptr_t)puStack_bc;
    puStack_b8 = puStack_bc;
    if (puVar5 != puVar3) {
      puVar2 = puVar5;
      puVar6 = puStack_bc;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          uVar10 = puVar2[1];
          uVar13 = puVar2[2];
          *puVar6 = *puVar2;
          puVar6[1] = uVar10;
          puVar6[2] = uVar13;
          uVar10 = puVar2[4];
          uVar13 = puVar2[5];
          puVar6[3] = puVar2[3];
          puVar6[4] = uVar10;
          puVar6[5] = uVar13;
          uVar10 = puVar2[7];
          uVar13 = puVar2[8];
          puVar6[6] = puVar2[6];
          puVar6[7] = uVar10;
          puVar6[8] = uVar13;
        }
        puVar2 = puVar2 + 9;
        puVar6 = puVar6 + 9;
      } while (puVar3 != puVar2);
      puStack_b8 = puStack_bc +
                   ((((uintptr_t)((intptr_t)puVar3 - (intptr_t)(puVar5 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff) + 1)
                   * 9;
    }
    (*pcVar4)(piVar12,&puStack_bc,&iStack_98,iVar7);
    if (puStack_bc != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    puVar5 = (undefined4 *)*param_2;
    puVar3 = (undefined4 *)param_2[1];
    pcVar4 = *(code **)(*piVar12 + 0x10);
    uVar10 = *(undefined4 *)(param_1 + 0xc);
    uVar13 = *(undefined4 *)(param_1 + 0x10);
    iVar8 = (intptr_t)puVar3 - (intptr_t)puVar5;
    uVar1 = (iVar8 >> 2) * 0x38e38e39;
    puStack_b0 = (undefined4 *)0x0;
    puStack_ac = (undefined4 *)0x0;
    iStack_a8 = 0;
    if (uVar1 == 0) {
      puStack_b0 = (undefined4 *)0x0;
    }
    else {
      if (uRam00791030 < uVar1) goto code_r0x0079106a;
      puStack_b0 = (undefined4 *)FUN_00a37a0c(iVar8);
      puVar5 = (undefined4 *)*param_2;
      puVar3 = (undefined4 *)param_2[1];
    }
    iStack_a8 = iVar8 + (intptr_t)puStack_b0;
    puStack_ac = puStack_b0;
    if (puVar5 != puVar3) {
      puVar2 = puStack_b0;
      puVar6 = puVar5;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          uVar11 = puVar6[1];
          uVar14 = puVar6[2];
          *puVar2 = *puVar6;
          puVar2[1] = uVar11;
          puVar2[2] = uVar14;
          uVar11 = puVar6[4];
          uVar14 = puVar6[5];
          puVar2[3] = puVar6[3];
          puVar2[4] = uVar11;
          puVar2[5] = uVar14;
          uVar11 = puVar6[7];
          uVar14 = puVar6[8];
          puVar2[6] = puVar6[6];
          puVar2[7] = uVar11;
          puVar2[8] = uVar14;
        }
        puVar6 = puVar6 + 9;
        puVar2 = puVar2 + 9;
      } while (puVar3 != puVar6);
      puStack_ac = puStack_b0 +
                   ((((uintptr_t)((intptr_t)puVar3 - (intptr_t)(puVar5 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff) + 1)
                   * 9;
    }
    iVar8 = (*pcVar4)(piVar12,uVar10,uVar13,&puStack_b0,0);
    if (puStack_b0 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    puVar3 = (undefined4 *)param_2[1];
    pcVar4 = *(code **)(*piVar12 + 0xc);
    puVar5 = (undefined4 *)*param_2;
    iVar9 = (intptr_t)puVar3 - (intptr_t)puVar5;
    uVar1 = (iVar9 >> 2) * 0x38e38e39;
    puStack_a4 = (undefined4 *)0x0;
    puStack_a0 = (undefined4 *)0x0;
    iStack_9c = 0;
    if (uVar1 == 0) {
      puStack_a4 = (undefined4 *)0x0;
    }
    else {
      if (uRam00791030 < uVar1) {
        func_0x00a37bd8();
code_r0x0079106a:
        func_0x00a37bd8();
        if (puStack_b0 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        do {
          if (iStack_84 != 0) {
            FUN_00a379c4();
          }
          if (iStack_90 != 0) {
            FUN_00a379c4();
          }
          func_0x00a37984();
code_r0x00791060:
          func_0x00a37bd8();
        } while( true );
      }
      puStack_a4 = (undefined4 *)FUN_00a37a0c(iVar9);
      puVar5 = (undefined4 *)*param_2;
      puVar3 = (undefined4 *)param_2[1];
    }
    iStack_9c = (intptr_t)puStack_a4 + iVar9;
    puStack_a0 = puStack_a4;
    if (puVar5 != puVar3) {
      puVar2 = puVar5;
      puVar6 = puStack_a4;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          uVar10 = puVar2[1];
          uVar13 = puVar2[2];
          *puVar6 = *puVar2;
          puVar6[1] = uVar10;
          puVar6[2] = uVar13;
          uVar10 = puVar2[4];
          uVar13 = puVar2[5];
          puVar6[3] = puVar2[3];
          puVar6[4] = uVar10;
          puVar6[5] = uVar13;
          uVar10 = puVar2[7];
          uVar13 = puVar2[8];
          puVar6[6] = puVar2[6];
          puVar6[7] = uVar10;
          puVar6[8] = uVar13;
        }
        puVar2 = puVar2 + 9;
        puVar6 = puVar6 + 9;
      } while (puVar3 != puVar2);
      puStack_a0 = puStack_a4 +
                   ((((uintptr_t)((intptr_t)puVar3 - (intptr_t)(puVar5 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff) + 1)
                   * 9;
    }
    (*pcVar4)(piVar12,&puStack_a4,&iStack_98,iVar7);
    if (puStack_a4 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    if ((iVar8 != 0) && (iStack_98 != 0)) {
      func_0x0078d4b4(auStack_60,&iStack_98);
      FUN_00790ad4(param_1,auStack_60,1);
      if (iStack_4c != 0) {
        FUN_00a379c4();
      }
      if (iStack_58 != 0) {
        FUN_00a379c4();
      }
      if (iStack_84 != 0) {
        FUN_00a379c4();
      }
      if (iStack_90 != 0) {
        FUN_00a379c4();
      }
      return 1;
    }
    if (iStack_84 != 0) {
      FUN_00a379c4();
    }
    if (iStack_90 != 0) {
      FUN_00a379c4();
    }
  }
  return 0;
}





static void auto_0078cba4(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar17 = *(int **)(iRam0078ced8 + 0x78cbb8);
  iVar13 = *piVar17;
  if (iVar13 == 0) {
    return;
  }
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_40 = 0;
  iVar13 = func_0x009459c4(iVar13,&iStack_40,&iStack_3c,&iStack_38,
                           *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34),0);
  func_0x00d04010(&uStack_34,*(undefined4 *)(*piVar17 + 0xa8));
  uVar3 = uStack_2c;
  uVar2 = uStack_30;
  uVar1 = FUN_00a37cf4(uStack_34,uStack_34);
  uVar2 = FUN_00a37cf4(uVar2,uVar2);
  uVar2 = func_0x00a37b78(uVar1,uVar2);
  uVar3 = FUN_00a37cf4(uVar3,uVar3);
  func_0x00a37b78(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar4 = func_0x00a37d54(uVar2,uRam0078cedc);
  if (iVar4 == 0) {
    iVar4 = 0;
    iVar5 = 0;
    iVar6 = 0;
    if (iVar13 != 0) goto code_r0x0078ce22;
    iVar7 = 0;
code_r0x0078cc48:
    iVar8 = func_0x00a37d60(iVar4,0);
    iVar12 = iVar4;
    if (iVar8 != 0) {
      iVar12 = iVar4 + -0x80000000;
    }
    iVar7 = func_0x00a37d54(iVar7,iVar12);
    if (iVar7 == 0) {
code_r0x0078cee0:
      iVar7 = func_0x00a37d60(iVar6,0);
      iVar12 = iVar6;
      if (iVar7 != 0) {
        iVar12 = iVar6 + -0x80000000;
      }
code_r0x0078ceee:
      iVar8 = func_0x00a37d60(iVar4,0);
      iVar7 = iVar4;
      if (iVar8 != 0) {
        iVar7 = iVar4 + -0x80000000;
      }
      iVar7 = func_0x00a37d54(iVar12,iVar7);
      if (iVar7 != 0) {
        iVar12 = func_0x00a37d60(iVar6,0);
        iVar7 = iVar6;
        if (iVar12 != 0) {
          iVar7 = iVar6 + -0x80000000;
        }
        iVar8 = func_0x00a37d60(iVar5,0);
        iVar12 = iVar5;
        if (iVar8 != 0) {
          iVar12 = iVar5 + -0x80000000;
        }
        iVar7 = func_0x00a37d54(iVar7,iVar12);
        if (iVar7 != 0) {
          iVar7 = func_0x00a37d54(iVar6,0);
          if (iVar7 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 6;
          }
          else {
            *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 5;
          }
          goto code_r0x0078cdd4;
        }
      }
code_r0x0078cdce:
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 1;
      goto code_r0x0078cdd4;
    }
    iVar12 = func_0x00a37d60(iVar5,0);
    iVar7 = iVar5;
    if (iVar12 != 0) {
      iVar7 = iVar5 + -0x80000000;
    }
    iVar12 = func_0x00a37d60(iVar6,0);
    if (iVar12 == 0) {
      iVar7 = func_0x00a37d60(iVar6,iVar7);
      if (iVar7 == 0) goto code_r0x0078cee0;
    }
    else {
      iVar12 = iVar6 + -0x80000000;
      iVar7 = func_0x00a37d54(iVar7,iVar12);
      if (iVar7 == 0) goto code_r0x0078ceee;
    }
    iVar7 = func_0x00a37d54(iVar5,0);
    if (iVar7 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 4;
      goto code_r0x0078cdd4;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 3;
    piVar17 = *(int **)(param_1 + 0xc);
    iVar7 = *piVar17;
    if (iVar7 == 1) goto code_r0x0078ccb0;
code_r0x0078cde0:
    if (iVar7 != 2) goto code_r0x0078cde6;
    if (iVar13 != 0) {
      iVar13 = func_0x00a37db0(iVar4,0);
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar4,0);
        uVar18 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      else {
        uVar18 = 0;
      }
      iVar13 = func_0x00a37db0(iVar5,0);
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar5,0);
        uVar19 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      else {
        uVar19 = 0;
      }
      iVar13 = func_0x00a37db0(iVar6,0);
      uVar16 = 0;
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar6,0);
        uVar16 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      iStack_40 = iStack_40 + uVar18;
      iStack_3c = uVar19 + iStack_3c;
      iStack_38 = uVar16 + iStack_38;
    }
  }
  else {
    uVar2 = func_0x00a37cd0(0x3f800000,uVar2);
    iVar4 = FUN_00a37cf4(uVar2,uStack_34);
    iVar5 = FUN_00a37cf4(uVar2,uStack_30);
    iVar6 = FUN_00a37cf4(uVar2,uStack_2c);
    if (iVar13 == 0) {
      iVar7 = func_0x00a37d60(iVar4,0);
      if (iVar7 == 0) goto code_r0x0078cd7c;
code_r0x0078cea6:
      iVar7 = iVar4 + -0x80000000;
      iVar12 = func_0x00a37d60(iVar5,0);
      if (iVar12 != 0) goto code_r0x0078cebe;
code_r0x0078cd8a:
      iVar7 = func_0x00a37d54(iVar7,iVar5);
      if (iVar7 != 0) goto code_r0x0078cd96;
code_r0x0078ce06:
      iVar12 = func_0x00a37d60(iVar5,0);
      iVar7 = iVar5;
      if (iVar12 != 0) {
        iVar7 = iVar5 + -0x80000000;
      }
      goto code_r0x0078cc48;
    }
code_r0x0078ce22:
    iVar7 = iStack_40;
    piVar17 = *(int **)(param_1 + 0x10);
    iVar9 = FUN_00a37b20(iStack_40,100);
    iVar12 = iStack_3c;
    iVar10 = FUN_00a37b20(iStack_3c,100);
    iVar8 = iStack_38;
    iVar11 = FUN_00a37b20(iStack_38,100);
    piVar17[2] = iVar11 + (iVar11 * -100 + iVar8 >> 0x1f);
    piVar17[1] = iVar10 + (iVar10 * -100 + iVar12 >> 0x1f);
    *piVar17 = iVar9 + (iVar9 * -100 + iVar7 >> 0x1f);
    iVar7 = func_0x00a37d60(iVar4,0);
    if (iVar7 != 0) goto code_r0x0078cea6;
code_r0x0078cd7c:
    iVar12 = func_0x00a37d60(iVar5,0);
    iVar7 = iVar4;
    if (iVar12 == 0) goto code_r0x0078cd8a;
code_r0x0078cebe:
    iVar12 = func_0x00a37d54(iVar7,iVar5 + -0x80000000);
    iVar7 = iVar5 + -0x80000000;
    if (iVar12 == 0) goto code_r0x0078cc48;
code_r0x0078cd96:
    iVar12 = func_0x00a37d60(iVar4,0);
    iVar7 = iVar4;
    if (iVar12 != 0) {
      iVar7 = iVar4 + -0x80000000;
    }
    iVar8 = func_0x00a37d60(iVar6,0);
    iVar12 = iVar6;
    if (iVar8 != 0) {
      iVar12 = iVar6 + -0x80000000;
    }
    iVar7 = func_0x00a37d54(iVar7,iVar12);
    if (iVar7 == 0) goto code_r0x0078ce06;
    iVar7 = func_0x00a37d54(iVar4,0);
    if (iVar7 != 0) goto code_r0x0078cdce;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 2;
code_r0x0078cdd4:
    piVar17 = *(int **)(param_1 + 0xc);
    iVar7 = *piVar17;
    if (iVar7 != 1) goto code_r0x0078cde0;
code_r0x0078ccb0:
    if (piVar17[2] - 2U < 3) {
      if (iVar13 != 0) {
        iVar13 = func_0x00a37db0(iVar4,0);
        if (iVar13 == 0) {
          iVar13 = func_0x00a37d54(iVar4,0);
          uVar18 = -(uintptr_t)(iVar13 == 0) | 1;
        }
        else {
          uVar18 = 0;
        }
        iVar13 = func_0x00a37db0(iVar5,0);
        if (iVar13 == 0) {
          iVar13 = func_0x00a37d54(iVar5,0);
          uVar19 = -(uintptr_t)(iVar13 == 0) | 1;
        }
        else {
          uVar19 = 0;
        }
        iVar13 = func_0x00a37db0(iVar6,0);
        uVar16 = 0;
        if (iVar13 == 0) {
          iVar13 = func_0x00a37d54(iVar6,0);
          uVar16 = -(uintptr_t)(iVar13 == 0) | 1;
        }
        iStack_40 = uVar18 + iStack_40;
        iStack_3c = uVar19 + iStack_3c;
        iStack_38 = uVar16 + iStack_38;
      }
    }
    else if ((iVar13 != 0) && (*(int *)(*(int *)(param_1 + 8) + 8) == 1)) {
      iVar13 = func_0x00a37db0(iVar4,0);
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar4,0);
        uVar18 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      else {
        uVar18 = 0;
      }
      iVar13 = func_0x00a37db0(iVar5,0);
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar5,0);
        uVar19 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      else {
        uVar19 = 0;
      }
      iVar13 = func_0x00a37db0(iVar6,0);
      uVar16 = 0;
      if (iVar13 == 0) {
        iVar13 = func_0x00a37d54(iVar6,0);
        uVar16 = -(uintptr_t)(iVar13 == 0) | 1;
      }
      iStack_3c = iStack_3c - uVar19;
      iStack_40 = iStack_40 - uVar18;
      iStack_38 = iStack_38 - uVar16;
    }
  }
  iVar5 = iStack_38;
  iVar4 = iStack_3c;
  iVar13 = iStack_40;
  piVar17 = *(int **)(param_1 + 0x10);
  iVar6 = FUN_00a37b20(iStack_40,100);
  iVar7 = FUN_00a37b20(iVar4,100);
  iVar12 = FUN_00a37b20(iVar5,100);
  *piVar17 = iVar6 + (iVar6 * -100 + iVar13 >> 0x1f);
  piVar17[1] = iVar7 + (iVar7 * -100 + iVar4 >> 0x1f);
  piVar17[2] = iVar12 + (iVar12 * -100 + iVar5 >> 0x1f);
code_r0x0078cde6:
  if (param_2 != 0) {
    puVar14 = *(undefined4 **)(param_1 + 0x10);
    puVar15 = *(undefined4 **)(param_1 + 0x14);
    uVar2 = puVar14[1];
    uVar3 = puVar14[2];
    *puVar15 = *puVar14;
    puVar15[1] = uVar2;
    puVar15[2] = uVar3;
  }
  return;
}





static void auto_0078d300(int param_1){
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puStack_3c;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  
  if (**(int **)(iRam0078d44c + 0x78d312) == 0) {
    return;
  }
  func_0x00d4fd6c(**(int **)(iRam0078d44c + 0x78d312));
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 8) == 6) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x20))(&puStack_34);
    puVar9 = puStack_30;
    puVar3 = puStack_34;
    puStack_3c = puStack_34;
    iVar4 = *(int *)(param_1 + 0xc);
    iVar8 = (intptr_t)puStack_30 - (intptr_t)puStack_34;
    uVar1 = (iVar8 >> 2) * 0x38e38e39;
    uVar5 = *(undefined4 *)(param_1 + 0x7c);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    iStack_2c = 0;
    if (uVar1 != 0) {
      if (uRam0078d450 < uVar1) {
        func_0x00a37bd8();
        if (puStack_34 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        do {
          if (puVar3 != (undefined4 *)0x0) {
            FUN_00a379c4(puVar3);
          }
          func_0x00a37984();
        } while( true );
      }
      puStack_34 = (undefined4 *)FUN_00a37a0c(iVar8);
      goto code_r0x0078d346;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x7c);
    iVar8 = 0;
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    puVar9 = (undefined4 *)0x0;
    puStack_3c = (undefined4 *)0x0;
  }
  puStack_34 = (undefined4 *)0x0;
code_r0x0078d346:
  iStack_2c = iVar8 + (intptr_t)puStack_34;
  puStack_30 = puStack_34;
  if (puVar9 != puStack_3c) {
    puVar3 = puStack_3c;
    puVar7 = puStack_34;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar3[1];
        uVar10 = puVar3[2];
        *puVar7 = *puVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar10;
        uVar2 = puVar3[4];
        uVar10 = puVar3[5];
        puVar7[3] = puVar3[3];
        puVar7[4] = uVar2;
        puVar7[5] = uVar10;
        uVar2 = puVar3[7];
        uVar10 = puVar3[8];
        puVar7[6] = puVar3[6];
        puVar7[7] = uVar2;
        puVar7[8] = uVar10;
      }
      puVar3 = puVar3 + 9;
      puVar7 = puVar7 + 9;
    } while (puVar9 != puVar3);
    puStack_30 = puStack_34 +
                 ((((uintptr_t)((intptr_t)puVar9 - (intptr_t)(puStack_3c + 9)) >> 2) * 0x38e38e39 & 0x3fffffff) + 1
                 ) * 9;
  }
  func_0x0079a348(uVar5,iVar4,uVar6);
  if (puStack_34 != (undefined4 *)0x0) {
    FUN_00a379c4();
  }
  if (puStack_3c != (undefined4 *)0x0) {
    FUN_00a379c4(puStack_3c);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static int auto_0078eab4(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7){
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar14 = iRam0078ede8 + 0x78eace;
  if ((((**(int **)(iVar14 + iRam0078edec) == 0) ||
       (piVar13 = *(int **)(**(int **)(iVar14 + iRam0078edec) + 0x90), piVar13 == (int *)0x0)) ||
      ((param_2 == 0 && ((param_3 == 0 && (param_4 == 0)))))) ||
     ((param_5 == 0 && ((param_6 == 0 && (param_7 == 0)))))) {
    return 0;
  }
  iStack_44 = param_2;
  iStack_40 = param_3;
  iStack_3c = param_4;
  iVar3 = (**(code **)(*piVar13 + 0x28))(piVar13,&iStack_44);
  if (iVar3 == 0) {
    func_0x009ee7e0(piVar13,&iStack_44,1);
  }
  puVar4 = (ushort *)(**(code **)(*piVar13 + 0x34))(piVar13,&iStack_44);
  (**(code **)(*piVar13 + 0x34))(piVar13,&param_5);
  puVar10 = *(undefined1 **)(iVar14 + iRam0078edf0);
  *puVar10 = 0;
  puVar9 = *(undefined1 **)(iVar14 + iRam0078edf4);
  *puVar9 = 0;
  iStack_34 = param_5;
  iStack_30 = param_6;
  iStack_2c = param_7;
  (**(code **)(*piVar13 + 0x44))(piVar13,&iStack_34,*puVar4 & 0xfff,(intptr_t)(uintptr_t)*puVar4 >> 0xc,3,0);
  *puVar9 = 1;
  *puVar10 = 1;
  iVar3 = func_0x006c1b70(*puVar4 & 0xfff);
  if (iVar3 != 0) {
    return 0;
  }
  piVar5 = (int *)func_0x006c615c(**(undefined4 **)(iVar14 + iRam0078edf8),*puVar4 & 0xfff);
  if (*(code **)(*piVar5 + 0x78) == *(code **)(iVar14 + iRam0078edfc)) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x78))();
  if (iVar3 == 0) {
    return 0;
  }
  piVar5 = (int *)(**(code **)(*piVar13 + 0xa4))(piVar13);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x14))(piVar5,&iStack_44);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  iVar15 = param_1 + 0x8c;
  func_0x0078e2cc(iVar15);
  uVar6 = (**(code **)(*piVar5 + 0x44))(piVar5,iVar15);
  iVar7 = func_0x0078de8c(iVar15,uVar6);
  iVar11 = *(int *)(param_1 + 0x98);
  uVar8 = *(int *)(param_1 + 0xbc) - 1U &
          (iVar11 - *(int *)(param_1 + 0x94)) - (*(int *)(param_1 + 0x90) + 4);
  if ((uintptr_t)(iVar11 - *(int *)(param_1 + 0x94)) < uVar8) {
    func_0x00680ab4(param_1 + 0x90,uVar8);
    puVar9 = (undefined1 *)(*(int *)(param_1 + 0x98) - uVar8);
    *(undefined1 **)(param_1 + 0x98) = puVar9;
code_r0x0078ec1a:
    puVar10 = puVar9 + uVar8;
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar10);
    puVar9 = *(undefined1 **)(param_1 + 0x98);
  }
  else {
    puVar9 = (undefined1 *)(iVar11 - uVar8);
    *(undefined1 **)(param_1 + 0x98) = puVar9;
    if (uVar8 != 0) goto code_r0x0078ec1a;
  }
  if (*(uint *)(param_1 + 0xbc) < 4) {
    *(undefined4 *)(param_1 + 0xbc) = 4;
  }
  uVar8 = (uintptr_t)(puVar9 + (-*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x94))) & 3;
  if ((uintptr_t)((intptr_t)puVar9 - *(int *)(param_1 + 0x94)) < uVar8) {
    func_0x00680ab4(param_1 + 0x90,uVar8);
    puVar9 = (undefined1 *)(*(int *)(param_1 + 0x98) - uVar8);
    *(undefined1 **)(param_1 + 0x98) = puVar9;
  }
  else {
    puVar9 = puVar9 + -uVar8;
    *(undefined1 **)(param_1 + 0x98) = puVar9;
    if (uVar8 == 0) goto code_r0x0078ec72;
  }
  *puVar9 = 0;
  if ((uVar8 != 1) && (puVar9[1] = 0, uVar8 == 3)) {
    puVar9[2] = 0;
  }
  puVar9 = *(undefined1 **)(param_1 + 0x98);
code_r0x0078ec72:
  func_0x0068842c(iVar15,((*(int *)(param_1 + 0x90) + 4) - iVar7) +
                         (*(int *)(param_1 + 0x94) - (intptr_t)puVar9));
  *(undefined1 *)(param_1 + 0xad) = 1;
  piVar5 = (int *)((intptr_t)*(int **)(param_1 + 0x98) + **(int **)(param_1 + 0x98));
  if ((4 < *(ushort *)((intptr_t)piVar5 - *piVar5)) &&
     (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2], piVar12 = (int *)((intptr_t)piVar5 + uVar8),
     uVar8 != 0)) {
    uVar2 = 0;
    piVar12 = (int *)((intptr_t)piVar12 + *piVar12);
    if ((4 < *(ushort *)((intptr_t)piVar12 - *piVar12)) &&
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar12 - *piVar12))[2], uVar8 != 0)) {
      uVar2 = *(undefined1 *)((intptr_t)piVar12 + uVar8);
    }
    piVar12 = (int *)func_0x009d3d48(uVar2);
    if (piVar12 == (int *)0x0) {
      return 0;
    }
    if ((4 < *(ushort *)((intptr_t)piVar5 - *piVar5)) &&
       (uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2], piVar5 = (int *)((intptr_t)piVar5 + uVar8),
       uVar8 != 0)) {
      piVar5 = (int *)((intptr_t)piVar5 + *piVar5);
      if (*(ushort *)((intptr_t)piVar5 - *piVar5) < 7) {
        iVar7 = (**(code **)(*piVar12 + 0x48))(piVar12,0);
      }
      else {
        uVar8 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[3];
        iVar7 = 0;
        piVar5 = (int *)((intptr_t)piVar5 + uVar8);
        if (uVar8 != 0) {
          iVar7 = (intptr_t)piVar5 + *piVar5;
        }
        iVar7 = (**(code **)(*piVar12 + 0x48))(piVar12,iVar7);
      }
      if (iVar7 == 0) {
        (**(code **)(*piVar12 + 4))(piVar12);
        return 0;
      }
      piVar5 = (int *)(**(code **)(*piVar13 + 0xa4))(piVar13);
      iVar7 = (**(code **)(*piVar5 + 0x14))(piVar5,&param_5);
      if (iVar7 != 0) {
        piVar5 = (int *)(**(code **)(*piVar13 + 0xa4))(piVar13);
        (**(code **)(*piVar5 + 0xc))(piVar5,&param_5);
      }
      piVar12[10] = param_5;
      piVar12[0xb] = param_6;
      piVar12[0xc] = param_7;
      piVar13 = (int *)(**(code **)(*piVar13 + 0xa4))(piVar13);
      (**(code **)(*piVar13 + 8))(piVar13,piVar12,1);
      iVar14 = FUN_00a37b90(piVar12,*(undefined4 *)(iVar14 + iRam0078ee00),
                            *(undefined4 *)(iVar14 + iRam0078ee04),0);
      if (iVar14 == 0) {
        return iVar3;
      }
      FUN_00707a0c();
      return iVar3;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x78ed36);
  (*pcVar1)();
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_007928ac(int param_1){
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  int iStack_94;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 uStack_64;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  
  iVar13 = *(int *)(param_1 + 0x24);
  iVar8 = iRam00792be0 + 0x7928c2;
  if (((iVar13 < 0) ||
      ((*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 3) * -0x49249249 <= iVar13)) ||
     (piVar14 = *(int **)(**(int **)(iVar8 + iRam00792be4) + 0x90), piVar14 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    func_0x0078d4b4(auStack_60,*(int *)(param_1 + 0x18) + iVar13 * 0x38);
    func_0x0078f6e0(param_1,auStack_60);
    if (0x17 < iStack_48 - iStack_4c) {
      iStack_94 = 0;
      uVar16 = 0;
      puVar9 = *(undefined1 **)(iVar8 + iRam00792be8);
      puVar10 = *(undefined1 **)(iVar8 + iRam00792bec);
      do {
        puVar6 = (undefined4 *)(iStack_4c + iStack_94);
        iStack_70 = puVar6[3];
        uVar15 = *puVar6;
        iVar13 = puVar6[5];
        uStack_6c = puVar6[4];
        uVar2 = puVar6[1];
        iStack_74 = puVar6[2];
        *puVar10 = 0;
        *puVar9 = 0;
        (**(code **)(*piVar14 + 0x44))(piVar14,&iStack_74,uVar15,uVar2,3,0);
        *puVar10 = 1;
        *puVar9 = 1;
        piVar3 = (int *)func_0x006c615c(**(undefined4 **)(iVar8 + iRam00792bf0),uVar15);
        if (((piVar3 != (int *)0x0) &&
            (*(code **)(*piVar3 + 0x78) != *(code **)(iVar8 + iRam00792bf4))) &&
           ((iVar4 = (**(code **)(*piVar3 + 0x78))(), iVar4 != 0 && (iVar13 != 0)))) {
          piVar5 = *(int **)(iVar13 + 0xc);
          if ((*(int *)(iVar13 + 8) - (intptr_t)piVar5) + *(int *)(iVar13 + 4) != 0) {
            piVar5 = (int *)(*piVar5 + (intptr_t)piVar5);
            if ((*(ushort *)((intptr_t)piVar5 - *piVar5) < 5) ||
               (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2],
               piVar11 = (int *)((intptr_t)piVar5 + uVar7), uVar7 == 0)) {
code_r0x00792ac2:
                    /* WARNING: Does not return */
              pcVar12 = (code *)software_udf(0xff,0x792ac6);
              (*pcVar12)();
            }
            uVar1 = 0;
            piVar11 = (int *)((intptr_t)piVar11 + *piVar11);
            if ((4 < *(ushort *)((intptr_t)piVar11 - *piVar11)) &&
               (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[2], uVar7 != 0)) {
              uVar1 = *(undefined1 *)((intptr_t)piVar11 + uVar7);
            }
            piVar11 = (int *)func_0x009d3d48(uVar1);
            if (piVar11 != (int *)0x0) {
              if ((*(ushort *)((intptr_t)piVar5 - *piVar5) < 5) ||
                 (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2],
                 piVar5 = (int *)((intptr_t)piVar5 + uVar7), uVar7 == 0)) goto code_r0x00792ac2;
              piVar5 = (int *)((intptr_t)piVar5 + *piVar5);
              iVar13 = 0;
              if ((6 < *(ushort *)((intptr_t)piVar5 - *piVar5)) &&
                 (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[3],
                 piVar5 = (int *)((intptr_t)piVar5 + uVar7), uVar7 != 0)) {
                iVar13 = (intptr_t)piVar5 + *piVar5;
              }
              iVar13 = (**(code **)(*piVar11 + 0x48))(piVar11,iVar13);
              if (iVar13 != 0) {
                piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                iVar13 = (**(code **)(*piVar3 + 0x14))(piVar3,&iStack_74);
                if (iVar13 != 0) {
                  piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                  (**(code **)(*piVar3 + 0xc))(piVar3,&iStack_74);
                }
                piVar11[10] = iStack_74;
                piVar11[0xb] = iStack_70;
                piVar11[0xc] = uStack_6c;
                piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                (**(code **)(*piVar3 + 8))(piVar3,piVar11,1);
                iVar13 = FUN_00a37b90(piVar11,*(undefined4 *)(iVar8 + iRam00792bfc),
                                      *(undefined4 *)(iVar8 + iRam00792c00),0);
                if (iVar13 != 0) {
                  FUN_00707a0c();
                }
                goto code_r0x00792950;
              }
              (**(code **)(*piVar11 + 4))(piVar11);
            }
          }
          piVar5 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
          pcVar12 = *(code **)(*piVar5 + 8);
          uVar2 = 0;
          if (*(code **)(*piVar3 + 0x7c) != *(code **)(iVar8 + iRam00792bf8)) {
            uVar2 = (**(code **)(*piVar3 + 0x7c))(piVar3,piVar14,&iStack_74);
          }
          (*pcVar12)(piVar5,uVar2,1);
        }
code_r0x00792950:
        uVar16 = uVar16 + 1;
        uVar7 = (iStack_48 - iStack_4c >> 3) * -0x55555555;
        if ((intptr_t)uVar7 <= (intptr_t)uVar16) break;
        iStack_94 = iStack_94 + 0x18;
        if (uVar7 <= uVar16) {
          func_0x00a37b48(iRam00792c08 + 0x792bba,uVar16);
          do {
            if (iStack_4c != 0) {
              FUN_00a379c4();
            }
            if (iStack_58 != 0) {
              FUN_00a379c4();
            }
            func_0x00a37984();
            func_0x00889640(&iStack_74);
          } while( true );
        }
      } while( true );
    }
    FUN_0078e9b0(param_1,auStack_60,0);
    iVar13 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar13 + 1;
    iVar8 = (**(code **)(*piVar14 + 8))(piVar14);
    if (iVar8 != 0) {
      func_0x008895e8(&iStack_74);
      uStack_6c = uStack_6c | 1;
      uStack_64 = 0;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam00792c04,&iStack_74,0,3,1,iVar13);
      func_0x00889640(&iStack_74);
    }
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    uVar2 = 1;
  }
  return uVar2;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00790138(int param_1, int param_2){
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  code *pcVar16;
  int iVar17;
  undefined4 uVar18;
  uint uStack_b4;
  int iStack_b0;
  int aiStack_8c [2];
  int iStack_84;
  int iStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int *apiStack_60 [2];
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  
  iVar11 = iRam00790430 + 0x790158;
  aiStack_8c[0] = param_2;
  iVar3 = func_0x0078f36c(param_1 + 0x28,aiStack_8c);
  iVar17 = param_1 + 0x2c;
  if (iVar17 == iVar3) {
    return 0;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar8 = iVar17;
  }
  else {
    iVar3 = iVar17;
    iVar1 = *(int *)(param_1 + 0x30);
    do {
      while (iVar8 = iVar1, aiStack_8c[0] <= *(int *)(iVar8 + 0x10)) {
        iVar3 = iVar8;
        iVar1 = *(int *)(iVar8 + 8);
        if (*(int *)(iVar8 + 8) == 0) goto code_r0x0079018c;
      }
      piVar4 = (int *)(iVar8 + 0xc);
      iVar8 = iVar3;
      iVar1 = *piVar4;
    } while (*piVar4 != 0);
code_r0x0079018c:
    if ((iVar17 != iVar8) && (*(int *)(iVar8 + 0x10) <= aiStack_8c[0])) goto code_r0x0079019a;
  }
  apiStack_60[0] = aiStack_8c;
  iVar8 = func_0x0078fc44(param_1 + 0x28,iVar8,iRam00790448 + 0x7903dc,apiStack_60,&iStack_6c);
code_r0x0079019a:
  func_0x0078e20c(&iStack_84,iVar8 + 0x14);
  piVar4 = (int *)func_0x006a9008(param_1 + 0x40,aiStack_8c);
  if (*piVar4 < 0) {
    uVar18 = 0;
    iVar3 = iStack_80;
  }
  else if ((*piVar4 < (iStack_80 - iStack_84 >> 3) * -0x49249249) &&
          (piVar5 = (int *)func_0x00df4618(aiStack_8c[0]), piVar5 != (int *)0x0)) {
    func_0x0078d4b4(apiStack_60,*piVar4 * 0x38 + iStack_84);
    func_0x0078f6e0(param_1,apiStack_60);
    if (0x17 < iStack_48 - iStack_4c) {
      iStack_b0 = 0;
      uStack_b4 = 0;
      puVar12 = *(undefined1 **)(iVar11 + iRam00790434);
      puVar13 = *(undefined1 **)(iVar11 + iRam00790438);
      do {
        puVar6 = (undefined4 *)(iStack_4c + iStack_b0);
        uVar18 = *puVar6;
        iStack_78 = puVar6[2];
        iStack_74 = puVar6[3];
        uVar14 = puVar6[1];
        iStack_70 = puVar6[4];
        iVar3 = puVar6[5];
        *puVar12 = 0;
        *puVar13 = 0;
        iStack_6c = iStack_78;
        iStack_68 = iStack_74;
        iStack_64 = iStack_70;
        (**(code **)(*piVar5 + 0x44))(piVar5,&iStack_6c,uVar18,uVar14,3,0);
        *puVar13 = 1;
        *puVar12 = 1;
        piVar7 = (int *)func_0x006c615c(**(undefined4 **)(iVar11 + iRam0079043c),uVar18);
        if ((((piVar7 != (int *)0x0) &&
             (*(code **)(*piVar7 + 0x78) != *(code **)(iVar11 + iRam00790440))) &&
            (iVar17 = (**(code **)(*piVar7 + 0x78))(), iVar17 != 0)) && (iVar3 != 0)) {
          piVar9 = *(int **)(iVar3 + 0xc);
          if ((*(int *)(iVar3 + 8) - (intptr_t)piVar9) + *(int *)(iVar3 + 4) != 0) {
            piVar9 = (int *)(*piVar9 + (intptr_t)piVar9);
            if ((*(ushort *)((intptr_t)piVar9 - *piVar9) < 5) ||
               (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar9 - *piVar9))[2],
               piVar15 = (int *)((intptr_t)piVar9 + uVar10), uVar10 == 0)) {
code_r0x0079042a:
                    /* WARNING: Does not return */
              pcVar16 = (code *)software_udf(0xff,0x79042e);
              (*pcVar16)();
            }
            uVar2 = 0;
            piVar15 = (int *)((intptr_t)piVar15 + *piVar15);
            if ((4 < *(ushort *)((intptr_t)piVar15 - *piVar15)) &&
               (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[2], uVar10 != 0)) {
              uVar2 = *(undefined1 *)((intptr_t)piVar15 + uVar10);
            }
            piVar15 = (int *)func_0x009d3d48(uVar2);
            if (piVar15 != (int *)0x0) {
              if ((*(ushort *)((intptr_t)piVar9 - *piVar9) < 5) ||
                 (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar9 - *piVar9))[2],
                 piVar9 = (int *)((intptr_t)piVar9 + uVar10), uVar10 == 0)) goto code_r0x0079042a;
              piVar9 = (int *)((intptr_t)piVar9 + *piVar9);
              iVar3 = 0;
              if ((6 < *(ushort *)((intptr_t)piVar9 - *piVar9)) &&
                 (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar9 - *piVar9))[3],
                 piVar9 = (int *)((intptr_t)piVar9 + uVar10), uVar10 != 0)) {
                iVar3 = (intptr_t)piVar9 + *piVar9;
              }
              iVar3 = (**(code **)(*piVar15 + 0x48))(piVar15,iVar3);
              if (iVar3 != 0) {
                piVar7 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                iVar3 = (**(code **)(*piVar7 + 0x14))(piVar7,&iStack_78);
                if (iVar3 != 0) {
                  piVar7 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                  (**(code **)(*piVar7 + 0xc))(piVar7,&iStack_78);
                }
                piVar15[10] = iStack_78;
                piVar15[0xb] = iStack_74;
                piVar15[0xc] = iStack_70;
                piVar7 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                (**(code **)(*piVar7 + 8))(piVar7,piVar15,1);
                iVar3 = FUN_00a37b90(piVar15,*(undefined4 *)(iVar11 + iRam00790548),
                                     *(undefined4 *)(iVar11 + iRam0079054c),0);
                if (iVar3 != 0) {
                  FUN_00707a0c();
                }
                goto code_r0x00790236;
              }
              (**(code **)(*piVar15 + 4))(piVar15);
            }
          }
          piVar9 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
          pcVar16 = *(code **)(*piVar9 + 8);
          uVar18 = 0;
          if (*(code **)(*piVar7 + 0x7c) != *(code **)(iVar11 + iRam00790444)) {
            uVar18 = (**(code **)(*piVar7 + 0x7c))(piVar7,piVar5,&iStack_78);
          }
          (*pcVar16)(piVar9,uVar18,1);
        }
code_r0x00790236:
        uStack_b4 = uStack_b4 + 1;
        uVar10 = (iStack_48 - iStack_4c >> 3) * -0x55555555;
        if ((intptr_t)uVar10 <= (intptr_t)uStack_b4) break;
        iStack_b0 = iStack_b0 + 0x18;
        if (uVar10 <= uStack_b4) {
          func_0x00a37b48(iRam00790550 + 0x790512,uStack_b4);
          if (iStack_4c != 0) {
            FUN_00a379c4();
          }
          if (iStack_58 != 0) {
            FUN_00a379c4();
          }
          do {
            func_0x006440d0(iStack_84,iStack_80);
            if (iStack_84 != 0) {
              FUN_00a379c4();
            }
            func_0x00a37984();
          } while( true );
        }
      } while( true );
    }
    FUN_0078e9b0(param_1,apiStack_60,0);
    *piVar4 = *piVar4 + 1;
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    uVar18 = 1;
    iVar3 = iStack_80;
  }
  else {
    uVar18 = 0;
    iVar3 = iStack_80;
  }
  iVar11 = iStack_84;
  if (iStack_84 != iVar3) {
    do {
      if (*(int *)(iVar11 + 0x14) != 0) {
        FUN_00a379c4();
      }
      if (*(int *)(iVar11 + 8) != 0) {
        FUN_00a379c4();
      }
      iVar11 = iVar11 + 0x38;
    } while (iVar3 != iVar11);
    iVar3 = iStack_84;
  }
  if (iVar3 != 0) {
    FUN_00a379c4(iVar3);
  }
  return uVar18;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00792548(int param_1){
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  int iStack_94;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 uStack_64;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  
  iVar13 = *(int *)(param_1 + 0x24);
  iVar8 = iRam00792880 + 0x79255e;
  if (((iVar13 < 1) ||
      ((*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 3) * -0x49249249 < iVar13)) ||
     (piVar14 = *(int **)(**(int **)(iVar8 + iRam00792884) + 0x90), piVar14 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    func_0x0078d4b4(auStack_60,*(int *)(param_1 + 0x18) + (iVar13 + -1) * 0x38);
    func_0x0078f6e0(param_1,auStack_60);
    if (0x17 < iStack_54 - iStack_58) {
      iStack_94 = 0;
      uVar16 = 0;
      puVar9 = *(undefined1 **)(iVar8 + iRam00792888);
      puVar10 = *(undefined1 **)(iVar8 + iRam0079288c);
      do {
        puVar6 = (undefined4 *)(iStack_58 + iStack_94);
        iStack_70 = puVar6[3];
        uVar15 = *puVar6;
        iVar13 = puVar6[5];
        uStack_6c = puVar6[4];
        uVar2 = puVar6[1];
        iStack_74 = puVar6[2];
        *puVar10 = 0;
        *puVar9 = 0;
        (**(code **)(*piVar14 + 0x44))(piVar14,&iStack_74,uVar15,uVar2,3,0);
        *puVar10 = 1;
        *puVar9 = 1;
        piVar3 = (int *)func_0x006c615c(**(undefined4 **)(iVar8 + iRam00792890),uVar15);
        if (((piVar3 != (int *)0x0) &&
            (*(code **)(*piVar3 + 0x78) != *(code **)(iVar8 + iRam00792894))) &&
           ((iVar4 = (**(code **)(*piVar3 + 0x78))(), iVar4 != 0 && (iVar13 != 0)))) {
          piVar5 = *(int **)(iVar13 + 0xc);
          if ((*(int *)(iVar13 + 8) - (intptr_t)piVar5) + *(int *)(iVar13 + 4) != 0) {
            piVar5 = (int *)(*piVar5 + (intptr_t)piVar5);
            if ((*(ushort *)((intptr_t)piVar5 - *piVar5) < 5) ||
               (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2],
               piVar11 = (int *)((intptr_t)piVar5 + uVar7), uVar7 == 0)) {
code_r0x00792762:
                    /* WARNING: Does not return */
              pcVar12 = (code *)software_udf(0xff,0x792766);
              (*pcVar12)();
            }
            uVar1 = 0;
            piVar11 = (int *)((intptr_t)piVar11 + *piVar11);
            if ((4 < *(ushort *)((intptr_t)piVar11 - *piVar11)) &&
               (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar11 - *piVar11))[2], uVar7 != 0)) {
              uVar1 = *(undefined1 *)((intptr_t)piVar11 + uVar7);
            }
            piVar11 = (int *)func_0x009d3d48(uVar1);
            if (piVar11 != (int *)0x0) {
              if ((*(ushort *)((intptr_t)piVar5 - *piVar5) < 5) ||
                 (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[2],
                 piVar5 = (int *)((intptr_t)piVar5 + uVar7), uVar7 == 0)) goto code_r0x00792762;
              piVar5 = (int *)((intptr_t)piVar5 + *piVar5);
              iVar13 = 0;
              if ((6 < *(ushort *)((intptr_t)piVar5 - *piVar5)) &&
                 (uVar7 = (uintptr_t)((ushort *)((intptr_t)piVar5 - *piVar5))[3],
                 piVar5 = (int *)((intptr_t)piVar5 + uVar7), uVar7 != 0)) {
                iVar13 = (intptr_t)piVar5 + *piVar5;
              }
              iVar13 = (**(code **)(*piVar11 + 0x48))(piVar11,iVar13);
              if (iVar13 != 0) {
                piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                iVar13 = (**(code **)(*piVar3 + 0x14))(piVar3,&iStack_74);
                if (iVar13 != 0) {
                  piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                  (**(code **)(*piVar3 + 0xc))(piVar3,&iStack_74);
                }
                piVar11[10] = iStack_74;
                piVar11[0xb] = iStack_70;
                piVar11[0xc] = uStack_6c;
                piVar3 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
                (**(code **)(*piVar3 + 8))(piVar3,piVar11,1);
                iVar13 = FUN_00a37b90(piVar11,*(undefined4 *)(iVar8 + iRam0079289c),
                                      *(undefined4 *)(iVar8 + iRam007928a0),0);
                if (iVar13 != 0) {
                  FUN_00707a0c();
                }
                goto code_r0x007925f0;
              }
              (**(code **)(*piVar11 + 4))(piVar11);
            }
          }
          piVar5 = (int *)(**(code **)(*piVar14 + 0xa4))(piVar14);
          pcVar12 = *(code **)(*piVar5 + 8);
          uVar2 = 0;
          if (*(code **)(*piVar3 + 0x7c) != *(code **)(iVar8 + iRam00792898)) {
            uVar2 = (**(code **)(*piVar3 + 0x7c))(piVar3,piVar14,&iStack_74);
          }
          (*pcVar12)(piVar5,uVar2,1);
        }
code_r0x007925f0:
        uVar16 = uVar16 + 1;
        uVar7 = (iStack_54 - iStack_58 >> 3) * -0x55555555;
        if ((intptr_t)uVar7 <= (intptr_t)uVar16) break;
        iStack_94 = iStack_94 + 0x18;
        if (uVar7 <= uVar16) {
          func_0x00a37b48(iRam007928a8 + 0x792858,uVar16);
          do {
            if (iStack_4c != 0) {
              FUN_00a379c4();
            }
            if (iStack_58 != 0) {
              FUN_00a379c4();
            }
            func_0x00a37984();
            func_0x00889640(&iStack_74);
          } while( true );
        }
      } while( true );
    }
    FUN_0078e9b0(param_1,auStack_60,0);
    iVar13 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar13 + -1;
    iVar8 = (**(code **)(*piVar14 + 8))(piVar14);
    if (iVar8 != 0) {
      func_0x008895e8(&iStack_74);
      uStack_6c = uStack_6c | 1;
      uStack_64 = 1;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam007928a4,&iStack_74,0,3,1,iVar13);
      func_0x00889640(&iStack_74);
    }
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    uVar2 = 1;
  }
  return uVar2;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_0078fd34(int param_1, int param_2){
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  code *pcVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uStack_a4;
  int iStack_a0;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int *apiStack_60 [2];
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  
  iVar11 = iRam00790014 + 0x78fd54;
  iStack_7c = param_2;
  iVar3 = func_0x0078f36c(param_1 + 0x28,&iStack_7c);
  iVar16 = param_1 + 0x2c;
  if (iVar16 == iVar3) {
    return 0;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar7 = iVar16;
  }
  else {
    iVar3 = iVar16;
    iVar1 = *(int *)(param_1 + 0x30);
    do {
      while (iVar7 = iVar1, iStack_7c <= *(int *)(iVar7 + 0x10)) {
        iVar3 = iVar7;
        iVar1 = *(int *)(iVar7 + 8);
        if (*(int *)(iVar7 + 8) == 0) goto code_r0x0078fd88;
      }
      piVar4 = (int *)(iVar7 + 0xc);
      iVar7 = iVar3;
      iVar1 = *piVar4;
    } while (*piVar4 != 0);
code_r0x0078fd88:
    if ((iVar16 != iVar7) && (*(int *)(iVar7 + 0x10) <= iStack_7c)) goto code_r0x0078fd96;
  }
  apiStack_60[0] = &iStack_7c;
  iVar7 = func_0x0078fc44(param_1 + 0x28,iVar7,iRam0079002c + 0x78ffbe,apiStack_60,&iStack_6c);
code_r0x0078fd96:
  func_0x0078e20c(&iStack_78,iVar7 + 0x14);
  piVar4 = (int *)func_0x006a9008(param_1 + 0x40,&iStack_7c);
  if (*piVar4 < 1) {
    uVar17 = 0;
    iVar3 = iStack_74;
  }
  else if (((iStack_74 - iStack_78 >> 3) * -0x49249249 < *piVar4) ||
          (piVar5 = (int *)func_0x00df4618(iStack_7c), piVar5 == (int *)0x0)) {
    uVar17 = 0;
    iVar3 = iStack_74;
  }
  else {
    func_0x0078d4b4(apiStack_60,(*piVar4 + -1) * 0x38 + iStack_78);
    func_0x0078f6e0(param_1,apiStack_60);
    if (0x17 < iStack_54 - iStack_58) {
      iStack_a0 = 0;
      uStack_a4 = 0;
      puVar12 = *(undefined1 **)(iVar11 + iRam00790018);
      puVar13 = *(undefined1 **)(iVar11 + iRam0079001c);
      do {
        puVar9 = (undefined4 *)(iStack_58 + iStack_a0);
        iStack_68 = puVar9[3];
        uVar18 = *puVar9;
        iVar3 = puVar9[5];
        iStack_64 = puVar9[4];
        uVar17 = puVar9[1];
        iStack_6c = puVar9[2];
        *puVar13 = 0;
        *puVar12 = 0;
        (**(code **)(*piVar5 + 0x44))(piVar5,&iStack_6c,uVar18,uVar17,3,0);
        *puVar13 = 1;
        *puVar12 = 1;
        piVar6 = (int *)func_0x006c615c(**(undefined4 **)(iVar11 + iRam00790020),uVar18);
        if ((((piVar6 != (int *)0x0) &&
             (*(code **)(*piVar6 + 0x78) != *(code **)(iVar11 + iRam00790024))) &&
            (iVar16 = (**(code **)(*piVar6 + 0x78))(), iVar16 != 0)) && (iVar3 != 0)) {
          piVar8 = *(int **)(iVar3 + 0xc);
          if ((*(int *)(iVar3 + 8) - (intptr_t)piVar8) + *(int *)(iVar3 + 4) != 0) {
            piVar8 = (int *)(*piVar8 + (intptr_t)piVar8);
            if ((*(ushort *)((intptr_t)piVar8 - *piVar8) < 5) ||
               (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[2],
               piVar14 = (int *)((intptr_t)piVar8 + uVar10), uVar10 == 0)) {
code_r0x0079000c:
                    /* WARNING: Does not return */
              pcVar15 = (code *)software_udf(0xff,0x790010);
              (*pcVar15)();
            }
            uVar2 = 0;
            piVar14 = (int *)((intptr_t)piVar14 + *piVar14);
            if ((4 < *(ushort *)((intptr_t)piVar14 - *piVar14)) &&
               (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar14 - *piVar14))[2], uVar10 != 0)) {
              uVar2 = *(undefined1 *)((intptr_t)piVar14 + uVar10);
            }
            piVar14 = (int *)func_0x009d3d48(uVar2);
            if (piVar14 != (int *)0x0) {
              if ((*(ushort *)((intptr_t)piVar8 - *piVar8) < 5) ||
                 (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[2],
                 piVar8 = (int *)((intptr_t)piVar8 + uVar10), uVar10 == 0)) goto code_r0x0079000c;
              piVar8 = (int *)((intptr_t)piVar8 + *piVar8);
              iVar3 = 0;
              if ((6 < *(ushort *)((intptr_t)piVar8 - *piVar8)) &&
                 (uVar10 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[3],
                 piVar8 = (int *)((intptr_t)piVar8 + uVar10), uVar10 != 0)) {
                iVar3 = (intptr_t)piVar8 + *piVar8;
              }
              iVar3 = (**(code **)(*piVar14 + 0x48))(piVar14,iVar3);
              if (iVar3 != 0) {
                piVar6 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                iVar3 = (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_6c);
                if (iVar3 != 0) {
                  piVar6 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                  (**(code **)(*piVar6 + 0xc))(piVar6,&iStack_6c);
                }
                piVar14[10] = iStack_6c;
                piVar14[0xb] = iStack_68;
                piVar14[0xc] = iStack_64;
                piVar6 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
                (**(code **)(*piVar6 + 8))(piVar6,piVar14,1);
                iVar3 = FUN_00a37b90(piVar14,*(undefined4 *)(iVar11 + iRam0079012c),
                                     *(undefined4 *)(iVar11 + iRam00790130),0);
                if (iVar3 != 0) {
                  FUN_00707a0c();
                }
                goto code_r0x0078fe38;
              }
              (**(code **)(*piVar14 + 4))(piVar14);
            }
          }
          piVar8 = (int *)(**(code **)(*piVar5 + 0xa4))(piVar5);
          pcVar15 = *(code **)(*piVar8 + 8);
          uVar17 = 0;
          if (*(code **)(*piVar6 + 0x7c) != *(code **)(iVar11 + iRam00790028)) {
            uVar17 = (**(code **)(*piVar6 + 0x7c))(piVar6,piVar5,&iStack_6c);
          }
          (*pcVar15)(piVar8,uVar17,1);
        }
code_r0x0078fe38:
        uStack_a4 = uStack_a4 + 1;
        uVar10 = (iStack_54 - iStack_58 >> 3) * -0x55555555;
        if ((intptr_t)uVar10 <= (intptr_t)uStack_a4) break;
        iStack_a0 = iStack_a0 + 0x18;
        if (uVar10 <= uStack_a4) {
          func_0x00a37b48(iRam00790134 + 0x7900f6,uStack_a4);
          if (iStack_4c != 0) {
            FUN_00a379c4();
          }
          if (iStack_58 != 0) {
            FUN_00a379c4();
          }
          do {
            func_0x006440d0(iStack_78,iStack_74);
            if (iStack_78 != 0) {
              FUN_00a379c4();
            }
            func_0x00a37984();
          } while( true );
        }
      } while( true );
    }
    FUN_0078e9b0(param_1,apiStack_60,0);
    *piVar4 = *piVar4 + -1;
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    uVar17 = 1;
    iVar3 = iStack_74;
  }
  iVar11 = iStack_78;
  if (iStack_78 != iVar3) {
    do {
      if (*(int *)(iVar11 + 0x14) != 0) {
        FUN_00a379c4();
      }
      if (*(int *)(iVar11 + 8) != 0) {
        FUN_00a379c4();
      }
      iVar11 = iVar11 + 0x38;
    } while (iVar3 != iVar11);
    iVar3 = iStack_78;
  }
  if (iVar3 != 0) {
    FUN_00a379c4(iVar3);
  }
  return uVar17;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int auto_00790ad4(int param_1, int param_2, undefined1 param_3){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *unaff_r10;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  int iStack_c8;
  int iStack_bc;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_4c;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar6 = iVar1 - iVar3 >> 3;
  uVar8 = iVar6 * -0x49249249;
  if (*(int *)(param_1 + 0x58) <= (intptr_t)uVar8) {
    if (uVar8 == 0) {
      iVar1 = func_0x00a37b48(iRam00790ce0 + 0x790cd6,0,0);
      piVar4 = (int *)(iVar6 * -0x6db80000);
      piVar15 = *(int **)(iVar1 + 0x70);
      if ((**(int **)(iRam0079102c + 0x790cf6) != 0) &&
         (iVar3 = *(int *)(**(int **)(iRam0079102c + 0x790cf6) + 0x90), iVar3 != 0)) {
        iStack_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        iStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
        iStack_108 = 0;
        uStack_104 = 1;
        pcVar9 = *(code **)(*piVar15 + 8);
        puVar10 = (undefined4 *)*piVar4;
        puVar5 = (undefined4 *)piVar4[1];
        puStack_12c = (undefined4 *)0x0;
        iVar6 = (intptr_t)puVar5 - (intptr_t)puVar10;
        uVar8 = (iVar6 >> 2) * 0x38e38e39;
        puStack_128 = (undefined4 *)0x0;
        iStack_124 = 0;
        if (uVar8 == 0) {
          puStack_12c = (undefined4 *)0x0;
        }
        else {
          if (uRam00791030 < uVar8) goto code_r0x00791060;
          puStack_12c = (undefined4 *)FUN_00a37a0c(iVar6);
          puVar10 = (undefined4 *)*piVar4;
          puVar5 = (undefined4 *)piVar4[1];
        }
        iStack_124 = iVar6 + (intptr_t)puStack_12c;
        puStack_128 = puStack_12c;
        if (puVar10 != puVar5) {
          puVar2 = puVar10;
          puVar11 = puStack_12c;
          do {
            if (puVar11 != (undefined4 *)0x0) {
              uVar13 = puVar2[1];
              uVar16 = puVar2[2];
              *puVar11 = *puVar2;
              puVar11[1] = uVar13;
              puVar11[2] = uVar16;
              uVar13 = puVar2[4];
              uVar16 = puVar2[5];
              puVar11[3] = puVar2[3];
              puVar11[4] = uVar13;
              puVar11[5] = uVar16;
              uVar13 = puVar2[7];
              uVar16 = puVar2[8];
              puVar11[6] = puVar2[6];
              puVar11[7] = uVar13;
              puVar11[8] = uVar16;
            }
            puVar2 = puVar2 + 9;
            puVar11 = puVar11 + 9;
          } while (puVar5 != puVar2);
          puStack_128 = puStack_12c +
                        ((((uintptr_t)((intptr_t)puVar5 - (intptr_t)(puVar10 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff)
                        + 1) * 9;
        }
        (*pcVar9)(piVar15,&puStack_12c,&iStack_108,iVar3);
        if (puStack_12c != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        puVar10 = (undefined4 *)*piVar4;
        puVar5 = (undefined4 *)piVar4[1];
        pcVar9 = *(code **)(*piVar15 + 0x10);
        uVar13 = *(undefined4 *)(iVar1 + 0xc);
        uVar16 = *(undefined4 *)(iVar1 + 0x10);
        iVar6 = (intptr_t)puVar5 - (intptr_t)puVar10;
        uVar8 = (iVar6 >> 2) * 0x38e38e39;
        puStack_120 = (undefined4 *)0x0;
        puStack_11c = (undefined4 *)0x0;
        iStack_118 = 0;
        if (uVar8 == 0) {
          puStack_120 = (undefined4 *)0x0;
        }
        else {
          if (uRam00791030 < uVar8) goto code_r0x0079106a;
          puStack_120 = (undefined4 *)FUN_00a37a0c(iVar6);
          puVar10 = (undefined4 *)*piVar4;
          puVar5 = (undefined4 *)piVar4[1];
        }
        iStack_118 = iVar6 + (intptr_t)puStack_120;
        puStack_11c = puStack_120;
        if (puVar10 != puVar5) {
          puVar2 = puStack_120;
          puVar11 = puVar10;
          do {
            if (puVar2 != (undefined4 *)0x0) {
              uVar14 = puVar11[1];
              uVar17 = puVar11[2];
              *puVar2 = *puVar11;
              puVar2[1] = uVar14;
              puVar2[2] = uVar17;
              uVar14 = puVar11[4];
              uVar17 = puVar11[5];
              puVar2[3] = puVar11[3];
              puVar2[4] = uVar14;
              puVar2[5] = uVar17;
              uVar14 = puVar11[7];
              uVar17 = puVar11[8];
              puVar2[6] = puVar11[6];
              puVar2[7] = uVar14;
              puVar2[8] = uVar17;
            }
            puVar11 = puVar11 + 9;
            puVar2 = puVar2 + 9;
          } while (puVar5 != puVar11);
          puStack_11c = puStack_120 +
                        ((((uintptr_t)((intptr_t)puVar5 - (intptr_t)(puVar10 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff)
                        + 1) * 9;
        }
        iVar6 = (*pcVar9)(piVar15,uVar13,uVar16,&puStack_120,0);
        if (puStack_120 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        puVar5 = (undefined4 *)piVar4[1];
        pcVar9 = *(code **)(*piVar15 + 0xc);
        puVar10 = (undefined4 *)*piVar4;
        iVar12 = (intptr_t)puVar5 - (intptr_t)puVar10;
        uVar8 = (iVar12 >> 2) * 0x38e38e39;
        puStack_114 = (undefined4 *)0x0;
        puStack_110 = (undefined4 *)0x0;
        iStack_10c = 0;
        if (uVar8 == 0) {
          puStack_114 = (undefined4 *)0x0;
        }
        else {
          if (uRam00791030 < uVar8) {
            func_0x00a37bd8();
code_r0x0079106a:
            func_0x00a37bd8();
            if (puStack_120 != (undefined4 *)0x0) {
              FUN_00a379c4();
            }
            do {
              if (iStack_f4 != 0) {
                FUN_00a379c4();
              }
              if (iStack_100 != 0) {
                FUN_00a379c4();
              }
              func_0x00a37984();
code_r0x00791060:
              func_0x00a37bd8();
            } while( true );
          }
          puStack_114 = (undefined4 *)FUN_00a37a0c(iVar12);
          puVar10 = (undefined4 *)*piVar4;
          puVar5 = (undefined4 *)piVar4[1];
        }
        iStack_10c = (intptr_t)puStack_114 + iVar12;
        puStack_110 = puStack_114;
        if (puVar10 != puVar5) {
          puVar2 = puVar10;
          puVar11 = puStack_114;
          do {
            if (puVar11 != (undefined4 *)0x0) {
              uVar13 = puVar2[1];
              uVar16 = puVar2[2];
              *puVar11 = *puVar2;
              puVar11[1] = uVar13;
              puVar11[2] = uVar16;
              uVar13 = puVar2[4];
              uVar16 = puVar2[5];
              puVar11[3] = puVar2[3];
              puVar11[4] = uVar13;
              puVar11[5] = uVar16;
              uVar13 = puVar2[7];
              uVar16 = puVar2[8];
              puVar11[6] = puVar2[6];
              puVar11[7] = uVar13;
              puVar11[8] = uVar16;
            }
            puVar2 = puVar2 + 9;
            puVar11 = puVar11 + 9;
          } while (puVar5 != puVar2);
          puStack_110 = puStack_114 +
                        ((((uintptr_t)((intptr_t)puVar5 - (intptr_t)(puVar10 + 9)) >> 2) * 0x38e38e39 & 0x3fffffff)
                        + 1) * 9;
        }
        (*pcVar9)(piVar15,&puStack_114,&iStack_108,iVar3);
        if (puStack_114 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        if ((iVar6 != 0) && (iStack_108 != 0)) {
          func_0x0078d4b4(auStack_d0,&iStack_108);
          auto_00790ad4((int)(uintptr_t)(iVar1), (int)(uintptr_t)(auStack_d0), (undefined1)(uintptr_t)(1));
          if (iStack_bc != 0) {
            FUN_00a379c4();
          }
          if (iStack_c8 != 0) {
            FUN_00a379c4();
          }
          if (iStack_f4 != 0) {
            FUN_00a379c4();
          }
          if (iStack_100 != 0) {
            FUN_00a379c4();
          }
          return 1;
        }
        if (iStack_f4 != 0) {
          FUN_00a379c4();
        }
        if (iStack_100 != 0) {
          FUN_00a379c4();
        }
      }
      return 0;
    }
    unaff_r10 = auStack_60;
    func_0x0078d4b4(unaff_r10);
    FUN_0078e9b0(param_1,unaff_r10,1);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_1 + 0x18) + 0x38;
    if (iVar1 != iVar3) {
      func_0x00790554(iVar1,iVar3);
      iVar3 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar3 + -0x38;
    if (*(int *)(iVar3 + -0x24) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar3 + -0x30) != 0) {
      FUN_00a379c4();
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar8 = (iVar1 - *(int *)(param_1 + 0x18) >> 3) * -0x49249249;
  }
  if (uVar8 == 0) {
code_r0x00790c40:
    *(undefined1 *)(param_2 + 4) = param_3;
    func_0x00790624(param_1,param_1 + 0x18,param_1 + 0x24,param_2);
    func_0x0078e348(param_1,param_2);
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 == *(int *)(param_1 + 0x20)) {
      iVar3 = func_0x0078f3a0(param_1 + 0x18,param_2);
    }
    else {
      iVar3 = 0;
      if (iVar1 != 0) {
        func_0x0078d4b4(iVar1,param_2);
        iVar3 = *(int *)(param_1 + 0x1c);
      }
      iVar3 = iVar3 + 0x38;
      *(int *)(param_1 + 0x1c) = iVar3;
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    return iVar3;
  }
  uVar7 = *(uint *)(param_1 + 0x24);
  if ((intptr_t)uVar7 < 1) {
    uVar7 = 0;
    iVar6 = iVar3;
    if (iVar3 == iVar1) goto code_r0x00790c40;
  }
  else {
    iVar6 = iVar3 + uVar7 * 0x38;
    if (iVar6 == iVar1) goto code_r0x00790c40;
    if (uVar8 <= uVar7) goto code_r0x00790caa;
  }
  unaff_r10 = auStack_60;
  do {
    func_0x0078d4b4(unaff_r10,iVar3 + uVar7 * 0x38);
    FUN_0078e9b0(param_1,unaff_r10,1);
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar6 + 0x38 != iVar1) {
      func_0x00790554(iVar6 + 0x38,iVar1,iVar6);
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = iVar1 + -0x38;
    if (*(int *)(iVar1 + -0x24) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar1 + -0x30) != 0) {
      FUN_00a379c4();
    }
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(param_1 + 0x1c) == iVar6) goto code_r0x00790c40;
    iVar3 = *(int *)(param_1 + 0x18);
    uVar8 = (*(int *)(param_1 + 0x1c) - iVar3 >> 3) * -0x49249249;
  } while (uVar7 < uVar8);
code_r0x00790caa:
  func_0x00a37b48(iRam00790cdc + 0x790cb2,uVar7,uVar8);
  do {
    if (*(int *)(unaff_r10 + 0x14) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(unaff_r10 + 8) != 0) {
      FUN_00a379c4();
    }
    func_0x00a37984();
  } while( true );
}





/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int auto_0079147c(int param_1, undefined4 ******param_2, int param_3, undefined1 param_4){
  undefined4 *******pppppppuVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_r3;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined4 *******pppppppuVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *******unaff_r10;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int *piStack_140;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  int iStack_120;
  undefined1 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [8];
  int iStack_e0;
  int iStack_d4;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 *******pppppppuStack_88;
  undefined4 ******ppppppuStack_6c;
  undefined4 ******ppppppuStack_68;
  undefined4 *******pppppppuStack_64;
  undefined4 *******pppppppuStack_60;
  undefined4 *******pppppppuStack_5c;
  int iStack_58;
  int iStack_4c;
  
  iVar11 = param_1 + 0x28;
  ppppppuStack_6c = param_2;
  iVar2 = func_0x0078f36c(iVar11,&ppppppuStack_6c);
  iVar14 = param_1 + 0x2c;
  if (iVar14 == iVar2) {
    pppppppuStack_60 = (undefined4 *******)0x0;
    pppppppuStack_5c = (undefined4 *******)0x0;
    iStack_58 = 0;
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar2 = iVar14;
code_r0x00791750:
      pppppppuStack_88 = &ppppppuStack_68;
      pppppppuStack_64 = &ppppppuStack_6c;
      iVar2 = func_0x0078fc44(iVar11,iVar2,iRam007917c4 + 0x79175c,&pppppppuStack_64);
    }
    else {
      iVar6 = iVar14;
      iVar9 = *(int *)(param_1 + 0x30);
      do {
        while (iVar2 = iVar9, *(int *)(iVar2 + 0x10) < (intptr_t)ppppppuStack_6c) {
          piVar13 = (int *)(iVar2 + 0xc);
          iVar2 = iVar6;
          iVar9 = *piVar13;
          if (*piVar13 == 0) goto code_r0x007916f6;
        }
        iVar6 = iVar2;
        iVar9 = *(int *)(iVar2 + 8);
      } while (*(int *)(iVar2 + 8) != 0);
code_r0x007916f6:
      if ((iVar14 == iVar2) || ((intptr_t)ppppppuStack_6c < *(int *)(iVar2 + 0x10)))
      goto code_r0x00791750;
    }
    func_0x00791208(iVar2 + 0x14,&pppppppuStack_60);
    puVar5 = (undefined4 *)func_0x006a9008(param_1 + 0x40,&ppppppuStack_6c);
    pppppppuVar1 = pppppppuStack_5c;
    *puVar5 = 0;
    pppppppuVar16 = pppppppuStack_60;
    unaff_r10 = pppppppuStack_5c;
    if (pppppppuStack_5c != pppppppuStack_60) {
      do {
        if (pppppppuVar16[5] != (undefined4 ******)0x0) {
          FUN_00a379c4();
        }
        if (pppppppuVar16[2] != (undefined4 ******)0x0) {
          FUN_00a379c4();
        }
        pppppppuVar16 = pppppppuVar16 + 0xe;
      } while (pppppppuVar1 != pppppppuVar16);
      unaff_r10 = pppppppuStack_60;
    }
    if (unaff_r10 != (undefined4 *******)0x0) {
      FUN_00a379c4(unaff_r10);
    }
  }
  iVar2 = param_1 + 0x40;
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar4 = iVar14;
code_r0x007916b0:
    pppppppuStack_88 = (undefined4 *******)(uintptr_t)(&pppppppuStack_64);
    unaff_r10 = (undefined4 *******)(uintptr_t)(&pppppppuStack_60);
    pppppppuStack_60 = &ppppppuStack_6c;
    iVar4 = func_0x0078fc44(iVar11,iVar4,iRam007917c0 + 0x7916c0,unaff_r10);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x30);
    iVar9 = iVar14;
    do {
      while (iVar4 = iVar6, *(int *)(iVar4 + 0x10) < (intptr_t)ppppppuStack_6c) {
        piVar13 = (int *)(iVar4 + 0xc);
        iVar6 = *piVar13;
        iVar4 = iVar9;
        if (*piVar13 == 0) goto code_r0x007914d6;
      }
      iVar6 = *(int *)(iVar4 + 8);
      iVar9 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x007914d6:
    if ((iVar14 == iVar4) || ((intptr_t)ppppppuStack_6c < *(int *)(iVar4 + 0x10))) goto code_r0x007916b0;
  }
  puVar3 = (uint *)func_0x006a9008(iVar2,&ppppppuStack_6c);
  iVar6 = *(int *)(iVar4 + 0x14);
  iVar14 = *(int *)(iVar4 + 0x18);
  uVar12 = (iVar14 - iVar6 >> 3) * -0x49249249;
  if (*(int *)(param_1 + 0x58) <= (intptr_t)uVar12) {
    if (uVar12 == 0) {
      iVar14 = func_0x00a37b48(iRam007917cc + 0x7917ba,0,0);
      iVar9 = iVar14 + 6;
      iVar6 = (intptr_t)unaff_r10 * 0x100;
      iStack_ac = iVar11;
      iStack_a8 = param_1;
      iStack_a4 = iVar2;
      if ((((0 < *(int *)(**(int **)(iRam00791b3c + 0x7917f0) + 0xd4)) &&
           (iVar2 = func_0x00671c3c(**(undefined4 **)(iRam00791b40 + 0x791802)), iVar2 == 2)) ||
          (iVar6 == 0)) || (iVar2 = func_0x0078de10(iVar14,iVar9), iVar2 == 0)) {
        return 0;
      }
      if (*(int *)(iVar14 + 0x58) < 1) {
        func_0x0078ca90(iVar14);
      }
      piVar13 = *(int **)((*(int *)(iVar14 + 0xe) + 0x15) * 4 + iVar14 + 4);
      func_0x00794498(&puStack_15c,*(undefined4 *)(iVar14 + 0x7c),iVar9,extraout_r3,iVar6);
      iVar11 = *(int *)(iVar6 + 0x90);
      if (iVar11 != 0) {
        uStack_11c = 1;
        iStack_118 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        iStack_10c = 0;
        uStack_108 = 0;
        uStack_104 = 0;
        uStack_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        iStack_120 = 0;
        pcVar10 = *(code **)(*piVar13 + 8);
        puStack_150 = (undefined4 *)0x0;
        iVar4 = (intptr_t)puStack_158 - (intptr_t)puStack_15c;
        uVar12 = (iVar4 >> 2) * 0x38e38e39;
        puStack_14c = (undefined4 *)0x0;
        iStack_148 = 0;
        if (uVar12 == 0) {
          puStack_150 = (undefined4 *)0x0;
        }
        else {
          if (uRam00791c54 < uVar12) goto code_r0x00791c34;
          puStack_150 = (undefined4 *)FUN_00a37a0c(iVar4);
        }
        iStack_148 = iVar4 + (intptr_t)puStack_150;
        puStack_14c = puStack_150;
        if (puStack_15c != puStack_158) {
          puVar5 = puStack_150;
          puVar7 = puStack_15c;
          do {
            if (puVar5 != (undefined4 *)0x0) {
              uVar17 = puVar7[1];
              uVar18 = puVar7[2];
              *puVar5 = *puVar7;
              puVar5[1] = uVar17;
              puVar5[2] = uVar18;
              uVar17 = puVar7[4];
              uVar18 = puVar7[5];
              puVar5[3] = puVar7[3];
              puVar5[4] = uVar17;
              puVar5[5] = uVar18;
              uVar17 = puVar7[7];
              uVar18 = puVar7[8];
              puVar5[6] = puVar7[6];
              puVar5[7] = uVar17;
              puVar5[8] = uVar18;
            }
            puVar7 = puVar7 + 9;
            puVar5 = puVar5 + 9;
          } while (puStack_158 != puVar7);
          puStack_14c = puStack_150 +
                        ((((uintptr_t)((intptr_t)puStack_158 - (intptr_t)(puStack_15c + 9)) >> 2) * 0x38e38e39 &
                         0x3fffffff) + 1) * 9;
        }
        (*pcVar10)(piVar13,&puStack_150,&iStack_120,iVar11);
        if (puStack_150 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        if (*(int *)(iVar14 + 0xe) == 8) {
          uVar17 = FUN_00a37b90(piVar13,*(undefined4 *)(iRam00791b44 + 0x791946),
                                *(undefined4 *)(iRam00791b48 + 0x791948),0);
          func_0x00795950(&piStack_144,*(undefined4 *)(iVar14 + 0x7c),iVar9,extraout_r3);
          func_0x00df76e8(uVar17,&piStack_144);
          piVar15 = piStack_144;
          if (piStack_144 != piStack_140) {
            do {
              if (*piVar15 != 0) {
                FUN_00a379c4();
              }
              piVar15 = piVar15 + 3;
            } while (piStack_140 != piVar15);
            piStack_140 = piStack_144;
          }
          if (piStack_140 != (int *)0x0) {
            FUN_00a379c4(piStack_140);
          }
        }
        pcVar10 = *(code **)(*piVar13 + 0x10);
        iVar4 = (intptr_t)puStack_158 - (intptr_t)puStack_15c;
        uVar12 = (iVar4 >> 2) * 0x38e38e39;
        puStack_138 = (undefined4 *)0x0;
        puStack_134 = (undefined4 *)0x0;
        iStack_130 = 0;
        if (uVar12 == 0) {
          puStack_138 = (undefined4 *)0x0;
        }
        else {
          if (uRam00791c54 < uVar12) goto code_r0x00791c24;
          puStack_138 = (undefined4 *)FUN_00a37a0c(iVar4);
        }
        iStack_130 = iVar4 + (intptr_t)puStack_138;
        puStack_134 = puStack_138;
        if (puStack_15c != puStack_158) {
          puVar5 = puStack_15c;
          puVar7 = puStack_138;
          do {
            if (puVar7 != (undefined4 *)0x0) {
              uVar17 = puVar5[1];
              uVar18 = puVar5[2];
              *puVar7 = *puVar5;
              puVar7[1] = uVar17;
              puVar7[2] = uVar18;
              uVar17 = puVar5[4];
              uVar18 = puVar5[5];
              puVar7[3] = puVar5[3];
              puVar7[4] = uVar17;
              puVar7[5] = uVar18;
              uVar17 = puVar5[7];
              uVar18 = puVar5[8];
              puVar7[6] = puVar5[6];
              puVar7[7] = uVar17;
              puVar7[8] = uVar18;
            }
            puVar5 = puVar5 + 9;
            puVar7 = puVar7 + 9;
          } while (puStack_158 != puVar5);
          puStack_134 = puStack_138 +
                        ((((uintptr_t)((intptr_t)puStack_158 - (intptr_t)(puStack_15c + 9)) >> 2) * 0x38e38e39 &
                         0x3fffffff) + 1) * 9;
        }
        uVar17 = func_0x0093eff8(iVar6);
        iVar9 = (*pcVar10)(piVar13,iVar9,extraout_r3,&puStack_138,uVar17);
        if (puStack_138 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        pcVar10 = *(code **)(*piVar13 + 0xc);
        iVar4 = (intptr_t)puStack_158 - (intptr_t)puStack_15c;
        uVar12 = (iVar4 >> 2) * 0x38e38e39;
        puStack_12c = (undefined4 *)0x0;
        puStack_128 = (undefined4 *)0x0;
        iStack_124 = 0;
        if (uVar12 == 0) {
          puStack_12c = (undefined4 *)0x0;
        }
        else {
          if (uRam00791c54 < uVar12) {
            func_0x00a37bd8();
code_r0x00791c34:
            func_0x00a37bd8();
            puVar5 = puStack_138;
            do {
              if (puVar5 != (undefined4 *)0x0) {
                FUN_00a379c4();
              }
              if (iStack_10c != 0) {
                FUN_00a379c4();
              }
              if (iStack_118 != 0) {
                FUN_00a379c4();
              }
              if (puStack_15c != (undefined4 *)0x0) {
                FUN_00a379c4();
              }
              func_0x00a37984();
code_r0x00791c24:
              func_0x00a37bd8();
              puVar5 = puStack_12c;
            } while( true );
          }
          puStack_12c = (undefined4 *)FUN_00a37a0c(iVar4);
        }
        iStack_124 = iVar4 + (intptr_t)puStack_12c;
        puStack_128 = puStack_12c;
        if (puStack_15c != puStack_158) {
          puVar5 = puStack_15c;
          puVar7 = puStack_12c;
          do {
            if (puVar7 != (undefined4 *)0x0) {
              uVar17 = puVar5[1];
              uVar18 = puVar5[2];
              *puVar7 = *puVar5;
              puVar7[1] = uVar17;
              puVar7[2] = uVar18;
              uVar17 = puVar5[4];
              uVar18 = puVar5[5];
              puVar7[3] = puVar5[3];
              puVar7[4] = uVar17;
              puVar7[5] = uVar18;
              uVar17 = puVar5[7];
              uVar18 = puVar5[8];
              puVar7[6] = puVar5[6];
              puVar7[7] = uVar17;
              puVar7[8] = uVar18;
            }
            puVar5 = puVar5 + 9;
            puVar7 = puVar7 + 9;
          } while (puStack_158 != puVar5);
          puStack_128 = puStack_12c +
                        ((((uintptr_t)((intptr_t)puStack_158 - (intptr_t)(puStack_15c + 9)) >> 2) * 0x38e38e39 &
                         0x3fffffff) + 1) * 9;
        }
        (*pcVar10)(piVar13,&puStack_12c,&iStack_120,iVar11);
        if (puStack_12c != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        if ((iVar9 != 0) && (iStack_120 != 0)) {
          uVar17 = func_0x0093eff8(iVar6);
          func_0x0078d4b4(auStack_e8,&iStack_120);
          auto_0079147c((int)(uintptr_t)(iVar14), (undefined4 ******)(uintptr_t)(uVar17), (int)(uintptr_t)(auStack_e8), (undefined1)(uintptr_t)((uintptr_t)pppppppuStack_88 & 0xff));
          if (iStack_d4 != 0) {
            FUN_00a379c4();
          }
          if (iStack_e0 != 0) {
            FUN_00a379c4();
          }
          if (iStack_10c != 0) {
            FUN_00a379c4();
          }
          if (iStack_118 != 0) {
            FUN_00a379c4();
          }
          goto code_r0x00791b30;
        }
        if (iStack_10c != 0) {
          FUN_00a379c4();
        }
        if (iStack_118 != 0) {
          FUN_00a379c4();
        }
      }
      iVar2 = 0;
code_r0x00791b30:
      if (puStack_15c != (undefined4 *)0x0) {
        FUN_00a379c4();
      }
      return iVar2;
    }
    unaff_r10 = (undefined4 *******)(uintptr_t)(&pppppppuStack_60);
    func_0x0078d4b4(unaff_r10);
    FUN_0078e9b0(param_1,unaff_r10,1);
    iVar11 = *(int *)(iVar4 + 0x18);
    iVar2 = *(int *)(iVar4 + 0x14) + 0x38;
    if (iVar2 != iVar11) {
      func_0x00790554(iVar2,iVar11);
      iVar11 = *(int *)(iVar4 + 0x18);
    }
    *(int *)(iVar4 + 0x18) = iVar11 + -0x38;
    if (*(int *)(iVar11 + -0x24) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar11 + -0x30) != 0) {
      FUN_00a379c4();
    }
    *puVar3 = *puVar3 - 1;
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    iVar14 = *(int *)(iVar4 + 0x18);
    iVar6 = *(int *)(iVar4 + 0x14);
    uVar12 = (iVar14 - *(int *)(iVar4 + 0x14) >> 3) * -0x49249249;
  }
  if (uVar12 == 0) {
code_r0x0079165c:
    *(undefined1 *)(param_3 + 4) = param_4;
    func_0x00790624(param_1,iVar4 + 0x14,puVar3,param_3);
    func_0x0078e348(param_1,param_3);
    iVar2 = *(int *)(iVar4 + 0x18);
    if (iVar2 == *(int *)(iVar4 + 0x1c)) {
      iVar11 = func_0x0078f3a0(iVar4 + 0x14,param_3);
    }
    else {
      iVar11 = 0;
      if (iVar2 != 0) {
        func_0x0078d4b4(iVar2,param_3);
        iVar11 = *(int *)(iVar4 + 0x18);
      }
      iVar11 = iVar11 + 0x38;
      *(int *)(iVar4 + 0x18) = iVar11;
    }
    *puVar3 = *puVar3 + 1;
    return iVar11;
  }
  uVar8 = *puVar3;
  if ((intptr_t)uVar8 < 1) {
    uVar8 = 0;
    iVar2 = iVar6;
    if (iVar14 == iVar6) goto code_r0x0079165c;
  }
  else {
    iVar2 = iVar6 + uVar8 * 0x38;
    if (iVar14 == iVar2) goto code_r0x0079165c;
    if (uVar12 <= uVar8) goto code_r0x0079177e;
  }
  unaff_r10 = (undefined4 *******)(uintptr_t)(&pppppppuStack_60);
  do {
    func_0x0078d4b4(unaff_r10,iVar6 + uVar8 * 0x38);
    FUN_0078e9b0(param_1,unaff_r10,1);
    iVar11 = *(int *)(iVar4 + 0x18);
    if (iVar2 + 0x38 != iVar11) {
      func_0x00790554(iVar2 + 0x38,iVar11,iVar2);
      iVar11 = *(int *)(iVar4 + 0x18);
    }
    *(int *)(iVar4 + 0x18) = iVar11 + -0x38;
    if (*(int *)(iVar11 + -0x24) != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar11 + -0x30) != 0) {
      FUN_00a379c4();
    }
    if (iStack_4c != 0) {
      FUN_00a379c4();
    }
    if (iStack_58 != 0) {
      FUN_00a379c4();
    }
    if (*(int *)(iVar4 + 0x18) == iVar2) goto code_r0x0079165c;
    iVar6 = *(int *)(iVar4 + 0x14);
    uVar12 = (*(int *)(iVar4 + 0x18) - iVar6 >> 3) * -0x49249249;
  } while (uVar8 < uVar12);
code_r0x0079177e:
  func_0x00a37b48(iRam007917c8 + 0x791786,uVar8,uVar12);
  do {
    if (unaff_r10[5] != (undefined4 ******)0x0) {
      FUN_00a379c4();
    }
    if (unaff_r10[2] != (undefined4 ******)0x0) {
      FUN_00a379c4();
    }
    func_0x00a37984();
  } while( true );
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00790624(undefined4 param_1, int *param_2, int *param_3, int param_4, int param_5){
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint extraout_r3;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 unaff_r10;
  int iStack_ac;
  int iStack_9c;
  int iStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  char cStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_4c;
  
  if (*(char *)(param_4 + 4) != '\0') {
    if (param_5 == 0) {
      piVar19 = *(int **)(**(int **)(iRam007909a8 + 0x79064c) + 0x90);
    }
    else {
      piVar19 = (int *)func_0x00df4618(param_5);
    }
    uVar14 = (param_2[1] - *param_2 >> 3) * -0x49249249;
    uVar9 = uVar14 - 1;
    if (-1 < (intptr_t)uVar9) {
      if (uVar14 <= uVar9) {
        do {
          func_0x00a37b48(iRam00790ad0 + 0x790aba,uVar9);
          FUN_00a379c4(unaff_r10);
          if (iStack_84 != 0) {
            FUN_00a379c4();
          }
          if (*(int *)(iStack_9c + 0x14) != 0) {
            FUN_00a379c4();
          }
          if (*(int *)(iStack_9c + 8) != 0) {
            FUN_00a379c4();
          }
          func_0x00a37984();
          uVar9 = extraout_r3;
        } while( true );
      }
      func_0x0078d4b4(auStack_60,*param_2 + uVar9 * 0x38);
      if (cStack_5c == '\0') {
        func_0x0078f6e0(param_1,auStack_60);
        if ((iStack_54 - iStack_58 >> 3) * -0x55555555 == 0) {
          iStack_84 = 0;
          puStack_80 = (undefined4 *)0x0;
          puStack_7c = (undefined4 *)0x0;
        }
        else {
          uVar14 = 0;
          iVar15 = iStack_54;
          iVar7 = iStack_58;
          do {
            puVar10 = *(undefined4 **)(param_4 + 0xc);
            puVar2 = (undefined4 *)(iVar7 + uVar14 * 0x18);
            if (puVar10 == *(undefined4 **)(param_4 + 0x10)) {
              func_0x0078f5e4(param_4 + 8);
              iVar15 = iStack_54;
              iVar7 = iStack_58;
            }
            else {
              iVar3 = 0;
              if (puVar10 != (undefined4 *)0x0) {
                uVar8 = puVar2[1];
                uVar18 = puVar2[2];
                *puVar10 = *puVar2;
                puVar10[1] = uVar8;
                puVar10[2] = uVar18;
                uVar8 = puVar2[4];
                uVar18 = puVar2[5];
                puVar10[3] = puVar2[3];
                puVar10[4] = uVar8;
                puVar10[5] = uVar18;
                iVar3 = *(int *)(param_4 + 0xc);
                iVar15 = iStack_54;
                iVar7 = iStack_58;
              }
              *(int *)(param_4 + 0xc) = iVar3 + 0x18;
            }
            uVar14 = uVar14 + 1;
            uVar16 = (iVar15 - iVar7 >> 3) * -0x55555555;
          } while (uVar14 < uVar16);
          iStack_84 = 0;
          puStack_80 = (undefined4 *)0x0;
          puStack_7c = (undefined4 *)0x0;
          if (uVar16 != 0) {
            iStack_ac = 0;
            uVar14 = 0;
            do {
              uStack_68 = 0;
              iStack_64 = 0;
              uStack_6c = 0;
              uStack_70 = 0;
              uStack_78 = 0;
              uStack_74 = 0;
              iVar7 = iVar7 + iStack_ac;
              uStack_78 = (**(code **)(*piVar19 + 0xb4))
                                    (piVar19,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc)
                                     ,*(undefined4 *)(iVar7 + 0x10));
              iVar7 = iStack_58 + iStack_ac;
              uStack_74 = (**(code **)(*piVar19 + 0xb8))
                                    (piVar19,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc)
                                     ,*(undefined4 *)(iVar7 + 0x10));
              iVar7 = iStack_58 + iStack_ac;
              uStack_70 = *(undefined4 *)(iVar7 + 8);
              uStack_6c = *(undefined4 *)(iVar7 + 0xc);
              uStack_68 = *(undefined4 *)(iVar7 + 0x10);
              iVar7 = func_0x006c1b70(uStack_78);
              if (iVar7 == 0) {
                piVar1 = (int *)func_0x006c615c(**(undefined4 **)(iRam007909ac + 0x790846),uStack_78
                                               );
                if ((*(code **)(*piVar1 + 0x78) == *(code **)(iRam007909b0 + 0x790856)) ||
                   (iVar7 = (**(code **)(*piVar1 + 0x78))(), iVar7 == 0)) goto code_r0x00790784;
                piVar1 = (int *)(**(code **)(*piVar19 + 0xa4))(piVar19);
                piVar1 = (int *)(**(code **)(*piVar1 + 0x14))(piVar1,&uStack_70);
                if (iStack_64 == 0) {
                  iVar7 = FUN_00a37a0c(0x3c);
                  func_0x0073c2ac(iVar7,0x400,0);
                  iStack_64 = iVar7;
                }
                func_0x0078e2cc(iStack_64);
                if (piVar1 == (int *)0x0) goto code_r0x00790784;
                uVar8 = (**(code **)(*piVar1 + 0x44))(piVar1,iStack_64);
                iVar15 = func_0x0078de8c(iStack_64,uVar8);
                iVar7 = iStack_64;
                iVar11 = iStack_64 + 4;
                iVar3 = *(int *)(iStack_64 + 4);
                iVar5 = *(int *)(iStack_64 + 8);
                iVar12 = *(int *)(iStack_64 + 0xc);
                uVar16 = *(uint *)(iStack_64 + 0x30);
                uVar17 = uVar16 - 1 & (iVar12 - iVar5) - (iVar3 + 4);
                if ((uintptr_t)(iVar12 - iVar5) < uVar17) {
                  func_0x00680ab4(iVar11,uVar17);
                  puVar13 = (undefined1 *)(*(int *)(iVar7 + 0xc) - uVar17);
                  *(undefined1 **)(iVar7 + 0xc) = puVar13;
code_r0x007908d2:
                  puVar6 = puVar13 + uVar17;
                  do {
                    *puVar13 = 0;
                    puVar13 = puVar13 + 1;
                  } while (puVar13 != puVar6);
                  uVar16 = *(uint *)(iVar7 + 0x30);
                  puVar13 = *(undefined1 **)(iVar7 + 0xc);
                  iVar5 = *(int *)(iVar7 + 8);
                  iVar3 = *(int *)(iVar7 + 4);
                }
                else {
                  puVar13 = (undefined1 *)(iVar12 - uVar17);
                  *(undefined1 **)(iStack_64 + 0xc) = puVar13;
                  if (uVar17 != 0) goto code_r0x007908d2;
                }
                if (uVar16 < 4) {
                  *(undefined4 *)(iVar7 + 0x30) = 4;
                }
                uVar16 = (uintptr_t)(puVar13 + (-iVar3 - iVar5)) & 3;
                if ((uintptr_t)((intptr_t)puVar13 - iVar5) < uVar16) {
                  func_0x00680ab4(iVar11,uVar16);
                  puVar13 = (undefined1 *)(*(int *)(iVar7 + 0xc) - uVar16);
                  *(undefined1 **)(iVar7 + 0xc) = puVar13;
code_r0x0079091c:
                  *puVar13 = 0;
                  if ((uVar16 != 1) && (puVar13[1] = 0, uVar16 == 3)) {
                    puVar13[2] = 0;
                  }
                  puVar13 = *(undefined1 **)(iVar7 + 0xc);
                  iVar5 = *(int *)(iVar7 + 8);
                  iVar3 = *(int *)(iVar7 + 4);
                }
                else {
                  puVar13 = puVar13 + -uVar16;
                  *(undefined1 **)(iVar7 + 0xc) = puVar13;
                  if (uVar16 != 0) goto code_r0x0079091c;
                }
                func_0x0068842c(iVar7,((iVar3 + 4) - iVar15) + (iVar5 - (intptr_t)puVar13));
                *(undefined1 *)(iVar7 + 0x21) = 1;
                if (puStack_80 != puStack_7c) goto code_r0x00790792;
code_r0x0079095e:
                func_0x0078f5e4(&iStack_84,&uStack_78);
              }
              else {
code_r0x00790784:
                if (puStack_80 == puStack_7c) goto code_r0x0079095e;
code_r0x00790792:
                if (puStack_80 != (undefined4 *)0x0) {
                  *puStack_80 = uStack_78;
                  puStack_80[1] = uStack_74;
                  puStack_80[2] = uStack_70;
                  puStack_80[3] = uStack_6c;
                  puStack_80[4] = uStack_68;
                  puStack_80[5] = iStack_64;
                }
                puStack_80 = puStack_80 + 6;
              }
              uVar14 = uVar14 + 1;
              iStack_ac = iStack_ac + 0x18;
              iVar7 = iStack_58;
            } while (uVar14 < (uintptr_t)((iStack_54 - iStack_58 >> 3) * -0x55555555));
            uVar14 = 0;
            puVar2 = puStack_80;
            iVar7 = iStack_84;
            if (((intptr_t)puStack_80 - iStack_84 >> 3) * -0x55555555 != 0) {
              do {
                puVar10 = *(undefined4 **)(param_4 + 0x18);
                puVar4 = (undefined4 *)(iVar7 + uVar14 * 0x18);
                if (puVar10 == *(undefined4 **)(param_4 + 0x1c)) {
                  func_0x0078f5e4(param_4 + 0x14);
                  puVar2 = puStack_80;
                  iVar7 = iStack_84;
                }
                else {
                  iVar15 = 0;
                  if (puVar10 != (undefined4 *)0x0) {
                    uVar8 = puVar4[1];
                    uVar18 = puVar4[2];
                    *puVar10 = *puVar4;
                    puVar10[1] = uVar8;
                    puVar10[2] = uVar18;
                    uVar8 = puVar4[4];
                    uVar18 = puVar4[5];
                    puVar10[3] = puVar4[3];
                    puVar10[4] = uVar8;
                    puVar10[5] = uVar18;
                    iVar15 = *(int *)(param_4 + 0x18);
                    puVar2 = puStack_80;
                    iVar7 = iStack_84;
                  }
                  *(int *)(param_4 + 0x18) = iVar15 + 0x18;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < (uintptr_t)(((intptr_t)puVar2 - iVar7 >> 3) * -0x55555555));
            }
          }
        }
        iVar7 = *param_2;
        if (uVar9 != 0) {
          iVar7 = iVar7 + uVar9 * 0x38;
        }
        iVar15 = param_2[1];
        if (iVar7 + 0x38 != iVar15) {
          func_0x00790554(iVar7 + 0x38,iVar15);
          iVar15 = param_2[1];
        }
        param_2[1] = iVar15 + -0x38;
        if (*(int *)(iVar15 + -0x24) != 0) {
          FUN_00a379c4();
        }
        if (*(int *)(iVar15 + -0x30) != 0) {
          FUN_00a379c4();
        }
        *param_3 = *param_3 + -1;
        if (iStack_84 != 0) {
          FUN_00a379c4();
        }
      }
      if (iStack_4c != 0) {
        FUN_00a379c4();
      }
      if (iStack_58 != 0) {
        FUN_00a379c4();
      }
    }
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static int * auto_0078d6b8(int *param_1, int param_2){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iStack_40;
  int *piStack_3c;
  int iStack_34;
  int iStack_30;
  
  *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0x80);
  piVar17 = *(int **)(**(int **)(iRam0078d8b8 + 0x78d6d6) + 0x90);
  if (piVar17 == (int *)0x0) {
    iVar15 = 0;
  }
  else {
    func_0x00793534(&iStack_34,*(undefined4 *)(param_2 + 0x7c));
    if (0x23 < iStack_30 - iStack_34) {
      iVar15 = 0;
      do {
        iVar1 = (**(code **)(*piVar17 + 0x3c))(piVar17,iStack_34 + iVar15 * 0x24);
        if (iVar1 != 0) {
          piVar2 = *(int **)(param_2 + 0x80);
          piVar5 = *(int **)(param_2 + 0x84);
          iVar10 = (intptr_t)piVar5 - (intptr_t)piVar2;
          uVar11 = iVar10 >> 2;
          if ((intptr_t)uVar11 < 1) {
code_r0x0078d740:
            if (*(int **)(param_2 + 0x88) == piVar5) {
              if (uVar11 == 0) {
                iStack_40 = 4;
code_r0x0078d7fc:
                piVar4 = (int *)FUN_00a37a0c(iStack_40);
                piVar2 = *(int **)(param_2 + 0x80);
                piVar5 = *(int **)(param_2 + 0x84);
                iVar10 = (intptr_t)piVar5 - (intptr_t)piVar2;
                piStack_3c = piVar4 + 1;
              }
              else {
                uVar8 = uVar11 * 2;
                if ((uVar8 < uVar11) || (uRam0078d8bc < uVar8)) {
                  iStack_40 = -4;
                  goto code_r0x0078d7fc;
                }
                iStack_40 = uVar11 << 3;
                if (uVar8 != 0) goto code_r0x0078d7fc;
                piStack_3c = (int *)&UndefinedInstruction;
                piVar4 = (int *)0x0;
              }
              if ((int *)(iVar10 + (intptr_t)piVar4) != (int *)0x0) {
                *(int *)(iVar10 + (intptr_t)piVar4) = iVar1;
                piVar2 = *(int **)(param_2 + 0x80);
                piVar5 = *(int **)(param_2 + 0x84);
              }
              if (piVar2 != piVar5) {
                piVar9 = piVar4;
                piVar14 = piVar2;
                do {
                  if (piVar9 != (int *)0x0) {
                    *piVar9 = *piVar14;
                  }
                  piVar14 = piVar14 + 1;
                  piVar9 = piVar9 + 1;
                } while (piVar5 != piVar14);
                uVar11 = (intptr_t)piVar5 - (intptr_t)(piVar2 + 1);
                piVar5 = *(int **)(param_2 + 0x80);
                piStack_3c = (int *)((uVar11 & 0xfffffffc) + 8 + (intptr_t)piVar4);
              }
              if (piVar5 != (int *)0x0) {
                FUN_00a379c4(piVar5);
              }
              *(int **)(param_2 + 0x80) = piVar4;
              *(int **)(param_2 + 0x84) = piStack_3c;
              *(int *)(param_2 + 0x88) = iStack_40 + (intptr_t)piVar4;
            }
            else {
              if (piVar5 == (int *)0x0) {
                iVar1 = 0;
              }
              else {
                *piVar5 = iVar1;
                iVar1 = *(int *)(param_2 + 0x84);
              }
              *(int *)(param_2 + 0x84) = iVar1 + 4;
            }
          }
          else {
            iVar12 = *piVar2;
            piVar4 = piVar2;
            while (iVar1 != iVar12) {
              piVar4 = piVar4 + 1;
              if (piVar5 == piVar4) goto code_r0x0078d740;
              iVar12 = *piVar4;
            }
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (iStack_30 - iStack_34 >> 2) * 0x38e38e39);
    }
    if (iStack_34 != 0) {
      FUN_00a379c4();
    }
    iVar15 = *(int *)(param_2 + 0x84) - *(int *)(param_2 + 0x80);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar15 >> 2 != 0) {
      if (uRam0078d8bc < (uintptr_t)(iVar15 >> 2)) {
        func_0x00a37bd8();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar3 = (undefined4 *)FUN_00a37a0c(iVar15);
      goto code_r0x0078d79c;
    }
  }
  puVar3 = (undefined4 *)0x0;
code_r0x0078d79c:
  *param_1 = (intptr_t)puVar3;
  param_1[1] = (intptr_t)puVar3;
  param_1[2] = (intptr_t)puVar3 + iVar15;
  puVar16 = *(undefined4 **)(param_2 + 0x80);
  puVar6 = *(undefined4 **)(param_2 + 0x84);
  if (puVar16 != puVar6) {
    puVar7 = puVar3;
    puVar13 = puVar16;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar13;
      }
      puVar13 = puVar13 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar6 != puVar13);
    puVar3 = puVar3 + ((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar16 + 1)) >> 2) + 1;
  }
  param_1[1] = (intptr_t)puVar3;
  return param_1;
}



