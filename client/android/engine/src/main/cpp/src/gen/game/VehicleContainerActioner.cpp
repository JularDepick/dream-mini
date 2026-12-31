/* class: VehicleContainerActioner */
#include "gen/game/VehicleContainerActioner.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/WCoord.h"
#include "gen/game/VehicleContainerMecha.h"
#include "gen/game/ContainerArmPrismatic.h"
#include "gen/game/ContainerWorkshop.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/VehicleMgr.h"
#include "gen/game/VehicleWorld.h"
#include "game/World.h"
#include "game/WorldContainer.h"
#include "game/cm_rt.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/gnustl_abi.h"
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
static void auto_00d87a74(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x0070f5dc(...);
extern "C" int FUN_00713b48(...);
static uintptr_t iRam00d87cb0 = 0;
static uintptr_t iRam00d87cb4 = 0;
static uintptr_t iRam00d87cb8 = 0;
static uintptr_t iRam00d87cbc = 0;
static uintptr_t iRam00d87cc0 = 0;
static uintptr_t iRam00d87cc4 = 0;
static uintptr_t iRam00d87cc8 = 0;
static uintptr_t extraout_r1_00 = 0;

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
static void auto_00d88a0c(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0, uint param_5 = 0, int param_6 = 0, char param_7 = 0);
extern "C" int func_0x00d8e59c(...);
static uintptr_t uRam00d88c50 = 0;
static uintptr_t uRam00d88c54 = 0;
static uintptr_t unaff_r8 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8a778(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined4 param_23 = 0, undefined1 param_24 = 0, undefined4 param_25 = 0, undefined1 param_26 = 0, undefined4 param_27 = 0, undefined1 param_28 = 0, undefined4 param_29 = 0, undefined1 param_30 = 0);
extern "C" int func_0x00d8a55c(...);
extern "C" int func_0x00d8b0c4(...);
extern "C" int func_0x00d8b0dc(...);
extern "C" int func_0x00d8b0fc(...);
extern "C" int func_0x00d8b13e(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163eb98(...);
extern "C" int func_0x0185ca6c(...);
extern "C" int func_0x01884718(...);
static uintptr_t iRam00d8ab38 = 0;
static uintptr_t iRam00d8ab3c = 0;
static uintptr_t iRam00d8ab40 = 0;
static uintptr_t iRam00d8ab44 = 0;
static uintptr_t iRam00d8ab48 = 0;
static uintptr_t iRam00d8ab4c = 0;
static uintptr_t iRam00d8ab50 = 0;
static uintptr_t iRam00d8ab54 = 0;
static uintptr_t iRam00d8ab58 = 0;
static uintptr_t iRam00d8ab5c = 0;
static uintptr_t iRam00d8ab60 = 0;
static uintptr_t iRam00d8ab64 = 0;
static uintptr_t iRam00d8ab68 = 0;
static uintptr_t iRam00d8ab6c = 0;
static uintptr_t iRam00d8ab70 = 0;
static uintptr_t iRam00d8ab74 = 0;
static uintptr_t iRam00d8ab78 = 0;
static uintptr_t iRam00d8af58 = 0;
static uintptr_t iRam00d8af5c = 0;
static uintptr_t iRam00d8af60 = 0;
static uintptr_t iRam00d8af64 = 0;
static uintptr_t iRam00d8af68 = 0;
static uintptr_t iRam00d8af6c = 0;
static uintptr_t iRam00d8af70 = 0;
static uintptr_t iRam00d8af74 = 0;
static uintptr_t iRam00d8af78 = 0;
static uintptr_t iRam00d8af7c = 0;
static uintptr_t iRam00d8af80 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8b18c(undefined4 param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00645710(...);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x01870c4c(...);
static uintptr_t iRam00d8b304 = 0;
static uintptr_t iRam00d8b308 = 0;
static uintptr_t iRam00d8b30c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d88c58(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int FUN_00d88a0c(...);
static uintptr_t iRam00d88fc4 = 0;
static uintptr_t iRam00d88fc8 = 0;
static uintptr_t uRam00d88fcc = 0;
static uintptr_t uRam00d88fd0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d87e30(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00d86e1c(...);
extern "C" int func_0x00d87524(...);
extern "C" int func_0x00d87560(...);
extern "C" int func_0x00d8759c(...);
extern "C" int func_0x00d8782c(...);
extern "C" int func_0x00d8c5e4(...);
extern "C" int func_0x00d8dfe8(...);
extern "C" int func_0x00d8dff0(...);
extern "C" int FUN_00d87010(...);
extern "C" int FUN_00d872e0(...);
static uintptr_t uRam00d88234 = 0;
static uintptr_t uRam00d88238 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d885c0(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00d88528(...);
extern "C" int func_0x00dcf1b0(...);
extern "C" int FUN_00d88454(...);
static uintptr_t iRam00d88960 = 0;
static uintptr_t iRam00d88964 = 0;
static uintptr_t uRam00d88968 = 0;
static uintptr_t uRam00d8896c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d872e0(int param_1 = 0, int param_2 = 0, uint param_3 = 0);
static uintptr_t iRam00d87504 = 0;
static uintptr_t iRam00d87508 = 0;
static uintptr_t iRam00d8750c = 0;
static uintptr_t iRam00d87510 = 0;
static uintptr_t iRam00d87514 = 0;
static uintptr_t iRam00d87518 = 0;
static uintptr_t uRam00d8751c = 0;
static uintptr_t uRam00d87520 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d891e4(int param_1 = 0);
extern "C" int func_0x00d8c934(...);
extern "C" int func_0x00dcf338(...);
static uintptr_t iRam00d892dc = 0;
static uintptr_t iRam00d892e0 = 0;
static uintptr_t iRam00d892e4 = 0;
static uintptr_t iRam00d892e8 = 0;
static uintptr_t iRam00d892ec = 0;
static uintptr_t iRam00d892f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8a41c(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00d87a74(...);
extern "C" int func_0x00d8a3bc(...);
static uintptr_t iRam00d8a548 = 0;
static uintptr_t iRam00d8a54c = 0;
static uintptr_t iRam00d8a550 = 0;
static uintptr_t iRam00d8a554 = 0;
static uintptr_t iRam00d8a558 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d87010(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00d8c5e0(...);
extern "C" int func_0x00d8c624(...);
extern "C" int func_0x00d8c640(...);
extern "C" int func_0x00d8c91c(...);
extern "C" int func_0x00d8e470(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam00d872bc = 0;
static uintptr_t iRam00d872c0 = 0;
static uintptr_t iRam00d872c4 = 0;
static uintptr_t iRam00d872c8 = 0;
static uintptr_t iRam00d872cc = 0;
static uintptr_t iRam00d872d0 = 0;
static uintptr_t iRam00d872d4 = 0;
static uintptr_t uRam00d872d8 = 0;
static uintptr_t uRam00d872dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8a07c(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, uint param_5 = 0);
extern "C" int func_0x00d89f78(...);
extern "C" int func_0x00d8c638(...);
extern "C" int func_0x00d8c680(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00d8a388 = 0;
static uintptr_t iRam00d8a390 = 0;
static uintptr_t iRam00d8a394 = 0;
static uintptr_t iRam00d8a398 = 0;
static uintptr_t iRam00d8a39c = 0;
static uintptr_t iRam00d8a3a0 = 0;
static uintptr_t iRam00d8a3a4 = 0;
static uintptr_t iRam00d8a3a8 = 0;
static uintptr_t iRam00d8a3b4 = 0;
static uintptr_t iRam00d8a3b8 = 0;
static uintptr_t uRam00d8a38c = 0;
static uintptr_t uRam00d8a3ac = 0;
static uintptr_t uRam00d8a3b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d8b310(int param_1 = 0);
extern "C" int func_0x00a66768(...);
extern "C" int func_0x00a668ac(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00d88454(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, char param_6 = 0);
extern "C" int func_0x00dcf178(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00dcf24c(...);
static uintptr_t uRam00d88520 = 0;
static uintptr_t uRam00d88524 = 0;

static int32_t iTiWorldContainer = 0; /* 原库 GOT 槽 0x01bb6920, typeinfo for WorldContainer */
static int32_t iTiContainerMecha = 0; /* 原库 GOT 槽 0x01bb7328, typeinfo for ContainerMecha */
static int32_t iTiContainerWorkshop = 0; /* 原库 GOT 槽 0x01bb732c, typeinfo for ContainerWorkshop */
static int32_t iTiContainerArmPrismatic = 0; /* 原库 GOT 槽 0x01bb91a8, typeinfo for ContainerArmPrismatic */
static int32_t iTiWorld = 0; /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

namespace {

/* 取世界容器管理器, 按其虚槽 5 (getContainer) 定位坐标处容器. */
WorldContainer *vcGetContainer(World *world, WCoord const &coord)
{
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  return reinterpret_cast<WorldContainer *>(
      static_cast<uintptr_t>(static_cast<uint32_t>(mgr->getContainer(coord))));
}

/* 19x19 车间网格内按旋转号换算坐标, 原算法在 VehicleMgr::convertWcoordByRotate(0x00a817f0). */
WCoord vcRotateCoord(int rotate, WCoord in)
{
  WCoord out = in;
  switch (rotate) {
    case 1:
      out.x = 19 - in.z;
      out.z = in.x;
      break;
    case 2:
      out.x = 19 - in.x;
      out.z = 19 - in.z;
      break;
    case 3:
      out.x = in.z;
      out.z = 19 - in.x;
      break;
    default:
      break;
  }
  return out;
}

/* 部件列表元素数: (end - begin) 按 0x128 字节元素换算. */
int32_t vcPartsCount(void *self)
{
  char const *const begin = rbPtrCast<char>(*thAt<0x50, uint32_t>(self));
  char const *const end = rbPtrCast<char>(*thAt<0x54, uint32_t>(self));
  return static_cast<int32_t>((end - begin) / 0x128);
}

/* 从部件列表擦除 pos 处元素, 返回同一位置的新迭代指针. */
char *vcErasePart(void *self, char *pos)
{
  uint32_t &endSlot = *thAt<0x54, uint32_t>(self);
  char *end = rbPtrCast<char>(endSlot);
  if (pos + 0x128 != end) {
    ::memmove(pos, pos + 0x128, static_cast<size_t>(end - (pos + 0x128)));
  }
  rbSetPtrSlot(endSlot, reinterpret_cast<uintptr_t>(end - 0x128));
  return pos;
}

}  // namespace

VehicleContainerActioner::VehicleContainerActioner()
{
}

VehicleContainerActioner::VehicleContainerActioner(WCoord const&)
{
}

VehicleContainerActioner::~VehicleContainerActioner()
{
}

// ---- enterWorld @ 00d86dc4
void VehicleContainerActioner::enterWorld(World* arg1)
{
  if (arg1->isVehicleWorld() == 0) {
    f0020_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
    return;
  }
  VehicleWorld *const vw = reinterpret_cast<VehicleWorld *>(__dynamic_cast(
      arg1, *reinterpret_cast<uint32_t *>(&iTiWorld),
      *reinterpret_cast<uint32_t *>(&iTiVehicleWorld), 0));
  f0024_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vw));
  f0020_ptr = static_cast<uint32_t>(vw->getRealWorld());
  return;
}

// ---- leaveWorld @ 00d8c488
void VehicleContainerActioner::leaveWorld()
{
  // 原库只转交 WorldContainer::leaveWorld, 无额外实参.
  WorldContainer::leaveWorld();
  return;
}

undefined4 VehicleContainerActioner::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 VehicleContainerActioner::load(void const*)
{
  return (undefined4)0;
}

// ---- canAddToChunk @ 00d86dbc
undefined4 VehicleContainerActioner::canAddToChunk(Chunk* arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x24))) == 0);
}

// ---- updateTick @ 0xd89068
void VehicleContainerActioner::updateTick()
{
  /* f0024 (世界) 有效且列表非空时, 先取自身坐标的供电状态, 再逐部件取容器并动态转型:
     机械臂容器走 UpdateTick_ArmContainer, 机甲容器按 +0xc 记号分发 TResolute/Mecha. */
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x24, uint32_t>(this)));
  if (world == 0) {
    return;
  }
  uint32_t const beginSlot = *thAt<0x50, uint32_t>(this);
  uint32_t const endSlot = *thAt<0x54, uint32_t>(this);
  char *const begin = rbPtrCast<char>(beginSlot);
  char *const end = rbPtrCast<char>(endSlot);
  if (begin == end) {
    return;
  }
  bool const powered = world->isBlockIndirectlyGettingPowered(
      reinterpret_cast<uintptr_t>(thAt<0x28>(this))) != 0;
  for (char *part = begin; part != end; part += 0x128) {
    WCoord const &coord = *reinterpret_cast<WCoord const *>(part);
    VehicleContainerMecha *mecha = 0;
    ContainerArmPrismatic *arm = 0;
    bool active = false;
    WorldContainer *const c1 = vcGetContainer(world, coord);
    if (c1 != 0) {
      mecha = reinterpret_cast<VehicleContainerMecha *>(__dynamic_cast(c1,
          *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
          *reinterpret_cast<uint32_t *>(&iTiContainerMecha), 0));
      WorldContainer *const c2 = vcGetContainer(world, coord);
      if (c2 != 0) {
        arm = reinterpret_cast<ContainerArmPrismatic *>(__dynamic_cast(c2,
            *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
            *reinterpret_cast<uint32_t *>(&iTiContainerArmPrismatic), 0));
        active = (mecha != 0) || (arm != 0);
      } else {
        active = (mecha != 0);
      }
    } else {
      WorldContainer *const c2 = vcGetContainer(world, coord);
      if (c2 != 0) {
        arm = reinterpret_cast<ContainerArmPrismatic *>(__dynamic_cast(c2,
            *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
            *reinterpret_cast<uint32_t *>(&iTiContainerArmPrismatic), 0));
        active = (arm != 0);
      }
    }
    if (!active) {
      continue;
    }
    int32_t const index = static_cast<int32_t>((part - begin) / 0x128);
    if (arm != 0) {
      UpdateTick_ArmContainer(index, powered);
    } else if (mecha != 0) {
      if (*reinterpret_cast<int32_t const *>(part + 0xc) == 0x487) {
        UpdateTick_TResolute(index, powered, mecha);
      } else {
        UpdateTick_MechaContainer(index, powered, mecha);
      }
    }
  }
  return;
}

undefined4 VehicleContainerActioner::updateActionerData(char const*, WCoord, int)
{
  return (undefined4)0;
}

void VehicleContainerActioner::getActionerDataStr(bool arg0, WCoord arg1)
{
  auto_00d8a778((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

void VehicleContainerActioner::AddNewPart(WCoord arg0, int arg1)
{
  auto_00d8a07c((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

// ---- ClearPartData @ 0x00d87ccc
void VehicleContainerActioner::ClearPartData()
{
  /* 仅 f0024 为空且 f0020 世界存在时, 清掉落在机甲/机械臂容器内的部件并通知区块与方块的更新. */
  if (*thAt<0x24, uint32_t>(this) != 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x20, uint32_t>(this)));
  if (world == 0) {
    return;
  }
  uint32_t &beginSlot = *thAt<0x50, uint32_t>(this);
  uint32_t &endSlot = *thAt<0x54, uint32_t>(this);
  char *begin = rbPtrCast<char>(beginSlot);
  char *end = rbPtrCast<char>(endSlot);
  if (end - begin <= 0x127) {
    rbSetPtrSlot(endSlot, reinterpret_cast<uintptr_t>(begin));
    return;
  }
  int32_t index = 0;
  for (;;) {
    begin = rbPtrCast<char>(beginSlot);
    char *const part = begin + static_cast<ptrdiff_t>(index) * 0x128;
    WCoord const coord = *reinterpret_cast<WCoord const *>(part);
    bool remove = false;
    WorldContainer *const c1 = vcGetContainer(world, coord);
    if (c1 != 0) {
      uintptr_t const t1 = __dynamic_cast(c1,
          *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
          *reinterpret_cast<uint32_t *>(&iTiContainerMecha), 0);
      WorldContainer *const c2 = vcGetContainer(world, coord);
      if (c2 != 0) {
        uintptr_t const t2 = __dynamic_cast(c2,
            *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
            *reinterpret_cast<uint32_t *>(&iTiContainerArmPrismatic), 0);
        remove = (t1 != 0) || (t2 != 0);
      } else {
        remove = (t1 != 0);
      }
    } else {
      WorldContainer *const c2 = vcGetContainer(world, coord);
      if (c2 != 0) {
        uintptr_t const t2 = __dynamic_cast(c2,
            *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
            *reinterpret_cast<uint32_t *>(&iTiContainerArmPrismatic), 0);
        remove = (t2 != 0);
      }
    }
    if (remove) {
      uint32_t const chunk = world->getChunk(reinterpret_cast<uintptr_t>(thAt<0x28>(this)));
      if (chunk != 0) {
        *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(chunk) + 0x55e) = 1;
      }
      this->afterDeletePart(world, coord);
      world->markBlockForUpdate(reinterpret_cast<uintptr_t>(&coord), true);
    }
    ++index;
    begin = rbPtrCast<char>(beginSlot);
    end = rbPtrCast<char>(endSlot);
    if (index >= static_cast<int32_t>((end - begin) / 0x128)) {
      rbSetPtrSlot(endSlot, reinterpret_cast<uintptr_t>(begin));
      return;
    }
  }
}

void VehicleContainerActioner::ContinueWorkingAction(int arg0, bool arg1)
{
  auto_00d87010((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void VehicleContainerActioner::DeletePart(WCoord arg0, int arg1)
{
  auto_00d8a41c((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

undefined4 VehicleContainerActioner::ExecuteLineByIndex(int, int)
{
  return (undefined4)0;
}

void VehicleContainerActioner::ExecuteLine_ArmPrismatic(ContainerArmPrismatic* arg0, VehiclePartAction* arg1, int arg2, int arg3, bool arg4)
{
  auto_00d88454((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)));
}

void VehicleContainerActioner::ExecuteLine_TResolute(VehicleContainerMecha* arg0, VehicleJointTRevolute* arg1, VehiclePartAction* arg2, int arg3, int arg4, bool arg5)
{
  auto_00d88a0c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int)((uintptr_t)arg2), (uint)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)), (char)((uintptr_t)(arg5)));
}

// ---- FindActiveLine @ 00d88528 ----
// 原库: 0x5c/0x60 求元素数; 为 1 时按 0x80 标志返回首元素; <0x40 时按 a1 前进
// (a2 决定方向位, a3 决定是否读 0x80 标志), 用 0x6c 哨兵 / 0x70 根的红黑树判占用,
// 全程保留原库的无符号位运算与 0x42 边界判据.
uint VehicleContainerActioner::FindActiveLine(int a1, bool a2, bool a3)
{
  uint32_t count = (uint32_t)((int32_t)*thAt<0x60, uint32_t>(this) -
                              (int32_t)*thAt<0x5c, uint32_t>(this)) >> 2;
  if (count == 1) {
    if (*thAt<0x80, uint8_t>(this) != 0) {
      return *(uint32_t *)(uintptr_t)*thAt<0x5c, uint32_t>(this);
    }
  } else if (count < 0x40) {
    uint32_t step = (uint32_t)(-(int32_t)(a2 ? 1 : 0)) | 1u;
    uint8_t flag = 0;
    if (!a3) {
      flag = *thAt<0x80, uint8_t>(this);
    }
    uint32_t cur = (uint32_t)a1 + step;
    if (cur + 1 < 0x42) {
      for (;;) {
        uint32_t cand = (uint32_t)(-(int32_t)(flag == 0 ? 1 : 0)) | 0x40u;
        if (cur != 0xffffffff) {
          cand = cur;
          if (cur == 0x40) {
            cand = (uint32_t)((flag == 0 ? 1u : 0u) * 0x40u);
          }
        }
        if (*thAt<0x70, uint32_t>(this) == 0) {
          return cand;
        }
        uintptr_t sentinel = (uintptr_t)thAt<0x6c>(this);
        uint32_t node = *thAt<0x70, uint32_t>(this);
        uintptr_t prev = sentinel;
        uintptr_t hit;
        for (;;) {
          while ((int32_t)cand <= *(int32_t *)((uintptr_t)node + 0x10)) {
            hit = (uintptr_t)node;
            prev = hit;
            node = *(uint32_t *)(hit + 8);
            if (*(uint32_t *)(hit + 8) == 0) {
              goto walk_done;
            }
          }
          {
            uint32_t *right = reinterpret_cast<uint32_t *>((uintptr_t)node + 0xc);
            hit = prev;
            node = *right;
            if (*right == 0) {
              goto walk_done;
            }
          }
        }
      walk_done:
        if (sentinel == hit) {
          return cand;
        }
        if ((int32_t)cand < *(int32_t *)(hit + 0x10)) {
          return cand;
        }
        cur = step + cand;
        if (0x41 < cur + 1) {
          return cand;
        }
      }
    }
  }
  return 0xffffffffu;
}

// ---- FindNextActiveLine @ 0x00d87524 ----
uint VehicleContainerActioner::FindNextActiveLine(int arg1)
{
  /* +0x5c/+0x60 是 uint32 数组的首尾 4 字节指针槽, 元素就是"已占用线号". */
  uint32_t param_2 = (uint32_t)arg1;
  if (param_2 < 0x40) {
    uint32_t *begin = rbPtrCast<uint32_t>(*thAt<0x5c, uint32_t>(this));
    uint32_t *end = rbPtrCast<uint32_t>(*thAt<0x60, uint32_t>(this));
    if (begin == end) {
      return param_2;
    }
    do {
      uint32_t uVar1 = *begin;
      const uint32_t *puVar2 = begin;
      while (param_2 != uVar1) {
        puVar2 = puVar2 + 1;
        if (puVar2 == end) {
          return param_2;
        }
        uVar1 = *puVar2;
      }
      param_2 = param_2 + 1;
    } while (param_2 != 0x40);
  }
  return 0xffffffff;
}

// ---- FindPreActiveLine @ 0x00d87560 ----
uint VehicleContainerActioner::FindPreActiveLine(int arg1)
{
  uint32_t param_2 = (uint32_t)arg1;
  if (param_2 < 0x40) {
    uint32_t *begin = rbPtrCast<uint32_t>(*thAt<0x5c, uint32_t>(this));
    uint32_t *end = rbPtrCast<uint32_t>(*thAt<0x60, uint32_t>(this));
    if (begin == end) {
      return param_2;
    }
    do {
      uint32_t uVar1 = *begin;
      const uint32_t *puVar2 = begin;
      while (param_2 != uVar1) {
        puVar2 = puVar2 + 1;
        if (puVar2 == end) {
          return param_2;
        }
        uVar1 = *puVar2;
      }
      param_2 = param_2 - 1;
    } while (param_2 < 0x40);
  }
  return 0xffffffff;
}

void VehicleContainerActioner::MakesureMainOperate()
{
  auto_00d891e4((int)((uintptr_t)this));
}

undefined4 VehicleContainerActioner::MoveToInitTarget(int)
{
  return (undefined4)0;
}

void VehicleContainerActioner::ResetWorkingAction(int arg0, int arg1)
{
  auto_00d872e0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

void VehicleContainerActioner::TransferBanListToMap()
{
  auto_00d8b310((int)((uintptr_t)this));
}

// ---- UpdatePartNotExist @ 0x00d8b14c
void VehicleContainerActioner::UpdatePartNotExist()
{
  /* 逐部件经世界的 getBlockID 取坐标处方块, 世界为空或方块为 0 则从列表擦除. */
  uint32_t &beginSlot = *thAt<0x50, uint32_t>(this);
  uint32_t &endSlot = *thAt<0x54, uint32_t>(this);
  char *part = rbPtrCast<char>(beginSlot);
  while (part != rbPtrCast<char>(endSlot)) {
    World *world = reinterpret_cast<World *>(
        static_cast<uintptr_t>(*thAt<0x24, uint32_t>(this)));
    if (world == 0) {
      world = reinterpret_cast<World *>(
          static_cast<uintptr_t>(*thAt<0x20, uint32_t>(this)));
    }
    bool remove = (world == 0);
    if (!remove) {
      if (world->getBlockID(reinterpret_cast<uintptr_t>(part)) == 0) {
        remove = true;
      }
    }
    if (remove) {
      part = vcErasePart(this, part);
      continue;
    }
    part += 0x128;
  }
  return;
}

void VehicleContainerActioner::UpdateTick_ArmContainer(int arg0, bool arg1)
{
  auto_00d885c0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void VehicleContainerActioner::UpdateTick_MechaContainer(int arg0, bool arg1, VehicleContainerMecha* arg2)
{
  auto_00d87e30((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

void VehicleContainerActioner::UpdateTick_TResolute(int arg0, bool arg1, VehicleContainerMecha* arg2)
{
  auto_00d88c58((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

void VehicleContainerActioner::afterDeletePart(World* arg0, WCoord arg1)
{
  auto_00d87a74((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1));
}

byte VehicleContainerActioner::checkifCanWorking(VehiclePartAction*)
{
  return (byte)0;
}

// ---- convertPostoWCoord @ 0x00d879cc
void VehicleContainerActioner::convertPostoWCoord(WCoord a1, bool a2, int a3)
{
  /* 仅 f0024 为空且世界存在时, 对每个部件: 需要旋转则按 a3 旋转后加 a1, 否则直接加 a1. */
  if (*thAt<0x24, uint32_t>(this) != 0) {
    return;
  }
  if (*thAt<0x20, uint32_t>(this) == 0) {
    return;
  }
  uint32_t &beginSlot = *thAt<0x50, uint32_t>(this);
  uint32_t &endSlot = *thAt<0x54, uint32_t>(this);
  char *part = rbPtrCast<char>(beginSlot);
  char *const end = rbPtrCast<char>(endSlot);
  if (part == end) {
    return;
  }
  for (; part != end; part += 0x128) {
    int32_t *const c = reinterpret_cast<int32_t *>(part);
    if (a2) {
      WCoord in;
      in.x = c[0];
      in.y = c[1];
      in.z = c[2];
      WCoord const out = vcRotateCoord(a3, in);
      c[0] = out.x + a1.x;
      c[1] = out.y + a1.y;
      c[2] = out.z + a1.z;
    } else {
      c[0] += a1.x;
      c[1] += a1.y;
      c[2] += a1.z;
    }
  }
  return;
}

// ---- getPartPosByIndex @ 0x00d8a718 ----
undefined4 VehicleContainerActioner::getPartPosByIndex(int arg1, WCoord& arg2)
{
  refreshData();
  if (arg1 < 0) {
    return 0;
  }
  char *begin = rbPtrCast<char>(*thAt<0x50, uint32_t>(this));
  char *end = rbPtrCast<char>(*thAt<0x54, uint32_t>(this));
  int32_t n = (int32_t)((end - begin) / 0x128);
  if ((arg1 < n) && ((*thAt<0x24, uint32_t>(this) != 0) || (*thAt<0x20, uint32_t>(this) != 0))) {
    char *part = begin + (int64_t)arg1 * 0x128;
    int32_t *out = reinterpret_cast<int32_t *>(&arg2);
    out[0] = *reinterpret_cast<int32_t *>(part);
    out[1] = *reinterpret_cast<int32_t *>(part + 4);
    out[2] = *reinterpret_cast<int32_t *>(part + 8);
    return 1;
  }
  return 0;
}

void VehicleContainerActioner::parseStrData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, _cg_tmpl_std_vector_int_std_allocator_int& arg2)
{
  auto_00d8b18c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

// ---- refreshData @ 0xd8a55c
void VehicleContainerActioner::refreshData()
{
  /* f0024 为空且 f0020 世界存在时, 以 VehicleMgr +0x4c 处中心坐标找车间容器,
     对每个部件按车间部件坐标表过滤: 方块可识别且坐标串一致则保留, 否则擦除. */
  if (*thAt<0x24, uint32_t>(this) != 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(
      static_cast<uintptr_t>(*thAt<0x20, uint32_t>(this)));
  if (world == 0) {
    return;
  }
  VehicleMgr *const vm = Ogre::Singleton<VehicleMgr>::ms_Singleton;
  WCoord center;
  center.x = static_cast<int32_t>(*thAt<0x4c, uint32_t>(vm));
  center.y = static_cast<int32_t>(*thAt<0x50, uint32_t>(vm));
  center.z = static_cast<int32_t>(*thAt<0x54, uint32_t>(vm));
  WorldContainer *const container = vcGetContainer(world, center);
  if (container == 0) {
    return;
  }
  ContainerWorkshop *const workshop = reinterpret_cast<ContainerWorkshop *>(__dynamic_cast(
      container, *reinterpret_cast<uint32_t *>(&iTiWorldContainer),
      *reinterpret_cast<uint32_t *>(&iTiContainerWorkshop), 0));
  if (workshop == 0) {
    return;
  }
  WCoord const here = *thAt<0x28, WCoord>(this);
  if (workshop->checkIfBlockInWorkshop(here) == 0) {
    return;
  }
  int32_t const oldCount = vcPartsCount(this);
  gnustl_abi::Vec list;
  gnustl_abi::vec_ctor(list);
  workshop->getToPartInfo(here,
      *reinterpret_cast<_cg_tmpl_std_vector_WCoord_std_allocator_WCoord *>(&list));
  uint32_t &beginSlot = *thAt<0x50, uint32_t>(this);
  uint32_t &endSlot = *thAt<0x54, uint32_t>(this);
  char *part = rbPtrCast<char>(beginSlot);
  for (;;) {
    char *const end = rbPtrCast<char>(endSlot);
    if (part == end) {
      break;
    }
    bool found = false;
    if (list.begin != list.end) {
      for (uint32_t cur = list.begin; cur != list.end; cur += 0xc) {
        int32_t const blockId = static_cast<int32_t>(
            world->getBlockID(static_cast<uintptr_t>(cur)));
        bool const accepted = ((blockId & ~2) == 0x3f0) || (blockId == 0x489) ||
            (static_cast<uint32_t>(blockId - 0x486) <= 1u) ||
            (static_cast<uint32_t>(blockId - 0x48c) <= 3u);
        if (!accepted) {
          continue;
        }
        int32_t const *const entry = reinterpret_cast<int32_t const *>(
            static_cast<uintptr_t>(cur));
        int32_t const *const fields = reinterpret_cast<int32_t const *>(part);
        if (fields[0] == entry[0] && fields[1] == entry[1] &&
            fields[2] == entry[2] && fields[3] == blockId) {
          found = true;
          break;
        }
      }
    }
    if (found) {
      part += 0x128;
      continue;
    }
    part = vcErasePart(this, part);
  }
  int32_t const newCount = vcPartsCount(this);
  if (newCount != oldCount) {
    uint32_t const chunk = world->getChunk(reinterpret_cast<uintptr_t>(thAt<0x28>(this)));
    if (chunk != 0) {
      *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(chunk) + 0x55e) = 1;
    }
    world->markBlockForUpdate(reinterpret_cast<uintptr_t>(thAt<0x28>(this)), true);
  }
  if (list.begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(list.begin)));
  }
  return;
}

static_assert(sizeof(VehicleContainerActioner_layout32) == 136, "sizeof mismatch for VehicleContainerActioner");
static_assert(offsetof(VehicleContainerActioner_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0050_ptr) == 80, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0054_ptr) == 84, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0080_u8) == 128, "offset mismatch");
static_assert(offsetof(VehicleContainerActioner_layout32, f0084_f32) == 132, "offset mismatch");


static void auto_00d88454(int param_1, int param_2, int param_3, int param_4, int param_5, char param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_4 < (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453) {
    uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d88520);
    func_0x018852d8(uVar1,uRam00d88524);
    iVar2 = func_0x0188556c();
    if ((param_5 < 0x40) && (param_6 == '\0')) {
      if (param_5 < 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)((param_5 + 4) * 4 + param_3);
      }
      iVar3 = *(int *)(param_3 + 0x124);
      if ((iVar2 < iVar3) || (iVar3 < 1)) {
        iVar3 = iVar2;
      }
      *(undefined1 *)(param_2 + 0xa0) = 0;
      FUN_00dcf24c(param_2,uVar1,iVar3);
    }
    else {
      func_0x00dcf178(param_2,4);
      uVar4 = iVar2 - *(int *)(param_3 + 0x118);
      *(uint *)(param_3 + 0x124) = uVar4 & (intptr_t)~uVar4 >> 0x1f;
      *(undefined4 *)(param_3 + 0x118) = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x24) + 0x68))(*(int **)(param_1 + 0x24),param_3,1);
  }
  return;
}





static void auto_00d8b310(int param_1){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = *(int *)(param_1 + 0x70);
  while (iVar7 != 0) {
    func_0x00a66768(param_1 + 0x68,*(undefined4 *)(iVar7 + 0xc));
    iVar5 = *(int *)(iVar7 + 8);
    func_0x018414b4(iVar7);
    iVar7 = iVar5;
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  piVar6 = *(int **)(param_1 + 0x5c);
  iVar7 = param_1 + 0x6c;
  *(int *)(param_1 + 0x74) = iVar7;
  *(int *)(param_1 + 0x78) = iVar7;
  if (piVar6 == *(int **)(param_1 + 0x60)) {
    return;
  }
code_r0x00d8b3ec:
  iVar5 = iVar7;
  do {
    iVar3 = func_0x01843798(0x18);
    iVar4 = *piVar6;
    *(int *)(iVar3 + 0x10) = iVar4;
    *(undefined1 *)(iVar3 + 0x14) = 0;
    func_0x00a668ac(&iStack_30,param_1 + 0x68,iVar5,iVar3 + 0x10);
    iVar5 = iStack_30;
    if (iStack_2c == 0) {
      func_0x018414b4(iVar3);
    }
    else {
      if ((iStack_30 == 0) && (iVar7 != iStack_2c)) {
        bVar2 = iVar4 < *(int *)(iStack_2c + 0x10);
      }
      else {
        bVar2 = true;
      }
      func_0x0185ec2c(bVar2,iVar3,iStack_2c,iVar7);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
      iVar5 = iVar3;
    }
    do {
      *(undefined1 *)(iVar5 + 0x14) = 1;
      piVar6 = piVar6 + 1;
      if (*(int **)(param_1 + 0x60) == piVar6) {
        return;
      }
      if (*(int *)(param_1 + 0x70) == 0) goto code_r0x00d8b3ec;
      iVar3 = iVar7;
      iVar4 = *(int *)(param_1 + 0x70);
      do {
        while (iVar5 = iVar4, *piVar6 <= *(int *)(iVar5 + 0x10)) {
          iVar3 = iVar5;
          iVar4 = *(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 8) == 0) goto code_r0x00d8b37e;
        }
        piVar1 = (int *)(iVar5 + 0xc);
        iVar5 = iVar3;
        iVar4 = *piVar1;
      } while (*piVar1 != 0);
code_r0x00d8b37e:
    } while ((iVar7 != iVar5) && (*(int *)(iVar5 + 0x10) <= *piVar6));
  } while( true );
}





static void auto_00d8a07c(int param_1, int param_2, int param_3, int param_4, uint param_5){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  uint uStack_13c;
  undefined1 auStack_138 [256];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = iRam00d8a388 + 0xd8a094;
  if (((((param_5 & 0xfffffffd) != 0x3f0) && (param_5 != uRam00d8a38c)) &&
      (1 < param_5 + iRam00d8a390)) && (3 < param_5 + iRam00d8a394)) {
    return;
  }
  iStack_148 = 0;
  iStack_144 = 0;
  iStack_140 = 0;
  uStack_13c = 0;
  iStack_154 = param_2;
  iStack_150 = param_3;
  iStack_14c = param_4;
  func_0x0064240c(auStack_138,0,0x100);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 1;
  uStack_2c = 2;
  uStack_28 = 0;
  uStack_24 = 0;
  for (piVar6 = *(int **)(param_1 + 0x50); piVar6 < *(int **)(param_1 + 0x54);
      piVar6 = piVar6 + 0x4a) {
    while ((*piVar6 != iStack_154 || (piVar6[1] != iStack_150))) {
      piVar6 = piVar6 + 0x4a;
      if (*(int **)(param_1 + 0x54) <= piVar6) goto code_r0x00d8a154;
    }
    if (piVar6[2] == iStack_14c) {
      return;
    }
  }
code_r0x00d8a154:
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) {
      return;
    }
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar3 = (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_154);
    if ((iVar3 == 0) ||
       (iVar3 = func_0x018414c4(iVar3,*(undefined4 *)(iVar5 + iRam00d8a398),
                                *(undefined4 *)(iVar5 + iRam00d8a3b4),0), iVar3 == 0)) {
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
      iVar3 = (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_154);
      if (iVar3 == 0) {
        return;
      }
      iVar5 = func_0x018414c4(iVar3,*(undefined4 *)(iVar5 + iRam00d8a398),
                              *(undefined4 *)(iVar5 + iRam00d8a3a0),0);
      if (iVar5 == 0) {
        return;
      }
      func_0x00dcf178(iVar5,2);
    }
    else {
      *(undefined4 *)(iVar3 + 0x68) = 2;
    }
    iVar5 = *(int *)(param_1 + 0x54);
    iStack_148 = iStack_154;
    iStack_144 = iStack_150;
    iStack_140 = iStack_14c;
    uStack_13c = param_5;
    if (iVar5 == *(int *)(param_1 + 0x58)) {
      func_0x00d89f78(param_1 + 0x50,&iStack_148);
    }
    else {
      iVar3 = 0;
      if (iVar5 != 0) {
        func_0x0064237c(iVar5,&iStack_148,0x128);
        iVar3 = *(int *)(param_1 + 0x54);
      }
      *(int *)(param_1 + 0x54) = iVar3 + 0x128;
    }
    iVar5 = (**(code **)(**(int **)(param_1 + 0x20) + 0x28))
                      (*(int **)(param_1 + 0x20),param_1 + 0x28);
    if (iVar5 == 0) {
      return;
    }
    *(undefined1 *)(iVar5 + iRam00d8a3b8) = 1;
    return;
  }
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
  iVar3 = (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_154);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x018414c4(iVar3,*(undefined4 *)(iVar5 + iRam00d8a398),
                            *(undefined4 *)(iVar5 + iRam00d8a39c),0);
  }
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
  iVar1 = (**(code **)(*piVar6 + 0x14))(piVar6,&iStack_154);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x98))(*(int **)(param_1 + 0x24),&iStack_154);
    iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x3c))(*(int **)(param_1 + 0x24),&iStack_154);
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    iVar5 = func_0x018414c4(iVar1,*(undefined4 *)(iVar5 + iRam00d8a398),
                            *(undefined4 *)(iVar5 + iRam00d8a3a0),0);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x98))(*(int **)(param_1 + 0x24),&iStack_154);
    iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x3c))(*(int **)(param_1 + 0x24),&iStack_154);
    if (iVar3 == 0) {
      if (iVar5 == 0) {
        return;
      }
      func_0x00dcf178(iVar5,2);
      goto code_r0x00d8a210;
    }
  }
  if (iVar4 == 0x3f0) {
    *(undefined4 *)(iVar3 + 0x80) = 0;
    *(int *)(iVar3 + 0x84) = iVar1;
  }
  else if ((iVar4 == iRam00d8a3a4) || (iVar4 == iRam00d8a3a8)) {
    uVar2 = func_0x00d8c638(iVar3);
    *(undefined4 *)(iVar3 + 0x80) = uVar2;
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = func_0x00d8c638(iVar3);
    }
    *(undefined4 *)(iVar3 + 0x84) = uVar2;
  }
  func_0x00d8c680(iVar3,2);
  uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d8a3ac);
  func_0x018852d8(uVar2,uRam00d8a3b0);
  uVar2 = func_0x0188556c();
  *(undefined4 *)(iVar3 + 0x6c) = uVar2;
