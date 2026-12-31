/* class: MapEditPreview */
#include "gen/game/MapEditPreview.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_FIX_ZEXT
#undef ZEXT48
#undef SEXT48
#define ZEXT48(x) ((uint64_t)(uintptr_t)(x))
#define SEXT48(x) ((uint64_t)(intptr_t)(x))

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
static void auto_00793944(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a37b48(...);
extern "C" int func_0x00a37c50(...);
extern "C" int func_0x00a37d78(...);
extern "C" int func_0x00a37d84(...);
static uintptr_t iRam00793c44 = 0;
static uintptr_t iRam00793c48 = 0;
static uintptr_t iRam00793c4c = 0;
static uintptr_t iRam00793c50 = 0;
static uintptr_t iRam00793c54 = 0;
static uintptr_t iRam00793c58 = 0;
static uintptr_t extraout_r2_00 = 0;
static uintptr_t unaff_r11 = 0;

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
static void auto_00797200(int param_1 = 0, uint param_2 = 0, int param_3 = 0, undefined4 *param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00793534(...);
extern "C" int func_0x00795f9c(...);
extern "C" int func_0x00796e38(...);
extern "C" int func_0x00a37984(...);
static uintptr_t uRam00797824 = 0;
static uintptr_t uRam00797828 = 0;
static uintptr_t extraout_r1_00 = 0;
static uintptr_t extraout_r1_01 = 0;
static uintptr_t extraout_r1_02 = 0;
static uintptr_t extraout_r1_03 = 0;
static uintptr_t extraout_r1_04 = 0;
static uintptr_t extraout_r1_05 = 0;
static uintptr_t extraout_r1_06 = 0;
static uintptr_t extraout_r1_07 = 0;
static uintptr_t extraout_r1_08 = 0;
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
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static uintptr_t PrefetchAbort = 0;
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
static void auto_00798854(int param_1 = 0, uint *param_2 = 0);
static uintptr_t iRam00798ce0 = 0;
static uintptr_t iRam00798ce4 = 0;
static uintptr_t iRam00798ce8 = 0;
static uintptr_t iRam00798cec = 0;
static uintptr_t iRam00798cf0 = 0;
static uintptr_t iRam00798da0 = 0;
static uintptr_t uRam00798cdc = 0;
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
static void auto_00798da4(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00a37cd0(...);
static uintptr_t iRam007993b8 = 0;
static uintptr_t iRam007993c0 = 0;
static uintptr_t iRam007993c4 = 0;
static uintptr_t iRam00799428 = 0;
static uintptr_t iRam0079942c = 0;
static uintptr_t uRam007993b4 = 0;
static uintptr_t uRam007993bc = 0;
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
static void auto_0079810c(int param_1 = 0, int param_2 = 0, uint param_3 = 0);
static uintptr_t iRam0079845c = 0;
static uintptr_t iRam00798460 = 0;
static uintptr_t iRam00798464 = 0;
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
static void auto_00799430(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0079654c(...);
static uintptr_t iRam00799a1c = 0;
static uintptr_t iRam00799a20 = 0;
static uintptr_t iRam00799a24 = 0;
static uintptr_t iRam00799a28 = 0;
static uintptr_t iRam00799a30 = 0;
static uintptr_t uRam00799a2c = 0;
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
static void auto_007979b4(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, char param_5 = 0);
static uintptr_t iRam00797d38 = 0;
static uintptr_t iRam00797d3c = 0;
static uintptr_t iRam00797d40 = 0;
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
static void auto_00798468(int param_1 = 0, int param_2 = 0, int param_3 = 0);
static uintptr_t iRam00798848 = 0;
static uintptr_t iRam0079884c = 0;
static uintptr_t iRam00798850 = 0;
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
static void auto_00797db0(int param_1 = 0, int param_2 = 0, int param_3 = 0, uint param_4 = 0);
extern "C" int func_0x007961a8(...);
extern "C" int FUN_007953c0(...);
static uintptr_t iRam00798100 = 0;
static uintptr_t iRam00798104 = 0;
static uintptr_t iRam00798108 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007969a0(int param_1 = 0, int *****param_2 = 0, int *****param_3 = 0, int *****param_4 = 0);
extern "C" int func_0x00793fd8(...);
extern "C" int func_0x00794000(...);
extern "C" int func_0x00796464(...);
extern "C" int func_0x0079685c(...);
static uintptr_t iRam00796ccc = 0;
static uintptr_t iRam00796e24 = 0;
static uintptr_t iRam00796e28 = 0;
static uintptr_t iRam00796e30 = 0;
static uintptr_t iRam00796e34 = 0;
static uintptr_t uRam00796e2c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00792eb8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00793184 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 * auto_00795950(undefined4 *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int **param_4 = 0);
extern "C" int func_0x007956fc(...);
extern "C" int func_0x00a37bd8(...);
static uintptr_t iRam00795cd8 = 0;
static uintptr_t uRam00795f98 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 * auto_007932ec(undefined4 *param_1 = 0, int param_2 = 0);
static uintptr_t iRam0079352c = 0;
static uintptr_t uRam00793530 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static int * auto_00794498(int *param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0, int param_5 = 0);
extern "C" int func_0x00792c0c(...);
extern "C" int func_0x00792e24(...);
extern "C" int func_0x00793c5c(...);
extern "C" int func_0x00794034(...);
extern "C" int func_0x00794148(...);
extern "C" int func_0x00794eaa(...);
extern "C" int func_0x0079500e(...);
extern "C" int func_0x007950fe(...);
extern "C" int func_0x00795212(...);
extern "C" int func_0x007953a6(...);
extern "C" int func_0x007953ae(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x00a37b78(...);
extern "C" int func_0x00a37bcc(...);
extern "C" int func_0x00a37d0c(...);
extern "C" int func_0x00a37d18(...);
extern "C" int func_0x00a37d54(...);
extern "C" int func_0x00a37dd4(...);
extern "C" int func_0x00a37ef0(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_0079385c(...);
extern "C" int FUN_00a379d0(...);
extern "C" int FUN_00a37bb4(...);
extern "C" int FUN_00a37cf4(...);
static uintptr_t iRam007953b4 = 0;
static uintptr_t iRam007953bc = 0;
static uintptr_t uRam00794c80 = 0;
static uintptr_t uRam00794c84 = 0;
static uintptr_t uRam00794c88 = 0;
static uintptr_t uRam00794c8c = 0;
static uintptr_t uRam00794c90 = 0;
static uintptr_t uRam00794c94 = 0;
static uintptr_t uRam007953b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007953c0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x007731f8(...);
extern "C" int func_0x0079327c(...);
extern "C" int func_0x009c7a50(...);
extern "C" int func_0x009cc274(...);
extern "C" int func_0x009d9554(...);
extern "C" int func_0x009d97b8(...);
extern "C" int func_0x009dbe7c(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int FUN_00a37a00(...);
extern "C" int FUN_00a37a0c(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam007956e8 = 0;
static uintptr_t iRam007956ec = 0;
static uintptr_t iRam007956f0 = 0;
static uintptr_t iRam007956f4 = 0;
static uintptr_t uRam007956f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00797850(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00792c8c(...);
extern "C" int func_0x00797200(...);
extern "C" int FUN_00a37b20(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0079385c(int *param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00793188(int param_1 = 0);
extern "C" int FUN_00a379c4(...);

MapEditPreview::MapEditPreview()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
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
  *(uint8_t *)((char *)this + 0x64) = 0;
  *(uint8_t *)((char *)this + 0x65) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint8_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
}

MapEditPreview::~MapEditPreview()
{
}

void MapEditPreview::changeCylinderPreview(int arg0, int arg1, bool arg2)
{
  auto_00797db0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

int * MapEditPreview::changeHandleMovePreview(MapEdittPreHandleMove)
{
  return 0;
}

int * MapEditPreview::changeHandlePastePreview(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData)
{
  return 0;
}

void MapEditPreview::changeHandleStackPreview(MAP_EDIT_POS* arg0)
{
  auto_00797850((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void MapEditPreview::changePlaneCirclePreview(int arg0, int arg1)
{
  auto_00798468((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- changePlaneRectanglePreview @ 0x00797d44 ----
void MapEditPreview::changePlaneRectanglePreview(int param_2, int param_3, int param_4)
{
  auto p1 = (int32_t)param_2;
  auto p2 = (int32_t)param_3;
  auto p3 = (int32_t)param_4;
  int32_t iVar1 = 0;
  if (((((*thAt<0x18, int32_t>(this) != p1) || (*thAt<0x1C, int32_t>(this) != p2)) || (*thAt<0x28, int32_t>(this) != p3)) || (*thAt<0x64, int8_t>(this) != 0x0)))
  {
    *thAt<0x65, uint8_t>(this) = 0x1;
    *thAt<0x28, int32_t>(this) = p3;
    *thAt<0x18, int32_t>(this) = p1;
    *thAt<0x1C, int32_t>(this) = p2;
    if (((p3 - 0x1) < 0x2))
    {
      iVar1 = 0x1;
    }
    else
      if (((p3 - 0x3) < 0x2))
      {
        iVar1 = p2;
        p2 = 0x1;
      }
      else
        if (((p3 - 0x5) < 0x2))
        {
          iVar1 = p1;
          p1 = 0x1;
        }
        else
        {
          iVar1 = 0x0;
          p1 = 0x0;
          p2 = 0x0;
        }
    *thAt<0x64, uint8_t>(this) = 0x1;
    this->changeRectanglePreview(iVar1, p1, p2, 0x1);
  }
  return;
}

void MapEditPreview::changeRectanglePreview(int arg0, int arg1, int arg2, bool arg3)
{
  auto_007979b4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (char)((uintptr_t)(arg3)));
}

void MapEditPreview::changeSelectAreaPreview(MAP_EDIT_POS* arg0)
{
  auto_00799430((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void MapEditPreview::changeSpherePreview(int arg0, bool arg1)
{
  auto_0079810c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

void MapEditPreview::changeTwoPointConnectionPlanePreview(MAP_EDIT_POS* arg0, int arg1)
{
  auto_00798da4((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void MapEditPreview::changeTwoPointConnectionPreview(MAP_EDIT_POS* arg0, bool arg1)
{
  auto_00798854((int)((uintptr_t)this), (uint *)((uintptr_t)arg0));
}

// ---- clearAllPreBlocksMesh @ 007932dc ----
void MapEditPreview::clearAllPreBlocksMesh()
{
  clearPreBlocksMesh();
  clearCopyPreBlocksMesh();
  return;
}

void MapEditPreview::clearCopyPreBlocksMesh()
{
  auto_00793188((int)((uintptr_t)this));
}

void MapEditPreview::clearCustomSections()
{
  char *const self = reinterpret_cast<char *>(this);
  auto eraseFirst = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    void *const value = *reinterpret_cast<void **>(node + 0x1c);
    if (value != 0) {
      void *const *const vt = *reinterpret_cast<void *const *const *>(value);
      reinterpret_cast<void (*)(void *)>(vt[1])(value);
    }
    ::operator delete(node);
  };
  auto eraseSecond = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    ::operator delete(node);
  };
  eraseFirst(eraseFirst, *reinterpret_cast<char **>(self + 0xc4));
  eraseSecond(eraseSecond, *reinterpret_cast<char **>(self + 0xc0));
  *reinterpret_cast<char **>(self + 0xc4) = self + 0xbc;
  *reinterpret_cast<char **>(self + 0xc0) = 0;
  *reinterpret_cast<char **>(self + 0xc8) = self + 0xbc;
  *reinterpret_cast<uint32_t *>(self + 0xcc) = 0;
}

// ---- clearPreBlocksMesh @ 0x0079327c ----
void MapEditPreview::clearPreBlocksMesh()
{
  uintptr_t cur = (uintptr_t)*thAt<0x9c, uint32_t>(this);
  uintptr_t const end = (uintptr_t)*thAt<0xa0, uint32_t>(this);
  if (3 < (int32_t)(end - cur)) {
    uint32_t i = 0;
    do {
      uint32_t const off = i * 4;
      uintptr_t const item = (uintptr_t)*reinterpret_cast<uint32_t *>(cur + off);
      if (item != 0) {
        uintptr_t const vt = (uintptr_t)*reinterpret_cast<uint32_t *>(item);
        reinterpret_cast<void (*)()>(*reinterpret_cast<uint32_t *>(vt + 0x38))();
        reinterpret_cast<void (*)()>(*reinterpret_cast<uint32_t *>(vt + 0x18))();
        *reinterpret_cast<uint32_t *>(cur + off) = 0;
        cur = (uintptr_t)*thAt<0x9c, uint32_t>(this);
      }
      i = i + 1;
    } while (i < (uint32_t)((int32_t)(end - cur) >> 2));
  }
  *thAt<0xa0, uint32_t>(this) = (uint32_t)cur;
  return;
}

void MapEditPreview::copyPreview(int arg0, int arg1, WCoord arg2)
{
  auto_00797200((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2));
}

void MapEditPreview::createPreMesh(_cg_tmpl_std_map_Section_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData_std_less_Section_std_allocator_std_pair_Section_const_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData const* arg0)
{
  auto_007953c0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

int * MapEditPreview::createPreMeshStack(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData, bool)
{
  return 0;
}

void MapEditPreview::filterNoNeedShowPreBlock(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData* arg0)
{
  auto_00793944((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void MapEditPreview::getCenterPosWihtBlocks(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData arg0)
{
  auto_0079385c((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

int * MapEditPreview::getPreBlocks()
{
  return 0;
}

void MapEditPreview::getPreBlocksWithParam(MAP_EDIT_PARAM* arg0, MAP_EDIT_POS* arg1, ClientPlayer* arg2)
{
  auto_00794498((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)arg2));
}

void MapEditPreview::getPreContainBlockId()
{
  auto_007932ec((undefined4 *)((uintptr_t)this));
}

int MapEditPreview::getSection(WCoord)
{
  return (int)0;
}

WCoord MapEditPreview::getSectionOrigin(WCoord pos)
{
  /* 0x007938f8: 三轴坐标各自向 -inf 按 16 对齐 (Section 粒度). */
  WCoord out;
  out.x = pos.x & ~15;
  out.y = pos.y & ~15;
  out.z = pos.z & ~15;
  return out;
}

int * MapEditPreview::getStackCopyPreBlocks()
{
  return 0;
}

void MapEditPreview::getStackCopyPreBlocksWithParam(MAP_EDIT_PARAM* arg0, MAP_EDIT_POS* arg1)
{
  auto_00795950((undefined4 *)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1));
}

int MapEditPreview::handleStackDirection(MAP_EDIT_POS*)
{
  return (int)0;
}

undefined4 MapEditPreview::isEqualToPreBlocks(_cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData)
{
  return (undefined4)0;
}

void MapEditPreview::setPosition(float arg0, float arg1, float arg2)
{
  auto_00792eb8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void MapEditPreview::stackAimPoint(WCoord arg0)
{
  auto_007969a0((int)((uintptr_t)this), (int *****)((uintptr_t)&arg0));
}

undefined4 MapEditPreview::twoPointDistance(WCoord, WCoord)
{
  return (undefined4)0;
}

int * MapEditPreview::update(MAP_EDIT_PARAM*, MAP_EDIT_POS*, _cg_tmpl_std_vector_MapEdittPreBlocksData_std_allocator_MapEdittPreBlocksData)
{
  return 0;
}

static_assert(sizeof(MapEditPreview_layout32) == 208, "sizeof mismatch for MapEditPreview");
static_assert(offsetof(MapEditPreview_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0064_u8) == 100, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0065_u8) == 101, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0078_ptr) == 120, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f008c_u8) == 140, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00b4_ptr) == 180, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_0024) == 36, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_002e) == 46, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_002f) == 47, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_0066) == 102, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_008d) == 141, "offset mismatch");
static_assert(offsetof(MapEditPreview_layout32, _pad_00b8) == 184, "offset mismatch");


static void auto_00793188(int param_1){
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 0x78);
  iVar6 = iVar2 - *(int *)(param_1 + 0x74);
  uVar1 = (iVar6 >> 2) * -0x55555555;
  if (uVar1 != 0) {
    uVar7 = 1;
    while( true ) {
      iVar6 = iVar6 + -0xc;
      *(int **)(param_1 + 0x78) = (int *)(iVar2 + -0xc);
      if (*(int *)(iVar2 + -0xc) != 0) {
        FUN_00a379c4();
      }
      iVar4 = 0;
      piVar3 = (int *)(*(int *)(param_1 + 0x80) + iVar6);
      iVar2 = *piVar3;
      if (3 < piVar3[1] - iVar2) {
        do {
          iVar5 = iVar4 * 4;
          (**(code **)(**(int **)(iVar2 + iVar5) + 0x38))();
          piVar3 = (int *)(*(int *)(param_1 + 0x80) + iVar6);
          iVar2 = *piVar3;
          if (*(int **)(iVar2 + iVar5) != (int *)0x0) {
            (**(code **)(**(int **)(iVar2 + iVar5) + 0x18))();
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + iVar6) + iVar5) = 0;
            piVar3 = (int *)(*(int *)(param_1 + 0x80) + iVar6);
            iVar2 = *piVar3;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < piVar3[1] - iVar2 >> 2);
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x84) + -0xc);
      *(int **)(param_1 + 0x84) = piVar3;
      if (*piVar3 != 0) {
        FUN_00a379c4();
      }
      uVar7 = uVar7 + 1;
      if (uVar1 < uVar7) break;
      iVar2 = *(int *)(param_1 + 0x78);
    }
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))();
    if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x18))();
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return;
}





static void auto_0079385c(int *param_1, undefined4 param_2, undefined4 *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar5 = (int *)*param_3;
  if (((intptr_t)param_3[1] - (intptr_t)piVar5 >> 2) * 0x38e38e39 == 0) {
    iVar7 = 0;
    iVar3 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar5;
    iVar7 = piVar5[2];
    iVar3 = piVar5[1];
    iVar8 = iVar7;
    iVar9 = iVar2;
    iVar10 = iVar3;
    do {
      iVar6 = *piVar5;
      if (iVar9 < iVar6) {
        iVar9 = iVar6;
      }
      iVar1 = piVar5[1];
      if (iVar3 < iVar1) {
        iVar3 = iVar1;
      }
      iVar4 = piVar5[2];
      if (iVar7 < iVar4) {
        iVar7 = iVar4;
      }
      if (iVar6 < iVar2) {
        iVar2 = iVar6;
      }
      if (iVar1 < iVar10) {
        iVar10 = iVar1;
      }
      if (iVar4 < iVar8) {
        iVar8 = iVar4;
      }
      piVar5 = piVar5 + 9;
    } while ((int *)param_3[1] != piVar5);
    iVar2 = (iVar2 + iVar9) / 2;
    iVar3 = (iVar10 + iVar3) / 2;
    iVar7 = (iVar7 + iVar8) / 2;
  }
  *param_1 = iVar2;
  param_1[1] = iVar3;
  param_1[2] = iVar7;
  return;
}





static void auto_00797850(int param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (((param_2[6] == 0) && (param_2[7] == 0)) && (param_2[8] == 0)) {
    return;
  }
  if (((param_2[3] == 0) && (param_2[4] == 0)) && (param_2[5] == 0)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  iVar4 = param_2[6] - param_2[3];
  iVar6 = param_2[7] - param_2[4];
  iVar3 = param_2[8] - param_2[5];
  if (iVar4 < 0) {
    iVar4 = iVar4 + -1;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  iVar7 = iVar6 + 1;
  if (iVar6 < 0) {
    iVar7 = iVar6 + -1;
  }
  iVar6 = iVar3 + 1;
  if (iVar3 < 0) {
    iVar6 = iVar3 + -1;
  }
  iVar3 = func_0x00792c8c();
  if (iVar3 - 1U < 2) {
    iVar1 = param_2[3];
    if (param_2[6] < iVar1) {
      if (iVar3 != 1) {
code_r0x00797924:
        iVar1 = param_2[6];
      }
    }
    else if (iVar3 == 1) goto code_r0x00797924;
    uVar5 = *param_2 - iVar1 >> 0x1f;
    uVar5 = (*param_2 - iVar1) + uVar5 ^ uVar5;
    iVar1 = iVar4;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1c) <= (intptr_t)uVar5) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x1c);
    }
joined_r0x00797944:
    if (0 < (intptr_t)uVar5) {
      uVar2 = FUN_00a37b20(uVar5,iVar1 + (iVar1 >> 0x1f) ^ iVar1 >> 0x1f);
      goto code_r0x007978d0;
    }
  }
  else if (iVar3 - 3U < 2) {
    iVar1 = param_2[4];
    if (param_2[7] < iVar1) {
      if (iVar3 != 3) goto code_r0x0079799c;
    }
    else if (iVar3 == 3) {
code_r0x0079799c:
      iVar1 = param_2[7];
    }
    uVar5 = param_2[1] - iVar1 >> 0x1f;
    uVar5 = (param_2[1] - iVar1) + uVar5 ^ uVar5;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1c) <= (intptr_t)uVar5) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x1c);
    }
    if (0 < (intptr_t)uVar5) {
      uVar2 = FUN_00a37b20(uVar5,iVar7 + (iVar7 >> 0x1f) ^ iVar7 >> 0x1f);
      goto code_r0x007978d0;
    }
  }
  else if (iVar3 - 5U < 2) {
    iVar1 = param_2[5];
    if (param_2[8] < iVar1) {
      if (iVar3 != 5) goto code_r0x007979a4;
    }
    else if (iVar3 == 5) {
code_r0x007979a4:
      iVar1 = param_2[8];
    }
    uVar5 = param_2[2] - iVar1 >> 0x1f;
    uVar5 = (param_2[2] - iVar1) + uVar5 ^ uVar5;
    iVar1 = iVar6;
    if (*(int *)(*(int *)(param_1 + 4) + 0x1c) <= (intptr_t)uVar5) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uVar5 = *(uint *)(*(int *)(param_1 + 4) + 0x1c);
    }
    goto joined_r0x00797944;
  }
  uVar2 = 0;
code_r0x007978d0:
  func_0x00797200(param_1,uVar2,iVar3,iVar4,iVar7,iVar6);
  return;
}





static void auto_007953c0(int param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uStack_30;
  int aiStack_2c [2];
  
  iVar7 = *(int *)(**(int **)(iRam007956e8 + 0x7953d6) + 0x90);
  func_0x0079327c();
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  iVar12 = *(int *)(param_2 + 0xc);
  do {
    if (param_2 + 4 == iVar12) {
      if (((iVar7 != 0) && (*(int *)(iVar7 + 0x5c0) != 0)) &&
         (iVar12 = *(int *)(*(int *)(iVar7 + 0x5c0) + 4), iVar12 != 0)) {
        iVar19 = 0;
        iVar7 = *(int *)(param_1 + 0x9c);
        if (3 < *(int *)(param_1 + 0xa0) - iVar7) {
          do {
            piVar2 = *(int **)(iVar19 * 4 + iVar7);
            (**(code **)(*piVar2 + 0x34))(piVar2,iVar12,0);
            iVar7 = *(int *)(param_1 + 0x9c);
            iVar19 = iVar19 + 1;
          } while (iVar19 < *(int *)(param_1 + 0xa0) - iVar7 >> 2);
        }
      }
      return;
    }
    uVar17 = **(undefined4 **)(iVar12 + 0x14);
    uVar20 = (*(undefined4 **)(iVar12 + 0x14))[2];
    piVar2 = (int *)FUN_00a37a0c(0x648);
    func_0x009cc274(piVar2,iVar7,uVar17,uVar20,0);
    piVar1 = (int *)FUN_00a37a0c(0xa8);
    func_0x009d9554(piVar1,piVar2,0);
    iVar19 = *(int *)(iVar12 + 0x10);
    piVar1[3] = *(int *)(iVar19 + 0xc);
    piVar1[4] = *(int *)(iVar19 + 0x10);
    piVar1[5] = *(int *)(iVar19 + 0x14);
    func_0x009d97b8(piVar1);
    iVar19 = *(int *)(iVar12 + 0x14);
    if (0x23 < *(int *)(iVar12 + 0x18) - iVar19) {
      iVar18 = 0;
      do {
        piVar5 = (int *)(iVar19 + iVar18 * 0x24);
        iVar13 = *piVar5;
        iVar19 = piVar1[3];
        iVar8 = piVar1[4];
        iVar14 = piVar5[1];
        iVar9 = piVar1[5];
        iVar15 = piVar5[2];
        iVar10 = piVar1[6];
        iVar16 = piVar5[7];
        if (iVar10 == 0) {
          func_0x009d97b8(piVar1);
          iVar10 = piVar1[6];
        }
        func_0x009c7a50(iVar10 + (iVar13 - iVar19 |
                                 (iVar14 - iVar8) * 0x100 | (iVar15 - iVar9) * 0x10) * 2,iVar16,0);
        iVar19 = *(int *)(iVar12 + 0x14);
        iVar18 = iVar18 + 1;
      } while (iVar18 < (*(int *)(iVar12 + 0x18) - iVar19 >> 2) * 0x38e38e39);
    }
    uStack_30 = FUN_00ea7038(iRam007956ec + 0x7954c6,0xffffffff);
    if (*(char *)(param_1 + 0x8c) == '\0') {
      aiStack_2c[0] = FUN_00ea7038(iRam007956f0 + 0x7954de,0xffffffff);
      func_0x00ea71e4(&uStack_30,aiStack_2c);
      FUN_00ea7180(aiStack_2c[0]);
    }
    aiStack_2c[0] = func_0x009dbe7c(piVar1,&uStack_30);
    if (aiStack_2c[0] != 0) {
      piVar5 = *(int **)(param_1 + 0xa0);
      if (piVar5 == *(int **)(param_1 + 0xa4)) {
        func_0x007731f8(param_1 + 0x9c,aiStack_2c);
      }
      else {
        iVar19 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = aiStack_2c[0];
          iVar19 = *(int *)(param_1 + 0xa0);
        }
        *(int *)(param_1 + 0xa0) = iVar19 + 4;
      }
      piVar5 = *(int **)(param_1 + 0x94);
      if (piVar5 == *(int **)(param_1 + 0x98)) {
        piVar11 = *(int **)(param_1 + 0x90);
        iVar19 = (intptr_t)piVar5 - (intptr_t)piVar11;
        iVar18 = iVar19 >> 2;
        if (iVar18 * -0x55555555 == 0) {
          iVar18 = 0xc;
code_r0x007955f8:
          piVar3 = (int *)FUN_00a37a0c(iVar18);
          piVar11 = *(int **)(param_1 + 0x90);
          piVar5 = *(int **)(param_1 + 0x94);
          iVar19 = (intptr_t)piVar5 - (intptr_t)piVar11;
          piVar21 = piVar3 + 3;
        }
        else {
          uVar6 = iVar18 * 0x55555556;
          if ((uVar6 < (uintptr_t)(iVar18 * -0x55555555)) || (uRam007956f8 < uVar6)) {
            iVar18 = -4;
            goto code_r0x007955f8;
          }
          iVar18 = iVar18 * 8;
          if (uVar6 != 0) goto code_r0x007955f8;
          piVar3 = (int *)0x0;
          piVar21 = (int *)&PrefetchAbort;
        }
        piVar4 = (int *)((intptr_t)piVar3 + iVar19);
        if (piVar4 != (int *)0x0) {
          *piVar4 = piVar1[3];
          piVar4[1] = piVar1[4];
          piVar4[2] = piVar1[5];
          piVar5 = *(int **)(param_1 + 0x94);
          piVar11 = *(int **)(param_1 + 0x90);
        }
        if (piVar11 != piVar5) {
          piVar21 = piVar11;
          piVar4 = piVar3;
          do {
            if (piVar4 != (int *)0x0) {
              *piVar4 = *piVar21;
              piVar4[1] = piVar21[1];
              piVar4[2] = piVar21[2];
            }
            piVar21 = piVar21 + 3;
            piVar4 = piVar4 + 3;
          } while (piVar21 != piVar5);
          uVar6 = (intptr_t)piVar5 - (intptr_t)(piVar11 + 3);
          piVar5 = *(int **)(param_1 + 0x90);
          piVar21 = piVar3 + (((uVar6 >> 2) * iRam007956f4 & 0x3fffffff) + 1) * 3 + 3;
        }
        if (piVar5 != (int *)0x0) {
          FUN_00a379c4();
        }
        *(int **)(param_1 + 0x90) = piVar3;
        *(int **)(param_1 + 0x94) = piVar21;
        *(int *)(param_1 + 0x98) = (intptr_t)piVar3 + iVar18;
      }
      else {
        iVar19 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = piVar1[3];
          piVar5[1] = piVar1[4];
          piVar5[2] = piVar1[5];
          iVar19 = *(int *)(param_1 + 0x94);
        }
        *(int *)(param_1 + 0x94) = iVar19 + 0xc;
      }
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_00ea7180(uStack_30);
    iVar12 = FUN_00a37a00(iVar12);
  } while( true );
}





/* WARNING: Possible PIC construction at 0x007946ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00794e52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007950fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007951aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007951e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x007950fe) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static int * auto_00794498(int *param_1, int param_2, int *param_3, int *param_4, int param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int extraout_r1;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint extraout_r12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  uint uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (*param_3 == 1) {
    uVar18 = param_3[6];
    iVar19 = param_3[1];
    if (iVar19 == 1) {
      iVar15 = param_3[3];
      iVar12 = *param_4;
      iVar19 = param_4[1];
      iVar21 = iVar15 / 2;
      iVar22 = param_3[5];
      iVar25 = param_4[2];
      iVar13 = iVar22 / 2;
      iVar14 = param_3[4];
      iVar10 = iVar14 / 2;
      if (0 < iVar15) {
        uStack_c8 = 0;
        do {
          uStack_b8 = 0;
          uVar18 = uStack_c8 + (iVar12 - iVar21);
          if (0 < iVar14) {
            do {
              if (0 < iVar22) {
                iVar14 = 0;
                uVar16 = uStack_b8 + (iVar25 - iVar10);
                do {
                  while( true ) {
                    uStack_30 = 0x67;
                    uStack_40 = 0;
                    uStack_3c = 0;
                    uStack_38 = 0;
                    uStack_34 = 0;
                    uStack_2c = 0;
                    uStack_48 = iVar14 + (iVar19 - iVar13);
                    if ((((((char)param_3[7] == '\0') || (uStack_b8 == 0 || uStack_c8 == 0)) ||
                         (iVar14 == 0)) ||
                        ((param_3[3] + -1 == uStack_c8 || (iVar22 + -1 == iVar14)))) ||
                       (param_3[4] + -1 == uStack_b8)) break;
code_r0x00794d36:
                    iVar14 = iVar14 + 1;
                    if (iVar22 <= iVar14) goto code_r0x00794d94;
                  }
                  puVar23 = (uint *)param_1[1];
                  if (puVar23 == (uint *)param_1[2]) {
                    uStack_4c = uVar18;
                    uStack_44 = uVar16;
                    func_0x00794034(param_1,&uStack_4c);
                    iVar22 = param_3[5];
                    goto code_r0x00794d36;
                  }
                  iVar15 = 0;
                  if (puVar23 != (uint *)0x0) {
                    *puVar23 = uVar18;
                    puVar23[1] = uStack_48;
                    puVar23[2] = uVar16;
                    puVar23[3] = 0;
                    puVar23[4] = 0;
                    puVar23[5] = 0;
                    puVar23[6] = 0;
                    puVar23[7] = 0x67;
                    puVar23[8] = 0;
                    iVar15 = param_1[1];
                  }
                  param_1[1] = iVar15 + 0x24;
                  iVar22 = param_3[5];
                  iVar14 = iVar14 + 1;
                } while (iVar14 < iVar22);
code_r0x00794d94:
                iVar14 = param_3[4];
              }
              uStack_b8 = uStack_b8 + 1;
            } while ((intptr_t)uStack_b8 < iVar14);
            iVar15 = param_3[3];
          }
          uStack_c8 = uStack_c8 + 1;
        } while ((intptr_t)uStack_c8 < iVar15);
      }
    }
    else if (iVar19 == 2) {
      iVar14 = param_3[5];
      iVar19 = (uVar18 + 1) * 2;
      iVar15 = param_4[1];
      iVar12 = iVar14 / 2;
      iVar10 = *param_4;
      iVar13 = param_4[2];
      if (-1 < iVar19) {
        uVar16 = iVar10 + ~uVar18;
        do {
          uVar27 = iVar13 + ~uVar18;
          do {
            if (0 < iVar14) {
              iStack_d0 = 0;
              do {
                iVar14 = func_0x00792e24(param_2,*param_4,param_4[1],param_4[2],uVar16,param_4[1],
                                         uVar27);
                if (iVar14 < (intptr_t)(uVar18 + 1)) {
                  uStack_40 = 0;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  uStack_2c = 0;
                  uStack_30 = 0x67;
                  uStack_48 = (iVar15 - iVar12) + iStack_d0;
                  uStack_4c = uVar16;
                  uStack_44 = uVar27;
                  if (((intptr_t)uVar18 <= iVar14) || ((char)param_3[7] == '\0')) {
                    puVar23 = (uint *)param_1[1];
                    if (puVar23 == (uint *)param_1[2]) {
                      func_0x00794034(param_1,&uStack_4c);
                    }
                    else {
                      iVar14 = 0;
                      if (puVar23 != (uint *)0x0) {
                        *puVar23 = uVar16;
                        puVar23[1] = uStack_48;
                        puVar23[2] = uVar27;
                        puVar23[3] = 0;
                        puVar23[4] = 0;
                        puVar23[5] = 0;
                        puVar23[6] = 0;
                        puVar23[7] = 0x67;
                        puVar23[8] = 0;
                        iVar14 = param_1[1];
                      }
                      param_1[1] = iVar14 + 0x24;
                    }
                  }
                }
                iVar14 = param_3[5];
                iStack_d0 = iStack_d0 + 1;
              } while (iStack_d0 < iVar14);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 != (iVar13 - uVar18) + iVar19);
          uVar16 = uVar16 + 1;
        } while (uVar16 != (iVar10 - uVar18) + iVar19);
      }
    }
    else {
      if (iVar19 == 3) {
        func_0x0079500e();
        iVar19 = extraout_r3;
      }
      if (iVar19 == 4) {
        func_0x00794eaa();
        iVar19 = extraout_r3_00;
      }
      if (iVar19 == 5) {
        func_0x00795212();
        iVar19 = extraout_r3_01;
      }
      if (iVar19 == 6) {
        func_0x00ed0994(iRam007953b4 + 0x79510e,uRam007953b8,2);
        func_0x00ed09b4(iRam007953bc + 0x79511a,param_4[3],param_4[4],param_4[5]);
        uVar1 = FUN_00a379d0(param_4[3]);
        uVar2 = FUN_00a379d0(param_4[4]);
        uVar3 = FUN_00a379d0(param_4[5]);
        uVar4 = FUN_00a379d0(*param_4);
        uVar18 = func_0x00a37dd4(uVar4,uVar1);
        uVar4 = FUN_00a379d0(param_4[1]);
        uVar4 = func_0x00a37dd4(uVar4,uVar2);
        uVar5 = FUN_00a379d0(param_4[2]);
        uVar5 = func_0x00a37dd4(uVar5,uVar3);
        uStack_58 = uVar18;
        uStack_54 = uVar4;
        uStack_50 = uVar5;
        func_0x00792c0c(&uStack_58);
        uVar6 = FUN_00a37cf4(uVar18,uVar18);
        uVar4 = FUN_00a37cf4(uVar4,uVar4);
        uVar4 = func_0x00a37b78(uVar6,uVar4);
        uVar5 = FUN_00a37cf4(uVar5,uVar5);
        func_0x00a37b78(uVar4,uVar5);
        func_0x00642544();
        iVar19 = FUN_00a37bb4();
        if (-1 < iVar19) {
          iVar10 = 0;
          while( true ) {
            uStack_40 = 0;
            uStack_30 = 0x67;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_2c = 0;
            uStack_4c = FUN_00a37bb4(uVar1);
            uStack_48 = FUN_00a37bb4(uVar2);
            uStack_44 = FUN_00a37bb4(uVar3);
            func_0x00794148(param_1,&uStack_4c);
            iVar10 = iVar10 + 1;
            if (iVar19 < iVar10) break;
            uVar1 = func_0x00a37b78(uVar1,uStack_58);
            uVar2 = func_0x00a37b78(uVar2,uStack_54);
            uVar3 = func_0x00a37b78(uVar3,uStack_50);
          }
        }
      }
      else if (iVar19 == 7) {
        iVar12 = param_4[4];
        iVar10 = param_4[1];
        iVar21 = *param_4;
        iVar14 = param_4[2];
        iVar19 = param_4[3];
        iVar15 = param_4[5];
        uVar18 = iVar10 - iVar12 >> 0x1f;
        uVar18 = (iVar10 - iVar12) + uVar18 ^ uVar18;
        uVar16 = iVar14 - iVar15 >> 0x1f;
        iVar13 = *(int *)(param_2 + 4);
        uVar29 = CONCAT44(*(int *)(iVar13 + 4),iVar19);
        uVar27 = iVar21 - iVar19 >> 0x1f;
        if (*(int *)(iVar13 + 4) < (intptr_t)((iVar21 - iVar19) + uVar27 ^ uVar27)) {
          if (iVar21 <= iVar19) {
            uVar29 = func_0x007950fe();
            uVar18 = extraout_r12;
          }
          iVar21 = (intptr_t)uVar29 + (intptr_t)((ulonglong)uVar29 >> 0x20);
        }
        iVar19 = *(int *)(iVar13 + 0xc);
        if (iVar19 < (intptr_t)uVar18) {
          if (iVar10 <= iVar12) {
            func_0x007953a6();
            iVar19 = extraout_r1;
          }
          iVar10 = iVar19 + iVar12;
        }
        iVar19 = *(int *)(iVar13 + 8);
        if (iVar19 < (intptr_t)((iVar14 - iVar15) + uVar16 ^ uVar16)) {
          if (iVar14 <= iVar15) {
            func_0x007953ae();
            iVar19 = extraout_r3_02;
          }
          iVar14 = iVar15 + iVar19;
        }
        uVar1 = FUN_00a379d0();
        uVar2 = FUN_00a379d0(iVar12);
        uVar3 = FUN_00a379d0(iVar15);
        uVar4 = FUN_00a379d0(iVar21);
        uVar5 = FUN_00a379d0(iVar10);
        uVar6 = FUN_00a379d0(iVar14);
        uVar18 = func_0x00a37dd4(uVar4,uVar1);
        uVar16 = func_0x00a37dd4(uVar5,uVar2);
        uVar27 = func_0x00a37dd4(uVar6,uVar3);
        uStack_58 = uVar18;
        uStack_54 = uVar16;
        uStack_50 = uVar27;
        func_0x00792c0c(&uStack_58);
        uVar7 = FUN_00a37cf4(uVar18,uVar18);
        uVar8 = FUN_00a37cf4(uVar16,uVar16);
        uVar9 = FUN_00a37cf4(uVar27,uVar27);
        uVar7 = func_0x00a37b78(uVar7,uVar8);
        func_0x00a37b78(uVar7,uVar9);
        func_0x00642544();
        iVar19 = FUN_00a37bb4();
        iVar10 = param_3[0x13];
        if (-1 < iVar19) {
          uVar20 = iVar10 - 1;
          iStack_b4 = 0;
          uVar7 = uVar1;
          uStack_d8 = uVar2;
          uStack_cc = uVar3;
          if (1 < uVar20) goto code_r0x00794814;
code_r0x00794e7e:
          uStack_c8 = FUN_00a37bb4(uVar18 & 0x7fffffff);
code_r0x00794e90:
          do {
            if ((intptr_t)uStack_c8 < 1) {
              uStack_c8 = 1;
            }
            do {
              uVar28 = 0;
              do {
                while( true ) {
                  if (uVar20 < 2) {
                    iVar12 = func_0x00a37d54(uVar1,uVar4);
                    uVar24 = -(uintptr_t)(iVar12 != 0) & 1;
                    iVar12 = FUN_00a37bb4(uVar1);
                    uVar26 = iVar12 + (-uVar24 ^ uVar28) + uVar24;
                    uVar24 = FUN_00a37bb4(uStack_d8);
                    uStack_44 = FUN_00a37bb4(uStack_cc);
                  }
                  else if (iVar10 - 3U < 2) {
                    iVar12 = func_0x00a37d54(uVar2,uVar5);
                    uVar24 = -(uintptr_t)(iVar12 != 0) & 1;
                    uVar26 = FUN_00a37bb4(uVar7);
                    iVar12 = FUN_00a37bb4(uVar2);
                    uVar24 = iVar12 + (-uVar24 ^ uVar28) + uVar24;
                    uStack_44 = FUN_00a37bb4(uStack_cc);
                  }
                  else if (iVar10 - 5U < 2) {
                    iVar12 = func_0x00a37d54(uVar3,uVar6);
                    uVar17 = -(uintptr_t)(iVar12 != 0) & 1;
                    uVar26 = FUN_00a37bb4(uVar7);
                    uVar24 = FUN_00a37bb4(uStack_d8);
                    iVar12 = FUN_00a37bb4(uVar3);
                    uStack_44 = iVar12 + (-uVar17 ^ uVar28) + uVar17;
                  }
                  else {
                    uStack_44 = 0;
                    uVar24 = 0;
                    uVar26 = 0;
                  }
                  uStack_30 = 0x67;
                  puVar23 = (uint *)param_1[1];
                  uStack_40 = 0;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  uStack_2c = 0;
                  uStack_4c = uVar26;
                  uStack_48 = uVar24;
                  if (puVar23 != (uint *)param_1[2]) break;
                  func_0x00794034(param_1,&uStack_4c);
                  uVar28 = uVar28 + 1;
                  if (uVar28 == uStack_c8) goto code_r0x00794e46;
                }
                iVar12 = 0;
                if (puVar23 != (uint *)0x0) {
                  *puVar23 = uVar26;
                  puVar23[1] = uVar24;
                  puVar23[2] = uStack_44;
                  puVar23[3] = 0;
                  puVar23[4] = 0;
                  puVar23[5] = 0;
                  puVar23[6] = 0;
                  puVar23[7] = 0x67;
                  puVar23[8] = 0;
                  iVar12 = param_1[1];
                }
                param_1[1] = iVar12 + 0x24;
                uVar28 = uVar28 + 1;
              } while (uVar28 != uStack_c8);
code_r0x00794e46:
              iStack_b4 = iStack_b4 + 1;
              if (iVar19 < iStack_b4) {
                return param_1;
              }
              uVar7 = func_0x00a37b78(uVar7,uStack_58);
              uStack_d8 = func_0x00a37b78(uStack_d8,uStack_54);
              uStack_cc = func_0x00a37b78(uStack_cc,uStack_50);
              if (uVar20 < 2) goto code_r0x00794e7e;
code_r0x00794814:
              if (iVar10 - 3U < 2) {
                uStack_c8 = FUN_00a37bb4(uVar16 & 0x7fffffff);
                goto code_r0x00794e90;
              }
              uStack_c8 = 1;
            } while (1 < iVar10 - 5U);
            uStack_c8 = FUN_00a37bb4(uVar27 & 0x7fffffff);
          } while( true );
        }
      }
    }
  }
  else if (((param_5 != 0) && (*param_3 == 2)) &&
          ((iVar19 = param_4[6], iVar19 != 0 || ((param_4[7] != 0 || (param_4[8] != 0)))))) {
    iVar10 = param_4[3];
    if ((iVar10 == 0) && (param_4[4] == 0)) {
      iVar13 = param_4[5];
      if (iVar13 == 0) {
        return param_1;
      }
      iVar12 = 0;
    }
    else {
      iVar12 = param_4[4];
      iVar13 = param_4[5];
    }
    piVar11 = *(int **)(param_5 + 0x90);
    uStack_ac = iVar19 - iVar10 >> 0x1f;
    uStack_ac = (iVar19 - iVar10) + uStack_ac ^ uStack_ac;
    iVar14 = param_4[7] - iVar12;
    uVar18 = iVar14 >> 0x1f;
    uVar18 = iVar14 + uVar18 ^ uVar18;
    iVar14 = param_4[8] - iVar13;
    uVar16 = iVar14 >> 0x1f;
    uVar16 = iVar14 + uVar16 ^ uVar16;
    iVar14 = *(int *)(param_2 + 4);
    uVar27 = *(uint *)(iVar14 + 0x10);
    if ((intptr_t)uVar27 <= (intptr_t)uStack_ac) {
      uStack_ac = uVar27;
      if (iVar10 < iVar19) {
        param_4[6] = iVar10 + uVar27;
        iVar14 = *(int *)(param_2 + 4);
      }
      else {
        param_4[6] = iVar10 - uVar27;
        iVar14 = *(int *)(param_2 + 4);
      }
    }
    uStack_b0 = *(uint *)(iVar14 + 0x18);
    if ((intptr_t)uVar18 < (intptr_t)uStack_b0) {
      uStack_b0 = uVar18;
    }
    else if (iVar12 < param_4[7]) {
      param_4[7] = *(int *)(iVar14 + 0x10) + iVar12;
      iVar14 = *(int *)(param_2 + 4);
    }
    else {
      param_4[7] = iVar12 - *(int *)(iVar14 + 0x10);
      iVar14 = *(int *)(param_2 + 4);
    }
    uStack_cc = *(uint *)(iVar14 + 0x14);
    if ((intptr_t)uVar16 < (intptr_t)uStack_cc) {
      uStack_cc = uVar16;
    }
    else if (iVar13 < param_4[8]) {
      param_4[8] = iVar13 + uStack_cc;
    }
    else {
      param_4[8] = iVar13 - uStack_cc;
    }
    uStack_b8 = 0;
    if (-1 < (intptr_t)uStack_ac) {
      do {
        uStack_d8 = 0;
        if (-1 < (intptr_t)uStack_b0) {
          do {
            uVar18 = 0;
            if (-1 < (intptr_t)uStack_cc) {
              do {
                while( true ) {
                  uVar16 = (uintptr_t)(param_4[6] < param_4[3]);
                  uVar27 = (uintptr_t)(param_4[7] < param_4[4]);
                  uVar20 = (uintptr_t)(param_4[8] < param_4[5]);
                  uStack_4c = 0;
                  uStack_58 = (-uVar16 ^ uStack_b8) + uVar16 + param_4[3];
                  uStack_54 = (-uVar27 ^ uStack_d8) + uVar27 + param_4[4];
                  uStack_50 = (-uVar20 ^ uVar18) + uVar20 + param_4[5];
                  uStack_48 = 0;
                  uStack_44 = 0;
                  uStack_40 = 0;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  uStack_2c = 0;
                  uStack_30 = 0x67;
                  uStack_34 = (**(code **)(*piVar11 + 0x3c))();
                  uStack_48 = uStack_54;
                  uStack_44 = uStack_50;
                  uStack_4c = uStack_58;
                  puVar23 = (uint *)param_1[1];
                  uStack_40 = uStack_4c;
                  uStack_3c = uStack_48;
                  uStack_38 = uStack_44;
                  if (puVar23 != (uint *)param_1[2]) break;
                  func_0x00794034(param_1,&uStack_4c);
                  uVar18 = uVar18 + 1;
                  if ((intptr_t)uStack_cc < (intptr_t)uVar18) goto code_r0x00794658;
                }
                iVar19 = 0;
                if (puVar23 != (uint *)0x0) {
                  *puVar23 = uStack_58;
                  puVar23[1] = uStack_54;
                  puVar23[2] = uStack_50;
                  puVar23[3] = uStack_58;
                  puVar23[4] = uStack_54;
                  puVar23[5] = uStack_50;
                  puVar23[6] = uStack_34;
                  puVar23[7] = uStack_30;
                  puVar23[8] = uStack_2c;
                  iVar19 = param_1[1];
                }
                param_1[1] = iVar19 + 0x24;
                uVar18 = uVar18 + 1;
              } while ((intptr_t)uVar18 <= (intptr_t)uStack_cc);
            }
code_r0x00794658:
            uStack_d8 = uStack_d8 + 1;
          } while ((intptr_t)uStack_d8 <= (intptr_t)uStack_b0);
        }
        uStack_b8 = uStack_b8 + 1;
      } while ((intptr_t)uStack_b8 <= (intptr_t)uStack_ac);
    }
    iVar19 = param_3[2];
    if (iVar19 == 6) {
      func_0x00793c5c(&uStack_58,param_1);
      FUN_0079385c(&uStack_4c,param_2,&uStack_58);
      if (uStack_58 != 0) {
        FUN_00a379c4();
      }
      iVar12 = *param_4;
      iVar19 = 0;
      iVar13 = param_4[1];
      iVar14 = param_4[2];
      iVar15 = 0;
      iVar10 = *param_1;
      if (0x23 < param_1[1] - iVar10) {
        do {
          iVar15 = iVar15 + 1;
          *(int *)(iVar10 + iVar19) = *(int *)(iVar10 + iVar19) - (uStack_4c - iVar12);
          *(uint *)(*param_1 + iVar19 + 4) = *(int *)(*param_1 + iVar19 + 4) - (uStack_48 - iVar13);
          iVar10 = *param_1 + iVar19;
          iVar19 = iVar19 + 0x24;
          *(uint *)(iVar10 + 8) = *(int *)(iVar10 + 8) - (uStack_44 - iVar14);
          iVar10 = *param_1;
        } while (iVar15 < (param_1[1] - iVar10 >> 2) * 0x38e38e39);
      }
      iVar19 = param_3[2];
    }
    if (iVar19 == 7) {
      func_0x00793c5c(&uStack_4c,param_1);
      FUN_0079385c(&uStack_58,param_2,&uStack_4c);
      if (uStack_4c != 0) {
        FUN_00a379c4();
      }
      if (param_3[0x11] == 0xb4) {
        uStack_d8 = uRam00794c90;
        uStack_d4 = uRam00794c94;
        uVar1 = uRam00794c80;
        uVar2 = uRam00794c84;
      }
      else if (param_3[0x11] == 0x10e) {
        uStack_d8 = uRam00794c80;
        uStack_d4 = uRam00794c84;
        uVar1 = uRam00794c90;
        uVar2 = uRam00794c94;
      }
      else {
        uStack_d8 = uRam00794c80;
        uStack_d4 = uRam00794c84;
        uVar1 = uRam00794c88;
        uVar2 = uRam00794c8c;
      }
      iVar19 = *param_1;
      if (0x23 < param_1[1] - iVar19) {
        iVar10 = 0;
        uStack_b8 = 0;
        do {
          *(int *)(iVar19 + iVar10) = *(int *)(iVar19 + iVar10) + param_3[0xe];
          *(int *)(*param_1 + iVar10 + 4) = *(int *)(*param_1 + iVar10 + 4) + param_3[0xf];
          *(int *)(*param_1 + iVar10 + 8) = *(int *)(*param_1 + iVar10 + 8) + param_3[0x10];
          if ((param_3[0x11] != 0x168) && (param_3[0x11] != 0)) {
            piVar11 = (int *)(*param_1 + iVar10);
            uVar29 = func_0x00a37b54(piVar11[2] - uStack_50);
            uVar3 = (uintptr_t)((ulonglong)uVar29 >> 0x20);
            uVar30 = func_0x00a37b54(*piVar11 - uStack_58);
            uVar4 = (uintptr_t)((ulonglong)uVar30 >> 0x20);
            uVar31 = func_0x00a37b54(uStack_58);
            uVar32 = func_0x00a37d0c((intptr_t)uVar29,uVar3,uVar1,uVar2);
            uVar31 = func_0x00a37d18((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20),(intptr_t)uVar32,
                                     (intptr_t)((ulonglong)uVar32 >> 0x20));
            uVar32 = func_0x00a37d0c((intptr_t)uVar30,uVar4,uStack_d8,uStack_d4);
            func_0x00a37d18((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20),(intptr_t)uVar32,
                            (intptr_t)((ulonglong)uVar32 >> 0x20));
            iVar19 = func_0x00a37bcc();
            *piVar11 = iVar19;
            iVar19 = *param_1;
            uVar31 = func_0x00a37b54(uStack_50);
            uVar29 = func_0x00a37d0c(uStack_d8,uStack_d4,(intptr_t)uVar29,uVar3);
            uVar29 = func_0x00a37d18((intptr_t)uVar31,(intptr_t)((ulonglong)uVar31 >> 0x20),(intptr_t)uVar29,
                                     (intptr_t)((ulonglong)uVar29 >> 0x20));
            uVar30 = func_0x00a37d0c(uVar1,uVar2,(intptr_t)uVar30,uVar4);
            func_0x00a37ef0((intptr_t)uVar29,(intptr_t)((ulonglong)uVar29 >> 0x20),(intptr_t)uVar30,
                            (intptr_t)((ulonglong)uVar30 >> 0x20));
            uVar3 = func_0x00a37bcc();
            *(undefined4 *)(iVar19 + iVar10 + 8) = uVar3;
          }
          uStack_b8 = uStack_b8 + 1;
          iVar19 = *param_1;
          iVar10 = iVar10 + 0x24;
        } while ((intptr_t)uStack_b8 < (param_1[1] - iVar19 >> 2) * 0x38e38e39);
      }
    }
  }
  return param_1;
}





/* WARNING: Type propagation algorithm not settling */

static undefined4 * auto_007932ec(undefined4 *param_1, int param_2){
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar5 = *(int **)(**(int **)(iRam0079352c + 0x7932fe) + 0x90);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = *(int *)(param_2 + 0x68);
  iVar11 = 0;
  if (0x23 < *(int *)(param_2 + 0x6c) - iVar2) {
    do {
      uStack_34 = *(undefined4 *)(iVar11 * 0x24 + iVar2);
      iVar2 = iVar2 + iVar11 * 0x24;
      uStack_30 = *(undefined4 *)(iVar2 + 4);
      uStack_2c = *(undefined4 *)(iVar2 + 8);
      iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5,&uStack_34);
      if (iVar2 != 0) {
        piVar1 = (int *)*param_1;
        piVar6 = (int *)param_1[1];
        iVar7 = (intptr_t)piVar6 - (intptr_t)piVar1;
        uVar8 = iVar7 >> 2;
        piVar9 = piVar1;
        if (0 < iVar7 >> 4) {
          if ((((iVar2 != *piVar1) && (piVar9 = piVar1 + 1, iVar2 != piVar1[1])) &&
              (piVar9 = piVar1 + 2, iVar2 != piVar1[2])) &&
             (piVar9 = piVar1 + 3, iVar2 != piVar1[3])) {
            piVar3 = piVar1;
            while (piVar9 = piVar3 + 4, piVar1 + (iVar7 >> 4) * 4 != piVar9) {
              if (iVar2 == piVar3[4]) goto joined_r0x00793424;
              if (iVar2 == piVar3[5]) {
                piVar9 = piVar3 + 5;
                goto joined_r0x00793424;
              }
              if (iVar2 == piVar3[6]) {
                piVar9 = piVar3 + 6;
                goto joined_r0x00793424;
              }
              if (iVar2 == piVar3[7]) {
                piVar9 = piVar3 + 7;
                goto joined_r0x00793424;
              }
              piVar3 = piVar9;
            }
            uVar10 = (intptr_t)piVar6 - (intptr_t)piVar9 >> 2;
            goto code_r0x007933de;
          }
          goto joined_r0x00793424;
        }
        uVar10 = uVar8;
code_r0x007933de:
        if (uVar10 == 2) {
code_r0x0079343e:
          if (iVar2 == *piVar9) {
joined_r0x00793424:
            if (piVar6 != piVar9) goto code_r0x00793324;
            goto code_r0x007933ea;
          }
          piVar9 = piVar9 + 1;
code_r0x00793446:
          if (iVar2 == *piVar9) goto joined_r0x00793424;
          piVar9 = (int *)param_1[2];
        }
        else {
          if (uVar10 == 3) {
            if (iVar2 == *piVar9) goto joined_r0x00793424;
            piVar9 = piVar9 + 1;
            goto code_r0x0079343e;
          }
          if (uVar10 == 1) goto code_r0x00793446;
code_r0x007933ea:
          piVar9 = (int *)param_1[2];
        }
        if (piVar6 == piVar9) {
          if (uVar8 == 0) {
            iVar12 = 4;
code_r0x00793466:
            piVar9 = (int *)FUN_00a37a0c(iVar12);
            piVar1 = (int *)*param_1;
            piVar6 = (int *)param_1[1];
            iVar7 = (intptr_t)piVar6 - (intptr_t)piVar1;
            piStack_3c = piVar9 + 1;
          }
          else {
            uVar10 = uVar8 * 2;
            if ((uVar10 < uVar8) || (uRam00793530 < uVar10)) {
              iVar12 = -4;
              goto code_r0x00793466;
            }
            iVar12 = uVar8 << 3;
            if (uVar10 != 0) goto code_r0x00793466;
            piStack_3c = (int *)&UndefinedInstruction;
            piVar9 = (int *)0x0;
          }
          if ((int *)(iVar7 + (intptr_t)piVar9) != (int *)0x0) {
            *(int *)(iVar7 + (intptr_t)piVar9) = iVar2;
            piVar1 = (int *)*param_1;
            piVar6 = (int *)param_1[1];
          }
          if (piVar1 != piVar6) {
            piVar3 = piVar9;
            piVar4 = piVar1;
            do {
              if (piVar3 != (int *)0x0) {
                *piVar3 = *piVar4;
              }
              piVar4 = piVar4 + 1;
              piVar3 = piVar3 + 1;
            } while (piVar6 != piVar4);
            uVar8 = (intptr_t)piVar6 - (intptr_t)(piVar1 + 1);
            piVar6 = (int *)*param_1;
            piStack_3c = (int *)((uVar8 & 0xfffffffc) + 8 + (intptr_t)piVar9);
          }
          if (piVar6 != (int *)0x0) {
            FUN_00a379c4();
          }
          *param_1 = (undefined4)(uintptr_t)(piVar9);
          param_1[1] = (undefined4)(uintptr_t)(piStack_3c);
          param_1[2] = (intptr_t)piVar9 + iVar12;
        }
        else {
          iVar7 = 0;
          if (piVar6 != (int *)0x0) {
            *piVar6 = iVar2;
            iVar7 = param_1[1];
          }
          param_1[1] = iVar7 + 4;
        }
      }
code_r0x00793324:
      iVar2 = *(int *)(param_2 + 0x68);
      iVar11 = iVar11 + 1;
    } while (iVar11 < (*(int *)(param_2 + 0x6c) - iVar2 >> 2) * 0x38e38e39);
  }
  return param_1;
}





static undefined4 * auto_00795950(undefined4 *param_1, int param_2, undefined4 param_3, int **param_4){
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int extraout_r2;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *extraout_r3;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_74;
  uint uStack_6c;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iStack_64 = 0;
  piStack_60 = (int *)0x0;
  piStack_5c = (int *)0x0;
  piVar11 = param_4[6];
  if (((piVar11 == (int *)0x0) && (param_4[7] == (int *)0x0)) && (param_4[8] == (int *)0x0)) {
    return param_1;
  }
  piVar1 = param_4[3];
  if (((piVar1 == (int *)0x0) && (param_4[4] == (int *)0x0)) && (param_4[5] == (int *)0x0)) {
    return param_1;
  }
  if (**(int **)(iRam00795cd8 + 0x7959ae) == 0) {
    return param_1;
  }
  piVar7 = *(int **)(**(int **)(iRam00795cd8 + 0x7959ae) + 0x90);
  uVar8 = (intptr_t)piVar11 - (intptr_t)piVar1 >> 0x1f;
  uVar8 = ((intptr_t)piVar11 - (intptr_t)piVar1) + uVar8 ^ uVar8;
  piStack_94 = param_4[4];
  iVar9 = (intptr_t)param_4[7] - (intptr_t)piStack_94;
  uVar5 = iVar9 >> 0x1f;
  uVar5 = iVar9 + uVar5 ^ uVar5;
  piVar2 = param_4[8];
  piVar6 = param_4[5];
  uVar10 = (intptr_t)piVar2 - (intptr_t)piVar6 >> 0x1f;
  uVar10 = ((intptr_t)piVar2 - (intptr_t)piVar6) + uVar10 ^ uVar10;
  iVar9 = *(int *)(param_2 + 4);
  uStack_74 = *(uint *)(iVar9 + 0x10);
  if ((intptr_t)uVar8 < (intptr_t)uStack_74) {
    uStack_74 = uVar8;
  }
  else if ((intptr_t)piVar1 < (intptr_t)piVar11) {
    param_4[6] = (int *)(uStack_74 + (intptr_t)piVar1);
    iVar9 = *(int *)(param_2 + 4);
  }
  else {
    param_4[6] = (int *)((intptr_t)piVar1 - uStack_74);
    iVar9 = *(int *)(param_2 + 4);
  }
  uStack_80 = *(uint *)(iVar9 + 0x18);
  if ((intptr_t)uVar5 < (intptr_t)uStack_80) {
    uStack_80 = uVar5;
  }
  else if ((intptr_t)piStack_94 < (intptr_t)param_4[7]) {
    param_4[7] = (int *)((intptr_t)piStack_94 + *(int *)(iVar9 + 0x10));
    iVar9 = *(int *)(param_2 + 4);
  }
  else {
    param_4[7] = (int *)((intptr_t)piStack_94 - *(int *)(iVar9 + 0x10));
    iVar9 = *(int *)(param_2 + 4);
  }
  uStack_8c = *(uint *)(iVar9 + 0x14);
  if ((intptr_t)uVar10 < (intptr_t)uStack_8c) {
    uStack_8c = uVar10;
  }
  else if ((intptr_t)piVar6 < (intptr_t)piVar2) {
    piVar2 = (int *)((intptr_t)piVar6 + uStack_8c);
    param_4[8] = piVar2;
  }
  else {
    piVar2 = (int *)((intptr_t)piVar6 - uStack_8c);
    param_4[8] = piVar2;
  }
  if (-1 < (intptr_t)uStack_74) {
    uStack_88 = 0;
    do {
      uStack_90 = 0;
      if (-1 < (intptr_t)uStack_80) {
        do {
          if (-1 < (intptr_t)uStack_8c) {
            uVar8 = 0;
            while( true ) {
              piStack_4c = (int *)0x0;
              piStack_58 = (int *)((-(uintptr_t)((intptr_t)param_4[6] < (intptr_t)piVar1) ^ uStack_88) +
                                   (uintptr_t)((intptr_t)param_4[6] < (intptr_t)piVar1) + (intptr_t)piVar1);
              piStack_48 = (int *)0x0;
              piStack_54 = (int *)((-(uintptr_t)((intptr_t)param_4[7] < (intptr_t)piStack_94) ^ uStack_90) +
                                   (uintptr_t)((intptr_t)param_4[7] < (intptr_t)piStack_94) + (intptr_t)piStack_94);
              piStack_50 = (int *)((-(uintptr_t)((intptr_t)piVar2 < (intptr_t)piVar6) ^ uVar8) +
                                   (uintptr_t)((intptr_t)piVar2 < (intptr_t)piVar6) + (intptr_t)piVar6);
              piStack_44 = (int *)0x0;
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
              piStack_38 = (int *)0x0;
              iStack_34 = 0;
              iStack_2c = 0;
              iStack_30 = 0x67;
              iStack_34 = (**(code **)(*piVar7 + 0x3c))(piVar7,&piStack_58);
              piStack_3c = piStack_54;
              piStack_38 = piStack_50;
              piStack_48 = piStack_54;
              piStack_44 = piStack_50;
              piStack_40 = piStack_58;
              piStack_4c = piStack_58;
              if (piStack_60 == piStack_5c) {
                func_0x00794034(&iStack_64,&piStack_4c);
              }
              else {
                if (piStack_60 != (int *)0x0) {
                  *piStack_60 = (intptr_t)piStack_58;
                  piStack_60[1] = (intptr_t)piStack_54;
                  piStack_60[2] = (intptr_t)piStack_50;
                  piStack_60[3] = (intptr_t)piStack_58;
                  piStack_60[4] = (intptr_t)piStack_54;
                  piStack_60[5] = (intptr_t)piStack_50;
                  piStack_60[6] = iStack_34;
                  piStack_60[7] = iStack_30;
                  piStack_60[8] = iStack_2c;
                }
                piStack_60 = piStack_60 + 9;
              }
              if ((intptr_t)uStack_8c < (intptr_t)(uVar8 + 1)) break;
              uVar8 = uVar8 + 1;
              piVar1 = param_4[3];
              piStack_94 = param_4[4];
              piVar2 = param_4[8];
              piVar6 = param_4[5];
            }
            piVar1 = param_4[3];
            piStack_94 = param_4[4];
            piVar2 = param_4[8];
            piVar6 = param_4[5];
          }
          uStack_90 = uStack_90 + 1;
        } while ((intptr_t)uStack_90 <= (intptr_t)uStack_80);
      }
      uStack_88 = uStack_88 + 1;
    } while ((intptr_t)uStack_88 <= (intptr_t)uStack_74);
  }
  iVar9 = (intptr_t)param_4[6] - (intptr_t)piVar1;
  iVar12 = (intptr_t)param_4[7] - (intptr_t)piStack_94;
  iVar3 = (intptr_t)piVar2 - (intptr_t)piVar6;
  if (iVar9 < 0) {
    uStack_80 = iVar9 + -1;
  }
  else {
    uStack_80 = iVar9 + 1;
  }
  uStack_74 = iVar12 + 1;
  if (iVar12 < 0) {
    uStack_74 = iVar12 + -1;
  }
  iStack_84 = iVar3 + 1;
  if (iVar3 < 0) {
    iStack_84 = iVar3 + -1;
  }
  iVar9 = func_0x00792c8c(param_2,param_4);
  if (1 < iVar9 - 1U) {
    if (1 < iVar9 - 3U) {
      if (iVar9 - 5U < 2) {
        piVar1 = param_4[5];
        piVar11 = param_4[8];
        iVar3 = iVar9;
        iStack_7c = param_2;
        if ((intptr_t)piVar1 <= (intptr_t)piVar11) goto code_r0x00795efe;
        if (iVar9 == 5) goto code_r0x00795c46;
        goto code_r0x00795c44;
      }
      goto code_r0x00795bbe;
    }
    piVar11 = param_4[4];
    if ((intptr_t)param_4[7] < (intptr_t)piVar11) {
      if (iVar9 != 3) {
code_r0x00795f24:
        piVar11 = param_4[7];
      }
    }
    else if (iVar9 == 3) goto code_r0x00795f24;
    uVar8 = (intptr_t)param_4[1] - (intptr_t)piVar11 >> 0x1f;
    uVar8 = ((intptr_t)param_4[1] - (intptr_t)piVar11) + uVar8 ^ uVar8;
    if (*(int *)(*(int *)(param_2 + 4) + 0x1c) <= (intptr_t)uVar8) {
      *(undefined1 *)(param_2 + 0x8c) = 0;
      uVar8 = *(uint *)(*(int *)(param_2 + 4) + 0x1c);
    }
    if (0 < (intptr_t)uVar8) {
      uVar5 = uStack_74;
      goto code_r0x00795c6c;
    }
    goto code_r0x00795bbe;
  }
  piVar11 = param_4[3];
  if ((intptr_t)param_4[6] < (intptr_t)piVar11) {
    if (iVar9 != 1) {
code_r0x00795f66:
      piVar11 = param_4[6];
    }
  }
  else if (iVar9 == 1) goto code_r0x00795f66;
  uVar8 = (intptr_t)*param_4 - (intptr_t)piVar11 >> 0x1f;
  uVar8 = ((intptr_t)*param_4 - (intptr_t)piVar11) + uVar8 ^ uVar8;
  if (*(int *)(*(int *)(param_2 + 4) + 0x1c) <= (intptr_t)uVar8) {
    *(undefined1 *)(param_2 + 0x8c) = 0;
    uVar8 = *(uint *)(*(int *)(param_2 + 4) + 0x1c);
  }
  if (0 < (intptr_t)uVar8) {
    uVar5 = uStack_80;
code_r0x00795c6c:
    uVar8 = FUN_00a37b20(uVar8,uVar5 + ((intptr_t)uVar5 >> 0x1f) ^ (intptr_t)uVar5 >> 0x1f);
    if (uVar8 != 0) {
      iStack_7c = iStack_84;
      uStack_8c = uStack_74;
      uStack_90 = uStack_80;
      uStack_6c = 1;
      param_4 = &piStack_58;
      do {
        piStack_58 = (int *)0x0;
        piStack_54 = (int *)0x0;
        piStack_50 = (int *)0x0;
        if (((intptr_t)piStack_60 - iStack_64 >> 2) * 0x38e38e39 != 0) {
          uVar5 = iStack_7c + (iStack_7c >> 0x1f) ^ iStack_7c >> 0x1f;
          uVar10 = 0;
          iVar3 = iStack_64;
          piVar11 = piStack_60;
          do {
            iStack_2c = 0;
            piVar1 = (int *)(iVar3 + uVar10 * 0x24);
            iStack_34 = piVar1[6];
            iStack_30 = piVar1[7];
            piStack_4c = (int *)*piVar1;
            piStack_48 = (int *)piVar1[1];
            piStack_44 = (int *)piVar1[2];
            piStack_40 = (int *)piVar1[3];
            piStack_3c = (int *)piVar1[4];
            piStack_38 = (int *)piVar1[5];
            uVar4 = (intptr_t)uStack_90 >> 0x1f;
            if (iVar9 == 1) {
              piStack_4c = (int *)((intptr_t)piStack_4c + (uStack_90 + uVar4 ^ uVar4));
              if (piStack_54 == piStack_50) goto code_r0x00795da0;
code_r0x00795cfe:
              if (piStack_54 != (int *)0x0) {
                *piStack_54 = (intptr_t)piStack_4c;
                piStack_54[1] = (intptr_t)piStack_48;
                piStack_54[2] = (intptr_t)piStack_44;
                piStack_54[3] = (intptr_t)piStack_40;
                piStack_54[4] = (intptr_t)piStack_3c;
                piStack_54[5] = (intptr_t)piStack_38;
                piStack_54[6] = iStack_34;
                piStack_54[7] = iStack_30;
                piStack_54[8] = 0;
                iVar3 = iStack_64;
                piVar11 = piStack_60;
              }
              piStack_54 = piStack_54 + 9;
            }
            else {
              if (iVar9 == 2) {
                piStack_4c = (int *)((intptr_t)piStack_4c - (uStack_90 + uVar4 ^ uVar4));
              }
              else {
                uVar4 = (intptr_t)uStack_8c >> 0x1f;
                if (iVar9 == 3) {
                  piStack_48 = (int *)((uStack_8c + uVar4 ^ uVar4) + (intptr_t)piStack_48);
                }
                else if (iVar9 == 4) {
                  piStack_48 = (int *)((intptr_t)piStack_48 - (uStack_8c + uVar4 ^ uVar4));
                }
                else if (iVar9 == 5) {
                  piStack_44 = (int *)(uVar5 + (intptr_t)piStack_44);
                }
                else if (iVar9 == 6) {
                  piStack_44 = (int *)((intptr_t)piStack_44 - uVar5);
                }
              }
              if (piStack_54 != piStack_50) goto code_r0x00795cfe;
code_r0x00795da0:
              func_0x00794034(param_4,&piStack_4c);
              iVar3 = iStack_64;
              piVar11 = piStack_60;
            }
            uVar4 = uRam00795f98;
            uVar10 = uVar10 + 1;
          } while (uVar10 < (uintptr_t)(((intptr_t)piVar11 - iVar3 >> 2) * 0x38e38e39));
          iVar3 = (intptr_t)piStack_54 - (intptr_t)piStack_58;
          uVar5 = (iVar3 >> 2) * 0x38e38e39;
          if (uVar5 != 0) {
            puVar13 = (undefined4 *)param_1[1];
            if (puVar13 == (undefined4 *)param_1[2]) {
              func_0x007956fc(param_1,param_4);
            }
            else {
              iVar12 = 0;
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
                if (uVar4 < uVar5) goto code_r0x00795efa;
                piVar11 = (int *)FUN_00a37a0c(iVar3);
                *puVar13 = (undefined4)(uintptr_t)(piVar11);
                puVar13[1] = (undefined4)(uintptr_t)(piVar11);
                puVar13[2] = iVar3 + (intptr_t)piVar11;
                if (piStack_58 != piStack_54) {
                  piVar1 = piVar11;
                  piVar2 = piStack_58;
                  do {
                    if (piVar1 != (int *)0x0) {
                      iVar3 = piVar2[1];
                      iVar12 = piVar2[2];
                      *piVar1 = *piVar2;
                      piVar1[1] = iVar3;
                      piVar1[2] = iVar12;
                      iVar3 = piVar2[4];
                      iVar12 = piVar2[5];
                      piVar1[3] = piVar2[3];
                      piVar1[4] = iVar3;
                      piVar1[5] = iVar12;
                      iVar3 = piVar2[7];
                      iVar12 = piVar2[8];
                      piVar1[6] = piVar2[6];
                      piVar1[7] = iVar3;
                      piVar1[8] = iVar12;
                    }
                    piVar2 = piVar2 + 9;
                    piVar1 = piVar1 + 9;
                  } while (piStack_54 != piVar2);
                  piVar11 = piVar11 + ((((uintptr_t)((intptr_t)piStack_54 - (intptr_t)(piStack_58 + 9)) >> 2) *
                                        0x38e38e39 & 0x3fffffff) + 1) * 9;
                }
                puVar13[1] = (undefined4)(uintptr_t)(piVar11);
                iVar12 = param_1[1];
              }
              param_1[1] = iVar12 + 0xc;
            }
          }
          if (piStack_58 != (int *)0x0) {
            FUN_00a379c4();
          }
        }
        uStack_90 = uStack_90 + uStack_80;
        uStack_6c = uStack_6c + 1;
        uStack_8c = uStack_8c + uStack_74;
        iStack_7c = iStack_7c + iStack_84;
        if (uVar8 < uStack_6c) break;
      } while( true );
    }
  }
code_r0x00795bbe:
  if (iStack_64 != 0) {
    FUN_00a379c4();
  }
  return param_1;
code_r0x00795efa:
  piVar1 = (int *)func_0x00a37bd8();
  iVar3 = extraout_r2;
  piVar11 = extraout_r3;
code_r0x00795efe:
  if (iVar3 == 5) {
code_r0x00795c44:
    piVar1 = piVar11;
  }
code_r0x00795c46:
  uVar8 = (intptr_t)param_4[2] - (intptr_t)piVar1 >> 0x1f;
  uVar8 = ((intptr_t)param_4[2] - (intptr_t)piVar1) + uVar8 ^ uVar8;
  if (*(int *)(*(int *)(iStack_7c + 4) + 0x1c) <= (intptr_t)uVar8) {
    *(undefined1 *)(iStack_7c + 0x8c) = 0;
    uVar8 = *(uint *)(*(int *)(iStack_7c + 4) + 0x1c);
  }
  if ((intptr_t)uVar8 < 1) goto code_r0x00795bbe;
  uVar5 = iStack_84;
  goto code_r0x00795c6c;
}





static void auto_00792eb8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iStack_2c;
  
  iVar18 = *(int *)(**(int **)(iRam00793184 + 0x792ed2) + 0x90);
  iVar1 = FUN_00a37bb4(param_2);
  iVar2 = FUN_00a37bb4(param_3);
  iVar3 = FUN_00a37bb4(param_4);
  iVar13 = *(int *)(param_1 + 0x54);
  iVar14 = *(int *)(param_1 + 0x4c);
  iVar11 = *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x4c) = iVar1;
  *(int *)(param_1 + 0x50) = iVar2;
  *(int *)(param_1 + 0x54) = iVar3;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if ((iVar18 == 0) || (iVar18 = *(int *)(iVar18 + 0x5c0), iVar18 == 0)) {
      iStack_2c = 0;
    }
    else {
      iStack_2c = *(int *)(iVar18 + 4);
    }
    iVar14 = iVar14 - iVar1;
    iVar11 = iVar11 - iVar2;
    iVar13 = iVar13 - iVar3;
    iVar1 = 0;
    if (3 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) {
      do {
        iVar17 = iVar1 * 0xc;
        piVar15 = (int *)(*(int *)(param_1 + 0x90) + iVar17);
        *piVar15 = *piVar15 - iVar14;
        iVar2 = *(int *)(param_1 + 0x90) + iVar17;
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) - iVar13;
        iVar2 = *(int *)(param_1 + 0x90) + iVar17;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) - iVar11;
        iVar18 = iVar1 * 4;
        piVar15 = *(int **)(*(int *)(param_1 + 0x9c) + iVar18);
        piVar12 = (int *)(*(int *)(param_1 + 0x90) + iVar17);
        iVar3 = piVar12[1];
        iVar2 = *piVar12;
        piVar15[4] = piVar12[2] * 1000;
        piVar15[2] = iVar2 * 1000;
        piVar15[3] = iVar3 * 1000;
        (**(code **)(*piVar15 + 0x44))();
        iVar16 = *(int *)(*(int *)(param_1 + 0x9c) + iVar18);
        piVar15 = (int *)(*(int *)(param_1 + 0x90) + iVar17);
        iVar2 = *piVar15;
        iVar17 = piVar15[2];
        iVar3 = piVar15[1];
        uVar4 = FUN_00a379d0(iVar2 * 100);
        uVar5 = FUN_00a379d0(iVar3 * 100);
        uVar6 = FUN_00a379d0(iVar17 * 100);
        uVar7 = FUN_00a379d0(iVar2 * 100 + 0x640);
        uVar8 = FUN_00a379d0(iVar3 * 100 + 0x640);
        uVar9 = FUN_00a379d0(iVar17 * 100 + 0x640);
        uVar10 = func_0x00a37b78(uVar4,uVar7);
        uVar10 = FUN_00a37cf4(uVar10,0x3f000000);
        *(undefined4 *)(iVar16 + 0x98) = uVar10;
        uVar10 = func_0x00a37b78(uVar5,uVar8);
        uVar10 = FUN_00a37cf4(uVar10,0x3f000000);
        *(undefined4 *)(iVar16 + 0x9c) = uVar10;
        uVar10 = func_0x00a37b78(uVar6,uVar9);
        uVar10 = FUN_00a37cf4(uVar10,0x3f000000);
        *(undefined4 *)(iVar16 + 0xa0) = uVar10;
        uVar4 = func_0x00a37dd4(uVar7,uVar4);
        uVar4 = FUN_00a37cf4(uVar4,0x3f000000);
        uVar5 = func_0x00a37dd4(uVar8,uVar5);
        uVar5 = FUN_00a37cf4(uVar5,0x3f000000);
        uVar6 = func_0x00a37dd4(uVar9,uVar6);
        uVar6 = FUN_00a37cf4(uVar6,0x3f000000);
        *(undefined4 *)(iVar16 + 0xa4) = uVar4;
        *(undefined4 *)(iVar16 + 0xac) = uVar6;
        *(undefined4 *)(iVar16 + 0xa8) = uVar5;
        uVar4 = FUN_00a37cf4(uVar4);
        uVar5 = FUN_00a37cf4(uVar5,uVar5);
        uVar4 = func_0x00a37b78(uVar4,uVar5);
        uVar5 = FUN_00a37cf4(uVar6,uVar6);
        func_0x00a37b78(uVar4,uVar5);
        uVar4 = func_0x00642544();
        *(undefined4 *)(iVar16 + 0xb0) = uVar4;
        if (iStack_2c != 0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x9c) + iVar18) + 0x38))();
          piVar15 = *(int **)(*(int *)(param_1 + 0x9c) + iVar18);
          (**(code **)(*piVar15 + 0x34))(piVar15,iStack_2c,0);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2);
    }
    iVar2 = *(int *)(param_1 + 0x68);
    iVar1 = 0;
    iVar3 = 0;
    if (0x23 < *(int *)(param_1 + 0x6c) - iVar2) {
      do {
        iVar3 = iVar3 + 1;
        *(int *)(iVar2 + iVar1) = *(int *)(iVar2 + iVar1) - iVar14;
        iVar2 = *(int *)(param_1 + 0x68) + iVar1;
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) - iVar13;
        iVar2 = *(int *)(param_1 + 0x68) + iVar1;
        iVar1 = iVar1 + 0x24;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) - iVar11;
        iVar2 = *(int *)(param_1 + 0x68);
      } while (iVar3 < (*(int *)(param_1 + 0x6c) - iVar2 >> 2) * 0x38e38e39);
    }
  }
  return;
}





