/* class: GodTempleCreate */
#include "gen/game/GodTempleCreate.h"
#include "gen/game/Environment.h"
#include "gen/game/World.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/game/GodStatueParams.h"
#include "gen/game/VoxelModel.h"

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
static void auto_00db5ad8(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00db5c34 = 0;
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
extern "C" int software_udf(...);

static void auto_00db64f8(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, int param_6 = 0);
extern "C" int func_0x009e96fc(...);
static uintptr_t iRam00db6628 = 0;
static uintptr_t iRam00db662c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db5518(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0);
extern "C" int func_0x009d3d48(...);
extern "C" int func_0x00db54d4(...);
static uintptr_t iRam00db56a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db68a8(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x009ea288(...);
extern "C" int func_0x00db5264(...);
extern "C" int func_0x00db5a80(...);
extern "C" int func_0x00db5d34(...);
extern "C" int func_0x00db5e38(...);
extern "C" int func_0x00db6078(...);
extern "C" int func_0x00db6734(...);
extern "C" int func_0x00db6824(...);
static uintptr_t iRam00db6944 = 0;
static uintptr_t iRam00db6948 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db5264(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009ebe50(...);
static uintptr_t iRam00db5310 = 0;
static uintptr_t iRam00db5314 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db5174(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009ee700(...);
extern "C" int func_0x00afdd04(...);
extern "C" int func_0x00cf3864(...);
extern "C" int func_0x00cf3bc0(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d66458(...);
extern "C" int func_0x00db5130(...);
extern "C" int FUN_00cf3924(...);
static uintptr_t iRam00db525c = 0;
static uintptr_t iRam00db5260 = 0;
static uintptr_t uRam00db5258 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db58e0(int param_1 = 0);
static uintptr_t iRam00db5a40 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db6100(int param_1 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db5e38(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00a371c8(...);
extern "C" int func_0x00a37650(...);
extern "C" int func_0x00db57c0(...);
extern "C" int func_0x00db5d70(...);
extern "C" int FUN_00db5174(...);
static uintptr_t iRam00db5f48 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db57c0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int FUN_00db50a0(...);
extern "C" int FUN_00db56ac(...);
static uintptr_t iRam00db58d4 = 0;
static uintptr_t iRam00db58d8 = 0;
static uintptr_t iRam00db58dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db56ac(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00db54e4(...);
extern "C" int func_0x00db5518(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db50a0(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00998f94(...);
extern "C" int func_0x00998fa4(...);
extern "C" int func_0x0099e364(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00db5110 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db53e0(int param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00db54d0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00db6630(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x006a6b34(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x00db5114(...);
extern "C" int func_0x00db5318(...);
extern "C" int func_0x00db5ad8(...);
extern "C" int func_0x00db64f8(...);
extern "C" int FUN_00db5c88(...);
extern "C" int FUN_00db5cdc(...);
static uintptr_t iRam00db6730 = 0;
static uintptr_t uRam00db6728 = 0;
static uintptr_t uRam00db672c = 0;

static inline void gtPackBlockCoord(BlockCoord& out, uint16_t id, WCoord const& w)
{
  unsigned char* const p = reinterpret_cast<unsigned char*>(&out);
  *reinterpret_cast<uint16_t*>(p) = id;
  *reinterpret_cast<WCoord*>(p + 4) = w;
}

GodTempleCreate::GodTempleCreate()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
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
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
}

GodTempleCreate::~GodTempleCreate()
{
}

void GodTempleCreate::buildAllTempleFoundation(World* world)
{
  uintptr_t const cfg = *thAt<4, uintptr_t>(this);
  int32_t const width = *reinterpret_cast<int32_t*>(cfg + 8);
  int32_t const depth = *reinterpret_cast<int32_t*>(cfg + 0x10);
  int32_t const maxY = static_cast<int32_t>(GodStatueParams::GOD_TEMPLE_START_FILL_HEIGHT);
  int32_t const startY = static_cast<int32_t>(*thAt<8, uint32_t>(this) + 1);
  for (int32_t y = startY; y <= maxY; ++y) {
    for (int32_t z = 0; z < depth; ++z) {
      for (int32_t x = 0; x < width; ++x) {
        if (y >= 0) {
          fillTempleBody(world, x, y, z);
        } else {
          fillTempleFoundation(world, x, y, z);
        }
      }
    }
  }
}

void GodTempleCreate::buildOneRoom(World* arg0, VoxelModel* arg1, WCoord const& arg2)
{
  auto_00db56ac((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2));
}

void GodTempleCreate::buildRooms(World* arg0)
{
  auto_00db57c0((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- changeWeather @ 00db5084 ----
// 原库: world 空 / world+0x10 环境指针空 / 环境 +0x78 非 0 三重提前返回, 否则 toggleRain.
void GodTempleCreate::changeWeather(World* arg1)
{
  if (arg1 == 0) {
    return;
  }
  Environment *env = *thAt<0x10, Environment *>(arg1);
  if (env == 0) {
    return;
  }
  if (*thAt<0x78, uint32_t>(env) != 0) {
    return;
  }
  env->toggleRain();
}

void GodTempleCreate::clear()
{
  char *const self = reinterpret_cast<char *>(this);
  VoxelModel *const vox = *reinterpret_cast<VoxelModel **>(self + 4);
  if (vox != 0) {
    vox->~VoxelModel();
    ::operator delete(vox);
    *reinterpret_cast<void **>(self + 4) = 0;
  }
  void *const arr = *reinterpret_cast<void **>(self + 0x10);
  if (arr != 0) {
    ::operator delete[](arr);
    *reinterpret_cast<void **>(self + 0x10) = 0;
  }
  *reinterpret_cast<int *>(self + 8) = -1;
  *reinterpret_cast<int *>(self + 0xc) = -1;
  *reinterpret_cast<int *>(self + 0x14) = -1;
  *reinterpret_cast<int *>(self + 0x18) = 0;
  *reinterpret_cast<int *>(self + 0x1c) = 0;
  auto eraseNodes = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    void *const vec = *reinterpret_cast<void **>(node + 0x14);
    if (vec != 0) ::operator delete(vec);
    ::operator delete(node);
  };
  eraseNodes(eraseNodes, *reinterpret_cast<char **>(self + 0x40));
  *reinterpret_cast<char **>(self + 0x40) = 0;
  *reinterpret_cast<char **>(self + 0x4c) = 0;
  *reinterpret_cast<char **>(self + 0x44) = self + 0x3c;
  *reinterpret_cast<char **>(self + 0x48) = self + 0x3c;
  *reinterpret_cast<char **>(self + 0x54) = *reinterpret_cast<char **>(self + 0x50);
}

void GodTempleCreate::doFinishedBuilerCallback(World* arg0)
{
  auto_00db5e38((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

void GodTempleCreate::fillContainers(World* arg0, VoxelModel* arg1, WCoord const& arg2)
{
  auto_00db5518((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)arg1), (int *)((uintptr_t)&arg2));
}

void GodTempleCreate::fillTempleBody(World* arg0, int arg1, int arg2, int arg3)
{
  auto_00db6630((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

void GodTempleCreate::fillTempleFoundation(World* world, int x, int y, int z)
{
  WCoord const w = getOffsetPos(x, y, z);
  uintptr_t const mat = (*(uintptr_t (*)(void*, WCoord const*))(
      *reinterpret_cast<uintptr_t*>(world) + thVSlot<0x30>()))(world, &w);
  if (mat != 0) {
    int const opaque = (*(int (*)(void*))(
        *reinterpret_cast<uintptr_t*>(mat) + thVSlot<0x5c>()))(reinterpret_cast<void*>(mat));
    if (opaque != 0) {
      return;
    }
  }
  *thAt<0x18, uint32_t>(this) = *thAt<0x18, uint32_t>(this) + 1;
  BlockCoord bc;
  gtPackBlockCoord(bc, 0x1a6, w);
  pushBlock2Buffer(bc);
}

void GodTempleCreate::findStartPosY(World* arg0, WCoord const& arg1)
{
  auto_00db53e0((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

WCoord GodTempleCreate::getOffsetPos(int, int, int)
{
  return WCoord();
}

int GodTempleCreate::getRandomPos(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord&)
{
  return (int)0;
}

undefined4 GodTempleCreate::getRotate(int)
{
  return (undefined4)0;
}

undefined4 GodTempleCreate::getTransRotateData(int, int)
{
  return (undefined4)0;
}

void GodTempleCreate::handleBlock(World* world, int a2, int a3, int a4, int a5, int a6)
{
  *thAt<0x18, uint32_t>(this) = *thAt<0x18, uint32_t>(this) + 1;
  int const rot = static_cast<int>(getTransRotateData(a5, a6));
  WCoord const w = getOffsetPos(a2, a3, a4);
  BlockCoord bc;
  gtPackBlockCoord(bc, static_cast<uint16_t>((rot << 12) | a5), w);
  pushBlock2Buffer(bc);
}

void GodTempleCreate::handleRoomBlock(World* arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
  auto_00db64f8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

undefined4 GodTempleCreate::initModel()
{
  return (undefined4)0;
}

void GodTempleCreate::initRoomModels(VoxelModel** arg0, int arg1, char const* arg2)
{
  auto_00db50a0((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2));
}

void GodTempleCreate::initTrunkLimits()
{
  auto_00db6100((int)((uintptr_t)this));
}

void GodTempleCreate::initXZperiphery()
{
  auto_00db58e0((int)((uintptr_t)this));
}

void GodTempleCreate::initYAxisLayer()
{
  /* 0x00db5a44: 按配置 +0x8 的步长与 +0x10 的层数, 把每层起止区间展开写入 +0x10 数组,
     计数存 +0x14, 随后调 initXZperiphery(). */
  void *const cfg = reinterpret_cast<void *>(static_cast<uintptr_t>(*thAt<0x4, uint32_t>(this)));
  int32_t const step = *reinterpret_cast<int32_t *>(static_cast<char *>(cfg) + 8);
  int32_t const layers = *reinterpret_cast<int32_t *>(static_cast<char *>(cfg) + 0x10);
  *thAt<0x14, int32_t>(this) = -1;
  if (layers > 0) {
    int32_t base = step;
    for (int32_t i = 0; i < layers; ++i) {
      if (step > 0) {
        for (int32_t v = base - step; v < base; ++v) {
          int32_t const idx = *thAt<0x14, int32_t>(this) + 1;
          *thAt<0x14, int32_t>(this) = idx;
          uint32_t const arr = *thAt<0x10, uint32_t>(this);
          *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(arr + static_cast<uint32_t>(idx) * 4)) = v;
        }
      }
      base += step;
    }
  }
  initXZperiphery();
}

bool GodTempleCreate::isSpecialBlockSignRoomPos(int signBlockID)
{
  /* 字面量池 00db5128 = 0xfffffd61 (-671); 00db512c = 0xfffffd5a (-678) */
  return signBlockID + -671 == 0 || signBlockID + -678 == 0;
}

bool GodTempleCreate::popBlock2Create(World*)
{
  return (bool)0;
}

void GodTempleCreate::pushBlock2Buffer(BlockCoord const& arg0)
{
  auto_00db5ad8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

undefined4 GodTempleCreate::resume(World*, WorldMapData*)
{
  return (undefined4)0;
}

// ---- saveProgress @ 00db5a80
void GodTempleCreate::saveProgress(int arg1)
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this))));
  if ((iVar1 != 0))
  {
    if (((int32_t)(arg1) < (int32_t)(0)))
    {
      (*(uint8_t *)((char *)(uintptr_t)iVar1 + 0x94)) = 0;
    }
    else
    {
      (*(uint8_t *)((char *)(uintptr_t)iVar1 + 0x94)) = 1;
      iVar1 = ((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this))));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x98)) = (*(unsigned int *)((char *)thAt<0x20>(this)));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x9c)) = (*(unsigned int *)((char *)thAt<0x24>(this)));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xa0)) = (*(unsigned int *)((char *)thAt<0x28>(this)));
      iVar1 = ((int32_t)(*(unsigned int *)((char *)thAt<0x80>(this))));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xa4)) = (*(unsigned int *)((char *)thAt<0x2c>(this)));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xa8)) = (*(unsigned int *)((char *)thAt<0x30>(this)));
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0xac)) = (*(unsigned int *)((char *)thAt<0x34>(this)));
      (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x80>(this))) + 0xb4)) = (*(unsigned int *)((char *)thAt<0x8>(this)));
      (*(int32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x80>(this))) + 0xb0)) = arg1;
      (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x80>(this))) + 0xb8)) = (*(unsigned int *)((char *)thAt<0x1c>(this)));
    }
  }
  return;
}