code_r0x00d8a210:
  iStack_148 = iStack_154;
  iVar5 = *(int *)(param_1 + 0x54);
  iStack_144 = iStack_150;
  iStack_140 = iStack_14c;
  uStack_13c = param_5;
  uStack_2c = 2;
  if (iVar5 == *(int *)(param_1 + 0x58)) {
    func_0x00d89f78(param_1 + 0x50,&iStack_148);
  }
  else {
    iVar3 = 0;
    if (iVar5 != 0) {
      func_0x0064237c(iVar5,&iStack_148,0x128);
      iVar3 = *(int *)(param_1 + 0x54);
    }
    *(int *)(param_1 + 0x54) = iVar3 + 0x128;
  }
  return;
}





static void auto_00d87010(int param_1, int param_2, int param_3){
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int extraout_r1;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  bool bVar11;
  bool bVar12;
  
  iVar9 = iRam00d872bc + 0xd8703e;
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453 <= param_2) {
    return;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x98))(*(int **)(param_1 + 0x24),param_1 + 0x28)
  ;
  iVar8 = param_2 * 0x128 + *(int *)(param_1 + 0x50);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
  iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar8);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = func_0x018414c4(iVar3,*(undefined4 *)(iVar9 + iRam00d872c0),
                          *(undefined4 *)(iVar9 + iRam00d872c4),0);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = func_0x00d8c5e0();
  if (iVar4 == 0) {
    iVar4 = func_0x00d8c5e0(iVar3);
    if (iVar4 == 0) {
      return;
    }
    bVar11 = true;
    piVar2 = (int *)0x0;
    uVar7 = *(undefined4 *)(iVar9 + iRam00d872c8);
  }
  else {
    uVar7 = *(undefined4 *)(iVar9 + iRam00d872c8);
    piVar2 = (int *)func_0x018414c4(iVar4,uVar7,*(undefined4 *)(iVar9 + iRam00d872cc),0);
    iVar4 = func_0x00d8c5e0(iVar3);
    bVar11 = piVar2 == (int *)0x0;
    if (iVar4 == 0) {
      bVar12 = true;
      piVar5 = (int *)0x0;
      goto code_r0x00d870f2;
    }
  }
  piVar5 = (int *)func_0x018414c4(iVar4,uVar7,*(undefined4 *)(iVar9 + iRam00d872d0),0);
  bVar12 = piVar5 == (int *)0x0;