/* WARNING: Type propagation algorithm not settling */

static void auto_007969a0(int param_1, int *****param_2, int *****param_3, int *****param_4){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *******pppppppiVar9;
  int *piVar10;
  int *****pppppiVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int ******ppppppiVar16;
  int ******ppppppiVar17;
  int *****pppppiVar18;
  int iVar19;
  int *******pppppppiVar20;
  int *****pppppiVar21;
  int *****pppppiVar22;
  int *******pppppppiVar23;
  int iVar24;
  undefined1 auStack_70 [4];
  int ******ppppppiStack_6c;
  int ******ppppppiStack_68;
  undefined1 auStack_64 [4];
  int *******pppppppiStack_60;
  int *******pppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *****pppppiStack_4c;
  int *****pppppiStack_48;
  int *****pppppiStack_44;
  int *****pppppiStack_40;
  int *****pppppiStack_3c;
  int *****pppppiStack_38;
  int *****pppppiStack_34;
  int *****pppppiStack_30;
  int *****pppppiStack_2c;
  
  iVar15 = *(int *)(**(int **)(iRam00796ccc + 0x7969bc) + 0x90);
  pppppppiStack_60 = *(int ********)(param_1 + 0xb4);
  if (pppppppiStack_60 != (int *******)0x0) {
    iVar24 = *(int *)(param_1 + 0xa8) - (*(int *)(param_1 + 0x4c) - (intptr_t)param_2);
    *(int *)(param_1 + 0xa8) = iVar24;
    iVar13 = *(int *)(param_1 + 0xb0) - (*(int *)(param_1 + 0x54) - (intptr_t)param_4);
    *(int *)(param_1 + 0xb0) = iVar13;
    iVar12 = *(int *)(param_1 + 0xac) - (*(int *)(param_1 + 0x50) - (intptr_t)param_3);
    *(int *)(param_1 + 0xac) = iVar12;
    pppppppiStack_60[2] = (int ******)(iVar24 * 1000);
    pppppppiStack_60[3] = (int ******)(iVar12 * 1000);
    pppppppiStack_60[4] = (int ******)(iVar13 * 1000);
    (*(code *)(*pppppppiStack_60)[0x11])();
    iVar13 = *(int *)(param_1 + 0xb4);
    iVar24 = *(int *)(param_1 + 0xa8) * 100;
    iVar12 = *(int *)(param_1 + 0xb0) * 100;
    iVar14 = *(int *)(param_1 + 0xac) * 100;
    uVar1 = FUN_00a379d0(iVar24);
    uVar2 = FUN_00a379d0(iVar14);
    uVar3 = FUN_00a379d0(iVar12);
    uVar4 = FUN_00a379d0(iVar24 + 0x640);
    uVar5 = FUN_00a379d0(iVar14 + 0x640);
    uVar6 = FUN_00a379d0(iVar12 + 0x640);
    uVar7 = func_0x00a37b78(uVar1,uVar4);
    uVar7 = FUN_00a37cf4(uVar7,0x3f000000);
    *(undefined4 *)(iVar13 + 0x98) = uVar7;
    uVar7 = func_0x00a37b78(uVar2,uVar5);
    uVar7 = FUN_00a37cf4(uVar7,0x3f000000);
    *(undefined4 *)(iVar13 + 0x9c) = uVar7;
    uVar7 = func_0x00a37b78(uVar3,uVar6);
    uVar7 = FUN_00a37cf4(uVar7,0x3f000000);
    *(undefined4 *)(iVar13 + 0xa0) = uVar7;
    uVar1 = func_0x00a37dd4(uVar4,uVar1);
    uVar1 = FUN_00a37cf4(uVar1,0x3f000000);
    uVar2 = func_0x00a37dd4(uVar5,uVar2);
    uVar2 = FUN_00a37cf4(uVar2,0x3f000000);
    uVar3 = func_0x00a37dd4(uVar6,uVar3);
    uVar3 = FUN_00a37cf4(uVar3,0x3f000000);
    *(undefined4 *)(iVar13 + 0xa4) = uVar1;
    *(undefined4 *)(iVar13 + 0xa8) = uVar2;
    *(undefined4 *)(iVar13 + 0xac) = uVar3;
    uVar1 = FUN_00a37cf4(uVar1);
    uVar2 = FUN_00a37cf4(uVar2,uVar2);
    uVar1 = func_0x00a37b78(uVar1,uVar2);
    uVar2 = FUN_00a37cf4(uVar3,uVar3);
    func_0x00a37b78(uVar1,uVar2);
    uVar1 = func_0x00642544();
    *(undefined4 *)(iVar13 + 0xb0) = uVar1;
    iVar15 = *(int *)(*(int *)(iVar15 + 0x5c0) + 4);
    if (iVar15 == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))();
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x34))(*(int **)(param_1 + 0xb4),iVar15,0);
    return;
  }
  pppppppiStack_5c = pppppppiStack_60;
  pppppppiStack_58 = (int *******)&pppppppiStack_60;
  pppppppiStack_54 = (int *******)&pppppppiStack_60;
  pppppppiStack_50 = pppppppiStack_60;
  ppppppiStack_6c = (int ******)func_0x0079685c(param_1,param_2,param_3,param_4);
  if (ppppppiStack_6c == (int ******)0x0) {
    func_0x00ed0994(iRam00796e28 + 0x796d92,uRam00796e2c,2);
    func_0x00ed09b4(iRam00796e30 + 0x796d9a);
    pppppppiVar9 = pppppppiStack_58;
    goto joined_r0x00796bfc;
  }
  pppppppiVar9 = (int *******)func_0x00794000(auStack_64,&ppppppiStack_6c);
  pppppiStack_40 = (int *****)0x0;
  pppppiStack_3c = (int *****)0x0;
  pppppiStack_38 = (int *****)0x0;
  pppppiStack_34 = (int *****)0x0;
  pppppiStack_2c = (int *****)0x0;
  pppppiStack_30 = (int *****)0x67;
  pppppiStack_4c = param_2;
  pppppiStack_48 = param_3;
  pppppiStack_44 = param_4;
  if ((int ********)pppppppiVar9 == &pppppppiStack_60) {
    if (pppppppiStack_5c == (int *******)0x0) {
code_r0x00796de0:
      pppppppiVar9 = (int *******)&pppppppiStack_60;
    }
    else {
      pppppppiVar23 = (int *******)&pppppppiStack_60;
      pppppppiVar20 = pppppppiStack_5c;
      do {
        pppppppiVar9 = pppppppiVar20;
        if (pppppppiVar9[4] < ppppppiStack_6c) {
          pppppppiVar20 = (int *******)pppppppiVar9[3];
          pppppppiVar9 = pppppppiVar23;
        }
        else {
          pppppppiVar20 = (int *******)pppppppiVar9[2];
        }
        pppppppiVar23 = pppppppiVar9;
      } while (pppppppiVar20 != (int *******)0x0);
      if ((int ********)pppppppiVar9 == &pppppppiStack_60) goto code_r0x00796de0;
      if (pppppppiVar9[4] <= ppppppiStack_6c) goto code_r0x00796bd2;
    }
    ppppppiStack_68 = (int ******)&ppppppiStack_6c;
    pppppppiVar9 = (int *******)
                   func_0x00796464(auStack_64,pppppppiVar9,iRam00796e34 + 0x796dd8,&ppppppiStack_68,
                                   auStack_70);
  }