bool GodTempleCreate::setBlockAir(World* world, int a2, int a3, int a4)
{
  bool const unbounded = (*thAt<0x6c, int32_t>(this) + 1 == 0);
  if (!unbounded) {
    if (a2 < *thAt<0x5c, int32_t>(this) || a2 > *thAt<0x64, int32_t>(this)) {
      return false;
    }
    if (a4 < *thAt<0x60, int32_t>(this) || a4 > *thAt<0x68, int32_t>(this)) {
      return false;
    }
  }
  WCoord const w = getOffsetPos(a2, a3, a4);
  BlockCoord bc;
  gtPackBlockCoord(bc, 0, w);
  pushBlock2Buffer(bc);
  return true;
}

void GodTempleCreate::spawnBoss(World* arg0)
{
  auto_00db5174((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

undefined4 GodTempleCreate::start(World*, WCoord const&, int)
{
  return (undefined4)0;
}

void GodTempleCreate::tryLoadTrunks(World* arg0)
{
  auto_00db5264((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void GodTempleCreate::update(World* arg0)
{
  auto_00db68a8((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

undefined4 GodTempleCreate::updateStep(World*)
{
  return (undefined4)0;
}

unsigned int GodTempleCreate::instance = 0;

static_assert(sizeof(GodTempleCreate_layout32) == 176, "sizeof mismatch for GodTempleCreate");
static_assert(offsetof(GodTempleCreate_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(GodTempleCreate_layout32, _pad_0038) == 56, "offset mismatch");


static void auto_00db6630(int param_1, undefined4 param_2, int param_3, int param_4, int param_5){
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = *(int **)(param_1 + 4);
  uVar3 = (uintptr_t)*(ushort *)((param_3 + (param_4 * piVar2[4] + param_5) * piVar2[2]) * 2 + *piVar2);
  if (uVar3 == 0) {
    FUN_00db5cdc(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  uVar4 = uVar3 & 0xfff;
  if (uVar4 == 0x1a6) {
    iVar1 = func_0x00997a6c(0,uRam00db672c);
    if (iVar1 < **(int **)(iRam00db6730 + 0xdb66b0)) {
      func_0x00db5318(&uStack_3c,param_1,param_3,param_4,param_5);
      auStack_30[0] = 0x1f7;
      uStack_2c = uStack_3c;
      uStack_28 = uStack_38;
      uStack_24 = uStack_34;
      func_0x00db5ad8(param_1);
      return;
    }
  }
  else {
    iVar1 = func_0x00db5114(param_1,uVar4);
    if (iVar1 != 0) {
      func_0x00db64f8(param_1,param_2,param_3,param_4,param_5,uVar4,(intptr_t)uVar3 >> 0xc);
      return;
    }
    if (uVar4 == uRam00db6728) {
      func_0x00db5318(auStack_30,param_1,param_3,param_4,param_5);
      func_0x006a6b34(param_1 + 0x50,auStack_30);
      return;
    }
  }
  FUN_00db5c88(param_1,param_2,param_3,param_4,param_5,uVar4,(intptr_t)uVar3 >> 0xc);
  return;
}





static void auto_00db53e0(int param_1, int *param_2, int *param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_34 [4];
  int iStack_30;
  
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = param_3[2];
  iVar6 = 0;
  iVar7 = 0;
  if (0 < iVar2) {
    iStack_48 = 0;
    iStack_40 = 0;
    iStack_3c = 0;
    iVar6 = 0;
    iVar7 = 0;
    iVar4 = *param_3;
    do {
      iVar5 = 0;
      if (0 < iVar4) {
        do {
          func_0x00db5318(auStack_34,param_1,iVar5,0xffffffff,iStack_48);
          while( true ) {
            piVar1 = (int *)(**(code **)(*param_2 + 0x30))(param_2,auStack_34);
            iVar2 = (**(code **)(*piVar1 + 0x5c))();
            if ((iVar2 != 0) || (iStack_30 < 2)) break;
            iStack_30 = iStack_30 + -1;
          }
          if (piVar1[2] == 100) {
            iStack_3c = iStack_3c + iStack_30;
            iStack_40 = iStack_40 + 1;
          }
          if (iStack_30 < iVar3) {
            iVar3 = iStack_30;
          }
          iVar7 = iVar7 + iStack_30;
          iVar4 = *param_3;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar5 < iVar4);
        iVar2 = param_3[2];
      }
      iStack_48 = iStack_48 + 1;
    } while (iStack_48 < iVar2);
    if (0x32 < iStack_40) {
      iVar2 = func_0x0188434c(iStack_3c,iStack_40);
      goto code_r0x00db5488;
    }
  }
  iVar2 = func_0x0188434c(iVar7,iVar6);
code_r0x00db5488:
  *(int *)(param_1 + 8) = (iVar3 - iVar2) + -1;
  iVar3 = iRam00db54d0;
  *(int *)(param_1 + 0x24) = iVar2;
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar3 + 0xdb549a);
  return;
}





static void auto_00db50a0(undefined4 param_1, undefined4 *param_2, int param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_60 [64];
  
  if (0 < param_3) {
    iVar3 = iRam00db5110 + 0xdb50ba;
    iVar4 = 0;
    do {
      func_0x00642448(auStack_60,iVar3,param_4,iVar4);
      uVar1 = func_0x01843798(0x14);
      func_0x00998f94();
      iVar2 = func_0x0099e364(uVar1,auStack_60);
      if (iVar2 == 0) {
        func_0x00998fa4(uVar1);
        func_0x018414b4(uVar1);
        uVar1 = 0;
      }
      iVar4 = iVar4 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (iVar4 != param_3);
  }
  return;
}





static void auto_00db56ac(undefined4 param_1, int *param_2, int *param_3, int *param_4){
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_34 [16];
  
  if (param_3 != (int *)0x0) {
    iVar4 = param_3[2];
    iVar5 = param_3[3];
    iVar2 = param_3[4];
    iVar9 = 0;
    if (0 < iVar5) {
      do {
        iVar8 = 0;
        if (0 < iVar2) {
          do {
            iVar7 = 0;
            if (0 < iVar4) {
              do {
                while (uVar6 = (uintptr_t)*(ushort *)
                                      ((iVar7 + (param_3[4] * iVar9 + iVar8) * param_3[2]) * 2 +
                                      *param_3), uVar6 == 0) {
                  pcVar3 = *(code **)(*param_2 + 0x44);
                  func_0x00db5318(auStack_34,param_1,iVar7 + *param_4,param_4[1] + iVar9,
                                  param_4[2] + iVar8);
                  (*pcVar3)(param_2,auStack_34,0,0,2,0);
                  iVar7 = iVar7 + 1;
                  if (iVar7 == iVar4) goto code_r0x00db578e;
                }
                uVar1 = func_0x00db54e4(param_1,uVar6 & 0xfff,(intptr_t)uVar6 >> 0xc);
                pcVar3 = *(code **)(*param_2 + 0x44);
                func_0x00db5318(auStack_34,param_1,iVar7 + *param_4,param_4[1] + iVar9,
                                param_4[2] + iVar8);
                (*pcVar3)(param_2,auStack_34,uVar6 & 0xfff,uVar1,2,0);
                iVar7 = iVar7 + 1;
              } while (iVar7 != iVar4);
            }
code_r0x00db578e:
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar2);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar5);
    }
    func_0x00db5518(param_1,param_2,param_3,param_4);
  }
  return;
}





static void auto_00db57c0(int param_1, undefined4 param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_50 [5];
  int aiStack_3c [6];
  
  FUN_00db50a0(param_1,aiStack_50,5,iRam00db58d4 + 0xdb57e0);
  FUN_00db50a0(param_1,aiStack_3c,5,iRam00db58d8 + 0xdb57f0);
  iVar5 = iRam00db58dc;
  for (iVar3 = *(int *)(param_1 + 0x44); param_1 + 0x3c != iVar3; iVar3 = func_0x0185ead8(iVar3)) {
    iVar7 = *(int *)(iVar3 + 0x10);
    iVar6 = 0;
    uVar4 = 0;
    if ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) * -0x55555555 != 0) {
      do {
        iVar1 = func_0x00997a6c(0,5);
        if (4 < iVar1) {
          iVar1 = 4;
        }
        piVar2 = aiStack_3c;
        if (iVar7 == iVar5) {
          piVar2 = aiStack_50;
        }
        FUN_00db56ac(param_1,param_2,piVar2[iVar1],*(int *)(iVar3 + 0x14) + iVar6);
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar4 < (uintptr_t)((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 2) * -0x55555555))
      ;
    }
  }
  iVar3 = 0;
  do {
    iVar5 = *(int *)((intptr_t)aiStack_50 + iVar3);
    if (iVar5 != 0) {
      func_0x00998fa4(iVar5);
      func_0x018414b4(iVar5);
      *(undefined4 *)((intptr_t)aiStack_50 + iVar3) = 0;
    }
    iVar5 = *(int *)((intptr_t)aiStack_3c + iVar3);
    if (iVar5 != 0) {
      func_0x00998fa4(iVar5);
      func_0x018414b4(iVar5);
      *(undefined4 *)((intptr_t)aiStack_3c + iVar3) = 0;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 0x14);
  return;
}





static void auto_00db5e38(int param_1, undefined4 param_2){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int aiStack_50 [2];
  int iStack_48;
  int aiStack_44 [2];
  int iStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  int aiStack_2c [4];
  
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  aiStack_2c[0] = 0;
  func_0x00db5518(param_1,param_2,*(undefined4 *)(param_1 + 4));
  func_0x00db57c0(param_1,param_2);
  FUN_00db5174(param_1,param_2);
  iVar1 = *(int *)(param_1 + 4);
  uStack_58 = *(undefined4 *)(iVar1 + 0xc);
  iStack_54 = *(int *)(iVar1 + 0x10);
  iStack_5c = *(int *)(iVar1 + 8);
  func_0x00db5318(aiStack_50,param_1,0,0,0);
  func_0x00db5318(aiStack_44,param_1,iStack_5c + -1,0,0);
  func_0x00db5318(aiStack_38,param_1,iStack_5c + -1,0,iStack_54 + -1);
  func_0x00db5318(aiStack_2c,param_1,0,0,iStack_54 + -1);
  piVar2 = aiStack_50;
  if ((aiStack_44[0] <= aiStack_50[0]) && (iStack_3c <= iStack_48)) {
    aiStack_50[0] = aiStack_44[0];
    piVar2 = aiStack_44;
  }
  if ((aiStack_38[0] <= aiStack_50[0]) && (iStack_30 <= piVar2[2])) {
    aiStack_50[0] = aiStack_38[0];
    piVar2 = aiStack_38;
  }
  if (aiStack_2c[0] <= aiStack_50[0]) {
    if (aiStack_2c[2] <= piVar2[2]) {
      piVar2 = aiStack_2c;
    }
  }
  piVar3 = *(int **)(iRam00db5f48 + 0xdb5efc);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    iVar1 = func_0x01843798(0x124);
    func_0x00a37650();
    *piVar3 = iVar1;
  }
  func_0x00a371c8(iVar1,piVar2,&iStack_5c);
  func_0x00db5d70(param_1);
  return;
}





static void auto_00db6100(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  uStack_2c = 0;
  uStack_28 = 0;
  piStack_30 = (int *)0x0;
  func_0x00db5318(auStack_24,param_1,0,1,0);
  func_0x006a6b34(&piStack_30,auStack_24);
  iVar1 = iVar1 + -1;
  func_0x00db5318(auStack_24,param_1,iVar1,1,0);
  func_0x006a6b34(&piStack_30,auStack_24);
  iVar6 = iVar6 + -1;
  func_0x00db5318(auStack_24,param_1,iVar1,1,iVar6);
  func_0x006a6b34(&piStack_30,auStack_24);
  func_0x00db5318(auStack_24,param_1,0,1,iVar6);
  func_0x006a6b34(&piStack_30,auStack_24);
  iVar6 = *piStack_30;
  *(int *)(param_1 + 0x70) = iVar6;
  iVar2 = *piStack_30;
  *(int *)(param_1 + 0x78) = iVar2;
  iVar3 = piStack_30[2];
  *(int *)(param_1 + 0x74) = iVar3;
  iVar5 = piStack_30[2];
  *(int *)(param_1 + 0x7c) = iVar5;
  iVar1 = piStack_30[3];
  if (iVar6 < piStack_30[3]) {
    iVar1 = iVar6;
  }
  *(int *)(param_1 + 0x70) = iVar1;
  iVar6 = piStack_30[5];
  if (iVar3 < piStack_30[5]) {
    iVar6 = iVar3;
  }
  *(int *)(param_1 + 0x74) = iVar6;
  iVar3 = piStack_30[3];
  if (piStack_30[3] < iVar2) {
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x78) = iVar3;
  iVar2 = piStack_30[5];
  if (piStack_30[5] < iVar5) {
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x7c) = iVar2;
  iVar5 = piStack_30[6];
  if (iVar1 < piStack_30[6]) {
    iVar5 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar5;
  iVar1 = piStack_30[8];
  if (iVar6 < piStack_30[8]) {
    iVar1 = iVar6;
  }
  *(int *)(param_1 + 0x74) = iVar1;
  iVar6 = piStack_30[6];
  if (piStack_30[6] < iVar3) {
    iVar6 = iVar3;
  }
  *(int *)(param_1 + 0x78) = iVar6;
  iVar3 = piStack_30[8];
  if (piStack_30[8] < iVar2) {
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x7c) = iVar3;
  iVar2 = piStack_30[9];
  if (iVar5 < piStack_30[9]) {
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x70) = iVar2;
  iVar5 = piStack_30[0xb];
  if (iVar1 < piStack_30[0xb]) {
    iVar5 = iVar1;
  }
  *(int *)(param_1 + 0x74) = iVar5;
  iVar1 = piStack_30[9];
  if (piStack_30[9] < iVar6) {
    iVar1 = iVar6;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  iVar6 = piStack_30[0xb];
  if (piStack_30[0xb] < iVar3) {
    iVar6 = iVar3;
  }
  iVar4 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  iVar3 = (intptr_t)(((uintptr_t)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  *(int *)(param_1 + 0x70) = iVar4 + (iVar2 + iVar4 * -0x10 >> 0x1f);
  iVar2 = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
  *(int *)(param_1 + 0x74) = iVar3 + (iVar5 + iVar3 * -0x10 >> 0x1f);
  *(int *)(param_1 + 0x78) = iVar2 + (iVar1 + iVar2 * -0x10 >> 0x1f);
  iVar1 = (intptr_t)(((uintptr_t)(iVar6 >> 0x1f) >> 0x1c) + iVar6) >> 4;
  if (iVar6 + iVar1 * -0x10 < 0) {
    iVar1 = iVar1 + -1;
  }
  *(int *)(param_1 + 0x7c) = iVar1;
  func_0x018414b4();
  return;
}





static void auto_00db58e0(int param_1){
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar4 = *(int **)(param_1 + 4);
  iVar10 = piVar4[2];
  iVar9 = piVar4[4];
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x5c) = iVar10;
  *(int *)(param_1 + 0x60) = iVar9;
  if (**(int **)(iRam00db5a40 + 0xdb590c) < iVar5) {
    return;
  }
  if (iVar9 < 1) {
    return;
  }
  puVar2 = (ushort *)*piVar4;
  if ((*puVar2 & 0xfff) == 0) {
    iVar8 = 0;
    do {
      puVar2 = puVar2 + piVar4[2];
      iVar8 = iVar8 + 1;
      if (iVar8 == iVar9) {
        return;
      }
    } while ((*puVar2 & 0xfff) == 0);
    *(int *)(param_1 + 0x6c) = iVar8;
    if (iVar8 < 0) {
      return;
    }
  }
  else {
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if ((iVar8 < iVar9) && (0 < iVar10)) {
    iVar6 = piVar4[2];
    if ((*(ushort *)((iVar8 + piVar4[4] * iVar5) * iVar6 * 2 + *piVar4) & 0xfff) != 0) {
      iVar3 = 0;
code_r0x00db59ba:
      *(int *)(param_1 + 0x5c) = iVar3;
      *(int *)(param_1 + 0x60) = iVar8;
      goto code_r0x00db59be;
    }
    iVar8 = iVar8 + 1;
    puVar2 = (ushort *)(*piVar4 + ((iVar8 + piVar4[4] * iVar5) * iVar6 + 1) * 2);
    iVar3 = 0;
    for (; (iVar3 = iVar3 + 1, iVar3 < iVar10 && (iVar8 < iVar9)); iVar8 = iVar8 + 1) {
      uVar1 = *puVar2;
      puVar2 = puVar2 + iVar6 + 1;
      if ((uVar1 & 0xfff) != 0) goto code_r0x00db59ba;
    }
  }
  iVar3 = iVar10;
code_r0x00db59be:
  iVar8 = iVar10 + -1;
  iVar6 = iVar9 + -1;
  if ((iVar3 <= iVar8) && (*(int *)(param_1 + 0x60) <= iVar6)) {
    uVar7 = piVar4[2];
    if ((*(ushort *)((iVar8 + (iVar6 + piVar4[4] * iVar5) * uVar7) * 2 + *piVar4) & 0xfff) == 0) {
      puVar2 = (ushort *)((iVar10 + -2 + (iVar9 + -2 + piVar4[4] * iVar5) * uVar7) * 2 + *piVar4);
      do {
        iVar8 = iVar8 + -1;
        iVar6 = iVar6 + -1;
        if (iVar8 < iVar3) {
          return;
        }
        if (iVar6 < *(int *)(param_1 + 0x60)) {
          return;
        }
        uVar1 = *puVar2;
        puVar2 = puVar2 + ~uVar7;
      } while ((uVar1 & 0xfff) == 0);
    }
    *(int *)(param_1 + 100) = iVar8;
    *(int *)(param_1 + 0x68) = iVar6;
  }
  return;
}





static void auto_00db5174(int param_1, int *param_2){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x55555555 == 0) {
    func_0x00afdd04(**(undefined4 **)(iRam00db525c + 0xdb5244),iRam00db5260 + 0xdb5248);
  }
  else {
    func_0x00db5130(param_1 + 0x50);
    uVar1 = func_0x01843798(0x2a0);
    func_0x00cf3864();
    FUN_00cf3924(uVar1,uRam00db5258);
    func_0x00cf3bc0(uVar1);
    piVar2 = (int *)func_0x00d4fd6c(uVar1);
    iVar6 = *piVar2;
    iVar3 = func_0x0188434c(iVar6,0x640);
    iVar7 = piVar2[2];
    iVar4 = func_0x0188434c(iVar7,0x640);
    func_0x009ee700(param_2,iVar3 + (iVar3 * -0x640 + iVar6 >> 0x1f),
                    iVar4 + (iVar7 + iVar4 * -0x640 >> 0x1f));
    uVar5 = (**(code **)(*param_2 + 0xa8))(param_2);
    func_0x00d66458(uVar5,uVar1);
  }
  return;
}





static void auto_00db5264(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = iRam00db5314;
  iVar1 = iRam00db5310;
  iVar7 = *(int *)(param_1 + 0x74);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar7 <= iVar4) {
    iVar5 = *(int *)(param_1 + 0x78);
    do {
      iVar6 = *(int *)(param_1 + 0x70);
      if (iVar6 <= iVar5) {
        do {
          while( true ) {
            iVar4 = *(int *)(param_2 + iVar1);
            if ((((iVar6 < iVar4) || (*(int *)(param_2 + 0x568) < iVar6)) ||
                (iVar7 < *(int *)(param_2 + iVar2))) || (*(int *)(param_2 + 0x570) < iVar7)) {
              piVar3 = (int *)func_0x009ebe50(param_2,iVar6,iVar7,iVar4,iVar6,iVar7);
            }
            else {
              piVar3 = *(int **)(((iVar7 - *(int *)(param_2 + iVar2)) * 0x11 + (iVar6 - iVar4) +
                                 0x38) * 4 + param_2);
            }
            if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) break;
            func_0x009ee700(param_2,iVar6,iVar7);
            iVar5 = *(int *)(param_1 + 0x78);
            iVar6 = iVar6 + 1;
            if (iVar5 < iVar6) goto code_r0x00db52e8;
          }
          iVar5 = *(int *)(param_1 + 0x78);
          iVar6 = iVar6 + 1;
        } while (iVar6 <= iVar5);
code_r0x00db52e8:
        iVar4 = *(int *)(param_1 + 0x7c);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar4);
  }
  return;
}





static void auto_00db68a8(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    func_0x00db5264();
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 1;
      func_0x00db6824(param_1,param_2);
    }
    else if (iVar1 == 1) {
      iVar1 = func_0x00db6734(param_1,param_2);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xac) = 2;
      }
      func_0x00db5d34(param_1,param_2);
    }
    else if (iVar1 == 2) {
      iVar1 = func_0x00db5d34();
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xac) = 3;
      }
    }
    else {
      func_0x00db5e38();
      iVar1 = iRam00db6944;
      func_0x00db5a80(param_1,0xffffffff);
      func_0x009ea288(param_2,0);
      puVar2 = *(undefined4 **)(iVar1 + 0xdb68e0);
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*(code **)(*piVar3 + 4) == (code *)(iRam00db6948 + 0xdb68fa)) {
          func_0x00db6078();
          func_0x018414b4(piVar3);
        }
        else {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *puVar2 = 0;
      }
    }
  }
  return;
}





static void auto_00db5518(int param_1, int *param_2, int param_3, int *param_4){
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (((param_3 == 0) || (piVar13 = *(int **)(param_3 + 4), piVar13 == (int *)0x0)) ||
     (piVar13 = (int *)((intptr_t)piVar13 + *piVar13), piVar13 == (int *)0x0)) {
    return;
  }
  puVar6 = (ushort *)((intptr_t)piVar13 - *piVar13);
  uVar1 = *puVar6;
  uVar12 = 0;
  while ((8 < uVar1 && (piVar10 = (int *)((intptr_t)piVar13 + (uintptr_t)puVar6[4]), puVar6[4] != 0))) {
    puVar11 = (uint *)((intptr_t)piVar10 + *piVar10);
    if (*puVar11 <= uVar12) {
      return;
    }
    puVar11 = puVar11 + uVar12 + 1;
    piVar10 = (int *)((intptr_t)puVar11 + *puVar11);
    if ((*(ushort *)((intptr_t)piVar10 - *piVar10) < 5) ||
       (uVar5 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[2],
       piVar7 = (int *)((intptr_t)piVar10 + uVar5), uVar5 == 0)) break;
    uVar2 = 0;
    piVar7 = (int *)((intptr_t)piVar7 + *piVar7);
    if ((4 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
       (uVar5 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[2], uVar5 != 0)) {
      uVar2 = *(undefined1 *)((intptr_t)piVar7 + uVar5);
    }
    piVar7 = (int *)func_0x009d3d48(uVar2);
    if (piVar7 != (int *)0x0) {
      if ((*(ushort *)((intptr_t)piVar10 - *piVar10) < 5) ||
         (uVar5 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[2],
         piVar8 = (int *)((intptr_t)piVar10 + uVar5), uVar5 == 0)) break;
      piVar8 = (int *)((intptr_t)piVar8 + *piVar8);
      if (*(ushort *)((intptr_t)piVar8 - *piVar8) < 7) {
        iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,0);
      }
      else {
        uVar5 = (uintptr_t)((ushort *)((intptr_t)piVar8 - *piVar8))[3];
        iVar4 = 0;
        piVar8 = (int *)((intptr_t)piVar8 + uVar5);
        if (uVar5 != 0) {
          iVar4 = (intptr_t)piVar8 + *piVar8;
        }
        iVar4 = (**(code **)(*piVar7 + 0x48))(piVar7,iVar4);
      }
      if (iVar4 == 0) {
        (**(code **)(*piVar7 + 4))(piVar7);
      }
      else {
        pcVar9 = *(code **)(*piVar7 + 0x14c);
        uVar3 = func_0x00db54d4(*(undefined4 *)(param_1 + 0x1c));
        if (pcVar9 != *(code **)(iRam00db56a8 + 0xdb5628)) {
          (*pcVar9)(piVar7,uVar3);
        }
        if ((*(ushort *)((intptr_t)piVar10 - *piVar10) < 7) ||
           (uVar5 = (uintptr_t)((ushort *)((intptr_t)piVar10 - *piVar10))[3],
           piVar10 = (int *)((intptr_t)piVar10 + uVar5), uVar5 == 0)) break;
        func_0x00db5318(&iStack_38,param_1,*param_4 + *piVar10,param_4[1] + piVar10[1],
                        piVar10[2] + param_4[2]);
        piVar7[10] = iStack_38;
        piVar7[0xb] = iStack_34;
        piVar7[0xc] = iStack_30;
        piVar10 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
        (**(code **)(*piVar10 + 8))(piVar10,piVar7,1);
      }
    }
    uVar12 = uVar12 + 1;
    puVar6 = (ushort *)((intptr_t)piVar13 - *piVar13);
    uVar1 = *puVar6;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)software_udf(0xff,0xdb5600);
  (*pcVar9)();
}





static void auto_00db64f8(int param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, int param_6){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x40);
  iVar6 = param_1 + 0x3c;
  if (iVar5 == 0) {
    iVar2 = iVar6;
code_r0x00db65e4:
    puStack_30 = (undefined4 *)(uintptr_t)(&param_6);
    iVar2 = func_0x009e96fc(param_1 + 0x38,iVar2,iRam00db662c + 0xdb65f8,&puStack_30,&uStack_3c);
code_r0x00db65fe:
    iVar5 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    if (iVar5 != 0) {
      func_0x018414b4();
    }
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar5 != 0) goto code_r0x00db6542;
  }
  else {
    iVar3 = iVar6;
    iVar2 = iVar5;
    do {
      while (iVar4 = iVar2, *(int *)(iVar4 + 0x10) < param_6) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar3;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto code_r0x00db6534;
      }
      iVar3 = iVar4;
      iVar2 = *(int *)(iVar4 + 8);
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00db6534:
    if ((iVar6 == iVar4) || (param_6 < *(int *)(iVar4 + 0x10))) {
      iVar3 = iVar6;
      do {
        iVar2 = iVar5;
        if (*(int *)(iVar2 + 0x10) < param_6) {
          iVar5 = *(int *)(iVar2 + 0xc);
          iVar2 = iVar3;
        }
        else {
          iVar5 = *(int *)(iVar2 + 8);
        }
        iVar3 = iVar2;
      } while (iVar5 != 0);
      if ((iVar6 == iVar2) || (param_6 < *(int *)(iVar2 + 0x10))) goto code_r0x00db65e4;
      goto code_r0x00db65fe;
    }
code_r0x00db6542:
    iVar3 = iVar6;
    do {
      while (iVar2 = iVar5, *(int *)(iVar2 + 0x10) < param_6) {
        piVar1 = (int *)(iVar2 + 0xc);
        iVar2 = iVar3;
        iVar5 = *piVar1;
        if (*piVar1 == 0) goto code_r0x00db655a;
      }
      iVar3 = iVar2;
      iVar5 = *(int *)(iVar2 + 8);
    } while (*(int *)(iVar2 + 8) != 0);
code_r0x00db655a:
    bVar7 = iVar6 != iVar2;
    iVar6 = iVar2;
    if ((bVar7) && (*(int *)(iVar2 + 0x10) <= param_6)) goto code_r0x00db657a;
  }
  puStack_30 = (undefined4 *)(uintptr_t)(&param_6);
  iVar2 = func_0x009e96fc(param_1 + 0x38,iVar6,iRam00db6628 + 0xdb6574,&puStack_30,&uStack_3c);
code_r0x00db657a:
  uStack_28 = param_5;
  puStack_30 = param_3;
  uStack_2c = param_4;
  func_0x006a6b34(iVar2 + 0x14,&puStack_30);
  func_0x00db5318(&uStack_3c,param_1,param_3,param_4,param_5);
  puStack_30 = (undefined4 *)((uintptr_t)puStack_30 & 0xffff0000);
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  func_0x00db5ad8(param_1,&puStack_30);
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00db5ad8(int param_1, undefined4 *param_2){
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  puVar4 = *(undefined4 **)(param_1 + 0x9c);
  if (puVar4 == (undefined4 *)(*(int *)(param_1 + 0xa4) + -0x10)) {
    piVar6 = *(int **)(param_1 + 0xa8);
    uVar3 = *(uint *)(param_1 + 0x88);
    if (uVar3 - ((intptr_t)piVar6 - *(int *)(param_1 + 0x84) >> 2) < 2) {
      piVar1 = *(int **)(param_1 + 0x98);
      iVar5 = (intptr_t)piVar6 - (intptr_t)piVar1 >> 2;
      iVar7 = iVar5 + 1;
      iVar5 = iVar5 + 2;
      if ((uintptr_t)(iVar5 * 2) < uVar3) {
        piVar10 = (int *)(*(int *)(param_1 + 0x84) + (uVar3 - iVar5 >> 1) * 4);
        iVar5 = (intptr_t)piVar6 + (4 - (intptr_t)piVar1);
        iVar8 = iVar5 >> 2;
        if (piVar10 < piVar1) {
          if (iVar8 != 0) {
            FUN_006424e4(piVar10);
          }
        }
        else if (iVar8 != 0) {
          FUN_006424e4((intptr_t)piVar10 + (iVar7 * 4 - iVar5));
        }
      }
      else {
        if (uVar3 == 0) {
          uVar3 = 3;
        }
        else {
          uVar3 = uVar3 * 2 + 2;
          if (uRam00db5c34 < uVar3) {
            func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        iVar8 = func_0x01843798(uVar3 << 2);
        piVar10 = (int *)((uVar3 - iVar5 >> 1) * 4 + iVar8);
        if ((*(int *)(param_1 + 0xa8) + 4) - *(int *)(param_1 + 0x98) >> 2 != 0) {
          FUN_006424e4();
        }
        func_0x018414b4(*(undefined4 *)(param_1 + 0x84));
        *(int *)(param_1 + 0x84) = iVar8;
        *(uint *)(param_1 + 0x88) = uVar3;
      }
      *(int **)(param_1 + 0x98) = piVar10;
      iVar5 = *piVar10;
      *(int *)(param_1 + 0x90) = iVar5;
      *(int *)(param_1 + 0x94) = iVar5 + 0x200;
      piVar6 = piVar10 + uRam00db5c34 + iVar7;
      *(int **)(param_1 + 0xa8) = piVar6;
      iVar5 = *piVar6;
      *(int *)(param_1 + 0xa0) = iVar5;
      *(int *)(param_1 + 0xa4) = iVar5 + 0x200;
    }
    iVar5 = func_0x01843798(0x200);
    piVar6[1] = iVar5;
    puVar4 = *(undefined4 **)(param_1 + 0x9c);
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      uVar9 = param_2[2];
      *puVar4 = *param_2;
      puVar4[1] = uVar2;
      puVar4[2] = uVar9;
      puVar4[3] = param_2[3];
    }
    iVar5 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0xa8) = iVar5 + 4;
    iVar5 = *(int *)(iVar5 + 4);
    *(int *)(param_1 + 0xa0) = iVar5;
    *(int *)(param_1 + 0xa4) = iVar5 + 0x200;
    *(int *)(param_1 + 0x9c) = iVar5;
  }
  else {
    iVar5 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      uVar9 = param_2[2];
      *puVar4 = *param_2;
      puVar4[1] = uVar2;
      puVar4[2] = uVar9;
      puVar4[3] = param_2[3];
      iVar5 = *(int *)(param_1 + 0x9c);
    }
    *(int *)(param_1 + 0x9c) = iVar5 + 0x10;
  }
  return;
}