code_r0x00d870f2:
  if (!(bool)(bVar11 & bVar12)) {
    if (param_3 == 0) {
      uVar6 = 4;
    }
    else {
      if (piVar2 == (int *)0x0) {
        if (piVar5 != (int *)0x0) {
          if ((uVar1 != 0) && (*(int *)(iVar8 + 0x114) == 2)) {
            uVar7 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d872d8);
            uVar7 = func_0x018852d8(uVar7,uRam00d872dc);
            uVar6 = func_0x01885094(*(undefined4 *)(iVar8 + 0x118));
            func_0x01884ef8(uVar7,uVar6);
            uVar7 = func_0x0188556c();
            *(undefined4 *)(iVar8 + 0x118) = uVar7;
            func_0x00d8c91c(iVar3,*(int *)(iVar3 + 0x70) == 0);
            *(uint *)(iVar8 + 0x120) = (uintptr_t)(*(int *)(iVar3 + 0x70) == 0);
          }
          (**(code **)(*piVar5 + 0x14))(piVar5,0);
        }
      }
      else {
        func_0x00d8c640(iVar3,0);
        iVar9 = func_0x00d8c638(iVar3);
        iVar4 = *(int *)(iVar3 + 0x70);
        uVar1 = uVar1 & *(int *)(iVar8 + 0x114) == 2;
        if (uVar1 != 0) {
          if (iVar4 < 1) {
            func_0x00d8e470(piVar2,0);
          }
          else {
            func_0x00d8e470(piVar2,1);
          }
          func_0x00d8c91c(iVar3,-iVar4);
          *(int *)(iVar8 + 0x120) = -iVar4;
          iVar9 = iVar9 - iVar4;
          if (iVar9 < 0x169) {
            if (iVar9 < 0) {
              iVar9 = iVar9 + 0x168;
            }
          }
          else {
            iVar9 = iVar9 + iRam00d872d4;
          }
          uVar10 = 0;
          if ((iVar4 + (iVar4 >> 0x1f) ^ iVar4 >> 0x1f) == 0x168) {
            iVar4 = func_0x00d8c640(iVar3,0);
            func_0x018843e8(iVar9,0x168);
            uVar10 = (char)uVar1;
            if (extraout_r1 != iVar4) {
              uVar10 = 0;
            }
          }
          *(undefined1 *)((intptr_t)piVar2 + 0x3e) = uVar10;
          func_0x00d8c624(iVar3,iVar9);
          *(int *)(iVar8 + 0x118) = *(int *)(iVar3 + 0x6c) - *(int *)(iVar8 + 0x118);
        }
        (**(code **)(*piVar2 + 0x14))(piVar2,0);
      }
      uVar7 = uRam00d872d8;
      *(int *)(iVar8 + 0x118) = *(int *)(iVar8 + 0x118) + 1;
      *(undefined4 *)(iVar8 + 0x114) = 3;
      uVar7 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uVar7);
      func_0x018852d8(uVar7,uRam00d872dc);
      uVar7 = func_0x0188556c();
      uVar6 = 3;
      *(undefined4 *)(iVar3 + 0x6c) = uVar7;
    }
    func_0x00d8c680(iVar3,uVar6);
    uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),iVar8);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x50))(*(int **)(param_1 + 0x24),iVar8,uVar1 & 7,3);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))
              (*(int **)(param_1 + 0x24),iVar8,*(undefined4 *)(iVar8 + 0xc),0);
  }
  return;
}