code_r0x00796bd2:
  ppppppiVar17 = pppppppiVar9[6];
  if (ppppppiVar17 == pppppppiVar9[7]) {
    func_0x00794034(pppppppiVar9 + 5,&pppppiStack_4c);
    pppppppiVar9 = pppppppiStack_58;
  }
  else {
    ppppppiVar16 = (int ******)0x0;
    if (ppppppiVar17 != (int ******)0x0) {
      *ppppppiVar17 = pppppiStack_4c;
      ppppppiVar17[1] = pppppiStack_48;
      ppppppiVar17[2] = pppppiStack_44;
      ppppppiVar17[3] = pppppiStack_40;
      ppppppiVar17[4] = pppppiStack_3c;
      ppppppiVar17[5] = pppppiStack_38;
      ppppppiVar17[6] = pppppiStack_34;
      ppppppiVar17[7] = pppppiStack_30;
      ppppppiVar17[8] = pppppiStack_2c;
      ppppppiVar16 = pppppppiVar9[6];
    }
    pppppppiVar9[6] = ppppppiVar16 + 9;
    pppppppiVar9 = pppppppiStack_58;
  }
joined_r0x00796bfc:
  for (; (int ********)pppppppiVar9 != &pppppppiStack_60;
      pppppppiVar9 = (int *******)FUN_00a37a00(pppppppiVar9)) {
    pppppiVar22 = *pppppppiVar9[5];
    pppppiVar21 = pppppppiVar9[5][2];
    piVar10 = (int *)FUN_00a37a0c(0x648);
    func_0x009cc274(piVar10,iVar15,pppppiVar22,pppppiVar21,0);
    piVar8 = (int *)FUN_00a37a0c(0xa8);
    func_0x009d9554(piVar8,piVar10,0);
    ppppppiVar17 = pppppppiVar9[4];
    piVar8[3] = (intptr_t)ppppppiVar17[3];
    piVar8[4] = (intptr_t)ppppppiVar17[4];
    piVar8[5] = (intptr_t)ppppppiVar17[5];
    func_0x009d97b8(piVar8);
    ppppppiVar17 = pppppppiVar9[5];
    iVar24 = 0;
    if (0x23 < (intptr_t)pppppppiVar9[6] - (intptr_t)ppppppiVar17) {
      do {
        ppppppiVar17 = ppppppiVar17 + iVar24 * 9;
        pppppiVar21 = *ppppppiVar17;
        iVar12 = piVar8[3];
        pppppiVar22 = ppppppiVar17[1];
        iVar13 = piVar8[4];
        pppppiVar11 = ppppppiVar17[2];
        pppppiVar18 = ppppppiVar17[7];
        iVar14 = piVar8[5];
        iVar19 = piVar8[6];
        if (iVar19 == 0) {
          func_0x009d97b8(piVar8);
          iVar19 = piVar8[6];
        }
        func_0x009c7a50(iVar19 + ((intptr_t)pppppiVar21 - iVar12 |
                                 ((intptr_t)pppppiVar22 - iVar13) * 0x100 |
                                 ((intptr_t)pppppiVar11 - iVar14) * 0x10) * 2,pppppiVar18,0);
        ppppppiVar17 = pppppppiVar9[5];
        iVar24 = iVar24 + 1;
      } while (iVar24 < ((intptr_t)pppppppiVar9[6] - (intptr_t)ppppppiVar17 >> 2) * 0x38e38e39);
    }
    pppppiStack_4c = (int *****)FUN_00ea7038(iRam00796e24 + 0x796cda,0xffffffff);
    iVar24 = func_0x009dbe7c(piVar8,&pppppiStack_4c);
    if (iVar24 != 0) {
      *(int *)(param_1 + 0xb4) = iVar24;
      *(int *)(param_1 + 0xa8) = piVar8[3];
      *(int *)(param_1 + 0xac) = piVar8[4];
      *(int *)(param_1 + 0xb0) = piVar8[5];
    }
    (**(code **)(*piVar8 + 4))(piVar8);
    (**(code **)(*piVar10 + 8))(piVar10);
    FUN_00ea7180(pppppiStack_4c);
  }
  pppppppiVar9 = pppppppiStack_5c;
  if ((((iVar15 != 0) && (*(int *)(iVar15 + 0x5c0) != 0)) &&
      (iVar15 = *(int *)(*(int *)(iVar15 + 0x5c0) + 4), iVar15 != 0)) &&
     (piVar10 = *(int **)(param_1 + 0xb4), piVar10 != (int *)0x0)) {
    (**(code **)(*piVar10 + 0x34))(piVar10,iVar15,0);
    pppppppiVar9 = pppppppiStack_5c;
  }
  while (pppppppiVar9 != (int *******)0x0) {
    func_0x00793fd8(auStack_64,pppppppiVar9[3]);
    pppppppiVar23 = (int *******)pppppppiVar9[2];
    if (pppppppiVar9[5] != (int ******)0x0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(pppppppiVar9);
    pppppppiVar9 = pppppppiVar23;
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00797db0(int param_1, int param_2, int param_3, uint param_4){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iStack_90;
  int iStack_88;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((((*(int *)(param_1 + 0x14) == param_2) && (*(int *)(param_1 + 0x20) == param_3)) &&
      (*(byte *)(param_1 + 0x24) == param_4)) && (*(char *)(param_1 + 100) == '\0')) {
    return;
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x20) = param_3;
  *(char *)(param_1 + 0x24) = (char)param_4;
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  uStack_50 = 0;
  iVar6 = param_2 * 2 + 1;
  *(int *)(param_1 + 0x1c) = iVar6;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 0x4c);
  *(int *)(param_1 + 0x18) = iVar6;
  iVar3 = *(int *)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x54);
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (0 < iVar6) {
    iStack_88 = 0;
    do {
      if (0 < iVar6) {
        iStack_90 = 0;
        iVar6 = *(int *)(param_1 + 0x20);
        do {
          if (0 < iVar6) {
            iVar11 = 0;
            do {
              while( true ) {
                iStack_6c = *(int *)(param_1 + 0x50);
                iVar7 = (iStack_88 + iVar2) - *(int *)(param_1 + 0x14);
                iVar9 = (iStack_90 + iVar5) - *(int *)(param_1 + 0x14);
                iStack_70 = iVar7;
                iStack_68 = iVar9;
                iVar6 = func_0x00792e24(param_1,*(undefined4 *)(param_1 + 0x4c),iStack_6c,
                                        *(undefined4 *)(param_1 + 0x54),iVar7,iStack_6c,iVar9);
                if (*(int *)(param_1 + 0x14) <= iVar6) break;
                iStack_6c = iVar11 + (iVar3 - param_3 / 2);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
                iStack_38 = 0;
                iStack_34 = 0;
                iStack_2c = 0;
                iStack_30 = 0x67;
                iStack_4c = iVar7;
                iStack_48 = iStack_6c;
                piStack_44 = (int *)iVar9;
                uStack_78 = func_0x0079685c(param_1,iStack_70,iStack_6c,iStack_68);
                if (uStack_78 == 0) {
                  *(undefined1 *)(param_1 + 0x65) = 0;
                  func_0x00ed0994(iRam00798104 + 0x797fd8,0x10a,2);
                  func_0x00ed09b4(iRam00798108 + 0x797fe0);
code_r0x00797f0a:
                  piVar8 = *(int **)(param_1 + 0x6c);
                  if (piVar8 == *(int **)(param_1 + 0x70)) {
code_r0x00797fbc:
                    func_0x00794034(param_1 + 0x68,&iStack_4c);
                    break;
                  }
                }
                else {
                  puVar4 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
                  if (iVar6 < *(int *)(param_1 + 0x14) + -1) {
                    if (*(char *)(param_1 + 0x24) != '\0') break;
                    if ((iVar11 == 0) || (*(int *)(param_1 + 0x20) + -1 == iVar11))
                    goto code_r0x00797f52;
                    iStack_30 = 0x68;
                    if (puVar4 == &uStack_60) goto code_r0x00797f5c;
code_r0x00797ee0:
                    piVar8 = (int *)puVar4[6];
                    if (piVar8 != (int *)puVar4[7]) {
code_r0x00797eec:
                      iVar6 = 0;
                      if (piVar8 != (int *)0x0) {
                        *piVar8 = iStack_4c;
                        piVar8[1] = iStack_48;
                        piVar8[2] = (intptr_t)piStack_44;
                        piVar8[3] = (intptr_t)piStack_40;
                        piVar8[4] = (intptr_t)piStack_3c;
                        piVar8[5] = iStack_38;
                        piVar8[6] = iStack_34;
                        piVar8[7] = iStack_30;
                        piVar8[8] = iStack_2c;
                        iVar6 = puVar4[6];
                      }
                      puVar4[6] = iVar6 + 0x24;
                      goto code_r0x00797f0a;
                    }
                  }
                  else {
code_r0x00797f52:
                    iStack_30 = 0x67;
                    if (puVar4 != &uStack_60) goto code_r0x00797ee0;
code_r0x00797f5c:
                    if (puStack_5c == (undefined4 *)0x0) {
code_r0x00797fe4:
                      puVar4 = &uStack_60;
code_r0x00797f8a:
                      puStack_74 = &uStack_78;
                      puVar4 = (undefined4 *)
                               func_0x00796464(auStack_64,puVar4,iRam00798100 + 0x797f96,&puStack_74
                                               ,auStack_7c);
                    }
                    else {
                      puVar10 = &uStack_60;
                      puVar1 = puStack_5c;
                      do {
                        while (puVar4 = puVar1, uStack_78 <= (uintptr_t)puVar4[4]) {
                          puVar10 = puVar4;
                          puVar1 = (undefined4 *)puVar4[2];
                          if ((undefined4 *)puVar4[2] == (undefined4 *)0x0) goto code_r0x00797f7c;
                        }
                        piVar8 = (int *)(uintptr_t)(puVar4 + 3);
                        puVar4 = puVar10;
                        puVar1 = (undefined4 *)*piVar8;
                      } while ((undefined4 *)*piVar8 != (undefined4 *)0x0);
code_r0x00797f7c:
                      if (puVar4 == &uStack_60) goto code_r0x00797fe4;
                      if (uStack_78 < (uintptr_t)puVar4[4]) goto code_r0x00797f8a;
                    }
                    piVar8 = (int *)puVar4[6];
                    if (piVar8 != (int *)puVar4[7]) goto code_r0x00797eec;
                  }
                  func_0x00794034(puVar4 + 5,&iStack_4c);
                  piVar8 = *(int **)(param_1 + 0x6c);
                  if (piVar8 == *(int **)(param_1 + 0x70)) goto code_r0x00797fbc;
                }
                iVar6 = 0;
                if (piVar8 != (int *)0x0) {
                  *piVar8 = iStack_4c;
                  piVar8[1] = iStack_48;
                  piVar8[2] = (intptr_t)piStack_44;
                  piVar8[3] = (intptr_t)piStack_40;
                  piVar8[4] = (intptr_t)piStack_3c;
                  piVar8[5] = iStack_38;
                  piVar8[6] = iStack_34;
                  piVar8[7] = iStack_30;
                  piVar8[8] = iStack_2c;
                  iVar6 = *(int *)(param_1 + 0x6c);
                }
                *(int *)(param_1 + 0x6c) = iVar6 + 0x24;
                iVar6 = *(int *)(param_1 + 0x20);
                iVar11 = iVar11 + 1;
                if (iVar6 <= iVar11) goto code_r0x00797f34;
              }
              iVar6 = *(int *)(param_1 + 0x20);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar6);
          }
code_r0x00797f34:
          iStack_90 = iStack_90 + 1;
        } while (iStack_90 < *(int *)(param_1 + 0x1c));
      }
      iStack_88 = iStack_88 + 1;
      if (*(int *)(param_1 + 0x18) <= iStack_88) goto code_r0x00797fe8;
      iVar6 = *(int *)(param_1 + 0x1c);
    } while( true );
  }
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
code_r0x00798028:
  FUN_007953c0(param_1,&iStack_4c);
  piVar8 = piStack_44;
  while (piVar8 != (int *)0x0) {
    func_0x00793fd8(&iStack_4c,piVar8[3]);
    piVar12 = (int *)piVar8[2];
    if (piVar8[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(piVar8);
    piVar8 = piVar12;
  }
  puVar4 = puStack_5c;
  while (puVar4 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar4[3]);
    puVar10 = (undefined4 *)puVar4[2];
    if (puVar4[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar4);
    puVar4 = puVar10;
  }
  return;
code_r0x00797fe8:
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
  if (puStack_5c != (undefined4 *)0x0) {
    piStack_44 = (int *)func_0x007961a8(&iStack_4c);
    piStack_40 = piStack_44;
    while (piStack_3c = piStack_44, (int *)piStack_40[2] != (int *)0x0) {
      piStack_40 = (int *)piStack_40[2];
    }
    while ((int *)piStack_3c[3] != (int *)0x0) {
      piStack_3c = (int *)piStack_3c[3];
    }
    iStack_38 = uStack_50;
  }
  goto code_r0x00798028;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00798468(int param_1, int param_2, int param_3){
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_c4;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (((*(int *)(param_1 + 0x14) == param_2) && (*(int *)(param_1 + 0x28) == param_3)) &&
     (*(char *)(param_1 + 100) == '\0')) {
    return;
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  iStack_c4 = param_2 * 2 + 1;
  *(int *)(param_1 + 0x28) = param_3;
  *(int *)(param_1 + 0x14) = param_2;
  *(int *)(param_1 + 0x1c) = iStack_c4;
  *(int *)(param_1 + 0x18) = iStack_c4;
  iStack_b8 = iStack_c4;
  iStack_b4 = iStack_c4;
  if (param_3 - 1U < 2) {
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    iStack_a4 = *(int *)(param_1 + 0x4c);
    iStack_94 = *(int *)(param_1 + 0x50);
    iStack_98 = *(int *)(param_1 + 0x54);
    iStack_c4 = 1;
code_r0x007985b4:
    puStack_a8 = &uStack_60;
    uStack_50 = 0;
    puStack_5c = (undefined4 *)0x0;
    uStack_60 = 0;
    iStack_ac = iStack_a4 - param_2;
    iVar4 = iStack_c4 + iStack_ac;
    puStack_58 = puStack_a8;
    puStack_54 = puStack_a8;
    do {
      if (0 < iStack_b8) {
        iVar5 = (iStack_94 - param_2) + iStack_b4;
        iStack_b0 = iStack_98 - param_2;
        do {
          if (0 < iStack_b4) {
            iVar12 = iStack_94 - param_2;
            do {
              while( true ) {
                iVar7 = iStack_b0;
                iVar10 = iVar12;
                if (iStack_c4 == 1) {
                  iVar11 = iStack_a4;
                }
                else {
                  iVar11 = iStack_ac;
                  if (iStack_b8 == 1) {
                    iVar7 = iStack_98;
                  }
                  else if (iStack_b4 == 1) {
                    iVar10 = iStack_94;
                  }
                  else {
                    iVar7 = 0;
                    iVar10 = 0;
                    iVar11 = 0;
                  }
                }
                iStack_70 = iVar11;
                iStack_6c = iVar10;
                iStack_68 = iVar7;
                iVar2 = func_0x00792e24(param_1,*(undefined4 *)(param_1 + 0x4c),
                                        *(undefined4 *)(param_1 + 0x50),
                                        *(undefined4 *)(param_1 + 0x54),iVar11,iVar10,iVar7);
                if (param_2 <= iVar2) break;
                uStack_78 = func_0x0079685c(param_1,iStack_70,iStack_6c,iStack_68);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
                iStack_38 = 0;
                iStack_34 = 0;
                iStack_2c = 0;
                iStack_30 = 0x67;
                iStack_4c = iVar11;
                iStack_48 = iVar10;
                piStack_44 = (int *)iVar7;
                if (uStack_78 == 0) {
                  *(undefined1 *)(param_1 + 0x65) = 0;
                  func_0x00ed0994(iRam00798848 + 0x79877c,0x192,2);
                  func_0x00ed09b4(iRam0079884c + 0x798784);
                  piVar6 = *(int **)(param_1 + 0x6c);
                  if (piVar6 == *(int **)(param_1 + 0x70)) goto code_r0x0079878e;
                }
                else {
                  puVar3 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
                  iStack_30 = 0x67;
                  if (puVar3 == puStack_a8) {
                    if (puStack_5c == (undefined4 *)0x0) {
code_r0x007987f2:
                      puVar3 = puStack_a8;
                    }
                    else {
                      puVar8 = puStack_a8;
                      puVar1 = puStack_5c;
                      do {
                        while (puVar3 = puVar1, uStack_78 <= (uintptr_t)puVar3[4]) {
                          puVar8 = puVar3;
                          puVar1 = (undefined4 *)puVar3[2];
                          if ((undefined4 *)puVar3[2] == (undefined4 *)0x0) goto code_r0x007987ba;
                        }
                        piVar6 = (int *)(uintptr_t)(puVar3 + 3);
                        puVar3 = puVar8;
                        puVar1 = (undefined4 *)*piVar6;
                      } while ((undefined4 *)*piVar6 != (undefined4 *)0x0);
code_r0x007987ba:
                      if (puVar3 == puStack_a8) goto code_r0x007987f2;
                      if ((uintptr_t)puVar3[4] <= uStack_78) goto code_r0x0079869c;
                    }
                    puStack_74 = &uStack_78;
                    iStack_4c = iVar11;
                    iStack_48 = iVar10;
                    piStack_44 = (int *)iVar7;
                    puVar3 = (undefined4 *)
                             func_0x00796464(auStack_64,puVar3,iRam00798850 + 0x7987da,&puStack_74,
                                             auStack_7c);
                    piVar6 = (int *)puVar3[6];
                    if (piVar6 == (int *)puVar3[7]) goto code_r0x007987e8;
code_r0x007986a6:
                    iVar7 = 0;
                    if (piVar6 != (int *)0x0) {
                      *piVar6 = iStack_4c;
                      piVar6[1] = iStack_48;
                      piVar6[2] = (intptr_t)piStack_44;
                      piVar6[3] = (intptr_t)piStack_40;
                      piVar6[4] = (intptr_t)piStack_3c;
                      piVar6[5] = iStack_38;
                      piVar6[6] = iStack_34;
                      piVar6[7] = iStack_30;
                      piVar6[8] = iStack_2c;
                      iVar7 = puVar3[6];
                    }
                    puVar3[6] = iVar7 + 0x24;
                  }
                  else {
code_r0x0079869c:
                    piVar6 = (int *)puVar3[6];
                    iStack_4c = iVar11;
                    iStack_48 = iVar10;
                    piStack_44 = (int *)iVar7;
                    if (piVar6 != (int *)puVar3[7]) goto code_r0x007986a6;
code_r0x007987e8:
                    func_0x00794034(puVar3 + 5,&iStack_4c);
                  }
                  piVar6 = *(int **)(param_1 + 0x6c);
                  if (piVar6 == *(int **)(param_1 + 0x70)) {
code_r0x0079878e:
                    func_0x00794034(param_1 + 0x68,&iStack_4c);
                    break;
                  }
                }
                iVar7 = 0;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iStack_4c;
                  piVar6[1] = iStack_48;
                  piVar6[2] = (intptr_t)piStack_44;
                  piVar6[3] = (intptr_t)piStack_40;
                  piVar6[4] = (intptr_t)piStack_3c;
                  piVar6[5] = iStack_38;
                  piVar6[6] = iStack_34;
                  piVar6[7] = iStack_30;
                  piVar6[8] = iStack_2c;
                  iVar7 = *(int *)(param_1 + 0x6c);
                }
                *(int *)(param_1 + 0x6c) = iVar7 + 0x24;
                iVar12 = iVar12 + 1;
                if (iVar12 == iVar5) goto code_r0x007986ee;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 != iVar5);
          }
code_r0x007986ee:
          iStack_b0 = iStack_b0 + 1;
        } while (iStack_b0 != iStack_b8 + (iStack_98 - param_2));
      }
      iStack_ac = iStack_ac + 1;
    } while (iStack_ac != iVar4);
    piStack_40 = &iStack_48;
    iStack_48 = 0;
    piStack_44 = (int *)0x0;
    iStack_38 = 0;
    piStack_3c = piStack_40;
    if (puStack_5c != (undefined4 *)0x0) {
      piStack_44 = (int *)func_0x007961a8(&iStack_4c);
      piStack_40 = piStack_44;
      while (piStack_3c = piStack_44, (int *)piStack_40[2] != (int *)0x0) {
        piStack_40 = (int *)piStack_40[2];
      }
      while ((int *)piStack_3c[3] != (int *)0x0) {
        piStack_3c = (int *)piStack_3c[3];
      }
      iStack_38 = uStack_50;
    }
  }
  else {
    if (param_3 - 3U < 2) {
      iStack_b4 = 1;
code_r0x00798586:
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
      iStack_a4 = *(int *)(param_1 + 0x4c);
      iStack_94 = *(int *)(param_1 + 0x50);
      iStack_98 = *(int *)(param_1 + 0x54);
      if (0 < iStack_c4) goto code_r0x007985b4;
    }
    else {
      if (param_3 - 5U < 2) {
        iStack_b8 = 1;
        goto code_r0x00798586;
      }
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    }
    puStack_58 = &uStack_60;
    uStack_50 = 0;
    puStack_5c = (undefined4 *)0x0;
    uStack_60 = 0;
    iStack_48 = 0;
    piStack_44 = (int *)0x0;
    iStack_38 = 0;
    piStack_40 = &iStack_48;
    puStack_54 = puStack_58;
    piStack_3c = piStack_40;
  }
  FUN_007953c0(param_1,&iStack_4c);
  piVar6 = piStack_44;
  while (piVar6 != (int *)0x0) {
    func_0x00793fd8(&iStack_4c,piVar6[3]);
    piVar9 = (int *)piVar6[2];
    if (piVar6[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(piVar6);
    piVar6 = piVar9;
  }
  puVar3 = puStack_5c;
  while (puVar3 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar3[3]);
    puVar8 = (undefined4 *)puVar3[2];
    if (puVar3[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar3);
    puVar3 = puVar8;
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_007979b4(int param_1, int param_2, int param_3, int param_4, char param_5){
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iStack_a8;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((((*(int *)(param_1 + 0x18) == param_2) && (*(int *)(param_1 + 0x1c) == param_3)) &&
      (*(int *)(param_1 + 0x20) == param_4)) &&
     ((*(char *)(param_1 + 0x24) == param_5 && (*(char *)(param_1 + 100) == '\0')))) {
    return;
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(int *)(param_1 + 0x20) = param_4;
  *(int *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(char *)(param_1 + 0x24) = param_5;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  uStack_50 = 0;
  iVar11 = *(int *)(param_1 + 0x4c);
  iVar8 = *(int *)(param_1 + 0x50);
  iVar9 = *(int *)(param_1 + 0x54);
  iVar4 = param_3 / 2;
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (0 < param_2) {
    iStack_98 = 0;
    do {
      if (0 < param_3) {
        iVar3 = iStack_98 + (iVar11 - param_2 / 2);
        iStack_94 = 0;
        iVar5 = *(int *)(param_1 + 0x20);
        do {
          if (0 < iVar5) {
            iVar6 = iStack_94 + (iVar9 - iVar4);
            iStack_a8 = 0;
            do {
              while( true ) {
                iVar5 = (iVar8 - param_4 / 2) + iStack_a8;
                iStack_70 = iVar3;
                iStack_6c = iVar5;
                iStack_68 = iVar6;
                uStack_78 = func_0x0079685c(param_1);
                iStack_30 = 0x67;
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
                iStack_38 = 0;
                iStack_34 = 0;
                iStack_2c = 0;
                iStack_4c = iVar3;
                iStack_48 = iVar5;
                piStack_44 = (int *)iVar6;
                if (uStack_78 != 0) break;
                *(undefined1 *)(param_1 + 0x65) = 0;
                func_0x00ed0994(iRam00797d38 + 0x797bee,0x52,2);
                func_0x00ed09b4(iRam00797d3c + 0x797bf8);
code_r0x00797b2c:
                piVar7 = *(int **)(param_1 + 0x6c);
                if (piVar7 == *(int **)(param_1 + 0x70)) {
code_r0x00797bd4:
                  func_0x00794034(param_1 + 0x68,&iStack_4c);
                  iVar5 = *(int *)(param_1 + 0x20);
                }
                else {
code_r0x00797b34:
                  iVar5 = 0;
                  if (piVar7 != (int *)0x0) {
                    *piVar7 = iStack_4c;
                    piVar7[1] = iStack_48;
                    piVar7[2] = (intptr_t)piStack_44;
                    piVar7[3] = (intptr_t)piStack_40;
                    piVar7[4] = (intptr_t)piStack_3c;
                    piVar7[5] = iStack_38;
                    piVar7[6] = iStack_34;
                    piVar7[7] = iStack_30;
                    piVar7[8] = iStack_2c;
                    iVar5 = *(int *)(param_1 + 0x6c);
                  }
                  *(int *)(param_1 + 0x6c) = iVar5 + 0x24;
                  iVar5 = *(int *)(param_1 + 0x20);
                }
                iStack_a8 = iStack_a8 + 1;
                if (iVar5 <= iStack_a8) goto code_r0x00797b5a;
              }
              puVar2 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
              if (((*(int *)(param_1 + 0x18) + -1 == iStack_98) ||
                  (iVar5 = *(int *)(param_1 + 0x20), iVar5 + -1 == iStack_a8)) ||
                 (*(int *)(param_1 + 0x1c) + -1 == iStack_94)) {
code_r0x00797af8:
                iStack_30 = 0x67;
joined_r0x00797b82:
                if (puVar2 == &uStack_60) {
                  if (puStack_5c == (undefined4 *)0x0) {
                    puVar2 = &uStack_60;
code_r0x00797bfe:
                    puStack_74 = &uStack_78;
                    puVar2 = (undefined4 *)
                             func_0x00796464(auStack_64,puVar2,iRam00797d40 + 0x797c0e,&puStack_74,
                                             auStack_7c);
                    goto code_r0x00797b02;
                  }
                  puVar10 = &uStack_60;
                  puVar1 = puStack_5c;
                  do {
                    while (puVar2 = puVar1, uStack_78 <= (uintptr_t)puVar2[4]) {
                      puVar10 = puVar2;
                      puVar1 = (undefined4 *)puVar2[2];
                      if ((undefined4 *)puVar2[2] == (undefined4 *)0x0) goto code_r0x00797ba6;
                    }
                    piVar7 = (int *)(uintptr_t)(puVar2 + 3);
                    puVar2 = puVar10;
                    puVar1 = (undefined4 *)*piVar7;
                  } while ((undefined4 *)*piVar7 != (undefined4 *)0x0);
code_r0x00797ba6:
                  if ((puVar2 == &uStack_60) || (uStack_78 < (uintptr_t)puVar2[4]))
                  goto code_r0x00797bfe;
                  piVar7 = (int *)puVar2[6];
                  if (piVar7 != (int *)puVar2[7]) goto code_r0x00797b0e;
                }
                else {
code_r0x00797b02:
                  piVar7 = (int *)puVar2[6];
                  if (piVar7 != (int *)puVar2[7]) {
code_r0x00797b0e:
                    iVar5 = 0;
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = iStack_4c;
                      piVar7[1] = iStack_48;
                      piVar7[2] = (intptr_t)piStack_44;
                      piVar7[3] = (intptr_t)piStack_40;
                      piVar7[4] = (intptr_t)piStack_3c;
                      piVar7[5] = iStack_38;
                      piVar7[6] = iStack_34;
                      piVar7[7] = iStack_30;
                      piVar7[8] = iStack_2c;
                      iVar5 = puVar2[6];
                    }
                    puVar2[6] = iVar5 + 0x24;
                    goto code_r0x00797b2c;
                  }
                }
                func_0x00794034(puVar2 + 5,&iStack_4c);
                piVar7 = *(int **)(param_1 + 0x6c);
                if (piVar7 == *(int **)(param_1 + 0x70)) goto code_r0x00797bd4;
                goto code_r0x00797b34;
              }
              if (*(char *)(param_1 + 0x24) == '\0') {
                iStack_30 = 0x68;
                goto joined_r0x00797b82;
              }
              if ((iStack_98 == 0 || iStack_94 == 0) || (iStack_a8 == 0)) goto code_r0x00797af8;
              iStack_a8 = iStack_a8 + 1;
            } while (iStack_a8 < iVar5);
          }
code_r0x00797b5a:
          iStack_94 = iStack_94 + 1;
        } while (iStack_94 < *(int *)(param_1 + 0x1c));
      }
      iStack_98 = iStack_98 + 1;
      if (*(int *)(param_1 + 0x18) <= iStack_98) goto code_r0x00797cf4;
      param_3 = *(int *)(param_1 + 0x1c);
    } while( true );
  }
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
code_r0x00797c4c:
  FUN_007953c0(param_1,&iStack_4c);
  piVar7 = piStack_44;
  while (piVar7 != (int *)0x0) {
    func_0x00793fd8(&iStack_4c,piVar7[3]);
    piVar12 = (int *)piVar7[2];
    if (piVar7[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(piVar7);
    piVar7 = piVar12;
  }
  puVar2 = puStack_5c;
  while (puVar2 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar2[3]);
    puVar10 = (undefined4 *)puVar2[2];
    if (puVar2[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar2);
    puVar2 = puVar10;
  }
  return;
code_r0x00797cf4:
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
  if (puStack_5c != (undefined4 *)0x0) {
    piStack_44 = (int *)func_0x007961a8(&iStack_4c);
    piStack_40 = piStack_44;
    while (piStack_3c = piStack_44, (int *)piStack_40[2] != (int *)0x0) {
      piStack_40 = (int *)piStack_40[2];
    }
    while ((int *)piStack_3c[3] != (int *)0x0) {
      piStack_3c = (int *)piStack_3c[3];
    }
    iStack_38 = uStack_50;
  }
  goto code_r0x00797c4c;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00799430(int param_1, int *param_2){
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (*(char *)(param_1 + 100) == '\0') {
    if (param_2[6] != 0) {
      return;
    }
    if (param_2[7] != 0) {
      return;
    }
    if (param_2[8] != 0) {
      return;
    }
  }
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  uStack_50 = 0;
  *(undefined1 *)(param_1 + 0x65) = 1;
  iStack_a8 = param_2[6];
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (iStack_a8 == 0) {
    iStack_a4 = param_2[7];
    if (iStack_a4 != 0) {
      iStack_a0 = param_2[8];
      goto code_r0x007994ac;
    }
    iStack_a0 = param_2[8];
    if (iStack_a0 != 0) {
      iStack_a4 = 0;
      goto code_r0x007994ac;
    }
    if (((param_2[3] != 0) || (param_2[4] != 0)) || (param_2[5] != 0)) {
      iStack_a8 = *param_2;
      iStack_a4 = param_2[1];
      iStack_a0 = param_2[2];
      if (*(char *)(param_1 + 100) == '\0') {
        return;
      }
      goto code_r0x007994ac;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    iStack_70 = func_0x0079685c(param_1,*param_2,param_2[1],param_2[2]);
    if (iStack_70 == 0) {
      func_0x00ed0994(iRam00799a28 + 0x7999ce,uRam00799a2c,2);
      func_0x00ed09b4(iRam00799a30 + 0x7999d6);
    }
    else {
      puVar3 = (undefined4 *)func_0x00794000(auStack_64,&iStack_70);
      piStack_40 = (int *)0x0;
      piStack_3c = (int *)0x0;
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_2c = 0;
      iStack_30 = 0x67;
      iStack_4c = *param_2;
      iStack_48 = param_2[1];
      piStack_44 = (int *)param_2[2];
      func_0x00794148(param_1 + 0x68,&iStack_4c);
      if (puVar3 == &uStack_60) {
        uVar4 = func_0x0079654c(auStack_64,&iStack_70);
        func_0x00794148(uVar4,&iStack_4c);
      }
      else {
        func_0x00794148(puVar3 + 5,&iStack_4c);
      }
    }
  }
  else {
    iStack_a4 = param_2[7];
    iStack_a0 = param_2[8];
code_r0x007994ac:
    if (((iStack_a8 == *(int *)(param_1 + 0x58)) && (iStack_a4 == *(int *)(param_1 + 0x5c))) &&
       (iStack_a0 == *(int *)(param_1 + 0x60))) {
      return;
    }
    *(int *)(param_1 + 0x58) = iStack_a8;
    *(int *)(param_1 + 0x5c) = iStack_a4;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    *(int *)(param_1 + 0x60) = iStack_a0;
    uStack_84 = iStack_a8 - param_2[3] >> 0x1f;
    uStack_84 = (iStack_a8 - param_2[3]) + uStack_84 ^ uStack_84;
    uStack_88 = iStack_a4 - param_2[4] >> 0x1f;
    uStack_88 = (iStack_a4 - param_2[4]) + uStack_88 ^ uStack_88;
    uStack_98 = iStack_a0 - param_2[5] >> 0x1f;
    uStack_98 = (iStack_a0 - param_2[5]) + uStack_98 ^ uStack_98;
    *(undefined1 *)(param_1 + 0x8c) = 1;
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0x10) <= (intptr_t)uStack_84) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uStack_84 = *(uint *)(iVar8 + 0x10);
      iVar6 = param_2[3];
      if (iVar6 < iStack_a8) {
        iStack_a8 = iVar6 + uStack_84;
      }
      else {
        iStack_a8 = iVar6 - uStack_84;
      }
    }
    if (*(int *)(iVar8 + 0x18) <= (intptr_t)uStack_88) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uStack_88 = *(uint *)(iVar8 + 0x18);
      iVar6 = param_2[4];
      if (iVar6 < iStack_a4) {
        iStack_a4 = iVar6 + *(int *)(iVar8 + 0x10);
      }
      else {
        iStack_a4 = iVar6 - *(int *)(iVar8 + 0x10);
      }
    }
    if (*(int *)(iVar8 + 0x14) <= (intptr_t)uStack_98) {
      *(undefined1 *)(param_1 + 0x8c) = 0;
      uStack_98 = *(uint *)(iVar8 + 0x14);
      iVar8 = param_2[5];
      if (iVar8 < iStack_a0) {
        iStack_a0 = iVar8 + uStack_98;
      }
      else {
        iStack_a0 = iVar8 - uStack_98;
      }
    }
    uStack_94 = 0;
    if ((intptr_t)uStack_84 < 0) {
      iStack_48 = 0;
      piStack_44 = (int *)0x0;
      iStack_38 = 0;
      piStack_40 = &iStack_48;
      piStack_3c = piStack_40;
      goto code_r0x00799872;
    }
    do {
      uStack_9c = 0;
      if (-1 < (intptr_t)uStack_88) {
        do {
          uVar15 = 0;
          if (-1 < (intptr_t)uStack_98) {
            do {
              while( true ) {
                uVar5 = (uintptr_t)(iStack_a8 < param_2[3]);
                uVar7 = (uintptr_t)(iStack_a4 < param_2[4]);
                uVar10 = (uintptr_t)(iStack_a0 < param_2[5]);
                iVar8 = (-uVar5 ^ uStack_94) + uVar5 + param_2[3];
                iVar6 = param_2[4] + (-uVar7 ^ uStack_9c) + uVar7;
                iVar14 = param_2[5] + (-uVar10 ^ uVar15) + uVar10;
                iStack_34 = 0;
                iStack_2c = 0;
                iStack_30 = 0x67;
                iStack_70 = iVar8;
                iStack_6c = iVar6;
                iStack_68 = iVar14;
                iStack_4c = iVar8;
                iStack_48 = iVar6;
                piStack_44 = (int *)iVar14;
                piStack_40 = (int *)iVar8;
                piStack_3c = (int *)iVar6;
                iStack_38 = iVar14;
                uStack_78 = func_0x0079685c(param_1,iVar8,iVar6,iVar14);
                if (uStack_78 == 0) {
                  *(undefined1 *)(param_1 + 0x65) = 0;
                  func_0x00ed0994(iRam00799a1c + 0x799842,0x2f0,2);
                  func_0x00ed09b4(iRam00799a20 + 0x79984a);
                  goto code_r0x0079960c;
                }
                iStack_30 = 0;
                iVar11 = param_2[3];
                if (iVar8 == iVar11) break;
                iVar1 = param_2[4];
                if ((iVar6 == param_2[4]) && (iVar1 = iVar6, iVar14 == param_2[5]))
                goto code_r0x007995d2;
joined_r0x007996ea:
                if (iVar8 != iStack_a8) {
                  bVar16 = iStack_a4 == iVar6;
                  bVar17 = iVar14 == iStack_a0;
                  if ((!bVar17) || (!bVar16)) goto code_r0x0079970c;
                  goto code_r0x007995d2;
                }
                bVar17 = iVar14 == iStack_a0 || iStack_a4 == iVar6;
                bVar16 = bVar17;
                if (iVar14 == iStack_a0 || iStack_a4 == iVar6) goto code_r0x007995d2;
code_r0x0079970c:
                if ((iVar6 == iVar1) && ((bVar17 || (iVar8 == iStack_a8)))) goto code_r0x007995d2;
                if (bVar16) {
                  if ((iVar14 == param_2[5]) || (iVar8 == iVar11)) goto code_r0x007995d2;
                  if (iVar8 == iStack_a8) goto code_r0x00799728;
                  goto code_r0x0079960c;
                }
                if ((bVar17) && (iVar8 == iVar11)) goto code_r0x007995d2;
                if (iVar8 != iStack_a8) goto code_r0x0079960c;
code_r0x00799728:
                if (iVar14 == param_2[5]) goto code_r0x007995d2;
                piVar9 = *(int **)(param_1 + 0x6c);
                if (piVar9 != *(int **)(param_1 + 0x70)) goto code_r0x0079961a;
code_r0x00799740:
                func_0x00794034(param_1 + 0x68,&iStack_4c);
                uVar15 = uVar15 + 1;
                if ((intptr_t)uStack_98 < (intptr_t)uVar15) goto code_r0x00799758;
              }
              if ((iVar6 != param_2[4]) && (iVar1 = param_2[4], iVar14 != param_2[5]))
              goto joined_r0x007996ea;
code_r0x007995d2:
              iStack_30 = 0x67;
              puVar3 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
              if (puVar3 == &uStack_60) {
                if (puStack_5c == (undefined4 *)0x0) {
                  puVar3 = &uStack_60;
code_r0x00799850:
                  puStack_74 = &uStack_78;
                  puVar3 = (undefined4 *)
                           func_0x00796464(auStack_64,puVar3,iRam00799a24 + 0x79985c,&puStack_74,
                                           auStack_7c);
                  goto code_r0x007995e8;
                }
                puVar13 = &uStack_60;
                puVar2 = puStack_5c;
                do {
                  while (puVar3 = puVar2, uStack_78 <= (uintptr_t)puVar3[4]) {
                    puVar13 = puVar3;
                    puVar2 = (undefined4 *)puVar3[2];
                    if ((undefined4 *)puVar3[2] == (undefined4 *)0x0) goto code_r0x0079980e;
                  }
                  piVar9 = (int *)(uintptr_t)(puVar3 + 3);
                  puVar3 = puVar13;
                  puVar2 = (undefined4 *)*piVar9;
                } while ((undefined4 *)*piVar9 != (undefined4 *)0x0);
code_r0x0079980e:
                if ((puVar3 == &uStack_60) || (uStack_78 < (uintptr_t)puVar3[4])) goto code_r0x00799850;
                piVar9 = (int *)puVar3[6];
                if (piVar9 == (int *)puVar3[7]) goto code_r0x00799826;
code_r0x007995f2:
                iVar8 = 0;
                if (piVar9 != (int *)0x0) {
                  *piVar9 = iStack_4c;
                  piVar9[1] = iStack_48;
                  piVar9[2] = (intptr_t)piStack_44;
                  piVar9[3] = (intptr_t)piStack_40;
                  piVar9[4] = (intptr_t)piStack_3c;
                  piVar9[5] = iStack_38;
                  piVar9[6] = iStack_34;
                  piVar9[7] = iStack_30;
                  piVar9[8] = iStack_2c;
                  iVar8 = puVar3[6];
                }
                puVar3[6] = iVar8 + 0x24;
              }
              else {
code_r0x007995e8:
                piVar9 = (int *)puVar3[6];
                if (piVar9 != (int *)puVar3[7]) goto code_r0x007995f2;
code_r0x00799826:
                func_0x00794034(puVar3 + 5,&iStack_4c);
              }
code_r0x0079960c:
              piVar9 = *(int **)(param_1 + 0x6c);
              if (piVar9 == *(int **)(param_1 + 0x70)) goto code_r0x00799740;
code_r0x0079961a:
              iVar8 = 0;
              if (piVar9 != (int *)0x0) {
                *piVar9 = iStack_4c;
                piVar9[1] = iStack_48;
                piVar9[2] = (intptr_t)piStack_44;
                piVar9[3] = (intptr_t)piStack_40;
                piVar9[4] = (intptr_t)piStack_3c;
                piVar9[5] = iStack_38;
                piVar9[6] = iStack_34;
                piVar9[7] = iStack_30;
                piVar9[8] = iStack_2c;
                iVar8 = *(int *)(param_1 + 0x6c);
              }
              *(int *)(param_1 + 0x6c) = iVar8 + 0x24;
              uVar15 = uVar15 + 1;
            } while ((intptr_t)uVar15 <= (intptr_t)uStack_98);
          }
code_r0x00799758:
          uStack_9c = uStack_9c + 1;
        } while ((intptr_t)uStack_9c <= (intptr_t)uStack_88);
      }
      uStack_94 = uStack_94 + 1;
    } while ((intptr_t)uStack_94 <= (intptr_t)uStack_84);
  }
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
  if (puStack_5c != (undefined4 *)0x0) {
    piStack_44 = (int *)func_0x007961a8(&iStack_4c);
    piStack_40 = piStack_44;
    while (piStack_3c = piStack_44, (int *)piStack_40[2] != (int *)0x0) {
      piStack_40 = (int *)piStack_40[2];
    }
    while ((int *)piStack_3c[3] != (int *)0x0) {
      piStack_3c = (int *)piStack_3c[3];
    }
    iStack_38 = uStack_50;
  }
code_r0x00799872:
  FUN_007953c0(param_1,&iStack_4c);
  piVar9 = piStack_44;
  while (piVar9 != (int *)0x0) {
    func_0x00793fd8(&iStack_4c,piVar9[3]);
    piVar12 = (int *)piVar9[2];
    if (piVar9[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(piVar9);
    piVar9 = piVar12;
  }
  *(undefined1 *)(param_1 + 100) = 0;
  puVar3 = puStack_5c;
  while (puVar3 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar3[3]);
    puVar13 = (undefined4 *)puVar3[2];
    if (puVar3[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar3);
    puVar3 = puVar13;
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_0079810c(int param_1, int param_2, uint param_3){
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined1 uStack_98;
  int iStack_94;
  int iStack_88;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    return;
  }
  if (((*(int *)(param_1 + 0x14) == param_2) && (*(byte *)(param_1 + 0x24) == param_3)) &&
     (*(char *)(param_1 + 100) == '\0')) {
    return;
  }
  *(undefined1 *)(param_1 + 0x65) = 1;
  uStack_98 = (undefined1)param_3;
  *(int *)(param_1 + 0x14) = param_2;
  *(undefined1 *)(param_1 + 0x24) = uStack_98;
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  uStack_50 = 0;
  iVar6 = param_2 * 2 + 1;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  iVar4 = *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x20) = iVar6;
  *(int *)(param_1 + 0x1c) = iVar6;
  *(int *)(param_1 + 0x18) = iVar6;
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar5 = *(int *)(param_1 + 0x54);
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (0 < iVar6) {
    iStack_88 = 0;
    do {
      if (0 < iVar6) {
        iVar6 = (iVar2 - param_2) + iStack_88;
        iStack_94 = 0;
        iVar7 = *(int *)(param_1 + 0x20);
        do {
          if (0 < iVar7) {
            iVar10 = 0;
            iVar8 = (iVar5 - param_2) + iStack_94;
            do {
              while( true ) {
                iVar13 = (iVar4 - param_2) + iVar10;
                iStack_70 = iVar6;
                iStack_6c = iVar13;
                iStack_68 = iVar8;
                iVar7 = func_0x00792e24(param_1,*(undefined4 *)(param_1 + 0x4c),
                                        *(undefined4 *)(param_1 + 0x50),
                                        *(undefined4 *)(param_1 + 0x54),iVar6,iVar13,iVar8);
                if (param_2 <= iVar7) break;
                uStack_78 = func_0x0079685c(param_1,iStack_70,iStack_6c,iStack_68);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
                iStack_38 = 0;
                iStack_34 = 0;
                iStack_2c = 0;
                iStack_30 = 0x67;
                iStack_4c = iVar6;
                iStack_48 = iVar13;
                piStack_44 = (int *)iVar8;
                if (uStack_78 == 0) {
                  *(undefined1 *)(param_1 + 0x65) = 0;
                  func_0x00ed0994(iRam00798460 + 0x798338,0x145,2);
                  func_0x00ed09b4(iRam00798464 + 0x798340);
code_r0x00798268:
                  piVar9 = *(int **)(param_1 + 0x6c);
                  if (piVar9 == *(int **)(param_1 + 0x70)) {
code_r0x0079831c:
                    func_0x00794034(param_1 + 0x68,&iStack_4c);
                    break;
                  }
                }
                else {
                  puVar3 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
                  if (iVar7 < param_2 + -1) {
                    if (param_3 != 0) break;
                    iStack_30 = 0x68;
                    if (puVar3 == &uStack_60) goto code_r0x007982bc;
code_r0x0079823e:
                    piVar9 = (int *)puVar3[6];
                    if (piVar9 != (int *)puVar3[7]) {
code_r0x0079824a:
                      iVar7 = 0;
                      if (piVar9 != (int *)0x0) {
                        *piVar9 = iStack_4c;
                        piVar9[1] = iStack_48;
                        piVar9[2] = (intptr_t)piStack_44;
                        piVar9[3] = (intptr_t)piStack_40;
                        piVar9[4] = (intptr_t)piStack_3c;
                        piVar9[5] = iStack_38;
                        piVar9[6] = iStack_34;
                        piVar9[7] = iStack_30;
                        piVar9[8] = iStack_2c;
                        iVar7 = puVar3[6];
                      }
                      puVar3[6] = iVar7 + 0x24;
                      goto code_r0x00798268;
                    }
                  }
                  else {
                    iStack_30 = 0x67;
                    if (puVar3 != &uStack_60) goto code_r0x0079823e;
code_r0x007982bc:
                    if (puStack_5c == (undefined4 *)0x0) {
code_r0x00798344:
                      puVar3 = &uStack_60;
code_r0x007982ea:
                      puStack_74 = &uStack_78;
                      puVar3 = (undefined4 *)
                               func_0x00796464(auStack_64,puVar3,iRam0079845c + 0x7982f6,&puStack_74
                                               ,auStack_7c);
                    }
                    else {
                      puVar11 = &uStack_60;
                      puVar1 = puStack_5c;
                      do {
                        while (puVar3 = puVar1, uStack_78 <= (uintptr_t)puVar3[4]) {
                          puVar11 = puVar3;
                          puVar1 = (undefined4 *)puVar3[2];
                          if ((undefined4 *)puVar3[2] == (undefined4 *)0x0) goto code_r0x007982dc;
                        }
                        piVar9 = (int *)(uintptr_t)(puVar3 + 3);
                        puVar3 = puVar11;
                        puVar1 = (undefined4 *)*piVar9;
                      } while ((undefined4 *)*piVar9 != (undefined4 *)0x0);
code_r0x007982dc:
                      if (puVar3 == &uStack_60) goto code_r0x00798344;
                      if (uStack_78 < (uintptr_t)puVar3[4]) goto code_r0x007982ea;
                    }
                    piVar9 = (int *)puVar3[6];
                    if (piVar9 != (int *)puVar3[7]) goto code_r0x0079824a;
                  }
                  func_0x00794034(puVar3 + 5,&iStack_4c);
                  piVar9 = *(int **)(param_1 + 0x6c);
                  if (piVar9 == *(int **)(param_1 + 0x70)) goto code_r0x0079831c;
                }
                iVar7 = 0;
                if (piVar9 != (int *)0x0) {
                  *piVar9 = iStack_4c;
                  piVar9[1] = iStack_48;
                  piVar9[2] = (intptr_t)piStack_44;
                  piVar9[3] = (intptr_t)piStack_40;
                  piVar9[4] = (intptr_t)piStack_3c;
                  piVar9[5] = iStack_38;
                  piVar9[6] = iStack_34;
                  piVar9[7] = iStack_30;
                  piVar9[8] = iStack_2c;
                  iVar7 = *(int *)(param_1 + 0x6c);
                }
                *(int *)(param_1 + 0x6c) = iVar7 + 0x24;
                iVar7 = *(int *)(param_1 + 0x20);
                iVar10 = iVar10 + 1;
                if (iVar7 <= iVar10) goto code_r0x00798292;
              }
              iVar7 = *(int *)(param_1 + 0x20);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar7);
          }
code_r0x00798292:
          iStack_94 = iStack_94 + 1;
        } while (iStack_94 < *(int *)(param_1 + 0x1c));
      }
      iStack_88 = iStack_88 + 1;
      if (*(int *)(param_1 + 0x18) <= iStack_88) goto code_r0x0079841a;
      iVar6 = *(int *)(param_1 + 0x1c);
    } while( true );
  }
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
code_r0x007983a2:
  FUN_007953c0(param_1,&iStack_4c);
  piVar9 = piStack_44;
  while (puVar3 = puStack_5c, piVar9 != (int *)0x0) {
    func_0x00793fd8(&iStack_4c,piVar9[3]);
    piVar12 = (int *)piVar9[2];
    if (piVar9[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(piVar9);
    piVar9 = piVar12;
  }
  while (puVar3 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar3[3]);
    puVar11 = (undefined4 *)puVar3[2];
    if (puVar3[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar3);
    puVar3 = puVar11;
  }
  return;
code_r0x0079841a:
  piStack_40 = &iStack_48;
  iStack_48 = 0;
  piStack_44 = (int *)0x0;
  iStack_38 = 0;
  piStack_3c = piStack_40;
  if (puStack_5c != (undefined4 *)0x0) {
    piStack_44 = (int *)func_0x007961a8(&iStack_4c);
    piStack_40 = piStack_44;
    while (piStack_3c = piStack_44, (int *)piStack_40[2] != (int *)0x0) {
      piStack_40 = (int *)piStack_40[2];
    }
    while ((int *)piStack_3c[3] != (int *)0x0) {
      piStack_3c = (int *)piStack_3c[3];
    }
    iStack_38 = uStack_50;
  }
  goto code_r0x007983a2;
}





/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00798da4(int param_1, int *param_2, int param_3){
  undefined4 *******pppppppuVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 ******ppppppuVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 *******pppppppuVar26;
  int iVar27;
  uint uStack_e8;
  uint uStack_dc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_7c [4];
  uint uStack_78;
  uint *puStack_74;
  int iStack_70;
  undefined4 ******ppppppuStack_6c;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 *******pppppppuStack_50;
  int iStack_4c;
  undefined4 *******pppppppuStack_48;
  undefined4 *******pppppppuStack_44;
  undefined4 *******pppppppuStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 *******pppppppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  pppppppuStack_50 = (undefined4 *******)0x0;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (((param_2[6] == 0) && (param_2[7] == 0)) && (param_2[8] == 0)) {
    if (((param_2[3] == 0) && (param_2[4] == 0)) && (param_2[5] == 0)) {
      iStack_70 = func_0x0079685c(param_1,*param_2,param_2[1],param_2[2]);
      if (iStack_70 == 0) {
        func_0x00ed0994(iRam00799428 + 0x7993f0,0x214,2);
        func_0x00ed09b4(iRam0079942c + 0x7993f8);
      }
      else {
        puVar12 = (undefined4 *)func_0x00794000(auStack_64,&iStack_70);
        pppppppuStack_40 = (undefined4 *******)0x0;
        pppppppuStack_3c = (undefined4 *******)0x0;
        pppppppuStack_38 = (undefined4 *******)0x0;
        iStack_34 = 0;
        iStack_2c = 0;
        iStack_30 = 0x67;
        iStack_4c = *param_2;
        pppppppuStack_48 = (undefined4 *******)param_2[1];
        pppppppuStack_44 = (undefined4 *******)param_2[2];
        piVar22 = *(int **)(param_1 + 0x6c);
        if (piVar22 == *(int **)(param_1 + 0x70)) {
          func_0x00794034(param_1 + 0x68,&iStack_4c);
        }
        else {
          iVar14 = 0;
          if (piVar22 != (int *)0x0) {
            *piVar22 = iStack_4c;
            piVar22[1] = (intptr_t)pppppppuStack_48;
            piVar22[2] = (intptr_t)pppppppuStack_44;
            piVar22[3] = 0;
            piVar22[4] = 0;
            piVar22[5] = 0;
            piVar22[6] = 0;
            piVar22[7] = 0x67;
            piVar22[8] = 0;
            iVar14 = *(int *)(param_1 + 0x6c);
          }
          *(int *)(param_1 + 0x6c) = iVar14 + 0x24;
        }
        if (puVar12 == &uStack_60) {
          uVar4 = func_0x0079654c(auStack_64,&iStack_70);
          func_0x00794148(uVar4,&iStack_4c);
        }
        else {
          piVar22 = (int *)puVar12[6];
          if (piVar22 == (int *)puVar12[7]) {
            func_0x00794034(puVar12 + 5,&iStack_4c);
          }
          else {
            iVar14 = 0;
            if (piVar22 != (int *)0x0) {
              *piVar22 = iStack_4c;
              piVar22[1] = (intptr_t)pppppppuStack_48;
              piVar22[2] = (intptr_t)pppppppuStack_44;
              piVar22[3] = (intptr_t)pppppppuStack_40;
              piVar22[4] = (intptr_t)pppppppuStack_3c;
              piVar22[5] = (intptr_t)pppppppuStack_38;
              piVar22[6] = iStack_34;
              piVar22[7] = iStack_30;
              piVar22[8] = iStack_2c;
              iVar14 = puVar12[6];
            }
            puVar12[6] = iVar14 + 0x24;
          }
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x65) = 1;
      *(undefined1 *)(param_1 + 0x8c) = 1;
      iVar16 = param_2[1];
      iVar14 = param_2[4];
      uVar17 = iVar16 - iVar14 >> 0x1f;
      iVar27 = param_2[2];
      iVar18 = param_2[5];
      iVar23 = *param_2;
      uVar19 = iVar27 - iVar18 >> 0x1f;
      iVar20 = *(int *)(param_1 + 4);
      uVar15 = iVar23 - param_2[3] >> 0x1f;
      if (*(int *)(iVar20 + 4) < (intptr_t)((iVar23 - param_2[3]) + uVar15 ^ uVar15)) {
        *(undefined1 *)(param_1 + 0x8c) = 0;
        iVar3 = param_2[3];
        if (iVar3 < iVar23) {
          iVar23 = iVar3 + *(int *)(iVar20 + 4);
        }
        else {
          iVar23 = iVar3 - *(int *)(iVar20 + 4);
        }
      }
      if (*(int *)(iVar20 + 0xc) < (intptr_t)((iVar16 - iVar14) + uVar17 ^ uVar17)) {
        *(undefined1 *)(param_1 + 0x8c) = 0;
        iVar14 = param_2[4];
        if (iVar14 < iVar16) {
          iVar16 = *(int *)(iVar20 + 0xc) + iVar14;
        }
        else {
          iVar16 = iVar14 - *(int *)(iVar20 + 0xc);
        }
      }
      if (*(int *)(iVar20 + 8) < (intptr_t)((iVar27 - iVar18) + uVar19 ^ uVar19)) {
        *(undefined1 *)(param_1 + 0x8c) = 0;
        iVar14 = param_2[5];
        if (iVar14 < iVar27) {
          iVar27 = *(int *)(iVar20 + 8) + iVar14;
        }
        else {
          iVar27 = iVar14 - *(int *)(iVar20 + 8);
        }
      }
      else {
        iVar14 = param_2[5];
      }
      uVar4 = FUN_00a379d0(param_2[3]);
      uVar5 = FUN_00a379d0(param_2[4]);
      uVar6 = FUN_00a379d0(iVar14);
      uVar7 = FUN_00a379d0(iVar23);
      uVar8 = FUN_00a379d0(iVar16);
      uVar9 = FUN_00a379d0(iVar27);
      uVar15 = func_0x00a37dd4(uVar7,uVar4);
      uVar17 = func_0x00a37dd4(uVar8,uVar5);
      uVar19 = func_0x00a37dd4(uVar9,uVar6);
      uVar10 = FUN_00a37cf4(uVar15,uVar15);
      uVar11 = FUN_00a37cf4(uVar17,uVar17);
      uVar10 = func_0x00a37b78(uVar10,uVar11);
      uVar11 = FUN_00a37cf4(uVar19,uVar19);
      uVar10 = func_0x00a37b78(uVar10,uVar11);
      uVar11 = func_0x00642544();
      iVar14 = func_0x00a37d54(uVar11,uRam007993b4);
      if (iVar14 == 0) {
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
      }
      else {
        uVar11 = func_0x00a37cd0(0x3f800000,uVar11);
        uStack_94 = FUN_00a37cf4(uVar15,uVar11);
        uStack_98 = FUN_00a37cf4(uVar17,uVar11);
        uStack_9c = FUN_00a37cf4(uVar19,uVar11);
      }
      func_0x00642544(uVar10);
      iVar14 = FUN_00a37bb4();
      if (-1 < iVar14) {
        uVar21 = param_3 - 1;
        iStack_a0 = 0;
        uStack_c8 = uVar6;
        uStack_c4 = uVar5;
        uStack_c0 = uVar4;
        if (1 < uVar21) goto code_r0x007990b2;
code_r0x0079927a:
        uStack_dc = FUN_00a37bb4(uVar15 & 0x7fffffff);
code_r0x00799286:
        *(undefined1 *)(param_1 + 100) = 1;
        if ((intptr_t)uStack_dc < 1) {
          uStack_dc = 1;
        }
        do {
          uStack_e8 = 0;
code_r0x0079919e:
          do {
            if (uVar21 < 2) {
              iVar16 = func_0x00a37d54(uVar4,uVar7);
              uVar10 = FUN_00a379d0((-(uintptr_t)(iVar16 != 0) ^ uStack_e8) + (uintptr_t)(iVar16 != 0));
              func_0x00a37b78(uVar4,uVar10);
              iVar16 = FUN_00a37bb4();
              uVar10 = uStack_c4;
code_r0x007991ce:
              ppppppuVar13 = (undefined4 ******)FUN_00a37bb4(uVar10);
              iVar18 = FUN_00a37bb4(uStack_c8);
            }
            else {
              if (param_3 - 3U < 2) {
                iVar16 = func_0x00a37d54(uVar5,uVar8);
                uVar24 = -(uintptr_t)(iVar16 != 0) & 1;
                iVar16 = FUN_00a37bb4(uStack_c0);
                uVar10 = FUN_00a379d0((-uVar24 ^ uStack_e8) + uVar24);
                uVar10 = func_0x00a37b78(uVar5,uVar10);
                goto code_r0x007991ce;
              }
              if (param_3 - 5U < 2) {
                iVar16 = func_0x00a37d54(uVar6,uVar9);
                uVar24 = -(uintptr_t)(iVar16 != 0) & 1;
                iVar16 = FUN_00a37bb4(uStack_c0);
                ppppppuVar13 = (undefined4 ******)FUN_00a37bb4(uStack_c4);
                uVar10 = FUN_00a379d0((-uVar24 ^ uStack_e8) + uVar24);
                func_0x00a37b78(uVar6,uVar10);
                iVar18 = FUN_00a37bb4();
              }
              else {
                iVar18 = 0;
                ppppppuVar13 = (undefined4 ******)0x0;
                iVar16 = 0;
              }
            }
            iStack_70 = iVar16;
            ppppppuStack_6c = ppppppuVar13;
            iStack_68 = iVar18;
            uStack_78 = func_0x0079685c(param_1,iVar16,ppppppuVar13,iVar18);
            pppppppuStack_40 = (undefined4 *******)0x0;
            pppppppuStack_3c = (undefined4 *******)0x0;
            pppppppuStack_38 = (undefined4 *******)0x0;
            iStack_34 = 0;
            iStack_2c = 0;
            iStack_30 = 0x67;
            iStack_4c = iVar16;
            pppppppuStack_48 = (undefined4 *******)ppppppuVar13;
            pppppppuStack_44 = (undefined4 *******)iVar18;
            if (uStack_78 == 0) {
              *(undefined1 *)(param_1 + 0x65) = 0;
              func_0x00ed0994(iRam007993b8 + 0x79921e,uRam007993bc,2);
              func_0x00ed09b4(iRam007993c0 + 0x799226);
              piVar22 = *(int **)(param_1 + 0x6c);
              if (piVar22 == *(int **)(param_1 + 0x70)) goto code_r0x00799230;
code_r0x00799178:
              iVar16 = 0;
              if (piVar22 != (int *)0x0) {
                *piVar22 = iStack_4c;
                piVar22[1] = (intptr_t)pppppppuStack_48;
                piVar22[2] = (intptr_t)pppppppuStack_44;
                piVar22[3] = (intptr_t)pppppppuStack_40;
                piVar22[4] = (intptr_t)pppppppuStack_3c;
                piVar22[5] = (intptr_t)pppppppuStack_38;
                piVar22[6] = iStack_34;
                piVar22[7] = iStack_30;
                piVar22[8] = iStack_2c;
                iVar16 = *(int *)(param_1 + 0x6c);
              }
              *(int *)(param_1 + 0x6c) = iVar16 + 0x24;
              uStack_e8 = uStack_e8 + 1;
              if (uStack_e8 == uStack_dc) break;
              goto code_r0x0079919e;
            }
            puVar12 = (undefined4 *)func_0x00794000(auStack_64,&uStack_78);
            iStack_30 = 0x67;
            if (puVar12 == &uStack_60) {
              if (puStack_5c == (undefined4 *)0x0) {
                puVar12 = &uStack_60;
code_r0x00799326:
                puStack_74 = &uStack_78;
                puVar12 = (undefined4 *)
                          func_0x00796464(auStack_64,puVar12,iRam007993c4 + 0x799336,&puStack_74,
                                          auStack_7c);
                goto code_r0x0079914c;
              }
              puVar25 = &uStack_60;
              puVar2 = puStack_5c;
              do {
                while (puVar12 = puVar2, (uintptr_t)puVar12[4] < uStack_78) {
                  piVar22 = (int *)(uintptr_t)(puVar12 + 3);
                  puVar12 = puVar25;
                  puVar2 = (undefined4 *)*piVar22;
                  if ((undefined4 *)*piVar22 == (undefined4 *)0x0) goto code_r0x007992fe;
                }
                puVar25 = puVar12;
                puVar2 = (undefined4 *)puVar12[2];
              } while ((undefined4 *)puVar12[2] != (undefined4 *)0x0);
code_r0x007992fe:
              if ((puVar12 == &uStack_60) || (uStack_78 < (uintptr_t)puVar12[4])) goto code_r0x00799326;
              piVar22 = (int *)puVar12[6];
              if (piVar22 == (int *)puVar12[7]) goto code_r0x0079931a;
code_r0x00799156:
              iVar16 = 0;
              if (piVar22 != (int *)0x0) {
                *piVar22 = iStack_4c;
                piVar22[1] = (intptr_t)pppppppuStack_48;
                piVar22[2] = (intptr_t)pppppppuStack_44;
                piVar22[3] = (intptr_t)pppppppuStack_40;
                piVar22[4] = (intptr_t)pppppppuStack_3c;
                piVar22[5] = (intptr_t)pppppppuStack_38;
                piVar22[6] = iStack_34;
                piVar22[7] = iStack_30;
                piVar22[8] = iStack_2c;
                iVar16 = puVar12[6];
              }
              puVar12[6] = iVar16 + 0x24;
            }
            else {
code_r0x0079914c:
              piVar22 = (int *)puVar12[6];
              if (piVar22 != (int *)puVar12[7]) goto code_r0x00799156;
code_r0x0079931a:
              func_0x00794034(puVar12 + 5,&iStack_4c);
            }
            piVar22 = *(int **)(param_1 + 0x6c);
            if (piVar22 != *(int **)(param_1 + 0x70)) goto code_r0x00799178;
code_r0x00799230:
            func_0x00794034(param_1 + 0x68,&iStack_4c);
            uStack_e8 = uStack_e8 + 1;
          } while (uStack_e8 != uStack_dc);
          iStack_a0 = iStack_a0 + 1;
          if (iVar14 < iStack_a0) break;
          uStack_c0 = func_0x00a37b78(uStack_c0,uStack_94);
          uStack_c4 = func_0x00a37b78(uStack_c4,uStack_98);
          uStack_c8 = func_0x00a37b78(uStack_c8,uStack_9c);
          if (uVar21 < 2) goto code_r0x0079927a;
code_r0x007990b2:
          if (param_3 - 3U < 2) {
            uStack_dc = FUN_00a37bb4(uVar17 & 0x7fffffff);
            goto code_r0x00799286;
          }
          if (param_3 - 5U < 2) goto code_r0x0079934a;
          uStack_dc = 1;
          *(undefined1 *)(param_1 + 100) = 1;
        } while( true );
      }
    }
    pppppppuStack_40 = (undefined4 *******)(uintptr_t)(&pppppppuStack_48);
    pppppppuStack_48 = (undefined4 *******)0x0;
    pppppppuStack_44 = (undefined4 *******)0x0;
    pppppppuStack_38 = (undefined4 *******)0x0;
    pppppppuStack_3c = pppppppuStack_40;
    if (puStack_5c != (undefined4 *)0x0) {
      pppppppuStack_44 = (undefined4 *******)func_0x007961a8(&iStack_4c);
      pppppppuStack_40 = pppppppuStack_44;
      while (pppppppuStack_3c = pppppppuStack_44,
            (undefined4 *******)pppppppuStack_40[2] != (undefined4 *******)0x0) {
        pppppppuStack_40 = (undefined4 *******)pppppppuStack_40[2];
      }
      while ((undefined4 *******)pppppppuStack_3c[3] != (undefined4 *******)0x0) {
        pppppppuStack_3c = (undefined4 *******)pppppppuStack_3c[3];
      }
      pppppppuStack_38 = pppppppuStack_50;
    }
  }
  else {
    pppppppuStack_48 = (undefined4 *******)0x0;
    pppppppuStack_40 = (undefined4 *******)(uintptr_t)(&pppppppuStack_48);
    pppppppuStack_44 = pppppppuStack_48;
    pppppppuStack_3c = pppppppuStack_40;
    pppppppuStack_38 = pppppppuStack_48;
  }
  FUN_007953c0(param_1,&iStack_4c);
  pppppppuVar1 = pppppppuStack_44;
  while (puVar12 = puStack_5c, pppppppuVar1 != (undefined4 *******)0x0) {
    func_0x00793fd8(&iStack_4c,pppppppuVar1[3]);
    pppppppuVar26 = (undefined4 *******)pppppppuVar1[2];
    if (pppppppuVar1[5] != (undefined4 ******)0x0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(pppppppuVar1);
    pppppppuVar1 = pppppppuVar26;
  }
  while (puVar12 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar12[3]);
    puVar25 = (undefined4 *)puVar12[2];
    if (puVar12[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar12);
    puVar12 = puVar25;
  }
  return;
code_r0x0079934a:
  uStack_dc = FUN_00a37bb4(uVar19 & 0x7fffffff);
  goto code_r0x00799286;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00798854(int param_1, uint *param_2){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  uint *puStack_78;
  uint **ppuStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_60 = 0;
  puStack_5c = (undefined4 *)0x0;
  uStack_50 = 0;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  puStack_58 = &uStack_60;
  puStack_54 = &uStack_60;
  if (param_2[6] != 0) {
code_r0x00798892:
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    uStack_38 = 0;
    puStack_40 = &uStack_48;
    puStack_3c = puStack_40;
    goto code_r0x007988a6;
  }
  if (param_2[7] != 0) {
    puStack_40 = &uStack_48;
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    uStack_38 = 0;
    puStack_3c = puStack_40;
    goto code_r0x007988a6;
  }
  if (param_2[8] != 0) goto code_r0x00798892;
  if (((param_2[3] == 0) && (param_2[4] == 0)) && (param_2[5] == 0)) {
    uStack_70 = func_0x0079685c(param_1,*param_2,param_2[1],param_2[2]);
    if (uStack_70 == 0) {
      func_0x00ed0994(iRam00798cec + 0x798cac,0x1ce,2);
      func_0x00ed09b4(iRam00798cf0 + 0x798cb4);
    }
    else {
      puVar8 = (undefined4 *)func_0x00794000(auStack_64,&uStack_70);
      puStack_40 = (uint *)0x0;
      puStack_3c = (uint *)0x0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_30 = 0x67;
      uStack_4c = *param_2;
      uStack_48 = param_2[1];
      puStack_44 = (uint *)param_2[2];
      puVar13 = *(uint **)(param_1 + 0x6c);
      if (puVar13 == *(uint **)(param_1 + 0x70)) {
        func_0x00794034(param_1 + 0x68,&uStack_4c);
      }
      else {
        iVar7 = 0;
        if (puVar13 != (uint *)0x0) {
          *puVar13 = uStack_4c;
          puVar13[1] = uStack_48;
          puVar13[2] = (uintptr_t)puStack_44;
          puVar13[3] = 0;
          puVar13[4] = 0;
          puVar13[5] = 0;
          puVar13[6] = 0;
          puVar13[7] = 0x67;
          puVar13[8] = 0;
          iVar7 = *(int *)(param_1 + 0x6c);
        }
        *(int *)(param_1 + 0x6c) = iVar7 + 0x24;
      }
      if (puVar8 == &uStack_60) {
        if (puStack_5c == (undefined4 *)0x0) {
code_r0x00798d2a:
          puStack_78 = &uStack_70;
          puVar8 = (undefined4 *)
                   func_0x00796464(auStack_64,puVar8,iRam00798da0 + 0x798d3a,&puStack_78,auStack_80)
          ;
        }
        else {
          puVar16 = &uStack_60;
          puVar14 = puStack_5c;
          do {
            puVar8 = puVar14;
            if ((uintptr_t)puVar8[4] < uStack_70) {
              puVar14 = (undefined4 *)puVar8[3];
              puVar8 = puVar16;
            }
            else {
              puVar14 = (undefined4 *)puVar8[2];
            }
            puVar16 = puVar8;
          } while (puVar14 != (undefined4 *)0x0);
          if ((puVar8 == &uStack_60) || (uStack_70 < (uintptr_t)puVar8[4])) goto code_r0x00798d2a;
        }
        puVar13 = (uint *)puVar8[6];
        if (puVar13 == (uint *)puVar8[7]) {
          func_0x00794034(puVar8 + 5,&uStack_4c);
        }
        else {
          iVar7 = 0;
          if (puVar13 != (uint *)0x0) {
            *puVar13 = uStack_4c;
            puVar13[1] = uStack_48;
            puVar13[2] = (uintptr_t)puStack_44;
            puVar13[3] = (uintptr_t)puStack_40;
            puVar13[4] = (uintptr_t)puStack_3c;
            puVar13[5] = uStack_38;
            puVar13[6] = uStack_34;
            puVar13[7] = uStack_30;
            puVar13[8] = uStack_2c;
            iVar7 = puVar8[6];
          }
          puVar8[6] = iVar7 + 0x24;
        }
      }
      else {
        puVar13 = (uint *)puVar8[6];
        if (puVar13 == (uint *)puVar8[7]) {
          func_0x00794034(puVar8 + 5,&uStack_4c);
        }
        else {
          iVar7 = 0;
          if (puVar13 != (uint *)0x0) {
            *puVar13 = uStack_4c;
            puVar13[1] = uStack_48;
            puVar13[2] = (uintptr_t)puStack_44;
            puVar13[3] = (uintptr_t)puStack_40;
            puVar13[4] = (uintptr_t)puStack_3c;
            puVar13[5] = uStack_38;
            puVar13[6] = uStack_34;
            puVar13[7] = uStack_30;
            puVar13[8] = uStack_2c;
            iVar7 = puVar8[6];
          }
          puVar8[6] = iVar7 + 0x24;
        }
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x65) = 1;
    uStack_a0 = FUN_00a379d0(param_2[3]);
    uStack_a8 = FUN_00a379d0(param_2[4]);
    uStack_a4 = FUN_00a379d0(param_2[5]);
    uVar2 = FUN_00a379d0(*param_2);
    uVar2 = func_0x00a37dd4(uVar2,uStack_a0);
    uVar3 = FUN_00a379d0(param_2[1]);
    uVar3 = func_0x00a37dd4(uVar3,uStack_a8);
    uVar4 = FUN_00a379d0(param_2[2]);
    uVar4 = func_0x00a37dd4(uVar4,uStack_a4);
    uVar5 = FUN_00a37cf4(uVar2,uVar2);
    uVar6 = FUN_00a37cf4(uVar3,uVar3);
    uVar5 = func_0x00a37b78(uVar5,uVar6);
    uVar6 = FUN_00a37cf4(uVar4,uVar4);
    uVar5 = func_0x00a37b78(uVar5,uVar6);
    uVar6 = func_0x00642544();
    iVar7 = func_0x00a37d54(uVar6,uRam00798cdc);
    if (iVar7 == 0) {
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_90 = 0;
    }
    else {
      uVar6 = func_0x00a37cd0(0x3f800000,uVar6);
      uStack_90 = FUN_00a37cf4(uVar2,uVar6);
      uStack_8c = FUN_00a37cf4(uVar3,uVar6);
      uStack_88 = FUN_00a37cf4(uVar4,uVar6);
    }
    func_0x00642544(uVar5);
    iVar7 = FUN_00a37bb4();
    *(undefined1 *)(param_1 + 0x8c) = 1;
    if (-1 < iVar7) {
      iVar17 = 0;
      do {
        uVar9 = FUN_00a37bb4(uStack_a0);
        uVar10 = FUN_00a37bb4(uStack_a8);
        uVar11 = FUN_00a37bb4(uStack_a4);
        uStack_70 = uVar9;
        uStack_6c = uVar10;
        uStack_68 = uVar11;
        puStack_78 = (uint *)func_0x0079685c(param_1,uVar9,uVar10,uVar11);
        uStack_30 = 0x67;
        puStack_40 = (uint *)0x0;
        puStack_3c = (uint *)0x0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_2c = 0;
        uStack_4c = uVar9;
        uStack_48 = uVar10;
        puStack_44 = (uint *)uVar11;
        if ((*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) * 0x38e38e39 <
            **(int **)(param_1 + 4)) {
          if (puStack_78 == (uint *)0x0) {
            *(undefined1 *)(param_1 + 0x65) = 0;
            func_0x00ed0994(iRam00798ce0 + 0x798c1a,0x1ef,2);
            func_0x00ed09b4(iRam00798ce4 + 0x798c22);
            puVar13 = *(uint **)(param_1 + 0x6c);
            if (puVar13 == *(uint **)(param_1 + 0x70)) goto code_r0x00798c2e;
          }
          else {
            puVar8 = (undefined4 *)func_0x00794000(auStack_64,&puStack_78);
            uStack_30 = 0x67;
            if (puVar8 == &uStack_60) {
              if (puStack_5c == (undefined4 *)0x0) {
                puVar8 = &uStack_60;
code_r0x00798c88:
                ppuStack_74 = &puStack_78;
                puVar8 = (undefined4 *)
                         func_0x00796464(auStack_64,puVar8,iRam00798ce8 + 0x798c98,&ppuStack_74,
                                         auStack_7c);
                goto code_r0x007989fe;
              }
              puVar16 = &uStack_60;
              puVar14 = puStack_5c;
              do {
                while (puVar8 = puVar14, puStack_78 <= (uint *)puVar8[4]) {
                  puVar16 = puVar8;
                  puVar14 = (undefined4 *)puVar8[2];
                  if ((undefined4 *)puVar8[2] == (undefined4 *)0x0) goto code_r0x00798c5c;
                }
                piVar1 = (int *)(uintptr_t)(puVar8 + 3);
                puVar8 = puVar16;
                puVar14 = (undefined4 *)*piVar1;
              } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
code_r0x00798c5c:
              if ((puVar8 == &uStack_60) || (puStack_78 < (uint *)puVar8[4])) goto code_r0x00798c88;
              puVar13 = (uint *)puVar8[6];
              if (puVar13 != (uint *)puVar8[7]) goto code_r0x00798a0c;
code_r0x00798c7a:
              func_0x00794034(puVar8 + 5,&uStack_4c);
            }
            else {
code_r0x007989fe:
              puVar13 = (uint *)puVar8[6];
              if (puVar13 == (uint *)puVar8[7]) goto code_r0x00798c7a;
code_r0x00798a0c:
              iVar12 = 0;
              if (puVar13 != (uint *)0x0) {
                *puVar13 = uStack_4c;
                puVar13[1] = uStack_48;
                puVar13[2] = (uintptr_t)puStack_44;
                puVar13[3] = (uintptr_t)puStack_40;
                puVar13[4] = (uintptr_t)puStack_3c;
                puVar13[5] = uStack_38;
                puVar13[6] = uStack_34;
                puVar13[7] = uStack_30;
                puVar13[8] = uStack_2c;
                iVar12 = puVar8[6];
              }
              puVar8[6] = iVar12 + 0x24;
            }
            puVar13 = *(uint **)(param_1 + 0x6c);
            if (puVar13 == *(uint **)(param_1 + 0x70)) {
code_r0x00798c2e:
              func_0x00794034(param_1 + 0x68,&uStack_4c);
              goto code_r0x00798a4e;
            }
          }
          iVar12 = 0;
          if (puVar13 != (uint *)0x0) {
            *puVar13 = uStack_4c;
            puVar13[1] = uStack_48;
            puVar13[2] = (uintptr_t)puStack_44;
            puVar13[3] = (uintptr_t)puStack_40;
            puVar13[4] = (uintptr_t)puStack_3c;
            puVar13[5] = uStack_38;
            puVar13[6] = uStack_34;
            puVar13[7] = uStack_30;
            puVar13[8] = uStack_2c;
            iVar12 = *(int *)(param_1 + 0x6c);
          }
          *(int *)(param_1 + 0x6c) = iVar12 + 0x24;
        }
        else {
          *(undefined1 *)(param_1 + 0x8c) = 0;
        }
code_r0x00798a4e:
        iVar17 = iVar17 + 1;
        if (iVar7 < iVar17) break;
        uStack_a0 = func_0x00a37b78(uStack_a0,uStack_90);
        uStack_a8 = func_0x00a37b78(uStack_a8,uStack_8c);
        uStack_a4 = func_0x00a37b78(uStack_a4,uStack_88);
      } while( true );
    }
  }
  uStack_48 = 0;
  puStack_44 = (uint *)0x0;
  uStack_38 = 0;
  puStack_40 = &uStack_48;
  puStack_3c = puStack_40;
  if (puStack_5c != (undefined4 *)0x0) {
    puStack_44 = (uint *)func_0x007961a8(&uStack_4c);
    puStack_40 = puStack_44;
    while( true ) {
      puStack_3c = puStack_44;
      if ((uint *)puStack_40[2] == (uint *)0x0) break;
      puStack_40 = (uint *)puStack_40[2];
    }
    for (; (uint *)puStack_3c[3] != (uint *)0x0; puStack_3c = (uint *)puStack_3c[3]) {
    }
    uStack_38 = uStack_50;
  }
code_r0x007988a6:
  FUN_007953c0(param_1,&uStack_4c);
  puVar13 = puStack_44;
  while (puVar13 != (uint *)0x0) {
    func_0x00793fd8(&uStack_4c,puVar13[3]);
    puVar15 = (uint *)puVar13[2];
    if (puVar13[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar13);
    puVar13 = puVar15;
  }
  puVar8 = puStack_5c;
  while (puVar8 != (undefined4 *)0x0) {
    func_0x00793fd8(auStack_64,puVar8[3]);
    puVar16 = (undefined4 *)puVar8[2];
    if (puVar8[5] != 0) {
      FUN_00a379c4();
    }
    FUN_00a379c4(puVar8);
    puVar8 = puVar16;
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00797200(int param_1, uint param_2, int param_3, undefined4 *param_4, int param_5, int param_6){
  undefined4 *puVar1;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *puVar2;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined4 unaff_r8;
  undefined4 **ppuVar16;
  int iVar17;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar18;
  uint uStack_c0;
  int iStack_bc;
  int iStack_ac;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined4 *apuStack_78 [3];
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_4;
  
  iVar5 = *(int *)(param_1 + 0x78);
  iVar11 = iVar5 - *(int *)(param_1 + 0x74);
  iVar4 = (iVar11 >> 2) * -0x55555555;
  if (*(int *)(param_1 + 0x28) == param_3) {
    iVar4 = iVar4 - param_2;
  }
  else {
    *(int *)(param_1 + 0x28) = param_3;
  }
  puStack_4 = param_4;
  if (0 < iVar4) {
    iVar17 = 1;
    while( true ) {
      iVar11 = iVar11 + -0xc;
      *(int **)(param_1 + 0x78) = (int *)(iVar5 + -0xc);
      if (*(int *)(iVar5 + -0xc) != 0) {
        FUN_00a379c4();
      }
      iVar9 = 0;
      piVar6 = (int *)(*(int *)(param_1 + 0x80) + iVar11);
      iVar5 = *piVar6;
      if (3 < piVar6[1] - iVar5) {
        do {
          iVar7 = iVar9 * 4;
          (**(code **)(**(int **)(iVar5 + iVar7) + 0x38))();
          piVar6 = (int *)(*(int *)(param_1 + 0x80) + iVar11);
          iVar5 = *piVar6;
          if (*(int **)(iVar5 + iVar7) != (int *)0x0) {
            (**(code **)(**(int **)(iVar5 + iVar7) + 0x18))();
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x80) + iVar11) + iVar7) = 0;
            piVar6 = (int *)(*(int *)(param_1 + 0x80) + iVar11);
            iVar5 = *piVar6;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar6[1] - iVar5 >> 2);
      }
      piVar6 = (int *)(*(int *)(param_1 + 0x84) + -0xc);
      *(int **)(param_1 + 0x84) = piVar6;
      if (*piVar6 != 0) {
        FUN_00a379c4();
      }
      iVar17 = iVar17 + 1;
      if (iVar17 == iVar4 + 1) break;
      iVar5 = *(int *)(param_1 + 0x78);
    }
  }
  func_0x00793534(&puStack_9c,param_1);
  puVar2 = extraout_r1;
  if (param_2 == 0) {
code_r0x007976fe:
    lVar18 = ZEXT48(puVar2) << 0x20;
    if (puStack_9c != (undefined4 *)0x0) {
      lVar18 = FUN_00a379c4();
    }
                    /* WARNING: Could not recover jumptable at 0x0079771a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((intptr_t)lVar18,(intptr_t)((ulonglong)lVar18 >> 0x20),unaff_r8);
    return;
  }
  iStack_ac = 0;
  uStack_c0 = 1;
code_r0x0079730c:
  puStack_90 = (undefined4 *)0x0;
  puStack_8c = (undefined4 *)0x0;
  puStack_88 = (undefined4 *)0x0;
  iStack_bc = iStack_98;
  puVar2 = puStack_9c;
  if ((iStack_98 - (intptr_t)puStack_9c >> 2) * 0x38e38e39 != 0) {
    ppuVar16 = &puStack_4;
    uVar12 = 0;
    do {
      uStack_34 = 0;
      piVar6 = (int *)(uintptr_t)(puVar2 + uVar12 * 9);
      iStack_3c = piVar6[6];
      iStack_38 = piVar6[7];
      puStack_54 = (undefined4 *)*piVar6;
      puStack_50 = (undefined4 *)piVar6[1];
      iStack_4c = piVar6[2];
      iStack_48 = piVar6[3];
      iStack_44 = piVar6[4];
      iStack_40 = piVar6[5];
      iVar4 = uStack_c0 * (intptr_t)puStack_4;
      uVar3 = iVar4 >> 0x1f;
      if (param_3 == 1) {
        puStack_54 = (undefined4 *)((intptr_t)puStack_54 + (iVar4 + uVar3 ^ uVar3));
      }
      else if (param_3 == 2) {
        puStack_54 = (undefined4 *)((intptr_t)puStack_54 - (iVar4 + uVar3 ^ uVar3));
      }
      else {
        iVar4 = param_5 * uStack_c0;
        uVar3 = iVar4 >> 0x1f;
        if (param_3 == 3) {
          puStack_50 = (undefined4 *)((iVar4 + uVar3 ^ uVar3) + (intptr_t)puStack_50);
        }
        else if (param_3 == 4) {
          puStack_50 = (undefined4 *)((intptr_t)puStack_50 - (iVar4 + uVar3 ^ uVar3));
        }
        else {
          iVar4 = uStack_c0 * param_6;
          uVar3 = iVar4 >> 0x1f;
          if (param_3 == 5) {
            iStack_4c = (iVar4 + uVar3 ^ uVar3) + iStack_4c;
          }
          else if (param_3 == 6) {
            iStack_4c = iStack_4c - (iVar4 + uVar3 ^ uVar3);
          }
        }
      }
      if ((((uVar12 == 0) &&
           (uStack_c0 <=
            (uintptr_t)((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2) * -0x55555555))) &&
          (piVar6 = *(int **)(*(int *)(param_1 + 0x74) + iStack_ac),
          (undefined4 *)*piVar6 == puStack_54)) &&
         (((undefined4 *)piVar6[1] == puStack_50 && (piVar6[2] == iStack_4c)))) {
        iVar4 = (intptr_t)puStack_8c - (intptr_t)puStack_90;
        goto code_r0x007974c0;
      }
      if (puStack_88 == puStack_8c) {
        func_0x00794034(&puStack_90,&puStack_54);
        iStack_bc = iStack_98;
        puVar2 = puStack_9c;
      }
      else {
        if (puStack_8c != (undefined4 *)0x0) {
          *puStack_8c = (undefined4)(uintptr_t)(puStack_54);
          puStack_8c[1] = (undefined4)(uintptr_t)(puStack_50);
          puStack_8c[2] = iStack_4c;
          puStack_8c[3] = iStack_48;
          puStack_8c[4] = iStack_44;
          puStack_8c[5] = iStack_40;
          puStack_8c[6] = iStack_3c;
          puStack_8c[7] = iStack_38;
          puStack_8c[8] = 0;
          iStack_bc = iStack_98;
          puVar2 = puStack_9c;
        }
        puStack_8c = puStack_8c + 9;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uintptr_t)((iStack_bc - (intptr_t)puVar2 >> 2) * 0x38e38e39));
    iVar4 = (intptr_t)puStack_8c - (intptr_t)puStack_90;
code_r0x007974c0:
    uVar3 = uRam00797824;
    uVar12 = (iVar4 >> 2) * 0x38e38e39;
    puVar2 = (undefined4 *)((iVar4 >> 2) * 0x71c8000);
    if (uVar12 != 0) {
      piVar6 = *(int **)(param_1 + 0x78);
      if (piVar6 == *(int **)(param_1 + 0x7c)) {
        func_0x007956fc(param_1 + 0x74,&puStack_90);
      }
      else {
        iVar11 = 0;
        if (piVar6 != (int *)0x0) {
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          if (uVar3 < uVar12) goto code_r0x007977ba;
          puVar2 = (undefined4 *)FUN_00a37a0c(iVar4);
          *piVar6 = (intptr_t)puVar2;
          piVar6[1] = (intptr_t)puVar2;
          piVar6[2] = iVar4 + (intptr_t)puVar2;
          if (puStack_90 != puStack_8c) {
            puVar15 = puVar2;
            puVar1 = puStack_90;
            do {
              if (puVar15 != (undefined4 *)0x0) {
                uVar10 = puVar1[1];
                uVar13 = puVar1[2];
                *puVar15 = *puVar1;
                puVar15[1] = uVar10;
                puVar15[2] = uVar13;
                uVar10 = puVar1[4];
                uVar13 = puVar1[5];
                puVar15[3] = puVar1[3];
                puVar15[4] = uVar10;
                puVar15[5] = uVar13;
                uVar10 = puVar1[7];
                uVar13 = puVar1[8];
                puVar15[6] = puVar1[6];
                puVar15[7] = uVar10;
                puVar15[8] = uVar13;
              }
              puVar1 = puVar1 + 9;
              puVar15 = puVar15 + 9;
            } while (puStack_8c != puVar1);
            puVar2 = puVar2 + ((((uintptr_t)((intptr_t)puStack_8c - (intptr_t)(puStack_90 + 9)) >> 2) * 0x38e38e39
                               & 0x3fffffff) + 1) * 9;
          }
          piVar6[1] = (intptr_t)puVar2;
          iVar11 = *(int *)(param_1 + 0x78);
        }
        *(int *)(param_1 + 0x78) = iVar11 + 0xc;
      }
      ppuVar16 = &puStack_84;
      puStack_84 = (undefined4 *)0x0;
      puStack_80 = (undefined4 *)0x0;
      iStack_7c = 0;
      if (uStack_c0 != param_2) goto code_r0x00797582;
      do {
        if (*(char *)(param_1 + 0x8c) == '\0') {
          ppuVar14 = apuStack_78;
          func_0x00793c5c(ppuVar14,&puStack_90);
          func_0x00796e38(&puStack_6c,param_1,ppuVar14,*(undefined1 *)(param_1 + 0x8c));
          iStack_7c = iStack_64;
          puStack_80 = puStack_68;
          puVar2 = puStack_6c;
          puVar15 = puStack_84;
          puStack_6c = (undefined4 *)0x0;
          puStack_84 = puVar2;
          puStack_68 = (undefined4 *)0x0;
          iStack_64 = 0;
          puVar2 = extraout_r1_07;
          if (puVar15 != (undefined4 *)0x0) {
            FUN_00a379c4();
            puVar2 = extraout_r1_08;
            puVar15 = puStack_6c;
joined_r0x0079781e:
            if (puVar15 != (undefined4 *)0x0) {
              FUN_00a379c4();
              puVar2 = extraout_r1_02;
            }
          }
code_r0x00797654:
          if (*ppuVar14 != (undefined4 *)0x0) {
            FUN_00a379c4();
            puVar2 = extraout_r1_03;
          }
          puVar15 = *(undefined4 **)(param_1 + 0x84);
          if (*(undefined4 **)(param_1 + 0x88) == puVar15) {
            func_0x00795f9c(param_1 + 0x80,ppuVar16);
            puVar1 = *ppuVar16;
            puVar2 = extraout_r1_06;
            goto code_r0x007976d6;
          }
          if (puVar15 == (undefined4 *)0x0) {
            iVar4 = 0;
            puVar1 = puStack_84;
            goto code_r0x007976d2;
          }
          puVar15[1] = 0;
          *puVar15 = 0;
          iVar4 = (intptr_t)puStack_80 - (intptr_t)puStack_84;
          puVar15[2] = 0;
          if (iVar4 >> 2 == 0) {
            puVar2 = (undefined4 *)0x0;
            goto code_r0x00797688;
          }
          if ((uintptr_t)(iVar4 >> 2) <= uRam00797828) goto code_r0x00797788;
          func_0x00a37bd8();
code_r0x007977ba:
          func_0x00a37bd8();
        }
        else {
code_r0x00797582:
          puStack_60 = (undefined4 *)0x0;
          iVar4 = (intptr_t)puStack_8c - (intptr_t)puStack_90;
          uVar12 = (iVar4 >> 2) * 0x38e38e39;
          ppuVar14 = &puStack_60;
          puStack_5c = (undefined4 *)0x0;
          iStack_58 = 0;
          if (uVar12 == 0) {
            puStack_60 = (undefined4 *)0x0;
code_r0x007975b2:
            iStack_58 = iVar4 + (intptr_t)puStack_60;
            puStack_5c = puStack_60;
            if (puStack_90 != puStack_8c) {
              puVar2 = puStack_90;
              puVar15 = puStack_60;
              do {
                if (puVar15 != (undefined4 *)0x0) {
                  uVar10 = puVar2[1];
                  uVar13 = puVar2[2];
                  *puVar15 = *puVar2;
                  puVar15[1] = uVar10;
                  puVar15[2] = uVar13;
                  uVar10 = puVar2[4];
                  uVar13 = puVar2[5];
                  puVar15[3] = puVar2[3];
                  puVar15[4] = uVar10;
                  puVar15[5] = uVar13;
                  uVar10 = puVar2[7];
                  uVar13 = puVar2[8];
                  puVar15[6] = puVar2[6];
                  puVar15[7] = uVar10;
                  puVar15[8] = uVar13;
                }
                puVar2 = puVar2 + 9;
                puVar15 = puVar15 + 9;
              } while (puVar2 != puStack_8c);
              puStack_5c = puStack_60 +
                           ((((uintptr_t)((intptr_t)puVar2 - (intptr_t)(puStack_90 + 9)) >> 2) * 0x38e38e39 &
                            0x3fffffff) + 1) * 9;
            }
            func_0x00796e38(&puStack_54,param_1,ppuVar14,1);
            iStack_7c = iStack_4c;
            puStack_80 = puStack_50;
            puVar2 = puStack_54;
            puVar15 = puStack_84;
            puStack_54 = (undefined4 *)0x0;
            puStack_84 = puVar2;
            puStack_50 = (undefined4 *)0x0;
            iStack_4c = 0;
            puVar2 = extraout_r1_00;
            if (puVar15 != (undefined4 *)0x0) {
              FUN_00a379c4();
              puVar2 = extraout_r1_01;
              puVar15 = puStack_54;
              goto joined_r0x0079781e;
            }
            goto code_r0x00797654;
          }
          if (uVar12 <= uRam00797824) {
            puStack_60 = (undefined4 *)FUN_00a37a0c(iVar4);
            goto code_r0x007975b2;
          }
          func_0x00a37bd8();
          if (puStack_84 != (undefined4 *)0x0) {
            FUN_00a379c4();
          }
        }
        if (puStack_90 != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        if (puStack_9c != (undefined4 *)0x0) {
          FUN_00a379c4();
        }
        func_0x00a37984();
      } while( true );
    }
    goto code_r0x007976e2;
  }
  goto code_r0x007976ea;
code_r0x00797788:
  puVar2 = (undefined4 *)FUN_00a37a0c(iVar4);
code_r0x00797688:
  *puVar15 = (undefined4)(uintptr_t)(puVar2);
  puVar15[1] = (undefined4)(uintptr_t)(puVar2);
  puVar15[2] = iVar4 + (intptr_t)puVar2;
  if (puStack_84 == puStack_80) {
    puVar1 = puStack_84;
  }
  else {
    puVar1 = puVar2;
    puVar8 = puStack_84;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar1 = puVar1 + 1;
    } while (puStack_80 != puVar8);
    puVar2 = puVar2 + ((uintptr_t)((intptr_t)puStack_80 - (intptr_t)(puStack_84 + 1)) >> 2) + 1;
    puVar1 = *ppuVar16;
  }
  puVar15[1] = (undefined4)(uintptr_t)(puVar2);
  iVar4 = *(int *)(param_1 + 0x84);
  puVar2 = puStack_80;
code_r0x007976d2:
  *(int *)(param_1 + 0x84) = iVar4 + 0xc;
code_r0x007976d6:
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00a379c4();
    puVar2 = extraout_r1_04;
  }
code_r0x007976e2:
  if (puStack_90 != (undefined4 *)0x0) {
    FUN_00a379c4();
    puVar2 = extraout_r1_05;
  }
code_r0x007976ea:
  iStack_ac = iStack_ac + 0xc;
  uStack_c0 = uStack_c0 + 1;
  if (param_2 < uStack_c0) goto code_r0x007976fe;
  goto code_r0x0079730c;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00793944(undefined4 param_1, int *param_2){
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int iVar5;
  uint extraout_r2_00;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *unaff_r11;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  
  iVar6 = param_2[1] - *param_2 >> 2;
  uVar1 = iVar6 * 0x38e38e39;
  if (uVar1 < 0x1fc00001) {
    iVar3 = iVar6 * -0x1c71c71c;
  }
  else {
    iVar3 = -1;
  }
  piVar2 = (int *)func_0x00a37d78(iVar3);
  func_0x0064240c(piVar2,0,iVar6 * -0x1c71c71c);
  iVar3 = *param_2;
  iVar6 = param_2[1];
  uVar14 = 0;
  uVar15 = (iVar6 - iVar3 >> 2) * 0x38e38e39;
  if ((intptr_t)uVar15 < 1) {
code_r0x00793bac:
    if (uVar1 != 0) {
      uVar15 = 0;
      piVar7 = piVar2;
      do {
        iVar6 = *piVar7;
        while (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 0x14);
          FUN_00a379c4();
        }
        uVar15 = uVar15 + 1;
        *piVar7 = 0;
        piVar7 = piVar7 + 1;
      } while (uVar1 != uVar15);
    }
    func_0x00a37d84(piVar2);
    return;
  }
  while( true ) {
    piVar7 = (int *)(iVar3 + uVar14 * 0x24);
    if (piVar7[6] == 0) goto code_r0x00793a2c;
    if (uVar15 <= uVar14) break;
    iVar13 = *piVar7;
    iVar3 = piVar7[1];
    iVar6 = piVar7[2];
    unaff_r11 = (int *)(iRam00793c44 + iVar3 + (iVar13 * 0x1f + iVar6) * 0x1f);
    func_0x00a37c50(unaff_r11,uVar1);
    piVar7 = (int *)piVar2[extraout_r1];
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)FUN_00a37a0c(0x18);
      piVar7[1] = iVar3;
      piVar7[2] = iVar6;
      piVar7[5] = 0;
      *piVar7 = iVar13;
      piVar2[extraout_r1] = (intptr_t)piVar7;
    }
    else {
      for (; ((iVar13 != *piVar7 || (iVar3 != piVar7[1])) || (iVar6 != piVar7[2]));
          piVar7 = (int *)piVar7[5]) {
        piVar4 = piVar7;
        if ((int *)piVar7[5] == (int *)0x0) goto code_r0x00793a5c;
      }
    }
    while( true ) {
      piVar7[4] = 1;
      piVar7[3] = (intptr_t)unaff_r11;
      iVar6 = param_2[1];
      iVar3 = *param_2;
code_r0x00793a2c:
      iVar8 = iVar6 - iVar3;
      iVar13 = iVar8 >> 2;
      uVar15 = iVar13 * 0x38e38e39;
      uVar14 = uVar14 + 1;
      if ((intptr_t)uVar15 <= (intptr_t)uVar14) {
        iStack_38 = 0;
        uStack_3c = 0;
        if (0 < (intptr_t)uVar15) goto code_r0x00793abe;
        goto code_r0x00793bac;
      }
      if (uVar14 < uVar15) break;
      func_0x00a37b48(iRam00793c48 + 0x793a58,uVar14,uVar15);
      iVar6 = extraout_r1_00;
      iVar3 = extraout_r2;
      piVar4 = (int *)(iVar13 * 0x38e38e38);
code_r0x00793a5c:
      piVar7 = (int *)FUN_00a37a0c(0x18);
      piVar7[1] = iVar3;
      piVar7[2] = iVar6;
      *piVar7 = iVar13;
      piVar7[5] = 0;
      piVar4[5] = (intptr_t)piVar7;
    }
  }
  func_0x00a37b48(iRam00793c50 + 0x793bfc,uVar14);
  uVar15 = 0;
  piVar7 = piVar2;
  if (uVar1 != 0) {
    do {
      piVar4 = (int *)*piVar7;
      while (piVar4 != (int *)0x0) {
        piVar4 = (int *)piVar4[5];
        FUN_00a379c4();
        unaff_r11 = piVar4;
      }
      uVar15 = uVar15 + 1;
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    } while (uVar1 != uVar15);
  }
  func_0x00a37d84(piVar2);
  func_0x00a37984();
code_r0x00793c2e:
  func_0x00a37b48(iRam00793c54 + 0x793c36,uStack_3c);
  uStack_3c = extraout_r2_00;
  uStack_40 = extraout_r3;
code_r0x00793c38:
  func_0x00a37b48(iRam00793c58 + 0x793c40,uStack_3c,uStack_40);
  *(char *)(extraout_r3_00 + 0x11) = (char)(uintptr_t)unaff_r11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
  while (iStack_38 = iStack_38 + 0x24, uStack_3c < uStack_40) {
code_r0x00793abe:
    if (*(int *)(iStack_38 + iVar3 + 0x18) == 0) {
      uStack_40 = (iVar8 >> 2) * 0x38e38e39;
    }
    else {
      unaff_r11 = *(int **)(iRam00793c4c + 0x793ad2);
      piVar7 = unaff_r11 + 0x12;
      do {
        uStack_40 = (iVar8 >> 2) * 0x38e38e39;
        if (uStack_40 <= uStack_3c) goto code_r0x00793c38;
        iVar6 = *unaff_r11;
        piVar9 = (int *)(iStack_38 + iVar3);
        iVar13 = unaff_r11[1];
        iVar10 = *piVar9;
        iVar5 = unaff_r11[2];
        iVar11 = piVar9[1];
        iVar12 = piVar9[2];
        func_0x00a37c50(iVar11 + iVar13 + iRam00793c44 +
                        ((iVar10 + iVar6) * 0x1f + iVar12 + iVar5) * 0x1f,uVar1);
        for (piVar4 = (int *)piVar2[extraout_r1_01]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[5]
            ) {
          if (((iVar10 + iVar6 == *piVar4) && (iVar11 + iVar13 == piVar4[1])) &&
             (iVar12 + iVar5 == piVar4[2])) {
            piVar9[8] = piVar9[8] + 1;
            iVar3 = *param_2;
            iVar8 = param_2[1] - iVar3;
            uStack_40 = (iVar8 >> 2) * 0x38e38e39;
            break;
          }
        }
        unaff_r11 = unaff_r11 + 3;
      } while (unaff_r11 != piVar7);
    }
    uStack_3c = uStack_3c + 1;
    if ((intptr_t)uStack_40 <= (intptr_t)uStack_3c) goto code_r0x00793bac;
  }
  goto code_r0x00793c2e;
}