static void auto_00d8a41c(int param_1, int param_2, int param_3, int param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar5 = *(int **)(param_1 + 0x50);
  iVar6 = iRam00d8a548 + 0xd8a436;
  while( true ) {
    if (piVar5 == *(int **)(param_1 + 0x54)) {
      return;
    }
    if (((param_2 == *piVar5) && (piVar5[1] == param_3)) && (piVar5[2] == param_4)) break;
    piVar5 = piVar5 + 0x4a;
  }
  iStack_2c = param_2;
  iStack_28 = param_3;
  iStack_24 = param_4;
  if ((*(int *)(param_1 + 0x24) != 0) || (*(int **)(param_1 + 0x20) == (int *)0x0))
  goto code_r0x00d8a468;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_2c);
  if (iVar2 == 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_2c);
    if (iVar2 == 0) goto code_r0x00d8a468;
    bVar7 = false;
    uVar4 = *(undefined4 *)(iVar6 + iRam00d8a54c);
code_r0x00d8a4d2:
    iVar6 = func_0x018414c4(iVar2,uVar4,*(undefined4 *)(iVar6 + iRam00d8a554),0);
    bVar8 = iVar6 != 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar6 + iRam00d8a54c);
    iVar3 = func_0x018414c4(iVar2,uVar4,*(undefined4 *)(iVar6 + iRam00d8a550),0);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_2c);
    bVar7 = iVar3 != 0;
    bVar8 = false;
    if (iVar2 != 0) goto code_r0x00d8a4d2;
  }
  if ((bVar7) || (bVar8)) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x28))
                      (*(int **)(param_1 + 0x20),param_1 + 0x28);
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + iRam00d8a558) = 1;
    }
    func_0x00d87a74(param_1,*(undefined4 *)(param_1 + 0x20),iStack_2c,iStack_28,iStack_24);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x68))(*(int **)(param_1 + 0x20),&iStack_2c,1);
  }
code_r0x00d8a468:
  func_0x00d8a3bc(param_1 + 0x50,piVar5);
  return;
}





static void auto_00d891e4(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = *(int **)(param_1 + 0x24);
  iVar6 = iRam00d892dc + 0xd891f6;
  if (((piVar4 != (int *)0x0) &&
      (iVar3 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3,
      iVar3 * 0x1bad != iVar3 * 0x6eb40000)) &&
     (iVar2 = (**(code **)(*piVar4 + 0x98))(piVar4,param_1 + 0x28), iVar1 = iRam00d892e4,
     iVar3 = iRam00d892e0, iVar2 != 0)) {
    iVar5 = *(int *)(param_1 + 0x50);
    iVar2 = *(int *)(param_1 + 0x54);
    if (iVar5 != iVar2) {
      do {
        while (*(int *)(iVar5 + 0xc) != iVar1) {
          if (*(int *)(iVar5 + 0xc) == iVar3) {
            piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
            iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,iVar5);
            if ((iVar2 != 0) &&
               (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar6 + iRam00d892e8),
                                        *(undefined4 *)(iVar6 + iRam00d892f0),0,
                                        *(undefined4 *)(iVar6 + iRam00d892e8),
                                        *(undefined4 *)(iVar6 + iRam00d892f0)), iVar2 != 0)) {
              func_0x00dcf338(iVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                              *(undefined4 *)(param_1 + 0x30));
            }
            goto code_r0x00d892d8;
          }
code_r0x00d89242:
          iVar5 = iVar5 + 0x128;
          if (iVar2 == iVar5) {
            return;
          }
        }
        piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
        iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,iVar5);
        if ((iVar2 == 0) ||
           (iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar6 + iRam00d892e8),
                                    *(undefined4 *)(iVar6 + iRam00d892ec),0,
                                    *(undefined4 *)(iVar6 + iRam00d892e8),
                                    *(undefined4 *)(iVar6 + iRam00d892ec)), iVar2 == 0)) {
code_r0x00d892d8:
          iVar2 = *(int *)(param_1 + 0x54);
          goto code_r0x00d89242;
        }
        func_0x00d8c934(iVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x30));
        iVar2 = *(int *)(param_1 + 0x54);
        iVar5 = iVar5 + 0x128;
        if (iVar2 == iVar5) {
          return;
        }
      } while( true );
    }
  }
  return;
}





static void auto_00d872e0(int param_1, int param_2, uint param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar11 = iRam00d87504 + 0xd8730e;
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453 <= param_2) {
    return;
  }
  if (0x3f < param_3) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x98))(*(int **)(param_1 + 0x24),param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x50) + param_2 * 0x128;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,iVar10);
  if (iVar2 == 0) {
    return;
  }
  uVar8 = *(undefined4 *)(iVar11 + iRam00d8750c);
  iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar11 + iRam00d87508),uVar8,0,
                          *(undefined4 *)(iVar11 + iRam00d87508),uVar8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x00d8c5e0();
  if (iVar3 == 0) {
    iVar3 = func_0x00d8c5e0(iVar2);
    if (iVar3 == 0) {
      return;
    }
    bVar12 = true;
    piVar1 = (int *)0x0;
    uVar9 = *(undefined4 *)(iVar11 + iRam00d87510);
code_r0x00d873a0:
    piVar4 = (int *)func_0x018414c4(iVar3,uVar9,*(undefined4 *)(iVar11 + iRam00d87518),0,
                                    *(undefined4 *)(iVar11 + iRam00d87518),uVar8);
    if ((piVar4 == (int *)0x0) && (bVar12)) {
      return;
    }
    if (piVar4 != (int *)0x0) {
      func_0x00d8c91c(iVar2,*(int *)(iVar2 + 0x70) == 0);
      uVar8 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d8751c);
      func_0x018852d8(uVar8,uRam00d87520);
      uVar8 = func_0x0188556c();
      *(undefined4 *)(iVar2 + 0x6c) = uVar8;
      (**(code **)(*piVar4 + 0x14))(piVar4,0);
      *(uint *)(iVar10 + 0x120) = (uintptr_t)(*(int *)(iVar2 + 0x70) == 0);
      goto code_r0x00d873f6;
    }
    if (piVar1 == (int *)0x0) goto code_r0x00d873f6;
  }
  else {
    uVar9 = *(undefined4 *)(iVar11 + iRam00d87510);
    piVar1 = (int *)func_0x018414c4(iVar3,uVar9,*(undefined4 *)(iVar11 + iRam00d87514),0,
                                    *(undefined4 *)(iVar11 + iRam00d87514),uVar8);
    iVar3 = func_0x00d8c5e0(iVar2);
    if (iVar3 != 0) {
      bVar12 = piVar1 == (int *)0x0;
      goto code_r0x00d873a0;
    }
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  iVar3 = *(int *)(iVar2 + 0x70);
  iVar11 = func_0x00d8c638(iVar2);
  iVar11 = iVar11 - iVar3;
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0x168;
  }
  else if (0x168 < iVar11) {
    iVar11 = iVar11 + -0x168;
  }
  if ((iVar3 + (iVar3 >> 0x1f) ^ iVar3 >> 0x1f) == 0x168) {
    iVar6 = func_0x00d8c640(iVar2,0);
    func_0x018843e8(iVar11,0x168);
    if (extraout_r1 != iVar6) goto code_r0x00d87462;
    uVar7 = 1;
  }
  else {
code_r0x00d87462:
    uVar7 = 0;
  }
  *(undefined1 *)((intptr_t)piVar1 + 0x3e) = uVar7;
  func_0x00d8c91c(iVar2,-iVar3);
  *(int *)(iVar10 + 0x120) = -iVar3;
  func_0x00d8c624(iVar2,iVar11);
  if (iVar3 < 1) {
    func_0x00d8e470(piVar1,0);
  }
  else {
    func_0x00d8e470(piVar1,1);
  }
  uVar8 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d8751c);
  func_0x018852d8(uVar8,uRam00d87520);
  uVar8 = func_0x0188556c();
  *(undefined4 *)(iVar2 + 0x6c) = uVar8;
  (**(code **)(*piVar1 + 0x14))(piVar1,0);
code_r0x00d873f6:
  uVar5 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),iVar10);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x50))(*(int **)(param_1 + 0x24),iVar10,uVar5 & 7,3);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))
            (*(int **)(param_1 + 0x24),iVar10,*(undefined4 *)(iVar10 + 0xc),0);
  return;
}





static void auto_00d885c0(int param_1, int param_2, int param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453 <= param_2) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0x50) + param_2 * 0x128;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xa4))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,iVar13);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iRam00d88960 + 0xd88634),
                          *(undefined4 *)(iRam00d88964 + 0xd88636),0);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x00dcf1b0();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x78);
  iVar7 = *(int *)(iVar2 + 0x7c);
  iVar8 = *(int *)(iVar2 + 0x80);
  if (iVar3 != *(int *)(param_1 + 0x28)) {
    return;
  }
  if (iVar7 != *(int *)(param_1 + 0x2c)) {
    return;
  }
  if (iVar8 != *(int *)(param_1 + 0x30)) {
    return;
  }
  iVar9 = *(int *)(iVar2 + 0xa4);
  iVar10 = *(int *)(iVar2 + 0xa8);
  iVar11 = *(int *)(iVar2 + 0xac);
  uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d88968);
  func_0x018852d8(uVar4,uRam00d8896c);
  iVar5 = func_0x0188556c();
  iVar12 = *(int *)(iVar2 + 100);
  if (param_3 == 0) {
    iVar3 = *(int *)(iVar13 + 0x114);
    if ((iVar12 == 4) && (iVar3 == 3)) {
      if ((*(char *)(param_1 + 0x80) != '\0') ||
         (0xff < (uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c))))
      goto code_r0x00d888d0;
      func_0x00dcf178(iVar2,3);
      iVar3 = *(int *)(iVar13 + 0x114);
    }
    if ((iVar3 == 5) && (iVar12 == 3)) {
      iVar3 = 5;
      if (*(char *)(param_1 + 0x80) != '\0') {
        *(undefined4 *)(iVar13 + 0x114) = 3;
        iVar3 = 3;
      }
    }
    else if (iVar12 == 2) goto code_r0x00d88822;
code_r0x00d887d4:
    if ((iVar3 == 3) && (iVar12 != 4)) {
      if (*(char *)(param_1 + 0x80) == '\0') {
        *(undefined4 *)(iVar13 + 0x114) = 5;
        iVar3 = iVar5;
        if (*(int *)(iVar13 + 0x118) < iVar5) {
          iVar3 = *(int *)(iVar13 + 0x118);
        }
        *(int *)(iVar13 + 0x124) = iVar3;
        *(undefined4 *)(iVar13 + 0x118) = 1;
        uVar4 = func_0x00d88528(param_1,*(undefined4 *)(iVar13 + 0x110),1,0);
        *(undefined4 *)(iVar13 + 0x110) = uVar4;
      }
      else {
        FUN_00d88454(param_1,iVar2,iVar13,param_2,*(undefined4 *)(iVar13 + 0x110),1);
      }
    }
  }
  else {
    if ((((iVar12 - 2U & 0xfffffffd) == 0) &&
        ((uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) < 0x100)) &&
       ((iVar6 = func_0x00d88528(param_1,*(undefined4 *)(iVar13 + 0x110),0,0), iVar6 < 0x40 ||
        (*(int *)(iVar13 + 0x110) < 0x40)))) {
      func_0x00dcf178(iVar2,3);
    }
    if ((((iVar9 == -1) && (iVar10 == -1)) && (iVar11 == -1)) ||
       (((iVar9 == iVar3 && (iVar10 == iVar7)) && (iVar11 == iVar8)))) {
code_r0x00d888d0:
      if (iVar12 == 2) {
code_r0x00d88822:
        *(undefined4 *)(iVar13 + 0x114) = 0;
        iVar3 = 0;
code_r0x00d8882c:
        if (param_3 == 0) goto code_r0x00d887d4;
        goto code_r0x00d886fe;
      }
      iVar3 = *(int *)(iVar13 + 0x114);
      if (iVar3 == 0) goto code_r0x00d8882c;
    }
    else {
      *(undefined4 *)(iVar13 + 0x114) = 0;
      if (iVar12 == 2) goto code_r0x00d88822;
code_r0x00d886fe:
      if ((uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) < 0x100) {
        func_0x00dcf178(iVar2,3);
        *(undefined4 *)(iVar13 + 0x114) = 3;
        *(undefined4 *)(iVar13 + 0x118) = 1;
        *(undefined4 *)(iVar13 + 0x110) = 0;
        *(int *)(iVar13 + 0x124) = iVar5;
        func_0x00dcf338(iVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x30));
        iVar3 = *(int *)(iVar13 + 0x114);
      }
      else {
        iVar3 = *(int *)(iVar13 + 0x114);
      }
    }
    if (param_3 == 0) goto code_r0x00d887d4;
    if (iVar3 == 5) {
      *(undefined4 *)(iVar13 + 0x114) = 3;
      iVar7 = func_0x00d88528(param_1,*(undefined4 *)(iVar13 + 0x110),0,0);
      *(int *)(iVar13 + 0x110) = iVar7;
      iVar3 = iVar5;
      if (((iVar7 != -1) || (iVar12 != 4)) && (*(int *)(iVar13 + 0x118) < iVar5)) {
        iVar3 = *(int *)(iVar13 + 0x118);
      }
      *(undefined4 *)(iVar13 + 0x118) = 1;
      *(int *)(iVar13 + 0x124) = iVar3;
    }
  }
  if (*(int *)(iVar2 + 100) != 3) {
    return;
  }
  iVar3 = *(int *)(iVar13 + 0x118);
  if (iVar5 < iVar3) {
    *(int *)(iVar13 + 0x118) = iVar5;
    if (iVar5 == 1) goto code_r0x00d88884;
  }
  else {
    if (iVar3 == 1) {
code_r0x00d88884:
      if (iVar5 < *(int *)(iVar13 + 0x124)) {
        *(int *)(iVar13 + 0x124) = iVar5;
        iVar3 = 1;
      }
      else {
        iVar3 = (iVar5 - *(int *)(iVar13 + 0x124)) + 1;
      }
      *(int *)(iVar13 + 0x118) = iVar3;
      FUN_00d88454(param_1,iVar2,iVar13,param_2,*(undefined4 *)(iVar13 + 0x110),0);
      *(int *)(iVar13 + 0x118) = *(int *)(iVar13 + 0x118) + 1;
      return;
    }
    if (iVar3 < iVar5) {
      *(int *)(iVar13 + 0x118) = iVar3 + 1;
      return;
    }
  }
  if (*(char *)(iVar2 + 0xa0) != '\0') {
    *(undefined4 *)(iVar13 + 0x118) = 1;
    *(int *)(iVar13 + 0x124) = iVar5;
    iVar3 = *(int *)(iVar13 + 0x114);
    if (iVar3 == 3) {
      iVar7 = *(int *)(iVar13 + 0x110);
      iVar3 = func_0x00d88528(param_1,iVar7,0,0);
      if (iVar3 < 0x40) {
        *(int *)(iVar13 + 0x110) = iVar3;
        iVar8 = iVar5;
        iVar9 = 1;
      }
      else {
        iVar8 = 1;
        iVar9 = iVar5;
      }
      *(int *)(iVar13 + 0x124) = iVar8;
      *(int *)(iVar13 + 0x118) = iVar9;
      if ((iVar3 == -1) && (iVar7 == -1)) {
        FUN_00d88454(param_1,iVar2,iVar13,param_2,*(undefined4 *)(iVar13 + 0x110),1);
      }
      iVar3 = *(int *)(iVar13 + 0x114);
    }
    if (iVar3 == 5) {
      iVar3 = *(int *)(iVar13 + 0x110);
      *(undefined4 *)(iVar13 + 0x118) = 1;
      *(int *)(iVar13 + 0x124) = iVar5;
      uVar4 = func_0x00d88528(param_1,iVar3,1,0);
      *(undefined4 *)(iVar13 + 0x110) = uVar4;
      if (iVar3 == -1) {
        FUN_00d88454(param_1,iVar2,iVar13,param_2,uVar4,1);
      }
    }
  }
  return;
}





static void auto_00d87e30(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453 <= param_2) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x50) + param_2 * 0x128;
  if (param_4 == 0) {
    return;
  }
  iVar1 = func_0x00d8c5e0(param_4);
  if (iVar1 == 0) {
    return;
  }
  iVar5 = *(int *)(param_4 + 0x78);
  iVar8 = *(int *)(param_4 + 0x74);
  iVar6 = *(int *)(param_4 + 0x7c);
  if ((((iVar8 == -1) && (iVar5 == -1)) && (iVar6 == -1)) &&
     (iVar2 = func_0x00d8782c(param_1,iVar7), iVar2 != 0)) {
    func_0x00d8c934(param_4,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                    *(undefined4 *)(param_1 + 0x30));
    func_0x00d8c680(param_4,*(undefined4 *)(iVar7 + 0x11c));
    func_0x00d8c91c(param_4,*(undefined4 *)(iVar7 + 0x120));
    if (*(int *)(iVar7 + 0x114) - 1U < 2) {
      iVar6 = *(int *)(iVar7 + 0x124);
      iVar5 = func_0x00d8c640(param_4,0);
      iVar6 = iVar6 + iVar5;
      if (iVar6 < 0x169) {
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x168;
        }
      }
      else {
        iVar6 = iVar6 + -0x168;
      }
      func_0x00d8c624(param_4,iVar6);
      if (*(int *)(iVar7 + 0x124) < 0) {
        func_0x00d8c5e4(param_4,1);
      }
      else {
        func_0x00d8c5e4(param_4,0);
      }
    }
  }
  else {
    if (iVar8 != *(int *)(param_1 + 0x28)) {
      return;
    }
    if (iVar5 != *(int *)(param_1 + 0x2c)) {
      return;
    }
    if (*(int *)(param_1 + 0x30) != iVar6) {
      return;
    }
  }
  uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d88234);
  func_0x018852d8(uVar3,uRam00d88238);
  iVar5 = func_0x0188556c();
  if (*(int *)(iVar7 + 0x110) < 0x41) {
    if (*(int *)(iVar7 + 0x110) < 0) {
      *(undefined4 *)(iVar7 + 0x110) = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(iVar7 + 0x110) = 0x40;
  }
  iVar6 = *(int *)(param_4 + 0x68);
  if (iVar6 == 4) {
    if (1 < *(int *)(iVar7 + 0x114) - 1U) {
      func_0x00d8c680(param_4,3);
      iVar6 = *(int *)(param_4 + 0x68);
      goto code_r0x00d87f26;
    }
    if (param_3 != 0) {
      FUN_00d87010(param_1,param_2,1);
      return;
    }
    if (*(char *)(param_1 + 0x80) != '\0') {
      return;
    }
    func_0x00d8c680(param_4,2);
    func_0x00d8dfe8(iVar1,0);
    iVar6 = *(int *)(param_4 + 0x68);
    if (iVar6 == 2) goto code_r0x00d880e4;
  }
  else {
code_r0x00d87f26:
    if (iVar6 == 2) {
code_r0x00d880e4:
      uVar4 = func_0x00d8dff0(iVar1);
      if (uVar4 == 0) {
        if (*(int *)(iVar7 + 0x114) == 5) {
          return;
        }
        iVar6 = func_0x00d86e1c(param_1,param_2);
        if (iVar6 != 0) {
          return;
        }
        uVar4 = (uintptr_t)(*(int *)(iVar7 + 0x114) == 0);
      }
      else {
        if (*(int *)(iVar7 + 0x114) == 5) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0x68))(*(int **)(param_1 + 0x24),iVar7,1);
        }
        if (param_3 != 0) {
          func_0x00d8c680(param_4,3);
        }
        *(undefined4 *)(iVar7 + 0x114) = 0;
      }
    }
    else {
      uVar4 = (uintptr_t)(*(int *)(iVar7 + 0x114) == 0);
    }
    if (((uVar4 != 0) && (param_3 != 0)) &&
       ((uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) < 0x100)) {
      func_0x00d8c680(param_4,3);
      *(undefined4 *)(iVar7 + 0x114) = 3;
      *(int *)(iVar7 + 0x118) = iVar5;
      *(undefined4 *)(iVar7 + 0x110) = 0;
    }
    iVar6 = *(int *)(param_4 + 0x68);
  }
  if (iVar6 == 3) {
    if (iVar5 < *(int *)(iVar7 + 0x118)) {
      *(int *)(iVar7 + 0x118) = iVar5;
    }
    iVar1 = func_0x00d8dff0(iVar1);
    if (iVar1 == 0) {
      uVar4 = *(uint *)(iVar7 + 0x114);
      if (uVar4 == 3) {
        if (param_3 != 0) {
          *(int *)(iVar7 + 0x118) = *(int *)(iVar7 + 0x118) + 1;
          return;
        }
        if (*(char *)(param_1 + 0x80) == '\0') {
          iVar5 = iVar5 - *(int *)(iVar7 + 0x118);
          if (iVar5 < 1) {
            iVar5 = 1;
          }
          *(int *)(iVar7 + 0x118) = iVar5;
          *(undefined4 *)(iVar7 + 0x114) = 5;
          iVar1 = *(int *)(iVar7 + 0x110);
          *(int *)(iVar7 + 0x110) = iVar1 + -2;
          FUN_00d872e0(param_1,param_2,iVar1 + -1);
          uVar4 = *(uint *)(iVar7 + 0x114);
        }
        else {
          uVar3 = 1;
code_r0x00d883ac:
          *(undefined4 *)(iVar7 + 0x114) = uVar3;
          FUN_00d87010(param_1,param_2,0);
          uVar4 = *(uint *)(iVar7 + 0x114);
        }
      }
      else if (uVar4 == 5) {
        if (*(char *)(param_1 + 0x80) != '\0') {
          uVar3 = 2;
          goto code_r0x00d883ac;
        }
        if (param_3 == 0) {
          *(int *)(iVar7 + 0x118) = *(int *)(iVar7 + 0x118) + 1;
          return;
        }
        iVar5 = iVar5 - *(int *)(iVar7 + 0x118);
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        *(int *)(iVar7 + 0x118) = iVar5;
        *(undefined4 *)(iVar7 + 0x114) = 3;
        iVar1 = *(int *)(iVar7 + 0x110);
        *(int *)(iVar7 + 0x110) = iVar1 + 2;
        FUN_00d872e0(param_1,param_2,iVar1 + 1);
        uVar4 = *(uint *)(iVar7 + 0x114);
      }
    }
    else if (*(int *)(iVar7 + 0x118) < iVar5) {
      if (param_3 != 0) {
        iVar1 = *(int *)(iVar7 + 0x114);
        if (iVar1 == 3) goto code_r0x00d881fc;
        goto code_r0x00d88146;
      }
      if (*(int *)(iVar7 + 0x114) == 5) {
code_r0x00d881fc:
        *(int *)(iVar7 + 0x118) = *(int *)(iVar7 + 0x118) + 1;
        return;
      }
      if (*(int *)(iVar7 + 0x114) == 3) goto code_r0x00d88280;
code_r0x00d8805c:
      if (0xff < (uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c))) {
code_r0x00d88172:
        *(undefined4 *)(iVar7 + 0x114) = 0;
        return;
      }
      uVar4 = *(uint *)(iVar7 + 0x114);
      if (uVar4 == 4) {
        if (*(char *)(param_1 + 0x80) != '\0') goto code_r0x00d882b6;
        if (param_3 != 0) {
          iVar1 = func_0x00d87524(param_1,*(undefined4 *)(iVar7 + 0x110));
          if (-1 < iVar1) {
            *(undefined4 *)(iVar7 + 0x114) = 3;
            return;
          }
          goto code_r0x00d880b4;
        }
        *(undefined4 *)(iVar7 + 0x114) = 5;
        iVar1 = func_0x00d87560(param_1,0x3f);
        *(int *)(iVar7 + 0x110) = iVar1 + -1;
code_r0x00d880ac:
        func_0x00d8759c(param_1,param_2,iVar1);
      }
      else {
        if (uVar4 != 6) {
          if (uVar4 == 3) {
            if (param_3 == 0) {
              if (*(char *)(param_1 + 0x80) != '\0') {
                uVar3 = 1;
code_r0x00d88408:
                *(undefined4 *)(iVar7 + 0x114) = uVar3;
                FUN_00d87010(param_1,param_2,0);
                goto code_r0x00d880b4;
              }
              *(int *)(iVar7 + 0x110) = *(int *)(iVar7 + 0x110) + -1;
              iVar1 = func_0x00d87560(param_1);
              *(undefined4 *)(iVar7 + 0x114) = 5;
              *(int *)(iVar7 + 0x110) = iVar1 + -1;
            }
            else {
              iVar1 = func_0x00d87524(param_1,*(undefined4 *)(iVar7 + 0x110));
              *(int *)(iVar7 + 0x110) = iVar1 + 1;
            }
          }
          else {
            if (uVar4 != 5) goto code_r0x00d87f76;
            if (param_3 == 0) {
              if (*(char *)(param_1 + 0x80) != '\0') {
                uVar3 = 2;
                goto code_r0x00d88408;
              }
              iVar1 = func_0x00d87560(param_1,*(undefined4 *)(iVar7 + 0x110));
              *(int *)(iVar7 + 0x110) = iVar1 + -1;
            }
            else {
              *(int *)(iVar7 + 0x110) = *(int *)(iVar7 + 0x110) + 1;
              iVar1 = func_0x00d87524(param_1);
              *(undefined4 *)(iVar7 + 0x114) = 3;
              *(int *)(iVar7 + 0x110) = iVar1 + 1;
            }
          }
          goto code_r0x00d880ac;
        }
        if (param_3 == 0) {
          iVar1 = func_0x00d87560(param_1,*(undefined4 *)(iVar7 + 0x110));
          if ((-1 < iVar1) && (*(char *)(param_1 + 0x80) == '\0')) {
            *(undefined4 *)(iVar7 + 0x114) = 5;
            return;
          }
        }
        else {
          iVar1 = func_0x00d87524(param_1,0);
          if (-1 < iVar1) {
            iVar1 = func_0x00d87524(param_1,0);
            *(undefined4 *)(iVar7 + 0x114) = 3;
            *(int *)(iVar7 + 0x110) = iVar1 + 1;
            goto code_r0x00d880ac;
          }
        }
      }
code_r0x00d880b4:
      uVar4 = *(uint *)(iVar7 + 0x114);
    }
    else {
      iVar1 = *(int *)(iVar7 + 0x114);
      if (iVar1 != 3) {
code_r0x00d88146:
        if ((iVar1 == 5) &&
           (iVar1 = func_0x00d87560(param_1,*(undefined4 *)(iVar7 + 0x110)), iVar1 < 0)) {
          *(undefined4 *)(iVar7 + 0x114) = 6;
code_r0x00d88164:
          (**(code **)(**(int **)(param_1 + 0x24) + 0x68))(*(int **)(param_1 + 0x24),iVar7,0);
        }
        goto code_r0x00d8805c;
      }
code_r0x00d88280:
      iVar1 = func_0x00d87524(param_1,*(undefined4 *)(iVar7 + 0x110));
      if (-1 < iVar1) {
        iVar1 = *(int *)(iVar7 + 0x114);
        goto code_r0x00d88146;
      }
      *(undefined4 *)(iVar7 + 0x114) = 4;
      if (*(char *)(param_1 + 0x80) == '\0') goto code_r0x00d88164;
      if (0xff < (uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c))) goto code_r0x00d88172;
code_r0x00d882b6:
      if ((param_3 == 0) || (iVar1 = func_0x00d87524(param_1,0), iVar1 < 0)) goto code_r0x00d87f70;
      *(undefined4 *)(iVar7 + 0x114) = 3;
      iVar1 = func_0x00d87524(param_1,0);
      *(int *)(iVar7 + 0x110) = iVar1 + 1;
      func_0x00d8759c(param_1,param_2,iVar1);
      uVar4 = *(uint *)(iVar7 + 0x114);
    }
  }
  else {
code_r0x00d87f70:
    uVar4 = *(uint *)(iVar7 + 0x114);
  }
code_r0x00d87f76:
  if (((uVar4 & 0xfffffffd) != 4) && (2 < uVar4)) {
    return;
  }
  func_0x00d8c934(param_4,0xffffffff,0xffffffff);
  *(undefined4 *)(iVar7 + 0x11c) = *(undefined4 *)(param_4 + 0x68);
  *(undefined4 *)(iVar7 + 0x120) = *(undefined4 *)(param_4 + 0x70);
  if (1 < *(int *)(iVar7 + 0x114) - 1U) {
    return;
  }
  uVar4 = *(uint *)(param_4 + 0x70) | *(uint *)(param_4 + 0x70) - 1;
  iVar1 = func_0x00d8c640(param_4,0);
  if ((iVar1 == 0) && ((intptr_t)uVar4 < 0)) {
    iVar5 = func_0x00d8c638(param_4);
    iVar5 = iVar5 + -0x168;
  }
  else {
    iVar5 = func_0x00d8c638(param_4);
    iVar5 = iVar5 - iVar1;
    if (-1 < (intptr_t)uVar4) {
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x168;
      }
      goto code_r0x00d87ff4;
    }
  }
  if (0 < iVar5) {
    iVar5 = iVar5 + -0x168;
  }
code_r0x00d87ff4:
  *(int *)(iVar7 + 0x124) = iVar5;
  return;
}





static void auto_00d88c58(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar11 = *(int *)(param_1 + 0x50);
  if ((*(int *)(param_1 + 0x54) - iVar11 >> 3) * -0x6eb3e453 <= param_2) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  iVar1 = func_0x00d8c5e0(param_4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00d88fc4 + 0xd88ca6),
                          *(undefined4 *)(iRam00d88fc8 + 0xd88ca8),0);
  if (iVar1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_4 + 0x74);
  iVar5 = *(int *)(param_4 + 0x78);
  iVar6 = *(int *)(param_4 + 0x7c);
  if (iVar4 != *(int *)(param_1 + 0x28)) {
    return;
  }
  if (iVar5 != *(int *)(param_1 + 0x2c)) {
    return;
  }
  if (iVar6 != *(int *)(param_1 + 0x30)) {
    return;
  }
  iVar11 = iVar11 + param_2 * 0x128;
  iVar7 = *(int *)(param_4 + 0x94);
  iVar8 = *(int *)(param_4 + 0x98);
  iVar9 = *(int *)(param_4 + 0x9c);
  uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d88fcc);
  func_0x018852d8(uVar2,uRam00d88fd0);
  iVar3 = func_0x0188556c();
  iVar10 = *(int *)(param_4 + 0x68);
  if (param_3 == 0) {
    iVar4 = *(int *)(iVar11 + 0x114);
    if ((iVar10 == 4) && (iVar4 == 3)) {
      if ((*(char *)(param_1 + 0x80) != '\0') ||
         (0xff < (uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c))))
      goto code_r0x00d88f32;
      func_0x00d8c680(param_4,3);
      iVar4 = *(int *)(iVar11 + 0x114);
    }
    if ((iVar4 == 5) && (iVar10 == 3)) {
      iVar4 = 5;
      if (*(char *)(param_1 + 0x80) != '\0') {
        *(undefined4 *)(iVar11 + 0x114) = 3;
        iVar4 = 3;
      }
    }
    else if (iVar10 == 2) goto code_r0x00d88e7a;
code_r0x00d88e2a:
    if ((iVar4 == 3) && (iVar10 != 4)) {
      if (*(char *)(param_1 + 0x80) == '\0') {
        *(undefined4 *)(iVar11 + 0x114) = 5;
        iVar4 = iVar3;
        if (*(int *)(iVar11 + 0x118) < iVar3) {
          iVar4 = *(int *)(iVar11 + 0x118);
        }
        *(int *)(iVar11 + 0x124) = iVar4;
        *(undefined4 *)(iVar11 + 0x118) = 1;
        uVar2 = func_0x00d88528(param_1,*(undefined4 *)(iVar11 + 0x110),1,0);
        *(undefined4 *)(iVar11 + 0x110) = uVar2;
      }
      else {
        FUN_00d88a0c(param_1,param_4,iVar1,iVar11,param_2,*(undefined4 *)(iVar11 + 0x110),1);
      }
    }
  }
  else {
    if (((iVar10 - 2U & 0xfffffffd) == 0) &&
       ((uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) < 0x100)) {
      func_0x00d8c680(param_4,3);
    }
    if ((((iVar7 == -1) && (iVar8 == -1)) && (iVar9 == -1)) ||
       (((iVar7 == iVar4 && (iVar8 == iVar5)) && (iVar9 == iVar6)))) {
      if (iVar10 == 2) goto code_r0x00d88e7a;
code_r0x00d88f32:
      iVar4 = *(int *)(iVar11 + 0x114);
      if (iVar4 == 0) goto code_r0x00d88e84;
    }
    else {
      *(undefined4 *)(iVar11 + 0x114) = 0;
      if (iVar10 == 2) {
code_r0x00d88e7a:
        *(undefined4 *)(iVar11 + 0x114) = 0;
        iVar4 = 0;
code_r0x00d88e84:
        if (param_3 == 0) goto code_r0x00d88e2a;
      }
      if ((uintptr_t)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c)) < 0x100) {
        func_0x00d8c680(param_4,3);
        *(undefined4 *)(iVar11 + 0x114) = 3;
        *(undefined4 *)(iVar11 + 0x118) = 1;
        *(undefined4 *)(iVar11 + 0x110) = 0;
        *(int *)(iVar11 + 0x124) = iVar3;
        func_0x00d8c934(param_4,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                        *(undefined4 *)(param_1 + 0x30));
        iVar4 = *(int *)(iVar11 + 0x114);
      }
      else {
        iVar4 = *(int *)(iVar11 + 0x114);
      }
    }
    if (param_3 == 0) goto code_r0x00d88e2a;
    if (iVar4 == 5) {
      *(undefined4 *)(iVar11 + 0x114) = 3;
      iVar4 = iVar3;
      if (((iVar10 != 4) || (*(int *)(iVar11 + 0x110) != -1)) && (*(int *)(iVar11 + 0x118) < iVar3))
      {
        iVar4 = *(int *)(iVar11 + 0x118);
      }
      uVar2 = func_0x00d88528(param_1,*(int *)(iVar11 + 0x110),0,0);
      *(undefined4 *)(iVar11 + 0x110) = uVar2;
      *(undefined4 *)(iVar11 + 0x118) = 1;
      *(int *)(iVar11 + 0x124) = iVar4;
    }
  }
  if (*(int *)(param_4 + 0x68) != 3) {
    return;
  }
  iVar4 = *(int *)(iVar11 + 0x118);
  if (iVar3 < iVar4) {
    *(int *)(iVar11 + 0x118) = iVar3;
    if (iVar3 != 1) {
code_r0x00d88d98:
      iVar4 = func_0x00d8dff0(iVar1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = *(int *)(iVar11 + 0x110);
      iVar5 = *(int *)(iVar11 + 0x114);
      if (iVar5 == 3) {
        iVar5 = func_0x00d88528(param_1,iVar4,0,0);
        if (iVar5 < 0x40) {
          *(int *)(iVar11 + 0x110) = iVar5;
          iVar6 = iVar3;
          iVar7 = 1;
        }
        else {
          iVar6 = 0;
          iVar7 = iVar3;
        }
        *(int *)(iVar11 + 0x124) = iVar6;
        *(int *)(iVar11 + 0x118) = iVar7;
        if ((iVar5 == -1) && (iVar4 == -1)) {
          FUN_00d88a0c(param_1,param_4,iVar1,iVar11,param_2,*(undefined4 *)(iVar11 + 0x110),1);
        }
        iVar5 = *(int *)(iVar11 + 0x114);
      }
      if (iVar5 != 5) {
        return;
      }
      *(undefined4 *)(iVar11 + 0x118) = 1;
      *(int *)(iVar11 + 0x124) = iVar3;
      uVar2 = func_0x00d88528(param_1,*(undefined4 *)(iVar11 + 0x110),1,0);
      *(undefined4 *)(iVar11 + 0x110) = uVar2;
      if (iVar4 == -1) {
        FUN_00d88a0c(param_1,param_4,iVar1,iVar11,param_2,uVar2,1);
        return;
      }
      return;
    }
  }
  else if (iVar4 != 1) {
    if (iVar4 < iVar3) {
      *(int *)(iVar11 + 0x118) = iVar4 + 1;
      return;
    }
    goto code_r0x00d88d98;
  }
  if (iVar3 < *(int *)(iVar11 + 0x124)) {
    *(int *)(iVar11 + 0x124) = iVar3;
    iVar4 = 1;
  }
  else {
    iVar4 = (iVar3 - *(int *)(iVar11 + 0x124)) + 1;
  }
  *(int *)(iVar11 + 0x118) = iVar4;
  FUN_00d88a0c(param_1,param_4,iVar1,iVar11,param_2,*(undefined4 *)(iVar11 + 0x110),0);
  *(int *)(iVar11 + 0x118) = *(int *)(iVar11 + 0x118) + 1;
  return;
}





static void auto_00d8b18c(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 *param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x01871e10(&iStack_34);
  iVar4 = *(int *)(iRam00d8b304 + 0xd8b1b0);
  iStack_30 = iVar4 + 0xc;
  param_4[1] = *param_4;
  iVar1 = func_0x01870c4c(&iStack_34,*param_3,0,*(undefined4 *)(*param_3 + -0xc));
  if (iVar1 != -1) {
    uVar6 = 0;
    iVar2 = iVar1;
    while( true ) {
      func_0x01871f40(aiStack_2c,&iStack_34,uVar6,iVar1);
      func_0x01870a48(&iStack_30,aiStack_2c);
      iVar1 = aiStack_2c[0] + -0xc;
      if ((iVar1 != iVar4) && (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar1,auStack_38);
      }
      aiStack_2c[0] = func_0x0064243c(iStack_30);
      piVar5 = (int *)param_4[1];
      if (piVar5 == (int *)param_4[2]) {
        func_0x006a76cc(param_4,aiStack_2c);
      }
      else {
        iVar1 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = aiStack_2c[0];
          iVar1 = param_4[1];
        }
        param_4[1] = iVar1 + 4;
      }
      uVar6 = iVar2 + *(int *)(*param_3 + -0xc);
      iVar2 = func_0x01870a7c(&iStack_34,*param_3,uVar6);
      if ((iVar2 == -1) || (uVar6 == 0xffffffff)) break;
      iVar1 = iVar2 - uVar6;
      if (*(uint *)(iStack_34 + -0xc) < uVar6) {
        func_0x018702cc(iRam00d8b308 + 0xd8b2ce,iRam00d8b30c + 0xd8b2d0,uVar6,
                        *(uint *)(iStack_34 + -0xc));
        do {
          if (iStack_30 + -0xc != iVar4) {
            func_0x00645710(iStack_30 + -0xc,auStack_38);
          }
          if (iStack_34 + -0xc != iVar4) {
            func_0x00645710(iStack_34 + -0xc,&iStack_30);
          }
          func_0x01841a40();
          if (aiStack_2c[0] + -0xc != iVar4) {
            func_0x00645710(aiStack_2c[0] + -0xc,auStack_38);
          }
        } while( true );
      }
    }
  }
  iVar1 = iStack_30 + -0xc;
  if ((iVar1 != iVar4) && (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar1,aiStack_2c);
  }
  if ((iStack_34 + -0xc != iVar4) && (iVar1 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_34 + -0xc,aiStack_2c);
  }
  return;
}





static void auto_00d8a778(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined4 param_23, undefined1 param_24, undefined4 param_25, undefined1 param_26, undefined4 param_27, undefined1 param_28, undefined4 param_29, undefined1 param_30){
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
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
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 extraout_r1;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  undefined1 uStack00000000;
  undefined1 uStack00000074;
  undefined1 uStack0000007c;
  undefined1 uStack00000088;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack000000b0;
  undefined1 uStack000000b8;
  undefined1 uStack000000bc;
  undefined1 uStack00000144;
  undefined1 uStack0000014c;
  undefined1 uStack00000150;
  undefined1 uStack0000016c;
  undefined1 uStack00000174;
  undefined1 uStack00000178;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870900];
  int aiStack_8 [2];
  
  iVar16 = iRam00d8ab38;
  iVar23 = iRam00d8ab38 + 0x7fffffd0;
  iVar28 = iRam00d8ab38 + 0x7fffffd0;
  iVar30 = iRam00d8ab38 + 0x7fffffd0;
  iVar24 = iRam00d8ab38 + 0x7fffffd0;
  iVar29 = iRam00d8ab38 + 0x7fffffd0;
  iVar3 = iRam00d8ab38 + 0x7fffffd0;
  iVar4 = iRam00d8ab38 + 0x7fffffd0;
  iVar5 = iRam00d8ab38 + 0x7fffffd0;
  iVar6 = iRam00d8ab38 + 0x7fffffd0;
  iVar7 = iRam00d8ab38 + 0x7fffffd0;
  iVar8 = iRam00d8ab38 + 0x7fffffd0;
  iVar9 = iRam00d8ab38 + 0x7fffffd0;
  iVar10 = iRam00d8ab38 + 0x7fffffd0;
  iVar11 = iRam00d8ab38 + 0x7fffffd0;
  iVar12 = iRam00d8ab38 + 0x7fffffd0;
  iVar13 = iRam00d8ab38 + 0x7fffffd0;
  iVar14 = iRam00d8ab38 + 0x7fffffd0;
  iVar15 = iRam00d8ab38 + 0x7fffffd0;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8ab38 + 0x3a8) = param_4;
  *(undefined4 *)(&param_5 + iRam00d8ab38) = param_1;
  iVar20 = iRam00d8ab3c + 0xd8a798;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00d8ab38 + 0x7fffffd4) = param_3;
  *(int *)((intptr_t)aiStack_8 + iRam00d8ab38 + 4) = iVar20;
  func_0x00d8a55c(param_2);
  uVar17 = func_0x01843798(0x1c);
  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8) = uVar17;
  func_0x01639e3c();
  *(undefined1 **)((intptr_t)aiStack_8 + iVar16) = &uStack00000088 + iVar16;
  iVar18 = (intptr_t)register0x00000054 + iVar16 + 0x200;
  *(int *)((intptr_t)aiStack_8 + iVar16 + -0xc) = iVar18;
  func_0x018722e4(iVar18,iRam00d8ab40 + 0xd8a7c0,&uStack00000088 + iVar16);
  uVar31 = func_0x01884718(*(undefined4 *)(param_2 + 0x84));
  iVar27 = (intptr_t)register0x00000054 + iVar16 + 700;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 700) = 6;
  func_0x0163c934(iVar27);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 700) = 0;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c4) = (intptr_t)uVar31;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c8) = (intptr_t)((ulonglong)uVar31 >> 0x20);
  func_0x0163eb98(uVar17,iVar18,iVar27);
  func_0x0163c934(iVar27);
  iVar18 = *(int *)((intptr_t)register0x00000054 + iVar16 + 0x200);
  iVar20 = *(int *)(iVar20 + iRam00d8ab44);
  *(int *)((intptr_t)auStack_7ffffffc + iVar23) = iVar20;
  if (iVar18 + -0xc != iVar20) {
    func_0x00d8b13e();
  }
  uVar26 = *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0xc);
  func_0x018722e4(uVar26,iRam00d8ab48 + 0xd8a818,*(undefined4 *)((intptr_t)aiStack_8 + iVar16));
  uVar2 = *(undefined1 *)(param_2 + 0x80);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 700) = 6;
  func_0x0163c934(iVar27);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 700) = 2;
  uVar17 = *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8);
  *(undefined1 *)((intptr_t)register0x00000054 + iVar16 + 0x2c4) = uVar2;
  func_0x0163eb98(uVar17,uVar26,iVar27);
  func_0x0163c934(iVar27);
  if (*(int *)((intptr_t)register0x00000054 + iVar16 + 0x200) + -0xc !=
      *(int *)((intptr_t)auStack_7ffffffc + iVar28)) {
    func_0x00d8b0fc();
  }
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16);
  func_0x0185d3c8(iVar18,0x18);
  *(undefined1 **)((intptr_t)aiStack_8 + iVar16 + -4) = &uStack00000144 + iVar16;
  func_0x0185d3c8(&uStack00000144 + iVar16,0x18);
  func_0x0185d3c8(*(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0xc),0x18);
  func_0x0185d3c8(iVar27,0x18);
  *(undefined1 **)((intptr_t)aiStack_8 + iVar16 + -0x10) = &param_30 + iVar16;
  func_0x018722e4(&param_10 + iVar16,iRam00d8ab4c + 0xd8a87e,&param_30 + iVar16);
  func_0x0187157c(&uStack000000b8 + iVar16,*(undefined4 *)(&param_10 + iVar16),
                  *(undefined4 *)(*(int *)(&param_10 + iVar16) + -0xc));
  uVar21 = *(uint *)(iVar18 + 0x2c);
  *(uint *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8) = uVar21;
  if ((uVar21 & 3) == 0) {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16) + 0x30);
    uVar17 = 0;
  }
  else {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16) + 0x30);
    uVar17 = *(undefined4 *)(iVar18 + -0xc);
  }
  *(undefined1 **)(&param_9 + iVar16) = &uStack00000094 + iVar16;
  func_0x0185ca6c(&uStack00000094 + iVar16,iVar18,0,uVar17);
  if (*(int *)(&param_10 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar30)) {
    func_0x00d8b0dc();
  }
  func_0x018722e4(&param_11 + iVar16,iRam00d8ab50 + 0xd8a8ca,
                  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10));
  func_0x0187157c((intptr_t)register0x00000054 + iVar16 + 0x2ec,*(undefined4 *)(&param_11 + iVar16),
                  *(undefined4 *)(*(int *)(&param_11 + iVar16) + -0xc));
  if ((*(uint *)((intptr_t)register0x00000054 + iVar16 + 0x2e8) & 3) == 0) {
    iVar18 = *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2ec);
    uVar17 = 0;
  }
  else {
    iVar18 = *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2ec);
    uVar17 = *(undefined4 *)(iVar18 + -0xc);
  }
  *(int *)(&param_6 + iVar16) = (intptr_t)register0x00000054 + iVar16 + 0x2c8;
  func_0x0185ca6c((intptr_t)register0x00000054 + iVar16 + 0x2c8,iVar18,0,uVar17);
  if (*(int *)(&param_11 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar24)) {
    func_0x00d8b0c4();
  }
  func_0x018722e4(&param_12 + iVar16,iRam00d8ab54 + 0xd8a912,
                  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10));
  func_0x0187157c(&uStack00000174 + iVar16,*(undefined4 *)(&param_12 + iVar16),
                  *(undefined4 *)(*(int *)(&param_12 + iVar16) + -0xc));
  uVar21 = *(uint *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -4) + 0x2c);
  *(uint *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8) = uVar21;
  if ((uVar21 & 3) == 0) {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -4) + 0x30);
    uVar17 = 0;
  }
  else {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -4) + 0x30);
    uVar17 = *(undefined4 *)(iVar18 + -0xc);
  }
  *(undefined1 **)(&param_7 + iVar16) = &uStack00000150 + iVar16;
  func_0x0185ca6c(&uStack00000150 + iVar16,iVar18,0,uVar17);
  if (*(int *)(&param_12 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar29)) {
    func_0x00645710(*(int *)(&param_12 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  func_0x018722e4(&param_13 + iVar16,iRam00d8ab58 + 0xd8a95a,
                  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10));
  func_0x0187157c((intptr_t)register0x00000054 + iVar16 + 0x230,*(undefined4 *)(&param_13 + iVar16),
                  *(undefined4 *)(*(int *)(&param_13 + iVar16) + -0xc));
  uVar21 = *(uint *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -0xc) + 0x2c);
  *(uint *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8) = uVar21;
  if ((uVar21 & 3) == 0) {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -0xc) + 0x30);
    uVar17 = 0;
  }
  else {
    iVar18 = *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -0xc) + 0x30);
    uVar17 = *(undefined4 *)(iVar18 + -0xc);
  }
  *(int *)(&param_8 + iVar16) = (intptr_t)register0x00000054 + iVar16 + 0x20c;
  func_0x0185ca6c((intptr_t)register0x00000054 + iVar16 + 0x20c,iVar18,0,uVar17);
  if (*(int *)(&param_13 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar3)) {
    func_0x00645710(*(int *)(&param_13 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  iVar18 = *(int *)(param_2 + 0x5c);
  iVar23 = 0;
  if (3 < *(int *)(param_2 + 0x60) - iVar18) {
    iVar28 = iRam00d8ab5c + 0xd8a9ac;
    do {
      uVar17 = func_0x0185af7c(&uStack00000090 + iVar16,*(undefined4 *)(iVar23 * 4 + iVar18));
      func_0x0185a8a0(uVar17,iVar28,1);
      iVar18 = *(int *)(param_2 + 0x5c);
      iVar23 = iVar23 + 1;
    } while (iVar23 < *(int *)(param_2 + 0x60) - iVar18 >> 2);
  }
  iVar18 = *(int *)(param_2 + 0x50);
  if (0x127 < *(int *)(param_2 + 0x54) - iVar18) {
    iVar28 = 0;
    iVar30 = 0;
    *(int *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8) = (intptr_t)register0x00000054 + iVar16 + 0x208
    ;
    *(int *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc) = iRam00d8ab60 + 0xd8a9e8;
    iVar23 = (intptr_t)register0x00000054 + iVar16 + 0x2c4;
    *(int *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0) = iRam00d8ab64 + 0xd8a9f2;
    do {
      uVar17 = func_0x0185af7c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8),
                               *(undefined4 *)(iVar18 + iVar28 + 0xc));
      func_0x0185a8a0(uVar17,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc),1);
      piVar22 = (int *)(*(int *)(param_2 + 0x50) + iVar28);
      iVar18 = *piVar22;
      iVar29 = piVar22[1];
      iVar24 = piVar22[2];
      if (*(int *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd4) != 0) {
        iVar18 = iVar18 - *(int *)((intptr_t)register0x00000054 + iVar16 + 0x3a8);
        iVar24 = iVar24 - *(int *)((intptr_t)register0x00000054 + iVar16 + 0x3b0);
        iVar29 = iVar29 - *(int *)((intptr_t)register0x00000054 + iVar16 + 0x3ac);
      }
      uVar17 = func_0x0185af7c(iVar23,iVar18);
      func_0x0185a8a0(uVar17,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0),1);
      uVar17 = func_0x0185af7c(iVar23,iVar29);
      func_0x0185a8a0(uVar17,iRam00d8ab68 + 0xd8aa3e,1);
      uVar17 = func_0x0185af7c(iVar23,iVar24);
      func_0x0185a8a0(uVar17,iRam00d8ab6c + 0xd8aa50,1);
      iVar24 = 0;
      iVar18 = iRam00d8ab70 + 0xd8aa5a;
      do {
        uVar17 = func_0x0185af7c(&uStack0000014c + iVar16,
                                 *(undefined4 *)
                                  ((iVar24 + 4) * 4 + *(int *)(param_2 + 0x50) + iVar28));
        func_0x0185a8a0(uVar17,iVar18,1);
        iVar24 = iVar24 + 1;
      } while (iVar24 != 0x40);
      iVar18 = *(int *)(param_2 + 0x50);
      iVar30 = iVar30 + 1;
      iVar28 = iVar28 + 0x128;
    } while (iVar30 < (*(int *)(param_2 + 0x54) - iVar18 >> 3) * -0x6eb3e453);
  }
  func_0x018722e4(&param_15 + iVar16,iRam00d8ab74 + 0xd8aab0,
                  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10));
  func_0x0185c90c(&param_14 + iVar16,*(undefined4 *)(&param_9 + iVar16));
  puVar1 = &param_22 + iVar16;
  *(undefined4 *)(&param_22 + iVar16) = 6;
  func_0x0163c934(puVar1);
  *(undefined4 *)(&param_22 + iVar16) = 1;
  piVar22 = (int *)func_0x01843798(4);
  iVar18 = *(int *)((intptr_t)auStack_7ffffffc + iVar4);
  *piVar22 = iVar18 + 0xc;
  *(int **)(&param_24 + iVar16) = piVar22;
  func_0x01871e84(piVar22,&param_14 + iVar16);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8),&param_15 + iVar16,puVar1);
  func_0x0163c934(puVar1);
  if (*(int *)(&param_14 + iVar16) + -0xc != iVar18) {
    func_0x00645710(*(int *)(&param_14 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  if (*(int *)(&param_15 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar5)) {
    func_0x00645710(*(int *)(&param_15 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  func_0x018722e4(&param_17 + iVar16,iRam00d8ab78 + 0xd8ab14,
                  *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10));
  func_0x0185c90c(&param_16 + iVar16,*(undefined4 *)(&param_8 + iVar16));
  puVar1 = &param_26 + iVar16;
  *(undefined4 *)(&param_26 + iVar16) = 6;
  func_0x0163c934(puVar1);
  *(undefined4 *)(&param_26 + iVar16) = 1;
  piVar22 = (int *)func_0x01843798(4);
  iVar18 = *(int *)((intptr_t)auStack_7ffffffc + iVar6);
  *piVar22 = iVar18 + 0xc;
  *(int **)(&param_28 + iVar16) = piVar22;
  func_0x01871e84(piVar22,&param_16 + iVar16);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8),&param_17 + iVar16,puVar1);
  func_0x0163c934(puVar1);
  if (*(int *)(&param_16 + iVar16) + -0xc != iVar18) {
    func_0x00645710(*(int *)(&param_16 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  if (*(int *)(&param_17 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar7)) {
    func_0x00645710(*(int *)(&param_17 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  func_0x018722e4(&param_19 + iVar16,iRam00d8af58 + 0xd8abc0,puVar1);
  func_0x0185c90c(&param_18 + iVar16,*(undefined4 *)(&param_6 + iVar16));
  *(undefined4 *)(&param_30 + iVar16) = 6;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10);
  func_0x0163c934(iVar18);
  *(undefined4 *)(&param_30 + iVar16) = 1;
  piVar22 = (int *)func_0x01843798(4);
  iVar23 = *(int *)((intptr_t)auStack_7ffffffc + iVar8);
  *piVar22 = iVar23 + 0xc;
  *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10) = iVar18;
  *(int **)(iVar18 + 8) = piVar22;
  func_0x01871e84(piVar22,&param_18 + iVar16);
  uVar17 = *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -0x10);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8),&param_19 + iVar16,uVar17);
  func_0x0163c934(uVar17);
  if (*(int *)(&param_18 + iVar16) + -0xc != iVar23) {
    func_0x00645710(*(int *)(&param_18 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  if (*(int *)(&param_19 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar9)) {
    func_0x00645710(*(int *)(&param_19 + iVar16) + -0xc,&uStack00000074 + iVar16);
  }
  func_0x018722e4(&param_21 + iVar16,iRam00d8af5c + 0xd8ac2c,puVar1);
  func_0x0185c90c(&param_20 + iVar16,*(undefined4 *)(&param_7 + iVar16));
  puVar1 = &uStack00000074 + iVar16;
  *(undefined4 *)(&uStack00000074 + iVar16) = 6;
  func_0x0163c934(puVar1);
  *(undefined4 *)(&uStack00000074 + iVar16) = 1;
  piVar22 = (int *)func_0x01843798(4);
  iVar18 = *(int *)((intptr_t)auStack_7ffffffc + iVar10);
  *piVar22 = iVar18 + 0xc;
  *(int **)(&uStack0000007c + iVar16) = piVar22;
  func_0x01871e84(piVar22,&param_20 + iVar16);
  func_0x0163eb98(*(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8),&param_21 + iVar16,puVar1);
  func_0x0163c934(puVar1);
  if (*(int *)(&param_20 + iVar16) + -0xc != iVar18) {
    func_0x00645710(*(int *)(&param_20 + iVar16) + -0xc,puVar1);
  }
  if (*(int *)(&param_21 + iVar16) + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar11)) {
    func_0x00645710(*(int *)(&param_21 + iVar16) + -0xc,puVar1);
  }
  uVar17 = *(undefined4 *)((intptr_t)aiStack_8 + iVar16 + -8);
  func_0x0163c9f4(*(undefined4 *)(&param_5 + iVar16),uVar17);
  func_0x0163c89c(uVar17);
  func_0x018414b4(uVar17);
  iVar23 = *(int *)((intptr_t)aiStack_8 + iVar16 + 4);
  iVar30 = *(int *)(iVar23 + iRam00d8af60);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 700) = iVar30 + 0xc;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2f0) = iVar30 + 0x34;
  iVar18 = *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2ec);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c4) = iVar30 + 0x20;
  iVar28 = iVar18 + -0xc;
  iVar23 = *(int *)(iVar23 + iRam00d8af64);
  *(int *)((intptr_t)aiStack_8 + iVar16 + -8) = iVar23;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c8) = iVar23 + 8;
  if ((iVar28 != *(int *)((intptr_t)auStack_7ffffffc + iVar12)) &&
     (iVar18 = func_0x018858cc(iVar18 + -4,0xffffffff), iVar18 < 1)) {
    func_0x01871148(iVar28,puVar1);
  }
  iVar29 = *(int *)((intptr_t)aiStack_8 + iVar16 + 4);
  iVar18 = *(int *)(iVar29 + iRam00d8af68);
  *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10) = iVar18;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c8) = iVar18 + 8;
  func_0x01857af0((intptr_t)register0x00000054 + iVar16 + 0x2e4);
  iVar24 = *(int *)(iVar29 + iRam00d8af6c);
  iVar23 = *(int *)(iVar24 + 4);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 700) = iVar23;
  piVar25 = (int *)(iVar23 + -0xc);
  uVar17 = *(undefined4 *)(iVar24 + 0x18);
  *(undefined4 *)(iVar27 + *piVar25) = uVar17;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd4) = uVar17;
  iVar28 = *(int *)(iVar24 + 0x10);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2c4) = iVar28;
  piVar22 = (int *)(iVar28 + -0xc);
  uVar17 = *(undefined4 *)(iVar24 + 0x14);
  iVar18 = *piVar22;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8) = uVar17;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar18 + iVar16 + 0x2c4) = uVar17;
  iVar18 = *(int *)(iVar24 + 8);
  uVar17 = *(undefined4 *)(iVar24 + 0xc);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 700) = iVar18;
  *(int *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc) = iVar18;
  piVar19 = (int *)(iVar18 + -0xc);
  iVar18 = *piVar19;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0) = uVar17;
  *(undefined4 *)(iVar27 + iVar18) = uVar17;
  iVar18 = *(int *)(iVar29 + iRam00d8af70);
  *(int *)((intptr_t)aiStack_8 + iVar16 + 4) = iVar18;
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x2f0) = iVar18 + 8;
  func_0x01845910((intptr_t)register0x00000054 + iVar16 + 0x2f0);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x200) = iVar30 + 0xc;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + -0xc);
  *(int *)(iVar18 + 0x34) = iVar30 + 0x34;
  *(int *)(iVar18 + 8) = iVar30 + 0x20;
  *(int *)(iVar18 + 0xc) = *(int *)((intptr_t)aiStack_8 + iVar16 + -8) + 8;
  iVar24 = *(int *)(iVar18 + 0x30) + -0xc;
  if ((iVar24 != *(int *)((intptr_t)auStack_7ffffffc + iVar13)) &&
     (iVar18 = func_0x018858cc(*(int *)(iVar18 + 0x30) + -4,0xffffffff), iVar18 < 1)) {
    func_0x01871148(iVar24,iVar27);
  }
  *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -0xc) + 0xc) =
       *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10) + 8;
  func_0x01857af0((intptr_t)register0x00000054 + iVar16 + 0x228);
  *(int *)((intptr_t)register0x00000054 + iVar16 + 0x200) = iVar23;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + -0xc);
  *(undefined4 *)((intptr_t)register0x00000054 + *piVar25 + iVar16 + 0x200) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd4);
  *(int *)(iVar18 + 8) = iVar28;
  *(undefined4 *)((intptr_t)register0x00000054 + *piVar22 + iVar16 + 0x208) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 0x200) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc);
  *(undefined4 *)((intptr_t)register0x00000054 + *piVar19 + iVar16 + 0x200) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0);
  *(int *)(iVar18 + 0x34) = *(int *)((intptr_t)aiStack_8 + iVar16 + 4) + 8;
  func_0x01845910((intptr_t)register0x00000054 + iVar16 + 0x234);
  *(int *)(&uStack00000144 + iVar16) = iVar30 + 0xc;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + -4);
  *(int *)(iVar18 + 0x34) = iVar30 + 0x34;
  *(int *)(iVar18 + 8) = iVar30 + 0x20;
  *(int *)(iVar18 + 0xc) = *(int *)((intptr_t)aiStack_8 + iVar16 + -8) + 8;
  iVar24 = *(int *)(iVar18 + 0x30) + -0xc;
  if ((iVar24 != *(int *)((intptr_t)auStack_7ffffffc + iVar14)) &&
     (iVar18 = func_0x018858cc(*(int *)(iVar18 + 0x30) + -4,0xffffffff), iVar18 < 1)) {
    func_0x01871148(iVar24,iVar27);
  }
  *(int *)(*(int *)((intptr_t)aiStack_8 + iVar16 + -4) + 0xc) =
       *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10) + 8;
  func_0x01857af0(&uStack0000016c + iVar16);
  *(int *)(&uStack00000144 + iVar16) = iVar23;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + -4);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af74 + *piVar25 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd4);
  *(int *)(iVar18 + 8) = iVar28;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af78 + *piVar22 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8);
  *(undefined4 *)(&uStack00000144 + iVar16) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af74 + *piVar19 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0);
  *(int *)(iVar18 + 0x34) = *(int *)((intptr_t)aiStack_8 + iVar16 + 4) + 8;
  func_0x01845910(&uStack00000178 + iVar16);
  *(int *)(&uStack00000088 + iVar16) = iVar30 + 0xc;
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16);
  *(int *)(iVar18 + 0x34) = iVar30 + 0x34;
  *(int *)(iVar18 + 8) = iVar30 + 0x20;
  iVar30 = *(int *)(iVar18 + 0x30) + -0xc;
  *(int *)(iVar18 + 0xc) = *(int *)((intptr_t)aiStack_8 + iVar16 + -8) + 8;
  if ((iVar30 != *(int *)((intptr_t)auStack_7ffffffc + iVar15)) &&
     (iVar18 = func_0x018858cc(*(int *)(iVar18 + 0x30) + -4,0xffffffff), iVar18 < 1)) {
    func_0x01871148(iVar30,iVar27);
  }
  iVar27 = *(int *)((intptr_t)aiStack_8 + iVar16);
  *(int *)(iVar27 + 0xc) = *(int *)((intptr_t)aiStack_8 + iVar16 + -0x10) + 8;
  func_0x01857af0(&uStack000000b0 + iVar16);
  *(int *)(&uStack00000088 + iVar16) = iVar23;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af7c + *piVar25 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd4);
  *(int *)(iVar27 + 8) = iVar28;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af80 + *piVar22 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffd8);
  *(undefined4 *)(&uStack00000088 + iVar16) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffdc);
  iVar18 = *(int *)((intptr_t)aiStack_8 + iVar16 + 4);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00d8af7c + *piVar19 + iVar16 + 0x37c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16 + 0x7fffffe0);
  *(int *)(iVar27 + 0x34) = iVar18 + 8;
  func_0x01845910(&uStack000000bc + iVar16);
                    /* WARNING: Could not recover jumptable at 0x00d8aede. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((intptr_t)register0x00000054 + iVar16 + 0x3a0))
            (*(undefined4 *)(&param_5 + iVar16),extraout_r1,
             *(undefined4 *)((intptr_t)register0x00000054 + iVar16 + 0x380));
  return;
}





/* WARNING: Removing unreachable block (ram,0x00d88bc8) */
/* WARNING: Removing unreachable block (ram,0x00d88b68) */

static void auto_00d88a0c(int param_1, int param_2, int *param_3, int param_4, uint param_5, int param_6, char param_7){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint unaff_r8;
  
  uVar3 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 3) * -0x6eb3e453;
  if (((((intptr_t)param_5 >> 0x1f) - ((intptr_t)uVar3 >> 0x1f)) + (uintptr_t)(uVar3 <= param_5) & 0xff) != 0) {
    return;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x84),uRam00d88c50);
  func_0x018852d8(uVar1,uRam00d88c54);
  iVar2 = func_0x0188556c();
  if ((0x3f < param_6) || (param_7 != '\0')) {
    func_0x00d8c680(param_2,4);
    uVar1 = func_0x00d8e59c(param_3,1);
    func_0x00d8c624(param_2,uVar1);
    iVar2 = iVar2 - *(int *)(param_4 + 0x118);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(param_4 + 0x124) = iVar2;
    *(undefined4 *)(param_4 + 0x118) = 1;
    goto code_r0x00d88b24;
  }
  if (param_6 < 0) {
    (**(code **)(*param_3 + 0x14))(param_3,0);
    *(undefined1 *)((intptr_t)param_3 + 0x3e) = 0;
    uVar3 = func_0x00d8e59c(param_3,1);
    iVar5 = 0;
    if ((intptr_t)uVar3 < 0) {
code_r0x00d88c40:
      uVar3 = uVar3 + 0x168;
      goto code_r0x00d88aba;
    }
code_r0x00d88abe:
    if (((intptr_t)uVar3 < 0x10e) && (iVar5 <= (intptr_t)uVar3)) {
      func_0x00d8e470(param_3,1);
code_r0x00d88ae6:
      if ((intptr_t)uVar3 < 0x5b) {
        if (iVar5 < 0x5b) goto code_r0x00d88af0;
        iVar6 = (uVar3 + 0x168) - iVar5;
        uVar3 = iVar6 >> 0x1f;
        unaff_r8 = iVar6 + uVar3 ^ uVar3;
      }
    }
    else {
      func_0x00d8e470(param_3,0);
      if ((intptr_t)uVar3 < 0x10e) goto code_r0x00d88ae6;
code_r0x00d88bae:
      iVar6 = (iVar5 + 0x168) - uVar3;
      uVar3 = iVar6 >> 0x1f;
      unaff_r8 = iVar6 + uVar3 ^ uVar3;
    }
  }
  else {
    iVar5 = *(int *)((param_6 + 4) * 4 + param_4);
    if (iVar5 < 0) {
      iVar5 = iVar5 + 0x168;
    }
    (**(code **)(*param_3 + 0x14))(param_3,0);
    *(undefined1 *)((intptr_t)param_3 + 0x3e) = 0;
    uVar3 = func_0x00d8e59c(param_3,1);
    if ((intptr_t)uVar3 < 0) goto code_r0x00d88c40;
code_r0x00d88aba:
    if (iVar5 < 0x5b) goto code_r0x00d88abe;
    if (((uintptr_t)(uVar3 < 0x5b) == (intptr_t)uVar3 >> 0x1f) && ((intptr_t)uVar3 <= iVar5)) {
      func_0x00d8e470(param_3,0);
      if (0x10d < (intptr_t)uVar3) goto code_r0x00d88ba6;
      goto code_r0x00d88afa;
    }
    func_0x00d8e470(param_3,1);
    if ((intptr_t)uVar3 < 0x10e) goto code_r0x00d88ae6;
code_r0x00d88ba6:
    if (iVar5 < 0x10e) goto code_r0x00d88bae;
code_r0x00d88af0:
    uVar4 = (intptr_t)(iVar5 - uVar3) >> 0x1f;
    unaff_r8 = (iVar5 - uVar3) + uVar4 ^ uVar4;
  }
code_r0x00d88afa:
  func_0x00d8c91c(param_2,unaff_r8);
  iVar6 = *(int *)(param_4 + 0x124) + -1;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  if (iVar2 < iVar6) {
    iVar6 = iVar2 + -1;
  }
  *(int *)(param_2 + 0x6c) = iVar6;
  func_0x00d8c624(param_2,iVar5);
code_r0x00d88b24:
  uVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(*(int **)(param_1 + 0x24),param_4);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x50))(*(int **)(param_1 + 0x24),param_4,uVar3 & 7,3);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x5c))
            (*(int **)(param_1 + 0x24),param_4,*(undefined4 *)(param_4 + 0xc),0);
  return;
}





static void auto_00d87a74(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = iRam00d87cb0 + 0xd87a88;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
    goto code_r0x00d87b86;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
  iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_8);
  if (iVar2 == 0) {
code_r0x00d87b9a:
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa4))();
    uVar8 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_8);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    param_1 = 0;
    if ((intptr_t)uVar8 == 0) goto code_r0x00d87b86;
    uVar4 = *(undefined4 *)(iVar6 + iRam00d87cb4);
    uVar8 = func_0x018414c4((intptr_t)uVar8,uVar4,*(undefined4 *)(iVar6 + iRam00d87cc8),0);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    param_1 = (intptr_t)uVar8;
    if ((param_1 == 0) || (*(int *)(param_1 + 100) == 1)) goto code_r0x00d87b86;
    iVar2 = **(int **)(iVar6 + iRam00d87cbc);
    uStack_38 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_34 = *(undefined4 *)(iVar2 + 0x50);
    uStack_30 = *(undefined4 *)(iVar2 + 0x54);
    piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_38);
    if ((iVar2 == 0) ||
       ((iVar6 = func_0x018414c4(iVar2,uVar4,*(undefined4 *)(iVar6 + iRam00d87cc0),0), iVar6 == 0 ||
        (iVar2 = func_0x0070f5dc(iVar6,&uStack_8), iVar2 == 0)))) {
      uVar8 = func_0x00dcf178(param_1,1);
      iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
      param_1 = (intptr_t)uVar8;
      goto code_r0x00d87b86;
    }
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_00713b48(iVar6,uStack_8,uStack_4,param_5,&iStack_2c);
    iVar6 = 0;
    iVar7 = 0;
    if (0xb < iStack_28 - iStack_2c) {
      do {
        iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,iStack_2c + iVar6 * 0xc);
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + (uintptr_t)(iVar2 + iRam00d87cc4 == 0);
        iVar5 = iStack_28 - iStack_2c >> 2;
        iVar2 = iVar5 * 0x5555;
      } while (iVar6 < iVar5 * -0x55555555);
      if (iVar7 != 0) goto code_r0x00d87b7e;
    }
    func_0x00dcf178(param_1,1);
    iVar2 = extraout_r1_00;
  }
  else {
    uVar4 = *(undefined4 *)(iVar6 + iRam00d87cb4);
    uVar8 = func_0x018414c4(iVar2,uVar4,*(undefined4 *)(iVar6 + iRam00d87cb8),0);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    iVar7 = (intptr_t)uVar8;
    if (iVar7 == 0) goto code_r0x00d87b9a;
    param_1 = iVar7;
    if (*(int *)(iVar7 + 0x68) == 1) goto code_r0x00d87b86;
    iVar2 = **(int **)(iVar6 + iRam00d87cbc);
    uStack_38 = *(undefined4 *)(iVar2 + 0x4c);
    uStack_34 = *(undefined4 *)(iVar2 + 0x50);
    uStack_30 = *(undefined4 *)(iVar2 + 0x54);
    piVar1 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
    uVar8 = (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_38);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    if ((intptr_t)uVar8 == 0) {
code_r0x00d87b94:
      param_1 = 0;
      *(undefined4 *)(iVar7 + 0x68) = 1;
      goto code_r0x00d87b86;
    }
    uVar8 = func_0x018414c4((intptr_t)uVar8,uVar4,*(undefined4 *)(iVar6 + iRam00d87cc0),0);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    iVar6 = (intptr_t)uVar8;
    if (iVar6 == 0) goto code_r0x00d87b94;
    uVar8 = func_0x0070f5dc(iVar6,&uStack_8);
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    if ((intptr_t)uVar8 == 0) goto code_r0x00d87b94;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_00713b48(iVar6,uStack_8,uStack_4,param_5,&iStack_2c);
    iVar6 = 0;
    iVar5 = 0;
    iVar2 = extraout_r1;
    if (iStack_28 - iStack_2c < 0xc) {
code_r0x00d87c8e:
      *(undefined4 *)(iVar7 + 0x68) = 1;
    }
    else {
      do {
        iVar2 = (**(code **)(*param_2 + 0x3c))(param_2,iStack_2c + iVar6 * 0xc);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + (uintptr_t)(iVar2 + iRam00d87cc4 == 0);
        iVar3 = iStack_28 - iStack_2c >> 2;
        iVar2 = iVar3 * 0x55550000;
      } while (iVar6 < iVar3 * -0x55555555);
      if (iVar5 == 0) goto code_r0x00d87c8e;
    }
  }
code_r0x00d87b7e:
  param_1 = 0;
  if (iStack_2c != 0) {
    uVar8 = func_0x018414b4();
    iVar2 = (intptr_t)((ulonglong)uVar8 >> 0x20);
    param_1 = (intptr_t)uVar8;
  }
code_r0x00d87b86:
                    /* WARNING: Could not recover jumptable at 0x00d87b92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,iVar2,unaff_r8);
  return;
}



