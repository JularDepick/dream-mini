/* class: ClientCSOWorld */
#include "gen/game/ClientCSOWorld.h"
#include "gen/game/Ogre.h"
#include "gen/net/netrt_string_cow.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/HttpFileUpDownMgr.h"
#include "game/cm_stubs.h"
#include "gen/render/Ogre_ScriptVM.h"
#include <cstdio>
#include <cstring>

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
static void auto_00a26fe8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00857624(...);
extern "C" int func_0x00a265bc(...);
extern "C" int func_0x00a26d80(...);
extern "C" int func_0x00e95720(...);
extern "C" int func_0x00eac804(...);
extern "C" int func_0x01639514(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884dfc(...);
extern "C" int func_0x01885798(...);
extern "C" int FUN_00a21574(...);
static uintptr_t iRam00a2727c = 0;
static uintptr_t iRam00a27280 = 0;
static uintptr_t iRam00a27288 = 0;
static uintptr_t iRam00a2728c = 0;
static uintptr_t iRam00a27290 = 0;
static uintptr_t iRam00a27294 = 0;
static uintptr_t iRam00a27298 = 0;
static uintptr_t iRam00a2729c = 0;
static uintptr_t iRam00a272a4 = 0;
static uintptr_t iRam00a272a8 = 0;
static uintptr_t iRam00a272b0 = 0;
static uintptr_t iRam00a272b4 = 0;
static uintptr_t iRam00a272bc = 0;
static uintptr_t iRam00a27648 = 0;
static uintptr_t iRam00a2764c = 0;
static uintptr_t iRam00a27650 = 0;
static uintptr_t iRam00a27654 = 0;
static uintptr_t iRam00a27658 = 0;
static uintptr_t iRam00a2765c = 0;
static uintptr_t iRam00a27660 = 0;
static uintptr_t iRam00a27664 = 0;
static uintptr_t iRam00a27668 = 0;
static uintptr_t iRam00a2766c = 0;
static uintptr_t iRam00a27674 = 0;
static uintptr_t iRam00a27678 = 0;
static uintptr_t iRam00a2767c = 0;
static uintptr_t iRam00a27898 = 0;
static uintptr_t uRam00a27284 = 0;
static uintptr_t uRam00a272a0 = 0;
static uintptr_t uRam00a272ac = 0;
static uintptr_t uRam00a272b8 = 0;
static uintptr_t uRam00a27640 = 0;
static uintptr_t uRam00a27644 = 0;
static uintptr_t uRam00a27670 = 0;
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

static undefined4 auto_00a27aa4(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0);
extern "C" int func_0x0067131c(...);
extern "C" int func_0x009ce878(...);
extern "C" int func_0x00a0eb48(...);
extern "C" int func_0x00a0f344(...);
extern "C" int func_0x00a1fe80(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00e9ecb8(...);
extern "C" int func_0x00e9ed8c(...);
extern "C" int func_0x00e9fe94(...);
extern "C" int func_0x0188508c(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00a27dc0 = 0;
static uintptr_t iRam00a27dc4 = 0;
static uintptr_t iRam00a27dcc = 0;
static uintptr_t iRam00a27dd0 = 0;
static uintptr_t iRam00a27dd4 = 0;
static uintptr_t iRam00a27dd8 = 0;
static uintptr_t iRam00a27ddc = 0;
static uintptr_t iRam00a27de4 = 0;
static uintptr_t iRam00a27de8 = 0;
static uintptr_t iRam00a27dec = 0;
static uintptr_t iRam00a27df0 = 0;
static uintptr_t iRam00a27df4 = 0;
static uintptr_t iRam00a27df8 = 0;
static uintptr_t iRam00a27dfc = 0;
static uintptr_t iRam00a27e00 = 0;
static uintptr_t iRam00a27e04 = 0;
static uintptr_t iRam00a27e08 = 0;
static uintptr_t iRam00a27e0c = 0;
static uintptr_t iRam00a27e14 = 0;
static uintptr_t iRam00a27e18 = 0;
static uintptr_t iRam00a27e1c = 0;
static uintptr_t iRam00a27e20 = 0;
static uintptr_t iRam00a281a4 = 0;
static uintptr_t iRam00a281a8 = 0;
static uintptr_t iRam00a281ac = 0;
static uintptr_t iRam00a281b0 = 0;
static uintptr_t iRam00a281b4 = 0;
static uintptr_t iRam00a281b8 = 0;
static uintptr_t iRam00a281bc = 0;
static uintptr_t iRam00a281c0 = 0;
static uintptr_t iRam00a281c4 = 0;
static uintptr_t iRam00a281c8 = 0;
static uintptr_t iRam00a281cc = 0;
static uintptr_t iRam00a281d0 = 0;
static uintptr_t iRam00a281d8 = 0;
static uintptr_t iRam00a281dc = 0;
static uintptr_t iRam00a281e0 = 0;
static uintptr_t iRam00a281e4 = 0;
static uintptr_t iRam00a28384 = 0;
static uintptr_t iRam00a28388 = 0;
static uintptr_t uRam00a27dc8 = 0;
static uintptr_t uRam00a27e10 = 0;
static uintptr_t uRam00a281d4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a232ac(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x0067ceb8(...);
extern "C" int func_0x00a1f6c4(...);
extern "C" int func_0x00ee0908(...);
static uintptr_t iRam00a23404 = 0;
static uintptr_t iRam00a23408 = 0;
static uintptr_t iRam00a2340c = 0;
static uintptr_t iRam00a23410 = 0;
static uintptr_t iRam00a23414 = 0;
static uintptr_t iRam00a23418 = 0;
static uintptr_t iRam00a2341c = 0;
static uintptr_t iRam00a23420 = 0;
static uintptr_t iRam00a23428 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a1f7ac(int param_1 = 0, undefined4 param_2 = 0);
static uintptr_t iRam00a1f924 = 0;
static uintptr_t iRam00a1f928 = 0;
static uintptr_t uRam00a1f92c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a2529c(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00642628(...);
extern "C" int func_0x00644a70(...);
extern "C" int func_0x00a25d68(...);
extern "C" int func_0x00eacb98(...);
extern "C" int func_0x00eacfcc(...);
extern "C" int func_0x00ead610(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018719ac(...);
extern "C" int FUN_00a235b8(...);
static uintptr_t iRam00a254a8 = 0;
static uintptr_t iRam00a254b0 = 0;
static uintptr_t iRam00a254b4 = 0;
static uintptr_t iRam00a254bc = 0;
static uintptr_t iRam00a254c0 = 0;
static uintptr_t iRam00a254c4 = 0;
static uintptr_t iRam00a254c8 = 0;
static uintptr_t iRam00a254cc = 0;
static uintptr_t iRam00a254d0 = 0;
static uintptr_t iRam00a254d4 = 0;
static uintptr_t iRam00a254d8 = 0;
static uintptr_t iRam00a25854 = 0;
static uintptr_t iRam00a25858 = 0;
static uintptr_t iRam00a2585c = 0;
static uintptr_t iRam00a25860 = 0;
static uintptr_t iRam00a25864 = 0;
static uintptr_t iRam00a25868 = 0;
static uintptr_t iRam00a2586c = 0;
static uintptr_t iRam00a25874 = 0;
static uintptr_t iRam00a25878 = 0;
static uintptr_t iRam00a25880 = 0;
static uintptr_t iRam00a25884 = 0;
static uintptr_t iRam00a25888 = 0;
static uintptr_t iRam00a25bf8 = 0;
static uintptr_t iRam00a25bfc = 0;
static uintptr_t iRam00a25c00 = 0;
static uintptr_t iRam00a25c04 = 0;
static uintptr_t iRam00a25c08 = 0;
static uintptr_t iRam00a25c0c = 0;
static uintptr_t iRam00a25e18 = 0;
static uintptr_t iRam00a25e1c = 0;
static uintptr_t iRam00a25e20 = 0;
static uintptr_t iRam00a25e24 = 0;
static uintptr_t uRam00a254ac = 0;
static uintptr_t uRam00a254b8 = 0;
static uintptr_t uRam00a25870 = 0;
static uintptr_t uRam00a2587c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a29090(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x00a28390(...);
static uintptr_t iRam00a293e0 = 0;
static uintptr_t iRam00a293e4 = 0;
static uintptr_t iRam00a293ec = 0;
static uintptr_t iRam00a293f4 = 0;
static uintptr_t iRam00a293fc = 0;
static uintptr_t iRam00a29400 = 0;
static uintptr_t iRam00a29404 = 0;
static uintptr_t iRam00a29408 = 0;
static uintptr_t iRam00a2940c = 0;
static uintptr_t iRam00a29410 = 0;
static uintptr_t iRam00a29414 = 0;
static uintptr_t iRam00a29418 = 0;
static uintptr_t iRam00a2941c = 0;
static uintptr_t iRam00a29420 = 0;
static uintptr_t iRam00a29424 = 0;
static uintptr_t iRam00a29428 = 0;
static uintptr_t iRam00a2942c = 0;
static uintptr_t iRam00a29548 = 0;
static uintptr_t iRam00a2954c = 0;
static uintptr_t iRam00a29550 = 0;
static uintptr_t uRam00a293e8 = 0;
static uintptr_t uRam00a293f0 = 0;
static uintptr_t uRam00a293f8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a2adfc(undefined4 param_1 = 0, int param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x0067265c(...);
extern "C" int func_0x00a1a4a0(...);
extern "C" int func_0x00a1ac9c(...);
extern "C" int func_0x00a1f154(...);
extern "C" int func_0x00a1f1c4(...);
extern "C" int func_0x00a1f56c(...);
extern "C" int func_0x00a2a8f8(...);
extern "C" int func_0x00eac560(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018716c0(...);
static uintptr_t iRam00a2b134 = 0;
static uintptr_t iRam00a2b13c = 0;
static uintptr_t iRam00a2b140 = 0;
static uintptr_t iRam00a2b148 = 0;
static uintptr_t iRam00a2b14c = 0;
static uintptr_t iRam00a2b150 = 0;
static uintptr_t iRam00a2b154 = 0;
static uintptr_t iRam00a2b158 = 0;
static uintptr_t iRam00a2b15c = 0;
static uintptr_t iRam00a2b160 = 0;
static uintptr_t iRam00a2b164 = 0;
static uintptr_t iRam00a2b168 = 0;
static uintptr_t iRam00a2b16c = 0;
static uintptr_t iRam00a2b170 = 0;
static uintptr_t iRam00a2b174 = 0;
static uintptr_t iRam00a2b178 = 0;
static uintptr_t iRam00a2b17c = 0;
static uintptr_t iRam00a2b180 = 0;
static uintptr_t iRam00a2b184 = 0;
static uintptr_t iRam00a2b280 = 0;
static uintptr_t iRam00a2b284 = 0;
static uintptr_t iRam00a2b288 = 0;
static uintptr_t uRam00a2b138 = 0;
static uintptr_t uRam00a2b144 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a29e64(int param_1 = 0, int param_2 = 0, int param_3 = 0, int *param_4 = 0);
extern "C" int func_0x00a20008(...);
extern "C" int func_0x00a20b8c(...);
extern "C" int func_0x00a23730(...);
extern "C" int func_0x00a2791c(...);
extern "C" int func_0x00a29bb4(...);
extern "C" int func_0x00e9edd8(...);
extern "C" int func_0x00ea59c8(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00a2a18c = 0;
static uintptr_t iRam00a2a190 = 0;
static uintptr_t iRam00a2a194 = 0;
static uintptr_t iRam00a2a198 = 0;
static uintptr_t iRam00a2a19c = 0;
static uintptr_t iRam00a2a1a0 = 0;
static uintptr_t iRam00a2a1a4 = 0;
static uintptr_t iRam00a2a1a8 = 0;
static uintptr_t iRam00a2a1ac = 0;
static uintptr_t iRam00a2a1b0 = 0;
static uintptr_t iRam00a2a1b4 = 0;
static uintptr_t iRam00a2a1b8 = 0;
static uintptr_t iRam00a2a1c0 = 0;
static uintptr_t iRam00a2a1c4 = 0;
static uintptr_t iRam00a2a1c8 = 0;
static uintptr_t iRam00a2a1cc = 0;
static uintptr_t iRam00a2a1d0 = 0;
static uintptr_t iRam00a2a1d4 = 0;
static uintptr_t iRam00a2a1d8 = 0;
static uintptr_t iRam00a2a1dc = 0;
static uintptr_t iRam00a2a1e0 = 0;
static uintptr_t iRam00a2a1e4 = 0;
static uintptr_t iRam00a2a1e8 = 0;
static uintptr_t iRam00a2a1ec = 0;
static uintptr_t iRam00a2a1f0 = 0;
static uintptr_t iRam00a2a518 = 0;
static uintptr_t iRam00a2a51c = 0;
static uintptr_t iRam00a2a520 = 0;
static uintptr_t iRam00a2a524 = 0;
static uintptr_t iRam00a2a528 = 0;
static uintptr_t iRam00a2a52c = 0;
static uintptr_t iRam00a2a530 = 0;
static uintptr_t iRam00a2a534 = 0;
static uintptr_t iRam00a2a538 = 0;
static uintptr_t iRam00a2a53c = 0;
static uintptr_t uRam00a2a1bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a247d4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0067d054(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009f6d50(...);
extern "C" int func_0x00a1ac04(...);
extern "C" int func_0x00a21354(...);
extern "C" int func_0x00a235fc(...);
extern "C" int func_0x00a24374(...);
extern "C" int func_0x00afdbd8(...);
extern "C" int func_0x00ea5b8c(...);
static uintptr_t iRam00a24b3c = 0;
static uintptr_t iRam00a24b44 = 0;
static uintptr_t iRam00a24b48 = 0;
static uintptr_t iRam00a24b4c = 0;
static uintptr_t iRam00a24b50 = 0;
static uintptr_t iRam00a24b54 = 0;
static uintptr_t iRam00a24b58 = 0;
static uintptr_t iRam00a24b5c = 0;
static uintptr_t iRam00a24b60 = 0;
static uintptr_t iRam00a24b64 = 0;
static uintptr_t iRam00a24b68 = 0;
static uintptr_t iRam00a24b6c = 0;
static uintptr_t iRam00a24b70 = 0;
static uintptr_t iRam00a24b74 = 0;
static uintptr_t iRam00a24b78 = 0;
static uintptr_t iRam00a24b7c = 0;
static uintptr_t iRam00a24b80 = 0;
static uintptr_t iRam00a24b84 = 0;
static uintptr_t uRam00a24b40 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a22438(undefined4 param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00a21540(...);
extern "C" int func_0x00a21574(...);
extern "C" int func_0x00ab7e30(...);
extern "C" int func_0x00ab7f08(...);
static uintptr_t iRam00a22524 = 0;
static uintptr_t iRam00a22528 = 0;
static uintptr_t iRam00a2252c = 0;
static uintptr_t iRam00a22530 = 0;
static uintptr_t iRam00a22538 = 0;
static uintptr_t iRam00a2253c = 0;
static uintptr_t iRam00a22540 = 0;
static uintptr_t uRam00a22534 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a22544(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a21518(...);
extern "C" int func_0x00ea5800(...);
static uintptr_t iRam00a225c8 = 0;
static uintptr_t iRam00a225d0 = 0;
static uintptr_t iRam00a225d4 = 0;
static uintptr_t iRam00a225d8 = 0;
static uintptr_t iRam00a225dc = 0;
static uintptr_t uRam00a225cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a201cc(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
static uintptr_t iRam00a20398 = 0;
static uintptr_t iRam00a2039c = 0;
static uintptr_t iRam00a203a0 = 0;
static uintptr_t iRam00a203a4 = 0;
static uintptr_t iRam00a203a8 = 0;
static uintptr_t iRam00a203ac = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a20ea4(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x00a1f174(...);
extern "C" int func_0x00a1f19c(...);
extern "C" int func_0x00ea5968(...);
extern "C" int func_0x00ea5ac8(...);
static uintptr_t iRam00a21034 = 0;
static uintptr_t iRam00a21038 = 0;
static uintptr_t iRam00a2103c = 0;
static uintptr_t iRam00a21040 = 0;
static uintptr_t iRam00a21044 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a25100(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00a24064(...);
extern "C" int func_0x00a24f54(...);
static uintptr_t iRam00a25288 = 0;
static uintptr_t iRam00a2528c = 0;
static uintptr_t iRam00a25290 = 0;
static uintptr_t iRam00a25294 = 0;
static uintptr_t iRam00a25298 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a25e34(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x00a25100(...);
extern "C" int func_0x01870a7c(...);
static uintptr_t iRam00a25f50 = 0;
static uintptr_t iRam00a25f58 = 0;
static uintptr_t iRam00a25f5c = 0;
static uintptr_t iRam00a25f64 = 0;
static uintptr_t iRam00a25f68 = 0;
static uintptr_t iRam00a25f6c = 0;
static uintptr_t iRam00a25f70 = 0;
static uintptr_t iRam00a25f74 = 0;
static uintptr_t iRam00a25f78 = 0;
static uintptr_t uRam00a25f54 = 0;
static uintptr_t uRam00a25f60 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a2342c(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0);
extern "C" int func_0x0084f4e0(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
static uintptr_t iRam00a23574 = 0;
static uintptr_t iRam00a23578 = 0;
static uintptr_t iRam00a23580 = 0;
static uintptr_t iRam00a23584 = 0;
static uintptr_t iRam00a23588 = 0;
static uintptr_t iRam00a2358c = 0;
static uintptr_t iRam00a23590 = 0;
static uintptr_t iRam00a23594 = 0;
static uintptr_t iRam00a2359c = 0;
static uintptr_t iRam00a235a0 = 0;
static uintptr_t iRam00a235a4 = 0;
static uintptr_t iRam00a235a8 = 0;
static uintptr_t iRam00a235ac = 0;
static uintptr_t iRam00a235b0 = 0;
static uintptr_t iRam00a235b4 = 0;
static uintptr_t uRam00a2357c = 0;
static uintptr_t uRam00a23598 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a208f0(undefined4 param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, undefined1 *param_5 = 0);
extern "C" int func_0x009ff194(...);
static uintptr_t iRam00a20b44 = 0;
static uintptr_t iRam00a20b48 = 0;
static uintptr_t iRam00a20b4c = 0;
static uintptr_t iRam00a20b50 = 0;
static uintptr_t iRam00a20b54 = 0;
static uintptr_t iRam00a20b58 = 0;
static uintptr_t iRam00a20b5c = 0;
static uintptr_t iRam00a20b60 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a24de0(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a1b518(...);
extern "C" int func_0x00a24d30(...);
static uintptr_t iRam00a24ee0 = 0;
static uintptr_t iRam00a24ee4 = 0;
static uintptr_t iRam00a24ee8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a23c7c(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a18104(...);
extern "C" int func_0x00a1b594(...);
extern "C" int func_0x00a237ec(...);
static uintptr_t iRam00a23d6c = 0;
static uintptr_t iRam00a23d70 = 0;
static uintptr_t iRam00a23d74 = 0;
static uintptr_t iRam00a23d78 = 0;
static uintptr_t iRam00a23d7c = 0;
static uintptr_t iRam00a23d80 = 0;
extern "C" intptr_t stub_func_0x00a201cc(...);
extern "C" intptr_t stub_func_0x0084d01c(...);
extern "C" intptr_t stub_func_0x0185eda4(...);
extern "C" intptr_t stub_func_0x0185ead8(...);
extern "C" intptr_t stub_func_0x00a20008(...);
extern "C" intptr_t stub_func_0x018414b4(...);

namespace {

// 原库 GOT 槽 0x01bb7728 指向的全局指针槽 (g_CSMgr2, 0x020c20b8) 存 ClientCSMgr 单例.
ClientCSMgr *ClientCSMgrInstance()
{
  return netrt::gsingleton<ClientCSMgr>(0x020c20b8u);
}

// 未被桩覆盖的跨类入口: 原库 ClientCSMgr::resetOpenStatusOfShareWorlds, 按既有做法本地空桩.
static inline intptr_t stub_ClientCSMgr_resetOpenStatusOfShareWorlds(...) { return 0; }

}  // namespace

ClientCSOWorld::ClientCSOWorld()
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
}

ClientCSOWorld::~ClientCSOWorld()
{
}

void ClientCSOWorld::ContinueDownloadMap(MapInfoHttp const& arg0)
{
  auto_00a23c7c((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

undefined4 ClientCSOWorld::DetermineDownloadDest(MapInfoHttp const&, bool)
{
  return (undefined4)0;
}

longlong ClientCSOWorld::DownloadMap(MapInfoHttp const&, bool, bool)
{
  return (longlong)0;
}

void ClientCSOWorld::PauseDownloadMap(MapInfoHttp const& arg0)
{
  auto_00a24de0((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void ClientCSOWorld::addDownloadServer(char const* arg0)
{
  auto_00a1f7ac((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

int ClientCSOWorld::checkWorldHasBackup(long long)
{
  return (int)0;
}

void ClientCSOWorld::cleanupDownload(long long arg0, int arg1)
{
  auto_00a20ea4((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void ClientCSOWorld::cleanupUpload(long long arg0, int arg1)
{
  auto_00a201cc((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

int ClientCSOWorld::createCloudServerBackup(long long, char const*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, int)
{
  return (int)0;
}

int ClientCSOWorld::createWorldBackup(long long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool)
{
  return (int)0;
}

void ClientCSOWorld::deleteWorldAllBackups(long long arg0)
{
  auto_00a22544((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void ClientCSOWorld::deleteWorldBackup(WorldBackupInfo const& arg0)
{
  auto_00a22438((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

undefined4 ClientCSOWorld::downloadFail(UpDownWorldInfo&, bool, bool)
{
  return (undefined4)0;
}

void ClientCSOWorld::downloadSucceed(UpDownWorldInfo& arg0)
{
  auto_00a247d4((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientCSOWorld::getDownWorldBtnState(MapInfoHttp const& arg0, DownBtnType& arg1, int& arg2, bool& arg3)
{
  auto_00a208f0((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (undefined1 *)((uintptr_t)&arg3));
}

int ClientCSOWorld::getDownloadHGWorldState(MapInfoHttp const&)
{
  return (int)0;
}

undefined4 ClientCSOWorld::getDownloadMapThumbMd5()
{
  return (undefined4)0;
}

// ---- getDownloadServerNum @ 00a1f7a0
int ClientCSOWorld::getDownloadServerNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x34))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x30))))) >> (int32_t)(2));
}

int ClientCSOWorld::getMapServer()
{
  return (int)0;
}

void ClientCSOWorld::getS2(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& p2)
{
  // 0x00a1f780: 两次 blx 0x1871e84 (旧 ABI std::string 拷贝赋值).
  // r0 = this + 0x5c 取 p1; r0 = this + 0x60 取 p2.
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x5cu),
      reinterpret_cast<netrt::cow::Slot const *>(&p1));
  netrt::cow::assign_slot(
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x60u),
      reinterpret_cast<netrt::cow::Slot const *>(&p2));
  return;
}

void ClientCSOWorld::getUploadTempPreUrl(int arg0)
{
  auto_00a232ac((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 ClientCSOWorld::getWorldBackupDir(long long)
{
  return (undefined4)0;
}

// ---- getWorldBackupInfo @ 00a23214
int ClientCSOWorld::getWorldBackupInfo(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x3c))) + (arg1 * 0x28));
}

// ---- getWorldBackupInfoNum @ 00a231bc
int ClientCSOWorld::getWorldBackupInfoNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x40))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x3c))))) >> (int32_t)(3)) * (-(0x33333333)));
}

// ---- getWorldBackupThumbPath @ 0x00a21574
_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char
ClientCSOWorld::getWorldBackupThumbPath(WorldBackupInfo const& a1)
{
  char buf[0x104];
  int64_t const worldId = *reinterpret_cast<int64_t const *>(&a1);
  uint32_t const index = *reinterpret_cast<uint32_t const *>(reinterpret_cast<char const *>(&a1) + 0xc);
  std::sprintf(buf, "data/backups/w%lld/%u.png_", static_cast<long long>(worldId), index);
  return _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char(buf);
}

// ---- getWorldBackupZipPath @ 0x00a21540
_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char
ClientCSOWorld::getWorldBackupZipPath(WorldBackupInfo const& a1)
{
  char buf[0x104];
  int64_t const worldId = *reinterpret_cast<int64_t const *>(&a1);
  uint32_t const index = *reinterpret_cast<uint32_t const *>(reinterpret_cast<char const *>(&a1) + 0xc);
  std::sprintf(buf, "data/backups/w%lld/%u.bak", static_cast<long long>(worldId), index);
  return _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char(buf);
}

int ClientCSOWorld::getWorldOrdinaryBackupInfoNum()
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)f003c_u32;
  iVar2 = 0;
  if ((((int)f0040_u32 - iVar3 >> 3)) * -0x33333333 != 0) {
    do {
      iVar1 = iVar2 + 1;
      if (*(char *)((uintptr_t)iVar3 + 0x18) != 0) {
        iVar1 = iVar2;
      }
      iVar2 = iVar1;
      iVar3 = iVar3 + 0x28;
    } while ((int)f0040_u32 != iVar3);
  }
  return iVar2;
}

undefined4 ClientCSOWorld::isDownloading()
{
  return (undefined4)0;
}

// ---- isGmCommandsEnabled @ 00a213e4
undefined4 ClientCSOWorld::isGmCommandsEnabled()
{
  return 0;
}

undefined4 ClientCSOWorld::isQQMap(long long)
{
  return (undefined4)0;
}

undefined4 ClientCSOWorld::loadWorldBackupInfos(long long arg0)
{
  auto_00a26fe8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

undefined4 ClientCSOWorld::notifyServerDownloadFinish(long long worldId)
{
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/ClientCSOWorld.cpp", 0x884, 2);
  Ogre::LogMessage("notifyServerDownloadFinish: fromowid=%lld", worldId);
  char buf[0x80];
  std::memset(buf, 0, sizeof(buf));
  std::sprintf(buf, "%lld", worldId);
  Ogre::ScriptVM::game()->callFunction("ReqDownloadRet", "s", buf);
  return (undefined4)0;
}

undefined4 ClientCSOWorld::onGameEvent(GameEvent*)
{
  return (undefined4)0;
}

uint ClientCSOWorld::onSyncMyWorldFromServer(MapInfoHttp const&)
{
  return (uint)0;
}

// ---- onSyncMyWorldFromServerFinish @ 0x00a214b0
void ClientCSOWorld::onSyncMyWorldFromServerFinish()
{
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/ClientCSOWorld.cpp", 0x9d5, 2);
  Ogre::LogMessage("syncmap http finish");
  stub_ClientCSMgr_onSyncMyWorldFromServerFinish(ClientCSMgrInstance());
}

undefined4 ClientCSOWorld::onSyncOtherUserWorldInfoFromServer(long long, int, int, int)
{
  return (undefined4)0;
}

int ClientCSOWorld::reqAfterUpload(long long)
{
  return (int)0;
}

int ClientCSOWorld::reqDeleteUpload(long long, int)
{
  return (int)0;
}

int ClientCSOWorld::reqDownload(long long, bool, int)
{
  return (int)0;
}

void ClientCSOWorld::reqPreUpload(long long arg0, int arg1)
{
  auto_00a27aa4((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void ClientCSOWorld::reqPreUploadTempFile(UploadTempFileInfo& arg0)
{
  auto_00a2342c((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}


// ---- reqSetMapBlack @ 0x00a213ec ----
undefined4 ClientCSOWorld::reqSetMapBlack(long long, bool)
{
  return 0;
}


// ---- reqSetMapChosen @ 0x00a213e8 ----
undefined4 ClientCSOWorld::reqSetMapChosen(long long, bool)
{
  return 0;
}

undefined4 ClientCSOWorld::reqStopDownload(long long)
{
  return (undefined4)0;
}

undefined4 ClientCSOWorld::reqStopUpload(long long key, bool quiet)
{
  uintptr_t sentinel = reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(this) + 4);
  uintptr_t node = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0xc));
  if (node == sentinel) {
    return 0;
  }
  uint32_t low = static_cast<uint32_t>(key);
  uint32_t high = static_cast<uint32_t>(static_cast<uint64_t>(key) >> 32);
  while (node != sentinel) {
    if (*(uint32_t *)(node + 0x20) == low && *(uint32_t *)(node + 0x24) == high) {
      stub_func_0x0084d01c(0);
      if (!quiet) {
        stub_func_0x00a201cc(this, 0, low, high, *(uint32_t *)(node + 0x28));
      }
      uintptr_t next = static_cast<uintptr_t>(stub_func_0x0185eda4(node, sentinel));
      stub_func_0x00a20008(node + 0x18);
      stub_func_0x018414b4(node);
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x14) -= 1;
      (void)next;
      return 1;
    }
    uint32_t nextHint = *(uint32_t *)(node + 0x10);
    node = static_cast<uintptr_t>(stub_func_0x0185ead8(node, nextHint));
  }
  return 0;
}

int ClientCSOWorld::reqUpload(long long)
{
  return (int)0;
}

// ---- reqUploadTempFile @ 0x00a235b8
undefined4 ClientCSOWorld::reqUploadTempFile(UploadTempFileInfo& a1)
{
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/ClientCSOWorld.cpp", 0xc36, 2);
  Ogre::LogMessage("@reqUploadTempFile [%d]", *reinterpret_cast<int32_t *>(&a1));
  typedef _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char String;
  HttpFileUpDownMgr *const mgr = netrt::httpFileUpDownMgr();
  int const ret = mgr->uploadFile(
      *reinterpret_cast<String const *>(reinterpret_cast<char *>(&a1) + 0x10),
      *reinterpret_cast<String const *>(reinterpret_cast<char *>(&a1) + 0xc));
  *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&a1) + 4) = ret;
  return (undefined4)ret;
}

// ---- resetOpenStatusOfShareWorlds @ 0x00a214e4
void ClientCSOWorld::resetOpenStatusOfShareWorlds()
{
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/ClientCSOWorld.cpp", 0x9db, 2);
  Ogre::LogMessage("reset share worlds open state");
  stub_ClientCSMgr_resetOpenStatusOfShareWorlds(ClientCSMgrInstance());
}

int ClientCSOWorld::resotreWorldBackup(WorldBackupInfo const&)
{
  return (int)0;
}

undefined4 ClientCSOWorld::respAfterUpload(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, UpDownWorldInfo&)
{
  return (undefined4)0;
}

void ClientCSOWorld::respDownload(int arg0, int arg1, UpDownWorldInfo& arg2)
{
  auto_00a29e64((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2));
}

void ClientCSOWorld::respPreUpload(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg1, UpDownWorldInfo& arg2)
{
  auto_00a2adfc((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2));
}

void ClientCSOWorld::respPreUploadTempFile(UploadTempFileInfo& arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg2)
{
  auto_00a2529c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2));
}

void ClientCSOWorld::respUpload(int arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg2, UpDownWorldInfo& arg3)
{
  auto_00a29090((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3));
}

void ClientCSOWorld::respUploadTempFile(UploadTempFileInfo& arg0, int arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const arg3)
{
  auto_00a25e34((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4 *)((uintptr_t)&arg3));
}

// ---- setDownloadMapThumbMd5 @ 0x00a2363c
void ClientCSOWorld::setDownloadMapThumbMd5(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  netrt::cow::Slot const *const src = reinterpret_cast<netrt::cow::Slot const *>(&a1);
  uint32_t const len = *reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(*src) - 0xc);
  netrt::cow::Slot *const dst =
      reinterpret_cast<netrt::cow::Slot *>(reinterpret_cast<char *>(this) + 0x64);
  if (len != 0) {
    netrt::cow::assign_slot(dst, src);
  } else {
    netrt::cow::assign_range(dst, "NO", 2);
  }
}

void ClientCSOWorld::setMapServer(char const* p1)
{
  // 0x00a1f74c: strlen(p1) -> 0x0187157c assign(this+0x58, p1, len).
  char const* s = (p1 != 0) ? p1 : netrt::cow::empty_rep_data();
  netrt::cow::assign_range(
      reinterpret_cast<netrt::cow::Slot*>((char*)this + 0x58), s, (uint32_t)::strlen(s));
  return;
}

void ClientCSOWorld::setS2(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const a2)
{
  /* 0x00a1f768: 两个 COW 字符串槽 +0x5c/+0x60 依次赋值. */
  netrt::cow::assign_range(reinterpret_cast<netrt::cow::Slot *>((char *)this + 0x5c),
                           a1.data(), (uint32_t)a1.size());
  netrt::cow::assign_range(reinterpret_cast<netrt::cow::Slot *>((char *)this + 0x60),
                           a2.data(), (uint32_t)a2.size());
}

int ClientCSOWorld::unzipFile2StdioDir(char const*, char const*)
{
  return (int)0;
}

int ClientCSOWorld::unzipFile2StdioDirAndDecrypt(char const*, char const*, char const*)
{
  return (int)0;
}

int ClientCSOWorld::uploadTempFile(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, _cg_tmpl_std_function_void_int_std_basic_string_char_std_char_traits_char_std_allocator_char_const const&)
{
  return (int)0;
}

void ClientCSOWorld::uploadTempFileFinish(UploadTempFileInfo& arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00a25100((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2));
}

int ClientCSOWorld::zipStdioDir2File(char const*, char const*)
{
  return (int)0;
}

int ClientCSOWorld::zipStdioDir2FileAndEncrypt(char const*, char const*, char const*)
{
  return (int)0;
}

static_assert(sizeof(ClientCSOWorld_layout32) == 104, "sizeof mismatch for ClientCSOWorld");
static_assert(offsetof(ClientCSOWorld_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ClientCSOWorld_layout32, _pad_0018) == 24, "offset mismatch");


static void auto_00a23c7c(undefined4 param_1, int *param_2){
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(iRam00a23d6c + 0xa23c8e);
  iVar2 = *piVar1;
  if (0 < *(int *)(iVar2 + 0x98)) {
    piVar3 = (int *)(iRam00a23d70 + iVar2);
    iVar5 = 0;
    do {
      iVar4 = *piVar3;
      if ((*(int *)((intptr_t)piVar3 + iRam00a23d7c) == *param_2) &&
         (((int *)((intptr_t)piVar3 + iRam00a23d7c))[1] == param_2[1])) {
        if ((bool)(char)param_2[3] == (iVar4 == 0)) {
code_r0x00a23cec:
          if (*(char *)((intptr_t)piVar3 + iRam00a23d80) == '\x06') {
            if (iVar4 == 0) {
              iVar5 = iRam00a23d78 * iVar5 + iVar2;
              func_0x00a1b594(iVar2,param_2,*(undefined4 *)(iVar5 + 0xa0),
                              *(undefined4 *)(iVar5 + 0xa4));
              return;
            }
            func_0x00a237ec(param_1,param_2,0,0);
            iVar2 = iRam00a23d78 * iVar5 + iVar2;
            *(undefined1 *)(iVar2 + 0x389) = 5;
            func_0x00a18104(*piVar1,2,*(undefined4 *)(iVar2 + 0xa0),*(undefined4 *)(iVar2 + 0xa4),0,
                            2);
            return;
          }
        }
      }
      else if ((*(int *)((intptr_t)piVar3 + iRam00a23d74) == *param_2) &&
              ((((int *)((intptr_t)piVar3 + iRam00a23d74))[1] == param_2[1] &&
               ((bool)(char)param_2[3] == (iVar4 == 0))))) goto code_r0x00a23cec;
      iVar5 = iVar5 + 1;
      piVar3 = (int *)((intptr_t)piVar3 + iRam00a23d78);
    } while (iVar5 != *(int *)(iVar2 + 0x98));
  }
  return;
}





static void auto_00a24de0(undefined4 param_1, int *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar1 = iRam00a24ee4;
  piVar6 = *(int **)(iRam00a24ee0 + 0xa24df6);
  iVar5 = 0;
  iVar2 = *piVar6;
  if (0 < *(int *)(iVar2 + 0x98)) {
    do {
      while( true ) {
        iVar3 = iVar2 + iVar5 * iVar1;
        iVar4 = *(int *)(iVar3 + iRam00a24ee8);
        if ((*(int *)(iVar3 + 0x168) != *param_2) || (*(int *)(iVar3 + 0x16c) != param_2[1])) break;
        if ((bool)(char)param_2[3] == (iVar4 == 0)) goto code_r0x00a24e5a;
code_r0x00a24e1e:
        iVar5 = iVar5 + 1;
        iVar2 = *piVar6;
        if (*(int *)(iVar2 + 0x98) <= iVar5) {
          return;
        }
      }
      iVar3 = iVar2 + iVar5 * iVar1;
      if (((*(int *)(iVar3 + 0xa0) != *param_2) || (*(int *)(iVar3 + 0xa4) != param_2[1])) ||
         ((bool)(char)param_2[3] != (iVar4 == 0))) goto code_r0x00a24e1e;
code_r0x00a24e5a:
      iVar3 = iVar5 * iVar1 + iVar2;
      if (1 < (byte)(*(char *)(iVar3 + 0x389) - 4U)) goto code_r0x00a24e1e;
      if (iVar4 == 0) {
        func_0x00a1b518(iVar2,0,*(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4));
        goto code_r0x00a24e1e;
      }
      func_0x00a24d30(param_1);
      *(undefined1 *)(iVar3 + 0x389) = 6;
      func_0x00a18104(*piVar6,2,*(undefined4 *)(iVar3 + 0xa0),*(undefined4 *)(iVar3 + 0xa4),0,2);
      iVar5 = iVar5 + 1;
      iVar2 = *piVar6;
    } while (iVar5 < *(int *)(iVar2 + 0x98));
  }
  return;
}





static void auto_00a208f0(undefined4 param_1, int *param_2, undefined4 *param_3, int *param_4, undefined1 *param_5){
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  iVar5 = param_2[0x10];
  iVar2 = func_0x009ff194(**(undefined4 **)(iRam00a20b44 + 0xa2090e));
  *param_5 = 0;
  iVar6 = **(int **)(iRam00a20b48 + 0xa20922);
  iVar4 = *(int *)(iVar6 + 0x98);
  if (0 < iVar4) {
    iVar9 = *param_2;
    iVar7 = param_2[1];
    piVar10 = (int *)(iRam00a20b4c + iVar6);
    iVar11 = 0;
    piVar3 = piVar10;
    do {
      while( true ) {
        if ((*(int *)((intptr_t)piVar3 + iRam00a20b58) != iVar9) ||
           (((int *)((intptr_t)piVar3 + iRam00a20b58))[1] != iVar7)) break;
code_r0x00a2097a:
        if ((bool)(char)param_2[3] == (*piVar3 == 0)) {
          cVar1 = *(char *)((intptr_t)piVar3 + iRam00a20b5c);
          if (cVar1 == '\x04') {
            uVar8 = 3;
code_r0x00a20b04:
            *param_3 = uVar8;
            *param_4 = (intptr_t)*(char *)(iVar11 * iRam00a20b54 + iVar6 + 0x38a);
            return;
          }
          if (cVar1 == '\x06') {
            uVar8 = 2;
            goto code_r0x00a20b04;
          }
          if (cVar1 == '\x05') {
            *param_3 = 3;
            *param_4 = (intptr_t)*(char *)(iVar11 * iRam00a20b54 + iVar6 + 0x38a);
            *param_5 = 1;
            return;
          }
        }
code_r0x00a2095a:
        iVar11 = iVar11 + 1;
        piVar3 = (int *)((intptr_t)piVar3 + iRam00a20b54);
        if (iVar11 == iVar4) goto code_r0x00a209e0;
      }
      if (*(int *)((intptr_t)piVar3 + iRam00a20b50) != iVar9) goto code_r0x00a2095a;
      if (((int *)((intptr_t)piVar3 + iRam00a20b50))[1] == iVar7) goto code_r0x00a2097a;
      iVar11 = iVar11 + 1;
      piVar3 = (int *)((intptr_t)piVar3 + iRam00a20b54);
    } while (iVar11 != iVar4);
code_r0x00a209e0:
    iVar6 = 0;
    piVar3 = piVar10;
    do {
      while( true ) {
        if ((*(int *)((intptr_t)piVar3 + iRam00a20b58) != iVar9) ||
           (((int *)((intptr_t)piVar3 + iRam00a20b58))[1] != iVar7)) break;
code_r0x00a20a20:
        if ((((bool)(char)param_2[3] == (*piVar3 == 0)) &&
            (*(char *)((intptr_t)piVar3 + iRam00a20b5c) == '\0')) &&
           (*(int *)((intptr_t)piVar3 + iRam00a20b60) == param_2[0xd])) goto code_r0x00a20a44;
code_r0x00a20a00:
        iVar6 = iVar6 + 1;
        piVar3 = (int *)((intptr_t)piVar3 + iRam00a20b54);
        if (iVar6 == iVar4) goto code_r0x00a20a64;
      }
      if (*(int *)((intptr_t)piVar3 + iRam00a20b50) != iVar9) goto code_r0x00a20a00;
      if (((int *)((intptr_t)piVar3 + iRam00a20b50))[1] == iVar7) goto code_r0x00a20a20;
      iVar6 = iVar6 + 1;
      piVar3 = (int *)((intptr_t)piVar3 + iRam00a20b54);
    } while (iVar6 != iVar4);
code_r0x00a20a64:
    iVar6 = 0;
    do {
      while( true ) {
        if ((*(int *)((intptr_t)piVar10 + iRam00a20b58) != iVar9) ||
           (((int *)((intptr_t)piVar10 + iRam00a20b58))[1] != iVar7)) break;
        if ((bool)(char)param_2[3] == (*piVar10 == 0)) goto code_r0x00a20aa8;
code_r0x00a20a7c:
        iVar6 = iVar6 + 1;
        piVar10 = (int *)((intptr_t)piVar10 + iRam00a20b54);
        if (iVar4 <= iVar6) goto code_r0x00a20ad0;
      }
      if (((*(int *)((intptr_t)piVar10 + iRam00a20b50) != iVar9) ||
          (((int *)((intptr_t)piVar10 + iRam00a20b50))[1] != iVar7)) ||
         ((bool)(char)param_2[3] != (*piVar10 == 0))) goto code_r0x00a20a7c;
code_r0x00a20aa8:
      if (*(char *)((intptr_t)piVar10 + iRam00a20b5c) != '\0') goto code_r0x00a20a7c;
      if (*(int *)((intptr_t)piVar10 + iRam00a20b60) < param_2[0xd]) {
        *param_3 = 1;
        *param_4 = 0;
        if (iVar5 != iVar2) {
          return;
        }
code_r0x00a20a44:
        *param_3 = 4;
        *param_4 = 100;
        return;
      }
      if (param_2[0xd] < *(int *)((intptr_t)piVar10 + iRam00a20b60)) goto code_r0x00a20a44;
      iVar6 = iVar6 + 1;
      piVar10 = (int *)((intptr_t)piVar10 + iRam00a20b54);
    } while (iVar6 < iVar4);
  }
code_r0x00a20ad0:
  *param_3 = 1;
  *param_4 = 0;
  return;
}





static void auto_00a2342c(undefined4 param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack00000000;
  int aiStack_218 [128];
  
  iVar3 = iRam00a23574;
  iVar7 = iRam00a23574 + 0x200;
  iVar8 = iRam00a23574 + 0x200;
  iVar5 = iRam00a23574 + 0x200;
  func_0x00ed0994(iRam00a23578 + 0xa23440,uRam00a2357c,2);
  puVar1 = &param_7 + iVar3;
  func_0x00ed09b4(iRam00a23580 + 0xa2344e,*param_2);
  func_0x0064240c(puVar1,0,0x400);
  iVar6 = iRam00a23584 + 0xa2346a;
  if ((param_2[2] & 0xfffffffd) == 1) {
    uVar4 = func_0x00ee6be8();
    *(undefined1 **)((intptr_t)aiStack_218 + iVar7) = puVar1;
    func_0x00ee677c(uVar4,iRam00a23588 + 0xa2348e,iRam00a2358c + 0xa23490,iRam00a23590 + 0xa23492);
  }
  else {
    if ((param_2[2] - 2 & 0xfffffffd) != 0) {
      return;
    }
    uVar4 = func_0x00ee6be8();
    *(undefined1 **)((intptr_t)aiStack_218 + iVar5) = puVar1;
    func_0x00ee677c(uVar4,iRam00a235ac + 0xa23510,iRam00a235b0 + 0xa23512,iRam00a235b4 + 0xa23514);
  }
  func_0x00ed0994(iRam00a23594 + 0xa2349c,uRam00a23598,2);
  func_0x00ed09b4(iRam00a2359c + 0xa234a8,puVar1);
  uVar4 = **(undefined4 **)(iVar6 + iRam00a235a0);
  puVar2 = &param_6 + iVar3;
  func_0x018722e4(&param_5 + iVar3,puVar1,(intptr_t)aiStack_218 + iVar3 + 0x20c);
  func_0x018722e4(puVar2,iRam00a235a4 + 0xa234c8,(intptr_t)aiStack_218 + iVar3 + 0x210);
  *(undefined4 *)((intptr_t)aiStack_218 + iVar8) = 0;
  uVar4 = func_0x0084f4e0(uVar4,&param_5 + iVar3,puVar2);
  iVar7 = *(int *)(iVar6 + iRam00a235a8);
  iVar8 = *(int *)(&param_6 + iVar3) + -0xc;
  if ((iVar8 != iVar7) &&
     (iVar5 = func_0x018858cc(*(int *)(&param_6 + iVar3) + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar8,(intptr_t)aiStack_218 + iVar3 + 0x214);
  }
  iVar8 = *(int *)(&param_5 + iVar3) + -0xc;
  if ((iVar8 == iVar7) ||
     (iVar7 = func_0x018858cc(*(int *)(&param_5 + iVar3) + -4,0xffffffff), 0 < iVar7)) {
    param_2[1] = uVar4;
  }
  else {
    func_0x01871148(iVar8,puVar2);
    param_2[1] = uVar4;
  }
  return;
}





static void auto_00a25e34(undefined4 param_1, undefined4 *param_2, int param_3, undefined4 param_4, undefined4 *param_5){
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int aiStack_24 [2];
  
  iVar2 = iRam00a25f50 + 0xa25e4c;
  func_0x00ed0994(iVar2,uRam00a25f54,2);
  iVar1 = iRam00a25f5c + 0xa25e64;
  func_0x00ed09b4(iRam00a25f58 + 0xa25e5e,*param_2,param_3,param_4);
  if (param_3 < 100) {
    if (-1 < param_3) {
      return;
    }
    func_0x018722e4(aiStack_24,iRam00a25f70 + 0xa25eee,auStack_2c);
    func_0x00a25100(param_1,param_2,0xffffff33,aiStack_24);
  }
  else {
    func_0x00ed0994(iVar2,uRam00a25f60,2);
    func_0x00ed09b4(iRam00a25f64 + 0xa25e8c,*param_5);
    iVar2 = func_0x01870a7c(param_5,iRam00a25f68 + 0xa25e9c,0,3);
    if ((iVar2 == 0) || (iVar2 = func_0x01870a7c(param_5,iRam00a25f74 + 0xa25f0c,0,3), iVar2 == 0))
    {
      func_0x01871e10(aiStack_24,param_2 + 5);
      func_0x00a25100(param_1,param_2,0,aiStack_24);
    }
    else {
      func_0x018722e4(aiStack_24,iRam00a25f78 + 0xa25f1e,auStack_2c);
      func_0x00a25100(param_1,param_2,0xffffff37,aiStack_24);
    }
  }
  if ((aiStack_24[0] + -0xc != *(int *)(iVar1 + iRam00a25f6c)) &&
     (iVar1 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(aiStack_24[0] + -0xc,auStack_28);
  }
  return;
}





static void auto_00a25100(int param_1, int *param_2, undefined4 param_3, undefined4 *param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  
  func_0x00ed0994(iRam00a25288 + 0xa2511c,0xba0,2);
  iVar3 = iRam00a25290;
  func_0x00ed09b4(iRam00a2528c + 0xa2512e,*param_2,param_3,*param_4);
  if (*param_2 < 0) {
    func_0x018722e4(&iStack_24,iRam00a25298 + 0xa251dc,auStack_2c);
    func_0x00a24064(param_2 + 6,param_3,&iStack_24);
    if ((iStack_24 + -0xc != *(int *)(iVar3 + 0xa2513a + iRam00a25294)) &&
       (iVar3 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_24 + -0xc,&iStack_28);
    }
  }
  else {
    func_0x01871e10(&iStack_28,param_4);
    func_0x01871e10(&iStack_24,&iStack_28);
    func_0x00a24064(param_2 + 6,param_3,&iStack_24);
    iVar3 = *(int *)(iVar3 + 0xa2513a + iRam00a25294);
    if ((iStack_24 + -0xc != iVar3) &&
       (iVar1 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_24 + -0xc,auStack_2c);
    }
    if ((iStack_28 + -0xc != iVar3) &&
       (iVar3 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_28 + -0xc,&iStack_24);
    }
  }
  piVar2 = *(int **)(param_1 + 0x48);
  if (0 < ((intptr_t)*(int **)(param_1 + 0x4c) - (intptr_t)piVar2 >> 3) * -0x33333333) {
    if (*piVar2 != *param_2) {
      do {
        piVar2 = piVar2 + 10;
        if (*(int **)(param_1 + 0x4c) == piVar2) {
          return;
        }
      } while (*piVar2 != *param_2);
    }
    func_0x00a24f54(param_1 + 0x48,piVar2);
  }
  return;
}





static void auto_00a20ea4(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar3 = iRam00a21034;
  func_0x00a1f174(&iStack_30,param_2,param_3,param_4);
  iVar3 = iVar3 + 0xa20ec6;
  if (param_5 == 1) {
    func_0x00a1f19c(&iStack_2c,extraout_r1,param_3,param_4);
    func_0x01870a48(&iStack_30,&iStack_2c);
    iVar2 = *(int *)(iVar3 + iRam00a21038);
    if ((iStack_2c + -0xc != iVar2) &&
       (iVar1 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_2c + -0xc,aiStack_24);
    }
  }
  else {
    iVar2 = *(int *)(iVar3 + iRam00a21038);
  }
  func_0x01871e10(&iStack_28,&iStack_30);
  func_0x01871b44(&iStack_28,iRam00a2103c + 0xa20ede,0xd);
  func_0x01871e10(aiStack_24,&iStack_30);
  func_0x01871b44(aiStack_24,iRam00a21040 + 0xa20ef4,0xd);
  puVar4 = *(undefined4 **)(iVar3 + iRam00a21044);
  iVar3 = func_0x00ea5ac8(*puVar4,aiStack_24[0]);
  if (iVar3 != 0) {
    func_0x00ea5968(*puVar4,aiStack_24[0]);
  }
  iVar3 = func_0x00ea5ac8(*puVar4,iStack_28);
  if (iVar3 != 0) {
    func_0x00ea5968(*puVar4,iStack_28);
  }
  if ((aiStack_24[0] + -0xc != iVar2) &&
     (iVar3 = func_0x018858cc(aiStack_24[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(aiStack_24[0] + -0xc,&iStack_2c);
  }
  if ((iStack_28 + -0xc != iVar2) && (iVar3 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_28 + -0xc,aiStack_24);
  }
  if ((iStack_30 + -0xc != iVar2) && (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_30 + -0xc,aiStack_24);
  }
  return;
}





static void auto_00a201cc(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar3 = iRam00a2039c;
  func_0x018722e4(&iStack_34,iRam00a20398 + 0xa201ec,&iStack_24);
  iVar3 = iVar3 + 0xa201f8;
  if (param_5 == 1) {
    func_0x00a1f19c(&iStack_30,extraout_r1,param_3,param_4);
    func_0x01870a48(&iStack_34,&iStack_30);
    iVar2 = *(int *)(iVar3 + iRam00a203a0);
    iVar5 = iStack_30 + -0xc;
    iStack_2c = iStack_30;
    if (iVar5 == iVar2) goto code_r0x00a20222;
  }
  else {
    func_0x00a1f174(&iStack_2c,extraout_r1,param_3,param_4);
    func_0x01870a48(&iStack_34,&iStack_2c);
    iVar2 = *(int *)(iVar3 + iRam00a203a0);
    iVar5 = iStack_2c + -0xc;
    if (iVar5 == iVar2) goto code_r0x00a20222;
  }
  iVar1 = func_0x018858cc(iStack_2c + -4,0xffffffff);
  if (iVar1 < 1) {
    func_0x01871148(iVar5,&iStack_24);
  }
code_r0x00a20222:
  func_0x01871e10(&iStack_28,&iStack_34);
  func_0x01871b44(&iStack_28,iRam00a203a4 + 0xa20234,0xb);
  func_0x01871e10(&iStack_24,&iStack_34);
  func_0x01871b44(&iStack_24,iRam00a203a8 + 0xa20248,0xb);
  puVar4 = *(undefined4 **)(iVar3 + iRam00a203ac);
  iVar3 = func_0x00ea5ac8(*puVar4,iStack_28);
  if (iVar3 != 0) {
    func_0x00ea5968(*puVar4,iStack_28);
  }
  iVar3 = func_0x00ea5ac8(*puVar4,iStack_24);
  if (iVar3 != 0) {
    func_0x00ea5968(*puVar4,iStack_24);
  }
  if ((iStack_24 + -0xc != iVar2) && (iVar3 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_24 + -0xc,&iStack_2c);
  }
  if ((iStack_28 + -0xc != iVar2) && (iVar3 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_28 + -0xc,&iStack_24);
  }
  if ((iStack_34 + -0xc != iVar2) && (iVar3 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_34 + -0xc,&iStack_24);
  }
  return;
}





static void auto_00a22544(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 extraout_r1;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  func_0x00ed0994(iRam00a225c8 + 0xa22556,uRam00a225cc,2);
  func_0x00ed09b4(iRam00a225d0 + 0xa22562,extraout_r1,param_3,param_4);
  iVar1 = iRam00a225d4;
  func_0x00a21518(aiStack_1c,param_1,param_3,param_4);
  func_0x00ea5800(**(undefined4 **)(iVar1 + 0xa2257a + iRam00a225d8),aiStack_1c[0]);
  if ((aiStack_1c[0] + -0xc != *(int *)(iVar1 + 0xa2257a + iRam00a225dc)) &&
     (iVar1 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}





static void auto_00a22438(undefined4 param_1, undefined4 *param_2){
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  uVar1 = func_0x00ab7e30();
  iVar3 = iRam00a2252c;
  iVar2 = iRam00a22524 + 0xa22452;
  func_0x00ab7f08(uVar1,iRam00a22528 + 0xa2245e,iVar2,iVar2,iVar2,iVar2,iVar2,iVar2);
  func_0x00ed0994(iRam00a22530 + 0xa2246a,uRam00a22534,2);
  func_0x00ed09b4(iRam00a22538 + 0xa2247c,extraout_r1,*param_2,param_2[1],param_2[3]);
  func_0x00a21540(&iStack_20,param_1,param_2);
  puVar4 = *(undefined4 **)(iVar3 + 0xa22474 + iRam00a2253c);
  func_0x00ea5968(*puVar4,iStack_20);
  func_0x00a21574(&iStack_1c,param_1,param_2);
  func_0x00ea5968(*puVar4,iStack_1c);
  iVar3 = *(int *)(iVar3 + 0xa22474 + iRam00a22540);
  if ((iStack_1c + -0xc != iVar3) && (iVar2 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_1c + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar3) && (iVar3 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_20 + -0xc,&iStack_1c);
  }
  return;
}





static void auto_00a247d4(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x00ed0994(iRam00a24b3c + 0xa247ec,uRam00a24b40,2);
  iVar5 = iRam00a24b48;
  func_0x00ed09b4(iRam00a24b44 + 0xa247fe,extraout_r1,*(undefined4 *)(param_2 + 8),
                  *(undefined4 *)(param_2 + 0xc));
  func_0x00a1ac04(**(undefined4 **)(iRam00a24b4c + 0xa24808),extraout_r1_00,
                  *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),100,100);
  iVar5 = *(int *)(iVar5 + 0xa24806);
  iStack_68 = iVar5 + 0xc;
  if (*(int *)(param_2 + 0x10) == 1) {
    func_0x00a1f19c(&iStack_64,extraout_r1_01,*(undefined4 *)(param_2 + 8),
                    *(undefined4 *)(param_2 + 0xc));
    func_0x01870a48(&iStack_68,&iStack_64);
    iStack_60 = iStack_64;
  }
  else {
    func_0x00a1f174(&iStack_60,extraout_r1_01,*(undefined4 *)(param_2 + 8),
                    *(undefined4 *)(param_2 + 0xc));
    func_0x01870a48(&iStack_68,&iStack_60);
  }
  if ((iStack_60 + -0xc != iVar5) && (iVar1 = func_0x018858cc(iStack_60 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_60 + -0xc,&iStack_40);
  }
  func_0x01871e10(&iStack_5c,&iStack_68);
  func_0x01871b44(&iStack_5c,iRam00a24b50 + 0xa24862,0xd);
  func_0x01871e10(&iStack_58,&iStack_68);
  func_0x01871b44(&iStack_58,iRam00a24b54 + 0xa24878,0xd);
  func_0x01871e10(&iStack_54,&iStack_68);
  func_0x01871b44(&iStack_54,iRam00a24b58 + 0xa2488e,0xb);
  puVar6 = *(undefined4 **)(iRam00a24b5c + 0xa2489a);
  iVar1 = func_0x00ea5b8c(*puVar6,iStack_54);
  if (iVar1 == 0) {
    func_0x01871e10(&iStack_50,&iStack_68);
    func_0x01871b44(&iStack_50,iRam00a24b60 + 0xa248b8,10);
    func_0x01870a48(&iStack_54,&iStack_50);
    if ((iStack_50 + -0xc != iVar5) &&
       (iVar1 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_50 + -0xc,&iStack_40);
    }
  }
  func_0x01871e10(&iStack_4c,&iStack_68);
  func_0x01871b44(&iStack_4c,iRam00a24b64 + 0xa248e2,9);
  iVar1 = func_0x00ea5ac8(*puVar6,iStack_58);
  if (iVar1 != 0) {
    func_0x00ea5968(*puVar6,iStack_58);
  }
  iVar1 = func_0x00ea5ac8(*puVar6,iStack_5c);
  if (iVar1 != 0) {
    func_0x00ea5968(*puVar6,iStack_5c);
  }
  func_0x00a235fc(&iStack_48,param_1);
  iVar2 = func_0x01870f5c(&iStack_48,iRam00a24b68 + 0xa24920);
  iVar1 = 0;
  if (iVar2 == 0) {
    iVar1 = func_0x00ea5ac8(*puVar6,iStack_54);
  }
  iVar2 = iStack_48 + -0xc;
  if ((iVar2 != iVar5) && (iVar3 = func_0x018858cc(iStack_48 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar2,&iStack_40);
  }
  if (iVar1 == 0) {
    iVar1 = func_0x00ea5ac8(*puVar6,iStack_4c);
    if (iVar1 == 0) {
      func_0x018722e4(&iStack_44,iStack_54,&iStack_64);
      func_0x018722e4(&iStack_40,iRam00a24b78 + 0xa24a0e,&iStack_60);
      func_0x0067d054(&iStack_48,&iStack_44,&iStack_40,1);
      if ((iStack_40 + -0xc != iVar5) &&
         (iVar1 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_40 + -0xc,&iStack_50);
      }
      if ((iStack_44 + -0xc != iVar5) &&
         (iVar1 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_44 + -0xc,&iStack_40);
      }
      iStack_40 = func_0x009f6d50(&iStack_48);
      func_0x00998850(iStack_4c,&iStack_40,4,0);
      if ((iStack_48 + -0xc != iVar5) &&
         (iVar1 = func_0x018858cc(iStack_48 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_48 + -0xc,&iStack_44);
      }
    }
  }
  else {
    func_0x00ea5968(*puVar6,iStack_54);
  }
  uVar7 = *(undefined4 *)(param_2 + 0x80);
  uVar8 = *(undefined4 *)(param_2 + 0x84);
  func_0x00afdbd8(**(undefined4 **)(iRam00a24b6c + 0xa24956),1,*(undefined4 *)(param_2 + 8),
                  *(undefined4 *)(param_2 + 0xc),uVar7,uVar8);
  if (*(int *)(param_2 + 0x10) == 1) {
    iStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    func_0x00642448(&iStack_40,iRam00a24b7c + 0xa24ace,*(undefined4 *)(param_2 + 8),
                    *(undefined4 *)(param_2 + 0xc));
    uVar4 = func_0x00ee6be8();
    func_0x00ee677c(uVar4,iRam00a24b80 + 0xa24ade,iRam00a24b84 + 0xa24ae0,&iStack_40);
  }
  func_0x00a24374(param_1,param_2);
  func_0x00a24374(param_1 + 0x18,param_2);
  uVar4 = func_0x00ab7e30();
  iVar1 = iRam00a24b70 + 0xa2498e;
  func_0x00ab7f08(uVar4,iRam00a24b74 + 0xa24998,iVar1,iVar1,iVar1,iVar1,iVar1,iVar1);
  func_0x00a21354(param_1,extraout_r1_02,uVar7,uVar8);
  if ((iStack_4c + -0xc != iVar5) && (iVar1 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_4c + -0xc,&iStack_40);
  }
  if ((iStack_54 + -0xc != iVar5) && (iVar1 = func_0x018858cc(iStack_54 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_54 + -0xc,&iStack_40);
  }
  if ((iStack_58 + -0xc != iVar5) && (iVar1 = func_0x018858cc(iStack_58 + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_58 + -0xc,&iStack_40);
  }
  if ((iStack_5c + -0xc != iVar5) && (iVar1 = func_0x018858cc(iStack_5c + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_5c + -0xc,&iStack_40);
  }
  iVar1 = iStack_68 + -0xc;
  if ((iVar1 != iVar5) && (iVar5 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar1,&iStack_40);
  }
  return;
}





static void auto_00a29e64(int param_1, int param_2, int param_3, int *param_4){
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piStack_12c;
  undefined1 auStack_11c [4];
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int *piStack_fc;
  int *apiStack_f8 [2];
  code *pcStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int aiStack_e0 [47];
  
  iVar9 = iRam00a2a18c + 0xa29e80;
  if (param_2 < 100) {
    if (-1 < param_2) {
      func_0x00a1ac04(**(undefined4 **)(iVar9 + iRam00a2a190),100,param_4[2],param_4[3],param_2,100)
      ;
      return;
    }
    iStack_e8 = 0;
    iStack_e4 = 0;
    aiStack_e0[0] = 0;
    aiStack_e0[1] = 0;
    aiStack_e0[2] = 0;
    aiStack_e0[3] = 0;
    aiStack_e0[4] = 0;
    aiStack_e0[5] = 0;
    if (param_4[0x20] == 0 && param_4[0x21] == 0) {
      func_0x00642448(&iStack_e8,iRam00a2a1d4 + 0xa2a0bc,param_4[2],param_4[3]);
    }
    else {
      func_0x00642448(&iStack_e8,iRam00a2a194 + 0xa29ed4);
    }
    if (param_2 == -3) {
      func_0x018722e4(apiStack_f8,param_4[0x25],&piStack_fc);
      iVar7 = *param_4;
      uVar2 = func_0x00a29bb4(param_1,param_4,1,1);
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam00a2a1e8 + 0xa2a184,iRam00a2a1ec + 0xa2a186,iRam00a2a1f0 + 0xa2a188,
                      0xfffffffd,apiStack_f8[0],&iStack_e8,uVar2,iVar7);
    }
    else {
      func_0x018722e4(apiStack_f8,param_4[0x25],&piStack_fc);
      iVar7 = *param_4;
      uVar2 = func_0x00a29bb4(param_1,param_4,1,1);
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam00a2a198 + 0xa29f1e,iRam00a2a19c + 0xa29f20,iRam00a2a1a0 + 0xa29f22,
                      param_2,apiStack_f8[0],&iStack_e8,uVar2,iVar7);
    }
code_r0x00a29f24:
    if ((apiStack_f8[0] + -3 != *(int **)(iVar9 + iRam00a2a1a4)) &&
       (iVar9 = func_0x018858cc(apiStack_f8[0] + -1,0xffffffff), iVar9 < 1)) {
      func_0x01871148(apiStack_f8[0] + -3,&piStack_fc);
    }
    return;
  }
  func_0x00ed0994(iRam00a2a1a8 + 0xa29f58,0x788,2);
  func_0x00ed09b4(iRam00a2a1ac + 0xa29f60);
  if (99 < param_3 - 200U) {
    if (param_3 - 400U < 100) {
      iStack_e8 = 0;
      iStack_e4 = 0;
      aiStack_e0[0] = 0;
      aiStack_e0[1] = 0;
      aiStack_e0[2] = 0;
      aiStack_e0[3] = 0;
      aiStack_e0[4] = 0;
      aiStack_e0[5] = 0;
      if (param_4[0x20] == 0 && param_4[0x21] == 0) {
        func_0x00642448(&iStack_e8,iRam00a2a52c + 0xa2a288,param_4[2],param_4[3]);
      }
      else {
        func_0x00642448(&iStack_e8,iRam00a2a1d8 + 0xa2a0f8);
      }
      func_0x018722e4(apiStack_f8,param_4[0x25],&piStack_fc);
      iVar7 = *param_4;
      uVar2 = func_0x00a29bb4(param_1,param_4,1,1);
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam00a2a1dc + 0xa2a13a,iRam00a2a1e0 + 0xa2a13c,iRam00a2a1e4 + 0xa2a13e,
                      param_3,apiStack_f8[0],&iStack_e8,uVar2,iVar7);
    }
    else {
      iStack_e8 = 0;
      iStack_e4 = 0;
      aiStack_e0[0] = 0;
      aiStack_e0[1] = 0;
      aiStack_e0[2] = 0;
      aiStack_e0[3] = 0;
      aiStack_e0[4] = 0;
      aiStack_e0[5] = 0;
      if (param_4[0x20] == 0 && param_4[0x21] == 0) {
        func_0x00642448(&iStack_e8,iRam00a2a528 + 0xa2a270,param_4[2],param_4[3]);
      }
      else {
        func_0x00642448(&iStack_e8,iRam00a2a518 + 0xa2a21c);
      }
      func_0x018722e4(apiStack_f8,param_4[0x25],&piStack_fc);
      iVar7 = *param_4;
      func_0x00a29bb4(param_1,param_4,0,0);
      uVar2 = func_0x00ee6be8();
      func_0x00ee677c(uVar2,iRam00a2a51c + 0xa2a25e,iRam00a2a520 + 0xa2a260,iRam00a2a524 + 0xa2a262,
                      param_3,apiStack_f8[0],&iStack_e8,0,iVar7);
    }
    goto code_r0x00a29f24;
  }
  iVar7 = *(int *)(iVar9 + iRam00a2a1a4);
  iStack_118 = iVar7 + 0xc;
  if (param_4[4] == 1) {
    func_0x00a1f19c(&iStack_114,extraout_r1,param_4[2],param_4[3]);
    func_0x01870a48(&iStack_118,&iStack_114);
    iStack_110 = iStack_114;
  }
  else {
    func_0x00a1f174(&iStack_110,extraout_r1,param_4[2],param_4[3]);
    func_0x01870a48(&iStack_118,&iStack_110);
  }
  if ((iStack_110 + -0xc != iVar7) &&
     (iVar6 = func_0x018858cc(iStack_110 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iStack_110 + -0xc,&iStack_e8);
  }
  piStack_12c = &iStack_118;
  func_0x01871e10(&iStack_10c,piStack_12c);
  func_0x01871b44(&iStack_10c,iRam00a2a1b0 + 0xa29fb4,0xd);
  func_0x018722e4(&iStack_104,iStack_10c,&piStack_fc);
  func_0x018722e4(&iStack_100,iRam00a2a1b4 + 0xa29fd6,apiStack_f8);
  func_0x0067d054(&iStack_108,&iStack_104,&iStack_100,1);
  if ((iStack_100 + -0xc != iVar7) &&
     (iVar6 = func_0x018858cc(iStack_100 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iStack_100 + -0xc,&iStack_e8);
  }
  if ((iStack_104 + -0xc != iVar7) &&
     (iVar6 = func_0x018858cc(iStack_104 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iStack_104 + -0xc,&iStack_e8);
  }
  if ((*(int *)(iStack_108 + -0xc) != *(int *)(param_4[0x24] + -0xc)) ||
     (iVar6 = func_0x006423b8(), iVar6 != 0)) {
    func_0x00ed0994(iRam00a2a1b8 + 0xa2a032,uRam00a2a1bc,2);
    func_0x00ed09b4(iRam00a2a1c0 + 0xa2a040,iStack_108,param_4[0x24]);
    func_0x00a29bb4(param_1,param_4,0,1);
    puVar10 = *(undefined4 **)(iVar9 + iRam00a2a1c4);
    iVar9 = func_0x00ea5ac8(*puVar10,iStack_10c);
    if (iVar9 != 0) {
      func_0x00ea5968(*puVar10,iStack_10c);
    }
    uVar2 = func_0x00ee6be8();
    func_0x00ee677c(uVar2,iRam00a2a1c8 + 0xa2a06e,iRam00a2a1cc + 0xa2a070,iRam00a2a1d0 + 0xa2a072);
    if ((iStack_108 + -0xc != iVar7) &&
       (iVar9 = func_0x018858cc(iStack_108 + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iStack_108 + -0xc,&iStack_e8);
    }
    if ((iStack_10c + -0xc != iVar7) &&
       (iVar9 = func_0x018858cc(iStack_10c + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iStack_10c + -0xc,&iStack_e8);
    }
    iVar9 = iStack_118 + -0xc;
    if (iVar9 == iVar7) {
      return;
    }
    iVar7 = func_0x018858cc(iStack_118 + -4,0xffffffff);
    if (iVar7 < 1) {
      func_0x01871148(iVar9,&iStack_e8);
      return;
    }
    return;
  }
  iStack_104 = iVar7 + 0xc;
  puVar10 = *(undefined4 **)(iVar9 + iRam00a2a530);
  iStack_100 = iStack_104;
  func_0x00ea59c8(*puVar10,&iStack_104,iStack_118);
  func_0x00ea59c8(*puVar10,&iStack_100,iStack_10c);
  iVar9 = param_1 + 0x1c;
  if (*(int *)(param_1 + 0x20) == 0) {
code_r0x00a2a44c:
    iVar4 = iVar9;
  }
  else {
    iVar6 = iVar9;
    iVar8 = *(int *)(param_1 + 0x20);
    do {
      iVar4 = iVar8;
      if (*(int *)(iVar4 + 0x10) < *param_4) {
        iVar8 = *(int *)(iVar4 + 0xc);
        iVar4 = iVar6;
      }
      else {
        iVar8 = *(int *)(iVar4 + 8);
      }
      iVar6 = iVar4;
    } while (iVar8 != 0);
    if (iVar4 == iVar9) goto code_r0x00a2a44c;
    if (*(int *)(iVar4 + 0x10) <= *param_4) goto code_r0x00a2a33a;
  }
  piStack_fc = param_4;
  iVar4 = func_0x00a2791c(param_1 + 0x18,iVar4,iRam00a2a534 + 0xa2a334,&piStack_fc,auStack_11c);
code_r0x00a2a33a:
  func_0x00a23730(iVar4 + 0x18,param_4);
  iVar6 = iStack_100;
  iVar9 = iStack_104;
  iStack_e8 = *param_4;
  iStack_e4 = param_1;
  func_0x01871e10(aiStack_e0,piStack_12c);
  piVar1 = aiStack_e0 + 2;
  func_0x00a20b8c(piVar1,param_4);
  iStack_ec = iRam00a2a538 + 0xa2a370;
  pcStack_f0 = (code *)(iRam00a2a53c + 0xa2a376);
  piVar5 = (int *)func_0x01843798(0xc0);
  *piVar5 = iStack_e8;
  piVar5[1] = iStack_e4;
  func_0x01871e10(piVar5 + 2,aiStack_e0);
  func_0x00a20b8c(piVar5 + 4,piVar1);
  apiStack_f8[0] = piVar5;
  func_0x00e9edd8(iVar6,iVar9,0,apiStack_f8);
  if (pcStack_f0 != (code *)0x0) {
    (*pcStack_f0)(apiStack_f8,apiStack_f8,3);
  }
  func_0x00a20008(piVar1);
  if ((aiStack_e0[0] + -0xc != iVar7) &&
     (iVar9 = func_0x018858cc(aiStack_e0[0] + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(aiStack_e0[0] + -0xc,apiStack_f8);
  }
  iVar9 = iStack_100 + -0xc;
  if ((iVar9 != iVar7) && (iVar6 = func_0x018858cc(iStack_100 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar9,&iStack_e8);
  }
  iVar9 = iStack_104 + -0xc;
  if ((iVar9 != iVar7) && (iVar6 = func_0x018858cc(iStack_104 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar9,&iStack_e8);
  }
  if ((iStack_108 + -0xc != iVar7) &&
     (iVar9 = func_0x018858cc(iStack_108 + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iStack_108 + -0xc,&iStack_e8);
  }
  if ((iStack_10c + -0xc != iVar7) &&
     (iVar9 = func_0x018858cc(iStack_10c + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iStack_10c + -0xc,&iStack_e8);
  }
  iVar9 = iStack_118 + -0xc;
  if (iVar9 == iVar7) {
    return;
  }
  iVar7 = func_0x018858cc(iStack_118 + -4,0xffffffff);
  if (iVar7 < 1) {
    func_0x01871148(iVar9,&iStack_e8);
    return;
  }
  return;
}





static void auto_00a2adfc(undefined4 param_1, int param_2, int *param_3, undefined4 *param_4){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar5 = iRam00a2b134 + 0xa2ae14;
  func_0x00ed0994(iVar5,uRam00a2b138,2);
  iVar4 = iRam00a2b140;
  iVar7 = iRam00a2b140 + 0xa2ae2e;
  func_0x00ed09b4(iRam00a2b13c + 0xa2ae2a,*param_4,param_2);
  if (param_2 < 0) {
    func_0x00a1f56c(iRam00a2b178 + 0xa2b026,param_2);
    if (param_4[4] == 0) {
      func_0x00a1a4a0(**(undefined4 **)(iVar7 + iRam00a2b15c),extraout_r1_01,param_4[2],param_4[3]);
    }
    func_0x00a24374(param_1,param_4);
    piVar6 = *(int **)(iVar7 + iRam00a2b16c);
    iVar4 = func_0x0067265c(*piVar6);
    if (iVar4 != 0) {
      (**(code **)(*piVar6 + 0x124))(0xfffffff6,iRam00a2b17c + 0xa2b058);
    }
  }
  else if (99 < param_2) {
    func_0x00ed0994(iVar5,uRam00a2b144,2);
    func_0x00ed09b4(iRam00a2b148 + 0xa2ae58,*param_3);
    iVar1 = func_0x01870a7c(param_3,iRam00a2b14c + 0xa2ae62,0,3);
    if (iVar1 == 0) {
      if (*(uint *)(*param_3 + -0xc) < 3) {
        func_0x018702cc(iRam00a2b280 + 0xa2b1fa,iRam00a2b284 + 0xa2b1fc,3);
        if (iStack_24 + -0xc != *(int *)(iVar7 + iRam00a2b288)) {
          func_0x00a1f154(iStack_24 + -0xc,&iStack_28);
        }
        do {
          do {
            func_0x01841a40();
          } while (iVar4 + 0xa2ae22 == param_2);
          func_0x00a1f154(iVar4 + 0xa2ae22,iVar5);
        } while( true );
      }
      func_0x01871f40(&iStack_24,param_3,3,0xffffffff);
      func_0x01870a48(param_4 + 5,&iStack_24);
      iVar4 = *(int *)(iVar7 + iRam00a2b150);
      iVar5 = iStack_24 + -0xc;
      uVar2 = extraout_r1;
      if (iVar5 != iVar4) {
        uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
        uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
        if ((intptr_t)uVar8 < 1) {
          func_0x01871148(iVar5,&iStack_28);
          uVar2 = extraout_r1_03;
        }
      }
      if (*(int *)(param_4[5] + -0xc) != 0) {
        func_0x018722e4(&iStack_24,iRam00a2b154 + 0xa2aebc,&iStack_2c);
        func_0x00eac560(param_4 + 5,&iStack_24,1,1);
        iVar5 = iStack_24 + -0xc;
        uVar2 = extraout_r1_00;
        if (iVar5 != iVar4) {
          uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
          uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
          if ((intptr_t)uVar8 < 1) {
            func_0x01871148(iVar5,&iStack_28);
            uVar2 = extraout_r1_04;
          }
        }
      }
      func_0x00a1f174(&iStack_24,uVar2,param_4[2],param_4[3]);
      uVar8 = func_0x01871b44(&iStack_24,iRam00a2b158 + 0xa2aee8,0xb);
      uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
      iStack_2c = *(int *)uVar8;
      *(int *)uVar8 = iVar4 + 0xc;
      iVar5 = iStack_24 + -0xc;
      if (iVar5 != iVar4) {
        uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
        uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
        if ((intptr_t)uVar8 < 1) {
          func_0x01871148(iVar5,&iStack_28);
          uVar2 = extraout_r1_02;
        }
      }
      if (param_4[4] == 1) {
        func_0x00a1f19c(&iStack_28,uVar2,param_4[2],param_4[3]);
        piVar6 = (int *)func_0x01871b44(&iStack_28,iRam00a2b184 + 0xa2b09c,0xb);
        iStack_24 = *piVar6;
        *piVar6 = iVar4 + 0xc;
        func_0x01870a48(&iStack_2c,&iStack_24);
        iVar5 = iStack_24 + -0xc;
        if ((iVar5 != iVar4) && (iVar1 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar5,auStack_30);
        }
        if ((iStack_28 + -0xc != iVar4) &&
           (iVar5 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar5 < 1)) {
          func_0x01871148(iStack_28 + -0xc,&iStack_24);
        }
      }
      uVar8 = func_0x00a1f1c4(iStack_2c,param_4);
      uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
      if ((intptr_t)uVar8 == 0) {
        if (param_4[4] == 0) {
          func_0x00a1a4a0(**(undefined4 **)(iVar7 + iRam00a2b15c),uVar2,param_4[2],param_4[3]);
        }
      }
      else {
        func_0x00a2a8f8(param_1,uVar2,param_4[2],param_4[3]);
      }
      func_0x00a24374(param_1,param_4);
      iVar7 = iStack_2c + -0xc;
      if (iVar7 == iVar4) {
        return;
      }
      iVar4 = func_0x018858cc(iStack_2c + -4,0xffffffff);
    }
    else {
      uVar2 = func_0x00ee6be8();
      func_0x00ee677c(uVar2,iRam00a2b160 + 0xa2af68,iRam00a2b164 + 0xa2af6a,*param_3);
      func_0x00a1f56c(iRam00a2b168 + 0xa2af72);
      if (param_4[4] == 0) {
        uVar8 = func_0x01870a7c(param_3,iRam00a2b180 + 0xa2b070,0,0xd);
        uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
        if ((intptr_t)uVar8 == 0) {
          func_0x00a1ac9c(**(undefined4 **)(iVar7 + iRam00a2b15c),uVar2,param_4[2],param_4[3]);
        }
        else {
          func_0x00a1a4a0(**(undefined4 **)(iVar7 + iRam00a2b15c),uVar2,param_4[2],param_4[3]);
        }
      }
      func_0x00a24374(param_1,param_4);
      piVar6 = *(int **)(iVar7 + iRam00a2b16c);
      iVar4 = func_0x0067265c(*piVar6);
      if (iVar4 == 0) {
        return;
      }
      func_0x01871f40(&iStack_28,param_3,0,*(int *)(*param_3 + -0xc) + -2);
      piVar3 = (int *)func_0x018716c0(&iStack_28,0,iRam00a2b170 + 0xa2afb0,4);
      iStack_24 = *piVar3;
      iVar4 = iRam00a2b174 + 0xa2afc6;
      iVar5 = *(int *)(iVar7 + iRam00a2b150);
      *piVar3 = iVar5 + 0xc;
      piVar3 = (int *)func_0x01871b44(&iStack_24,iVar4,2);
      iVar4 = *piVar3;
      *piVar3 = iVar5 + 0xc;
      iVar7 = iStack_24 + -0xc;
      if ((iVar7 != iVar5) && (iVar1 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar7,&iStack_2c);
      }
      if ((iStack_28 + -0xc != iVar5) &&
         (iVar7 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_28 + -0xc,&iStack_24);
      }
      (**(code **)(*piVar6 + 0x124))(0xfffffff6,iVar4);
      iVar7 = iVar4 + -0xc;
      if (iVar7 == iVar5) {
        return;
      }
      iVar4 = func_0x018858cc(iVar4 + -4,0xffffffff);
    }
    if (iVar4 < 1) {
      func_0x01871148(iVar7,&iStack_24);
    }
  }
  return;
}





static void auto_00a29090(undefined4 param_1, int param_2, undefined4 param_3, int *param_4, undefined4 *param_5){
  int *piVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar6 = iRam00a293e0 + 0xa290aa;
  iVar3 = iRam00a293e4 + 0xa290ac;
  func_0x00ed0994(iVar6,uRam00a293e8,2);
  func_0x00ed09b4(iRam00a293ec + 0xa290c4,*param_5,param_2,param_3);
  func_0x00ed0994(iVar6,uRam00a293f0,2);
  func_0x00ed09b4(iRam00a293f4 + 0xa290da,*param_4);
  if (param_2 < 0) {
    func_0x00a1f56c(iRam00a29424 + 0xa292d0,param_2,param_3);
    if (param_5[4] == 0) {
      func_0x00a1a4a0(**(undefined4 **)(iVar3 + iRam00a29410),extraout_r1_01,param_5[2],param_5[3]);
    }
    func_0x00a24374(param_1,param_5);
    piVar5 = *(int **)(iVar3 + iRam00a29418);
    iVar3 = func_0x0067265c(*piVar5);
    if (iVar3 != 0) {
      (**(code **)(*piVar5 + 0x124))(0xfffffff6,iRam00a29428 + 0xa29306);
    }
  }
  else if (param_2 < 100) {
    if (param_5[4] == 0) {
      func_0x00a1ac04(**(undefined4 **)(iVar3 + iRam00a29410),100,param_5[2],param_5[3],param_2,100)
      ;
    }
  }
  else {
    func_0x00ed0994(iVar6,uRam00a293f8,2);
    func_0x00ed09b4(iRam00a293fc + 0xa2910c,*param_4);
    iVar6 = func_0x01870a7c(param_4,iRam00a29400 + 0xa29116,0,3);
    if (iVar6 == 0) {
      if (*(uint *)(*param_4 + -0xc) < 3) {
        func_0x018702cc(iRam00a29548 + 0xa294bc,iRam00a2954c + 0xa294be,3);
        if (iStack_24 + -0xc != *(int *)(iVar3 + iRam00a29550)) {
          func_0x00a1f154(iStack_24 + -0xc,&iStack_28);
        }
        do {
          func_0x01841a40();
          if (iStack_24 + -0xc != param_2) {
            func_0x00a1f154(iStack_24 + -0xc,&iStack_2c);
          }
          if (iStack_28 + -0xc != param_2) {
            func_0x00a1f154(iStack_28 + -0xc,&iStack_24);
          }
        } while( true );
      }
      func_0x01871f40(&iStack_24,param_4,3,0xffffffff);
      func_0x01870a48(param_5 + 6,&iStack_24);
      iVar7 = iStack_24 + -0xc;
      iVar4 = *(int *)(iVar3 + iRam00a29404);
      iVar6 = iVar3;
      if (iVar7 != iVar4) {
        uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
        iVar6 = (intptr_t)((ulonglong)uVar8 >> 0x20);
        if ((intptr_t)uVar8 < 1) {
          func_0x01871148(iVar7,&iStack_28);
          iVar6 = extraout_r1_04;
        }
      }
      if (*(int *)(param_5[6] + -0xc) != 0) {
        func_0x018722e4(&iStack_24,iRam00a29408 + 0xa29170,&iStack_2c);
        func_0x00eac560(param_5 + 6,&iStack_24,1,1);
        iVar7 = iStack_24 + -0xc;
        iVar6 = extraout_r1;
        if (iVar7 != iVar4) {
          uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
          iVar6 = (intptr_t)((ulonglong)uVar8 >> 0x20);
          if ((intptr_t)uVar8 < 1) {
            func_0x01871148(iVar7,&iStack_28);
            iVar6 = extraout_r1_05;
          }
        }
      }
      func_0x00a1f174(&iStack_24,iVar6,param_5[2],param_5[3]);
      uVar8 = func_0x01871b44(&iStack_24,iRam00a2940c + 0xa2919c,0xb);
      uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
      iStack_2c = *(int *)uVar8;
      *(int *)uVar8 = iVar4 + 0xc;
      iVar6 = iStack_24 + -0xc;
      if (iVar6 != iVar4) {
        uVar8 = func_0x018858cc(iStack_24 + -4,0xffffffff);
        uVar2 = (uintptr_t)((ulonglong)uVar8 >> 0x20);
        if ((intptr_t)uVar8 < 1) {
          func_0x01871148(iVar6,&iStack_28);
          uVar2 = extraout_r1_03;
        }
      }
      if (param_5[4] == 1) {
        func_0x00a1f19c(&iStack_28,uVar2,param_5[2],param_5[3]);
        piVar5 = (int *)func_0x01871b44(&iStack_28,iRam00a2942c + 0xa2937e,0xb);
        iStack_24 = *piVar5;
        *piVar5 = iVar4 + 0xc;
        func_0x01870a48(&iStack_2c,&iStack_24);
        iVar6 = iStack_24 + -0xc;
        if ((iVar6 != iVar4) && (iVar7 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar7 < 1)) {
          func_0x01871148(iVar6,auStack_30);
        }
        if ((iStack_28 + -0xc != iVar4) &&
           (iVar6 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar6 < 1)) {
          func_0x01871148(iStack_28 + -0xc,&iStack_24);
        }
      }
      uVar8 = func_0x00a1f1c4(iStack_2c,param_5);
      if ((intptr_t)uVar8 != 0) {
        func_0x00a28390(param_1,(intptr_t)((ulonglong)uVar8 >> 0x20),param_5[2],param_5[3]);
        if (param_5[4] == 0) {
          func_0x00a1ac04(**(undefined4 **)(iVar3 + iRam00a29410),extraout_r1_02,param_5[2],
                          param_5[3],99,100);
        }
        func_0x00a24374(param_1,param_5);
      }
      iVar7 = iStack_2c + -0xc;
      if (iVar7 == iVar4) {
        return;
      }
      iVar3 = func_0x018858cc(iStack_2c + -4,0xffffffff);
    }
    else {
      func_0x00a1f56c(iRam00a29414 + 0xa29208);
      if (param_5[4] == 0) {
        func_0x00a1a4a0(**(undefined4 **)(iVar3 + iRam00a29410),extraout_r1_00,param_5[2],param_5[3]
                       );
      }
      func_0x00a24374(param_1,param_5);
      piVar5 = *(int **)(iVar3 + iRam00a29418);
      iVar6 = func_0x0067265c(*piVar5);
      if (iVar6 == 0) {
        return;
      }
      func_0x01871f40(&iStack_28,param_4,0,*(int *)(*param_4 + -0xc) + -2);
      piVar1 = (int *)func_0x018716c0(&iStack_28,0,iRam00a2941c + 0xa2924a,4);
      iStack_24 = *piVar1;
      iVar6 = iRam00a29420 + 0xa2925e;
      iVar3 = *(int *)(iVar3 + iRam00a29404);
      *piVar1 = iVar3 + 0xc;
      piVar1 = (int *)func_0x01871b44(&iStack_24,iVar6,2);
      iVar6 = *piVar1;
      *piVar1 = iVar3 + 0xc;
      iVar7 = iStack_24 + -0xc;
      if ((iVar7 != iVar3) && (iVar4 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar7,&iStack_2c);
      }
      if ((iStack_28 + -0xc != iVar3) &&
         (iVar7 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_28 + -0xc,&iStack_24);
      }
      (**(code **)(*piVar5 + 0x124))(0xfffffff6,iVar6);
      iVar7 = iVar6 + -0xc;
      if (iVar7 == iVar3) {
        return;
      }
      iVar3 = func_0x018858cc(iVar6 + -4,0xffffffff);
    }
    if (iVar3 < 1) {
      func_0x01871148(iVar7,&iStack_24);
    }
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00a25418: Changing call to branch */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a2529c(int param_1, undefined4 *param_2, int param_3, int *param_4){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piStack_7c;
  undefined1 auStack_6c [4];
  int *piStack_68;
  int *piStack_64;
  int iStack_60;
  int *piStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  
  iVar7 = iRam00a254a8 + 0xa252b4;
  func_0x00ed0994(iVar7,uRam00a254ac,2);
  iVar5 = iRam00a254b4 + 0xa252d0;
  func_0x00ed09b4(iRam00a254b0 + 0xa252cc,*param_2,param_3);
  if (param_3 < 100) {
    if (-1 < param_3) {
      return;
    }
    func_0x018722e4(&piStack_34,iRam00a25888 + 0xa25824,&iStack_3c);
    func_0x00a25100(param_1,param_2,0xffffff33,&piStack_34);
code_r0x00a25460:
    if ((piStack_34 + -3 != *(int **)(iVar5 + iRam00a254c4)) &&
       (iVar5 = func_0x018858cc(piStack_34 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piStack_34 + -3,&iStack_38);
    }
    return;
  }
  func_0x00ed0994(iVar7,uRam00a254b8,2);
  func_0x00ed09b4(iRam00a254bc + 0xa252fc,*param_4);
  iVar7 = func_0x01870a7c(param_4,iRam00a254c0 + 0xa25306,0,3);
  if (iVar7 != 0) {
    func_0x018722e4(&piStack_34,iRam00a254d8 + 0xa2544e,&iStack_3c);
    func_0x00a25100(param_1,param_2,0xffffff37,&piStack_34);
    goto code_r0x00a25460;
  }
  puVar3 = param_2 + 4;
  if (*(uint *)(*param_4 + -0xc) < 3) {
    func_0x00a25d68();
  }
  func_0x01871f40(&piStack_34,param_4,3,0xffffffff);
  func_0x01870a48(puVar3,&piStack_34);
  piVar2 = *(int **)(iVar5 + iRam00a254c4);
  piVar4 = piStack_34 + -3;
  if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_34 + -1,0xffffffff), iVar5 < 1)) {
    func_0x01871148(piVar4,&iStack_38);
  }
  if (*(int *)(param_2[4] + -0xc) != 0) {
    func_0x018722e4(&piStack_34,iRam00a254c8 + 0xa2536a,&iStack_3c);
    func_0x00eac560(puVar3,&piStack_34,1,1);
    piVar4 = piStack_34 + -3;
    if (piVar4 != piVar2) {
      iVar5 = func_0x018858cc(piStack_34 + -1,0xffffffff);
      if (iVar5 < 1) {
        func_0x01871148(piVar4,&iStack_38);
      }
    }
  }
  piStack_7c = &iStack_38;
  func_0x018722e4(piStack_7c,iRam00a254cc + 0xa25396,&iStack_40);
  func_0x00ead610(&piStack_34,puVar3,piStack_7c,0);
  piVar4 = (int *)(iStack_38 + -0xc);
  if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(piVar4,&iStack_3c);
  }
  piStack_68 = piVar2 + 3;
  piStack_64 = piStack_68;
  if (3 < (intptr_t)piStack_30 - (intptr_t)piStack_34) {
    iVar7 = 0;
    iVar5 = iRam00a254d0 + 0xa253d2;
    piVar4 = piStack_34;
    do {
      while( true ) {
        iVar8 = piVar4[iVar7];
        iVar1 = func_0x00642628(iVar8,iVar5,5);
        if (iVar1 == 0) {
          if (*(uint *)(iVar8 + -0xc) < 5) goto code_r0x00a25c56;
          func_0x01871f40(&iStack_4c,piVar4 + iVar7,5,0xffffffff);
          func_0x01870a48(&piStack_68,&iStack_4c);
          piVar4 = (int *)(iStack_4c + -0xc);
          if ((piVar4 == piVar2) || (iVar1 = func_0x018858cc(iStack_4c + -4,0xffffffff), 0 < iVar1))
          {
            piVar4 = piStack_34;
          }
          else {
            func_0x01871148(piVar4,piStack_7c);
            piVar4 = piStack_34;
          }
        }
        iVar8 = piVar4[iVar7];
        iVar1 = func_0x00642628(iVar8,iRam00a254d4 + 0xa253e6,4);
        if (iVar1 != 0) break;
        if (*(uint *)(iVar8 + -0xc) < 4) {
          func_0x018702cc(iRam00a25e18 + 0xa25c1a,iRam00a25e1c + 0xa25c1c,4);
          do {
            if (piStack_64 + -3 != piVar2) {
              func_0x00a1f154(piStack_64 + -3,&piStack_58);
            }
            if (piStack_68 + -3 != piVar2) {
              func_0x00a1f154(piStack_68 + -3,&piStack_58);
            }
            func_0x00644a70(piStack_34,piStack_30);
            if (piStack_34 != (int *)0x0) {
              func_0x018414b4();
            }
            func_0x01841a40();
code_r0x00a25c56:
            func_0x018702cc(iRam00a25e20 + 0xa25c60,iRam00a25e24 + 0xa25c62,5);
            if ((int *)(iStack_44 + -0xc) != piVar2) {
              func_0x00a1f154((int *)(iStack_44 + -0xc),piStack_7c);
            }
          } while( true );
        }
        func_0x01871f40(&iStack_44,piVar4 + iVar7,4,0xffffffff);
        func_0x01870a48(&piStack_64,&iStack_44);
        piVar4 = (int *)(iStack_44 + -0xc);
        if ((piVar4 != piVar2) && (iVar1 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(piVar4,piStack_7c);
        }
        iVar7 = iVar7 + 1;
        piVar4 = piStack_34;
        if ((intptr_t)piStack_30 - (intptr_t)piStack_34 >> 2 <= iVar7) goto code_r0x00a2551e;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (intptr_t)piStack_30 - (intptr_t)piVar4 >> 2);
  }
code_r0x00a2551e:
  if ((piStack_68[-3] == 0) || (piStack_64[-3] == 0)) {
    func_0x018722e4(&iStack_40,iRam00a25884 + 0xa2579a,&iStack_3c);
    func_0x00a25100(param_1,param_2,0xffffff36,&iStack_40);
    piVar4 = (int *)(iStack_40 + -0xc);
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_64 + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_64 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_68 + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_68 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_34;
    if (piStack_34 == piStack_30) goto code_r0x00a2580c;
    do {
      piVar6 = (int *)(*piVar4 + -0xc);
      if ((piVar6 != piVar2) && (iVar5 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar6,piStack_7c);
      }
      piVar4 = piVar4 + 1;
    } while (piStack_30 != piVar4);
  }
  else {
    func_0x018722e4(&iStack_3c,iRam00a25854 + 0xa25540,&iStack_40);
    func_0x0067d054(&iStack_60,param_2 + 3,&iStack_3c,1);
    if (((int *)(iStack_3c + -0xc) != piVar2) &&
       (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148((int *)(iStack_3c + -0xc),piStack_7c);
    }
    piStack_5c = piVar2 + 3;
    piStack_58 = piStack_5c;
    func_0x00eacb98(param_2 + 3,&piStack_5c,&piStack_58);
    uVar9 = *(undefined4 *)(param_1 + 0x30);
    func_0x018722e4(piStack_7c,iRam00a25858 + 0xa25586,&iStack_40);
    func_0x00eacfcc(&iStack_54,uVar9,piStack_7c,&piStack_68);
    if (((int *)(iStack_38 + -0xc) != piVar2) &&
       (iVar5 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148((int *)(iStack_38 + -0xc),&iStack_3c);
    }
    iVar5 = func_0x01870f5c(&piStack_58,iRam00a2585c + 0xa255b4);
    if ((((iVar5 == 0) || (iVar5 = func_0x01870f5c(&piStack_58,iRam00a25bf8 + 0xa25894), iVar5 == 0)
         ) || (iVar5 = func_0x01870f5c(&piStack_58,iRam00a25bfc + 0xa258a4), iVar5 == 0)) ||
       ((iVar5 = func_0x01870f5c(&piStack_58,iRam00a25c00 + 0xa258b4), iVar5 == 0 ||
        (iVar5 = func_0x01870f5c(&piStack_58,iRam00a25c04 + 0xa258c4), iVar5 == 0)))) {
      func_0x01871e10(&iStack_50,&iStack_54);
      func_0x018719ac(&iStack_50,&piStack_68);
      piVar4 = (int *)func_0x01871b44(&iStack_50,iRam00a25860 + 0xa255d6,1);
      iStack_4c = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x018719ac(&iStack_4c,&piStack_64);
      iVar5 = iRam00a25864;
      iStack_48 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x01871b44(&iStack_48,iVar5 + 0xa25600,1);
      iStack_44 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x018719ac(&iStack_44,&iStack_60);
      iVar5 = iRam00a25868;
      iStack_40 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x01871b44(&iStack_40,iVar5 + 0xa25628,1);
      iStack_3c = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x018719ac(&iStack_3c,&piStack_58);
      iStack_38 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      func_0x01870a48(param_2 + 5,piStack_7c);
      piVar4 = (int *)(iStack_38 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,auStack_6c);
      }
      piVar4 = (int *)(iStack_3c + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_40 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_44 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_48 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_48 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_4c + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
    }
    else {
      func_0x01871e10(&iStack_48,&iStack_54);
      func_0x018719ac(&iStack_48,&piStack_68);
      piVar4 = (int *)func_0x01871b44(&iStack_48,iRam00a25c08 + 0xa258ea,1);
      iStack_44 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x018719ac(&iStack_44,&piStack_64);
      iVar5 = iRam00a25c0c;
      iStack_40 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x01871b44(&iStack_40,iVar5 + 0xa25914,1);
      iStack_3c = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      piVar4 = (int *)func_0x018719ac(&iStack_3c,&iStack_60);
      iStack_38 = *piVar4;
      *piVar4 = (intptr_t)(piVar2 + 3);
      func_0x01870a48(param_2 + 5,piStack_7c);
      piVar4 = (int *)(iStack_38 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,&iStack_4c);
      }
      piVar4 = (int *)(iStack_3c + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_40 + -0xc);
      if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
      }
      piVar4 = (int *)(iStack_44 + -0xc);
      iStack_50 = iStack_48;
      if ((piVar4 != piVar2) &&
         (iVar5 = func_0x018858cc(iStack_44 + -4,0xffffffff), iStack_50 = iStack_48, iVar5 < 1)) {
        func_0x01871148(piVar4,piStack_7c);
        iStack_50 = iStack_48;
      }
    }
    if (((int *)(iStack_50 + -0xc) != piVar2) &&
       (iVar5 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148((int *)(iStack_50 + -0xc),piStack_7c);
    }
    func_0x00ed0994(iRam00a2586c + 0xa256bc,uRam00a25870,2);
    func_0x00ed09b4(iRam00a25874 + 0xa256c8,param_2[4]);
    func_0x00ed0994(iRam00a25878 + 0xa256d4,uRam00a2587c,2);
    func_0x00ed09b4(iRam00a25880 + 0xa256e0,param_2[5]);
    FUN_00a235b8(param_1,param_2);
    if (((int *)(iStack_54 + -0xc) != piVar2) &&
       (iVar5 = func_0x018858cc(iStack_54 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148((int *)(iStack_54 + -0xc),piStack_7c);
    }
    piVar4 = piStack_58 + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_58 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_5c + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_5c + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    if (((int *)(iStack_60 + -0xc) != piVar2) &&
       (iVar5 = func_0x018858cc(iStack_60 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148((int *)(iStack_60 + -0xc),piStack_7c);
    }
    piVar4 = piStack_64 + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_64 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_68 + -3;
    if ((piVar4 != piVar2) && (iVar5 = func_0x018858cc(piStack_68 + -1,0xffffffff), iVar5 < 1)) {
      func_0x01871148(piVar4,piStack_7c);
    }
    piVar4 = piStack_34;
    if (piStack_34 == piStack_30) goto code_r0x00a2580c;
    do {
      piVar6 = (int *)(*piVar4 + -0xc);
      if ((piVar6 != piVar2) && (iVar5 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(piVar6,piStack_7c);
      }
      piVar4 = piVar4 + 1;
    } while (piStack_30 != piVar4);
  }
  piStack_30 = piStack_34;
code_r0x00a2580c:
  if (piStack_30 == (int *)0x0) {
    return;
  }
  func_0x018414b4(piStack_30);
  return;
}





static void auto_00a1f7ac(int param_1, undefined4 param_2){
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  func_0x018722e4(aiStack_2c,param_2,auStack_34);
  piVar7 = *(int **)(param_1 + 0x34);
  iVar10 = iRam00a1f924 + 0xa1f7d0;
  if (piVar7 != *(int **)(param_1 + 0x38)) {
    if (piVar7 == (int *)0x0) {
      iVar10 = *(int *)(iVar10 + iRam00a1f928);
      iVar8 = 0;
    }
    else {
      *piVar7 = aiStack_2c[0];
      iVar8 = *(int *)(param_1 + 0x34);
      iVar10 = *(int *)(iVar10 + iRam00a1f928);
      aiStack_2c[0] = iVar10 + 0xc;
    }
    *(int *)(param_1 + 0x34) = iVar8 + 4;
    goto code_r0x00a1f7ea;
  }
  piVar4 = *(int **)(param_1 + 0x30);
  iVar8 = (intptr_t)piVar7 - (intptr_t)piVar4;
  uVar5 = iVar8 >> 2;
  if (uVar5 == 0) {
    iVar11 = 4;
code_r0x00a1f832:
    piVar2 = (int *)func_0x01843798(iVar11);
    piVar9 = piVar2 + 1;
    piVar4 = *(int **)(param_1 + 0x30);
    piVar7 = *(int **)(param_1 + 0x34);
    iVar8 = (intptr_t)piVar7 - (intptr_t)piVar4;
  }
  else {
    uVar1 = uVar5 * 2;
    if (uVar1 < uVar5) {
      iVar11 = -4;
      goto code_r0x00a1f832;
    }
    iVar11 = -4;
    if ((uRam00a1f92c < uVar1) || (iVar11 = uVar5 << 3, uVar1 != 0)) goto code_r0x00a1f832;
    piVar9 = (int *)&UndefinedInstruction;
    piVar2 = (int *)0x0;
  }
  if ((int *)(iVar8 + (intptr_t)piVar2) == (int *)0x0) {
    iVar10 = *(int *)(iVar10 + iRam00a1f928);
  }
  else {
    *(int *)(iVar8 + (intptr_t)piVar2) = aiStack_2c[0];
    piVar7 = *(int **)(param_1 + 0x34);
    piVar4 = *(int **)(param_1 + 0x30);
    iVar10 = *(int *)(iVar10 + iRam00a1f928);
    aiStack_2c[0] = iVar10 + 0xc;
  }
  if (piVar4 != piVar7) {
    piVar9 = piVar2;
    piVar6 = piVar4;
    do {
      if (piVar9 != (int *)0x0) {
        *piVar9 = *piVar6;
        *piVar6 = iVar10 + 0xc;
      }
      piVar6 = piVar6 + 1;
      piVar9 = piVar9 + 1;
    } while (piVar6 != piVar7);
    piVar9 = (int *)(((intptr_t)piVar7 - (intptr_t)(piVar4 + 1) & 0xfffffffcU) + 8 + (intptr_t)piVar2);
    piVar4 = *(int **)(param_1 + 0x30);
    piVar7 = *(int **)(param_1 + 0x34);
    if (piVar4 != piVar7) {
      do {
        iVar8 = *piVar4 + -0xc;
        if ((iVar8 != iVar10) && (iVar3 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar8,auStack_30);
        }
        piVar4 = piVar4 + 1;
      } while (piVar7 != piVar4);
      piVar7 = *(int **)(param_1 + 0x30);
    }
  }
  if (piVar7 != (int *)0x0) {
    func_0x018414b4(piVar7);
  }
  *(int **)(param_1 + 0x30) = piVar2;
  *(int **)(param_1 + 0x34) = piVar9;
  *(int *)(param_1 + 0x38) = (intptr_t)piVar2 + iVar11;
code_r0x00a1f7ea:
  iVar8 = aiStack_2c[0] + -0xc;
  if ((iVar8 != iVar10) && (iVar10 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar10 < 1)) {
    func_0x01871148(iVar8,auStack_30);
  }
  return;
}





static undefined4 auto_00a232ac(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack00000000;
  undefined1 uStack00000104;
  int aiStack_224 [128];
  
  iVar11 = iRam00a23408;
  iVar5 = iRam00a23404;
  iVar8 = iRam00a23404 + 0x200;
  iVar12 = iRam00a23404 + 0x200;
  iVar4 = iRam00a23404 + 0x200;
  *(undefined4 *)((intptr_t)aiStack_224 + iRam00a23404 + 0x214) = param_3;
  puVar1 = &uStack00000104 + iRam00a23404;
  func_0x0064240c(puVar1,0,0x400);
  iVar11 = iVar11 + 0xa232d8;
  puVar2 = &param_6 + iVar5;
  puVar3 = &param_5 + iVar5;
  uVar6 = func_0x009ff194(**(undefined4 **)(iVar11 + iRam00a2340c));
  uVar7 = func_0x00ee0908();
  func_0x0064240c(puVar2,0,0x100);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar8) = uVar6;
  func_0x00642448(puVar2,iRam00a23410 + 0xa23304,uVar7,*(undefined4 *)(param_2 + 0x5c));
  func_0x018722e4(puVar3,puVar2,(intptr_t)aiStack_224 + iVar5 + 0x218);
  func_0x0067ceb8((intptr_t)aiStack_224 + iVar5 + 0x220,puVar3);
  iVar8 = *(int *)(&param_5 + iVar5);
  iVar10 = *(int *)(iVar11 + iRam00a23414);
  iVar13 = iVar8 + -0xc;
  *(int *)((intptr_t)aiStack_224 + iVar5 + 0x210) = iVar10;
  if ((iVar13 != iVar10) && (iVar8 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar13,(intptr_t)aiStack_224 + iVar5 + 0x21c);
  }
  if (*(int *)((intptr_t)aiStack_224 + iVar5 + 0x214) == 0) {
    uVar9 = func_0x00a1f6c4(*(undefined4 *)(**(int **)(iVar11 + iRam00a23418) + iRam00a2341c));
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12) = uVar7;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x204) = uVar6;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x208) = *(undefined4 *)(param_2 + 0x60);
    func_0x00642448(puVar1,iRam00a23420 + 0xa23358,uVar9,
                    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x220));
  }
  else {
    uVar9 = func_0x00a1f6c4(param_2);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar4) = uVar7;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x204) = uVar6;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x208) = *(undefined4 *)(param_2 + 0x60);
    func_0x00642448(puVar1,iRam00a23428 + 0xa233a2,uVar9,
                    *(undefined4 *)((intptr_t)aiStack_224 + iVar5 + 0x220));
  }
  func_0x018722e4(param_1,puVar1,puVar3);
  iVar8 = *(int *)((intptr_t)aiStack_224 + iVar5 + 0x220);
  iVar12 = iVar8 + -0xc;
  if ((iVar12 != *(int *)((intptr_t)aiStack_224 + iVar5 + 0x210)) &&
     (iVar8 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar12,puVar3);
  }
  return param_1;
}





static undefined4 auto_00a27aa4(undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined8 uVar20;
  undefined1 uStack00000000;
  undefined1 uStack000000ec;
  undefined1 uStack0000016c;
  undefined1 uStack00000170;
  undefined1 uStack0000019c;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870902];
  
  iVar4 = iRam00a27dc0;
  iVar6 = iRam00a27dc0 + 0x7fffffd8;
  iVar9 = iRam00a27dc0 + 0x7fffffd8;
  iVar11 = iRam00a27dc0 + 0x7fffffd8;
  iVar8 = iRam00a27dc0 + 0x7fffffd8;
  iVar1 = iRam00a27dc0 + 0x7fffffd8;
  iVar2 = iRam00a27dc0 + 0x7fffffd8;
  iVar3 = iRam00a27dc0 + 0x7fffffd8;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00a27dc0 + 0x7fffffe0) = param_1;
  iVar5 = func_0x00ee0908();
  func_0x00ed0994(iRam00a27dc4 + 0xa27aca,uRam00a27dc8,2);
  iVar17 = iRam00a27dd0;
  *(int *)((intptr_t)auStack_7ffffffc + iVar6) = iVar5;
  func_0x00ed09b4(iRam00a27dcc + 0xa27ad8,extraout_r1,param_3,param_4);
  iVar17 = iVar17 + 0xa27ae4;
  piVar12 = *(int **)(iVar17 + iRam00a27dd4);
  iVar6 = func_0x00a0eb48(*piVar12,extraout_r1_00,param_3,param_4);
  if (iVar6 == 0) {
    return 0;
  }
  iVar13 = *(int *)(iVar6 + 0x48) * -0x61c8864f + iRam00a27dd8;
  if (iVar13 != *(int *)(*piVar12 + iRam00a27ddc)) {
    return 0;
  }
  if (iVar13 != *(int *)(iVar6 + 0xa0) * -0x61c8864f + iRam00a27dd8) {
    return 0;
  }
  if (param_3 == 0 && param_4 == 0) {
    func_0x00a1f56c(iRam00a27e1c + 0xa27d5e);
    return 0;
  }
  uVar20 = func_0x00a0f344(iVar6);
  if ((intptr_t)uVar20 == 0) {
    func_0x00a1f56c(iRam00a27e20 + 0xa27db4);
    return 0;
  }
  puVar18 = &param_6 + iVar4;
  func_0x00a1f174(puVar18,(intptr_t)((ulonglong)uVar20 >> 0x20),param_3,param_4);
  if (*(int *)(iVar6 + 0x4b80) == 1) {
    func_0x00a1f19c(&param_10 + iVar4,*(undefined4 *)(iVar17 + iRam00a27de4),param_3,param_4);
    func_0x01870a48(puVar18,&param_10 + iVar4);
    iVar13 = *(int *)(iVar17 + iRam00a27de4);
    iVar19 = *(int *)(&param_10 + iVar4) + -0xc;
    if ((iVar19 != iVar13) &&
       (iVar10 = func_0x018858cc(*(int *)(&param_10 + iVar4) + -4,0xffffffff), iVar10 < 1)) {
      func_0x01871148(iVar19,(intptr_t)register0x00000054 + iVar4 + 0x29c);
    }
  }
  else {
    iVar13 = *(int *)(iVar17 + iRam00a27de4);
  }
  func_0x01871e10(&param_7 + iVar4,puVar18);
  func_0x01871b44(&param_7 + iVar4,iRam00a27de8 + 0xa27bac,0xb);
  func_0x01871e10(&param_8 + iVar4,puVar18);
  func_0x01871b44(&param_8 + iVar4,iRam00a27dec + 0xa27bc4,0xb);
  func_0x00ed0994(iRam00a27df0 + 0xa27bd4,0x268,2);
  func_0x00ed09b4(iRam00a27df4 + 0xa27bde,*(undefined4 *)(&param_7 + iVar4));
  puVar14 = *(undefined4 **)(iVar17 + iRam00a27df8);
  iVar19 = func_0x00ea5ac8(*puVar14,*(undefined4 *)(&param_7 + iVar4));
  if (iVar19 != 0) {
    func_0x00ea5968(*puVar14,*(undefined4 *)(&param_7 + iVar4));
  }
  *(int *)(&param_9 + iVar4) = iVar13 + 0xc;
  *(int *)(&param_10 + iVar4) = iVar13 + 0xc;
  func_0x00ea59c8(*puVar14,&param_9 + iVar4,*(undefined4 *)(&param_6 + iVar4));
  func_0x00ea59c8(*puVar14,&param_10 + iVar4,*(undefined4 *)(&param_7 + iVar4));
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = &uStack0000019c + iVar4;
  func_0x00642448(&uStack0000019c + iVar4,iRam00a27dfc + 0xa27c2c,param_3,param_4);
  func_0x009ce878(param_3,param_4);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = &param_11 + iVar4;
  *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = (intptr_t)register0x00000054 + iVar4 + 0x29c;
  func_0x018722e4(&param_11 + iVar4,iRam00a27e00 + 0xa27c46);
  *(int *)(&param_21 + iVar4) = iVar13 + 0xc;
  *(int *)(&param_22 + iVar4) = iVar13 + 0xc;
  *(int *)(&param_20 + iVar4) = *(int *)(iVar17 + iRam00a27e04) + 8;
  *(undefined4 *)(&param_26 + iVar4) = 0;
  *(undefined4 *)(&param_27 + iVar4) = 0;
  *(undefined4 *)(&param_28 + iVar4) = 0;
  *(undefined4 *)(&param_29 + iVar4) = 0;
  *(undefined4 *)(&param_30 + iVar4) = 0;
  *(undefined4 *)(&param_31 + iVar4) = 0;
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = &param_12 + iVar4;
  func_0x01871e10(&param_12 + iVar4,&param_9 + iVar4);
  func_0x01871b44(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4),
                  iRam00a27e08 + 0xa27c86,5);
  uVar15 = *(undefined4 *)(&param_12 + iVar4);
  uVar7 = func_0x00642430(uVar15);
  func_0x0187157c(&param_22 + iVar4,uVar15,uVar7);
  *(undefined4 *)(&param_23 + iVar4) = 0;
  *(undefined4 *)(&param_24 + iVar4) = 0;
  *(undefined4 *)(&param_25 + iVar4) = 0;
  func_0x00e956dc(&param_20 + iVar4,uVar15);
  iVar19 = *(int *)(&param_12 + iVar4) + -0xc;
  if ((iVar19 != iVar13) &&
     (iVar10 = func_0x018858cc(*(int *)(&param_12 + iVar4) + -4,0xffffffff), iVar10 < 1)) {
    func_0x01871148(iVar19,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
  }
  iVar19 = func_0x00a1fe80(&param_26 + iVar4,
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8));
  if ((iVar19 == 0) ||
     (iVar19 = func_0x00a1fe80(&param_29 + iVar4,
                               *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8)),
     iVar19 == 0)) {
    func_0x00a1f56c(iRam00a27e0c + 0xa27cd4,uRam00a27e10);
    uVar7 = func_0x00ee6be8();
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = *(undefined4 *)(&param_11 + iVar4);
    func_0x00ee677c(uVar7,iRam00a27e14 + 0xa27ce6,iRam00a27e18 + 0xa27ce8,uRam00a27e10);
  }
  else {
    iVar9 = func_0x00e9ecb8(*(undefined4 *)(&param_9 + iVar4),*(undefined4 *)(&param_10 + iVar4),9,
                            *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec));
    if (iVar9 == 0) {
      *(int *)(&param_13 + iVar4) = iVar13 + 0xc;
      iVar9 = func_0x00e9fe94(*(undefined4 *)(&param_10 + iVar4),&param_13 + iVar4);
      if ((iVar9 == 0) ||
         (iVar9 = func_0x00642454(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec),
                                  *(undefined4 *)(&param_13 + iVar4)), iVar9 != 0)) {
        func_0x00a1f56c(iRam00a281d8 + 0xa280a8);
        uVar7 = func_0x00ee6be8();
        func_0x00e9ed8c(&param_14 + iVar4);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = *(undefined4 *)(&param_14 + iVar4);
        func_0x00ee677c(uVar7,iRam00a281dc + 0xa280c4,iRam00a281e0 + 0xa280c6,0);
        iVar6 = *(int *)(&param_14 + iVar4) + -0xc;
        if ((iVar6 != iVar13) &&
           (iVar9 = func_0x018858cc(*(int *)(&param_14 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
          func_0x01871148(iVar6,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
        }
        uVar7 = 0;
      }
      else {
        func_0x009ff194(**(undefined4 **)(iVar17 + iRam00a281b0));
        puVar18 = &param_32 + iVar4;
        func_0x0064240c(puVar18,0,0x80);
        func_0x0064240c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0),0,0x400);
        func_0x00642448(puVar18,iRam00a281b4 + 0xa27ee2,param_3,param_4);
        uVar16 = *(uint *)(iVar6 + 0x2ec);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = 2;
        if ((uVar16 >> 0x18 == 0) &&
           (*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = 1, uVar16 == 3)) {
          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = 3;
        }
        puVar14 = *(undefined4 **)(iVar17 + iRam00a281b8);
        *(undefined4 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) = puVar14;
        uVar7 = *puVar14;
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uVar7;
        iVar9 = func_0x0067265c(uVar7);
        if ((iVar9 != 0) &&
           (iVar9 = *(int *)(**(int **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) + 0x128),
           0 < iVar9)) {
          *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = iVar9;
        }
        uVar7 = func_0x00ee6be8();
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar8) =
             *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) =
             *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0);
        func_0x00ee677c(uVar7,iRam00a281bc + 0xa27f36,iRam00a281c0 + 0xa27f38,puVar18);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) =
             **(undefined4 **)(iVar17 + iRam00a281c4);
        *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = &param_18 + iVar4;
        func_0x018722e4(&param_16 + iVar4,
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
        *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) = &param_19 + iVar4;
        func_0x018722e4(&param_17 + iVar4,iRam00a281c8 + 0xa27f62,&param_19 + iVar4);
        uVar7 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec);
        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1) = 0;
        uVar7 = func_0x0084f4e0(uVar7,&param_16 + iVar4,&param_17 + iVar4);
        *(undefined4 *)(&param_15 + iVar4) = uVar7;
        iVar9 = *(int *)(&param_17 + iVar4) + -0xc;
        if (iVar9 == iVar13) {
          puVar18 = &uStack000000ec + iVar4;
        }
        else {
          iVar11 = func_0x018858cc(*(int *)(&param_17 + iVar4) + -4,0xffffffff);
          puVar18 = &uStack000000ec + iVar4;
          if (iVar11 < 1) {
            func_0x01871148(iVar9,puVar18);
          }
        }
        iVar9 = *(int *)(&param_16 + iVar4) + -0xc;
        if ((iVar9 != iVar13) &&
           (iVar11 = func_0x018858cc(*(int *)(&param_16 + iVar4) + -4,0xffffffff), iVar11 < 1)) {
          func_0x01871148(iVar9,puVar18);
        }
        iVar9 = iVar13 + 0xc;
        *(int *)(puVar18 + 0x14) = iVar9;
        *(int *)(puVar18 + 0x18) = iVar9;
        *(int *)(puVar18 + 0x1c) = iVar9;
        *(int *)(puVar18 + 0x20) = iVar9;
        *(int *)(puVar18 + 0x24) = iVar9;
        *(undefined4 *)(puVar18 + 0x28) = 0;
        *(undefined4 *)(puVar18 + 4) = 0;
        puVar18[0x2c] = 0;
        *(undefined4 *)(puVar18 + 0x50) = 0;
        *(undefined4 *)(puVar18 + 0x30) = 0;
        *(undefined4 *)(puVar18 + 0x34) = 0;
        *(undefined4 *)(puVar18 + 0x38) = 0;
        *(undefined4 *)(puVar18 + 0x3c) = 0;
        *(undefined4 *)(puVar18 + 0x40) = 0;
        *(undefined4 *)(puVar18 + 0x44) = 0;
        *(undefined4 *)(puVar18 + 0x48) = 0;
        *(undefined4 *)(puVar18 + 0x4c) = 0;
        puVar18[0x54] = 0;
        *(undefined4 *)(puVar18 + 100) = 1;
        *(undefined4 *)(puVar18 + 0x58) = 0;
        *(undefined4 *)(puVar18 + 0x5c) = 0;
        *(undefined4 *)(puVar18 + 0x60) = 0;
        puVar18[0x68] = 0;
        puVar18[0x69] = 0;
        puVar18[0x6a] = 0;
        puVar18[0x6b] = 0;
        *(undefined4 *)(puVar18 + 0x6c) = 0;
        *(undefined4 *)(puVar18 + 0x70) = 0;
        *(undefined4 *)(puVar18 + 0x74) = 0;
        *(undefined4 *)(puVar18 + 0x78) = 0;
        *(undefined4 *)(puVar18 + 0x7c) = 0;
        *(undefined4 *)(&uStack0000016c + iVar4) = 0;
        *(undefined4 *)(&uStack00000170 + iVar4) = 0;
        *(undefined4 *)(puVar18 + 0x88) = 0;
        *(int *)(puVar18 + 0x8c) = iVar9;
        *(int *)(puVar18 + 0x90) = iVar9;
        *(int *)(puVar18 + 0x94) = iVar9;
        *(undefined4 *)(puVar18 + 0x98) = 0;
        *(undefined4 *)(puVar18 + 0x9c) = 0;
        *(undefined4 *)(puVar18 + 0xa0) = 0;
        *(undefined4 *)(puVar18 + 0xa4) = 0;
        *(int *)(puVar18 + 0xa8) = iVar9;
        uVar7 = *(undefined4 *)(&param_15 + iVar4);
        *(int *)(puVar18 + 8) = param_3;
        *(int *)(puVar18 + 0xc) = param_4;
        *(undefined4 *)(&uStack000000ec + iVar4) = uVar7;
        uVar7 = *(undefined4 *)(iVar6 + 0x4b80);
        *(undefined4 *)(&param_18 + iVar4) = 0;
        *(undefined4 *)(puVar18 + 0x10) = uVar7;
        uVar7 = func_0x00ee6be8();
        func_0x00ee677c(uVar7,iRam00a281cc + 0xa2803a,iRam00a281d0 + 0xa2803c,
                        *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8));
        iVar11 = *(int *)(&param_18 + iVar4);
        uVar7 = func_0x0188508c(iVar11 - iVar5);
        iVar9 = func_0x01885520(uVar7,uRam00a281d4);
        if ((iVar9 != 0) && (10 < iVar11)) {
          iVar5 = iVar11;
        }
        if (*(int *)(iVar6 + 0x4b80) == 1) {
          uVar7 = func_0x00ee6be8();
          func_0x00ee677c(uVar7,iRam00a28384 + 0xa2822a,iRam00a28388 + 0xa2822c,
                          *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8));
          iVar5 = *(int *)(&param_18 + iVar4);
        }
        *(int *)(puVar18 + 0x28) = iVar5;
        iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0);
        *(undefined4 *)(puVar18 + 0x5c) = *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x6c4);
        iVar6 = *(int *)(iVar9 + 8);
        iVar9 = iVar9 + 4;
        if (iVar6 == 0) {
          iVar8 = iVar9;
code_r0x00a2810c:
          *(undefined1 **)(&param_19 + iVar4) = &param_15 + iVar4;
          *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar3) = &param_5 + iVar4;
          iVar8 = func_0x00a2791c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0),iVar8,
                                  iRam00a281e4 + 0xa2811c,
                                  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
        }
        else {
          iVar11 = iVar9;
          do {
            iVar8 = iVar6;
            if (*(int *)(iVar8 + 0x10) < *(int *)(&param_15 + iVar4)) {
              iVar6 = *(int *)(iVar8 + 0xc);
              iVar8 = iVar11;
            }
            else {
              iVar6 = *(int *)(iVar8 + 8);
            }
            iVar11 = iVar8;
          } while (iVar6 != 0);
          if ((iVar9 == iVar8) || (*(int *)(&param_15 + iVar4) < *(int *)(iVar8 + 0x10)))
          goto code_r0x00a2810c;
        }
        func_0x00a23730(iVar8 + 0x18,puVar18);
        uVar7 = func_0x00a1f1c4(*(undefined4 *)(&param_8 + iVar4),puVar18);
        func_0x00a20008(puVar18);
      }
      iVar6 = *(int *)(&param_13 + iVar4) + -0xc;
      if ((iVar6 != iVar13) &&
         (iVar9 = func_0x018858cc(*(int *)(&param_13 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
        func_0x01871148(iVar6,&param_19 + iVar4);
      }
      goto code_r0x00a27cf0;
    }
    func_0x00a1f56c(iRam00a281a4 + 0xa27e4c,iVar9);
    uVar7 = func_0x00ee6be8();
    func_0x00e9ed8c(&param_13 + iVar4);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar11) = *(undefined4 *)(&param_13 + iVar4);
    func_0x00ee677c(uVar7,iRam00a281a8 + 0xa27e68,iRam00a281ac + 0xa27e6a,iVar9);
    iVar6 = *(int *)(&param_13 + iVar4) + -0xc;
    if ((iVar6 != iVar13) &&
       (iVar9 = func_0x018858cc(*(int *)(&param_13 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      func_0x01871148(iVar6,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0));
    }
  }
  uVar7 = 0;
code_r0x00a27cf0:
  func_0x0067131c(&param_20 + iVar4);
  iVar6 = *(int *)(&param_11 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_11 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  iVar6 = *(int *)(&param_10 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_10 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  iVar6 = *(int *)(&param_9 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_9 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  iVar6 = *(int *)(&param_8 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_8 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  iVar6 = *(int *)(&param_7 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_7 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  iVar6 = *(int *)(&param_6 + iVar4) + -0xc;
  if ((iVar6 != iVar13) &&
     (iVar9 = func_0x018858cc(*(int *)(&param_6 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
    func_0x01871148(iVar6,&param_19 + iVar4);
  }
  return uVar7;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a26fe8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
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
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00a2727c + 0xa27006;
  func_0x00ed0994(iRam00a27280 + 0xa2700a,uRam00a27284,2);
  func_0x00ed09b4(iRam00a27288 + 0xa2701c,extraout_r1,param_3,param_4);
  iVar7 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_1 + 0x40);
  if (iVar7 == iVar11) {
    iVar9 = *(int *)(iVar6 + iRam00a27898);
  }
  else {
    iVar9 = *(int *)(iVar6 + iRam00a2728c);
    iVar3 = iVar7;
    do {
      while( true ) {
        iVar10 = *(int *)(iVar3 + 0x20) + -0xc;
        if ((iVar10 == iVar9) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x20) + -4,0xffffffff), 0 < iVar1)) {
          iVar10 = *(int *)(iVar3 + 0x14);
        }
        else {
          func_0x01871148(iVar10,&iStack_58);
          iVar10 = *(int *)(iVar3 + 0x14);
        }
        if ((iVar10 + -0xc != iVar9) && (iVar1 = func_0x018858cc(iVar10 + -4,0xffffffff), iVar1 < 1)
           ) break;
        iVar3 = iVar3 + 0x28;
        if (iVar11 == iVar3) goto code_r0x00a27096;
      }
      iVar3 = iVar3 + 0x28;
      func_0x01871148(iVar10 + -0xc,&iStack_58);
    } while (iVar11 != iVar3);
  }
code_r0x00a27096:
  *(int *)(param_1 + 0x40) = iVar7;
  func_0x00a21518(&iStack_bc,param_1,param_3,param_4);
  iStack_b8 = iVar9 + 0xc;
  func_0x00ea59c8(**(undefined4 **)(iVar6 + iRam00a27290),&iStack_b8,iStack_bc);
  iVar7 = iStack_b8;
  iStack_54 = iVar9 + 0xc;
  iStack_58 = *(int *)(iVar6 + iRam00a27294) + 8;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_50 = iStack_54;
  uVar2 = func_0x00642430(iStack_b8);
  func_0x0187157c(&iStack_50,iVar7,uVar2);
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  func_0x00e956dc(&iStack_58,iVar7);
  iVar6 = 0;
  if (3 < iStack_30 - iStack_34) {
    do {
      while( true ) {
        func_0x01871e10(&iStack_b4,iStack_34 + iVar6 * 4);
        func_0x018722e4(&uStack_80,iRam00a27298 + 0xa27146,&iStack_8c);
        iVar7 = func_0x00eac804(&iStack_b4,&uStack_80,1);
        iVar11 = (intptr_t)uStack_80 + -0xc;
        if (iVar11 != iVar9) {
          iVar3 = func_0x018858cc((intptr_t)uStack_80 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar11,&uStack_88);
          }
        }
        if (iVar7 != 0) {
          func_0x00ed0994(iRam00a2729c + 0xa27176,uRam00a272a0,2);
          func_0x00ed09b4(iRam00a272a4 + 0xa27180,iStack_b4);
          iStack_b0 = iVar9 + 0xc;
          iVar7 = func_0x00e9fe94(iStack_b4,&iStack_b0);
          if (iVar7 == 0) {
            func_0x00ed0994(iRam00a272a8 + 0xa271a2,uRam00a272ac,2);
            func_0x00ed09b4(iRam00a272b0 + 0xa271aa);
          }
          else {
            iVar7 = func_0x01843798(0x1c);
            func_0x01639e3c();
            iVar11 = func_0x0163e324(iVar7,&iStack_b0);
            if (iVar11 == 0) {
              func_0x00ed0994(iRam00a272b4 + 0xa2724a,uRam00a272b8,2);
              func_0x00ed09b4(iRam00a272bc + 0xa27252);
              func_0x0163c89c(iVar7);
              func_0x018414b4(iVar7);
            }
            else {
              auto_set_sub_bytes(&uStack_80, 0, 4, (uintptr_t)(0));
              auto_set_sub_bytes(&uStack_80, 4, 4, (uintptr_t)(0));
              iStack_6c = iVar9 + 0xc;
              uStack_78 = 0;
              uStack_74 = 0;
              uStack_70 = 0;
              uStack_68 = 0;
              uStack_67 = 0;
              uStack_64 = 0;
              uStack_5c = 0;
              iStack_60 = iStack_6c;
              func_0x018722e4(&iStack_ac,iRam00a27648 + 0xa272ea,&iStack_8c);
              uStack_88 = uRam00a27640;
              uStack_84 = uRam00a27644;
              puVar4 = (undefined4 *)func_0x00857624(iVar7,&iStack_ac,&uStack_88);
              uStack_80 = func_0x01885798(*puVar4,puVar4[1]);
              iVar11 = iStack_ac + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_ac + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_a8,iRam00a2764c + 0xa2732e,&iStack_8c);
              uStack_88 = uRam00a27640;
              uStack_84 = uRam00a27644;
              puVar4 = (undefined4 *)func_0x00857624(iVar7,&iStack_a8,&uStack_88);
              uStack_78 = func_0x01884da0(*puVar4,puVar4[1]);
              iVar11 = iStack_a8 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_a8 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_a4,iRam00a27650 + 0xa2736c,&iStack_8c);
              uStack_88 = uRam00a27640;
              uStack_84 = uRam00a27644;
              puVar4 = (undefined4 *)func_0x00857624(iVar7,&iStack_a4,&uStack_88);
              uStack_74 = func_0x01884dfc(*puVar4,puVar4[1]);
              iVar11 = iStack_a4 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_a4 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_a0,iRam00a27654 + 0xa273aa,&iStack_8c);
              uStack_88 = uRam00a27640;
              uStack_84 = uRam00a27644;
              puVar4 = (undefined4 *)func_0x00857624(iVar7,&iStack_a0,&uStack_88);
              uStack_70 = func_0x01884da0(*puVar4,puVar4[1]);
              iVar11 = iStack_a0 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_a0 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_9c,iRam00a27658 + 0xa273ea);
              piVar8 = &iStack_98;
              func_0x018722e4(piVar8,iRam00a2765c + 0xa273fc,&iStack_8c);
              iVar11 = func_0x00676918(iVar7,&iStack_9c);
              if ((iVar11 != iVar7 + 4) && (**(int **)(iVar11 + 0x14) == 1)) {
                iVar11 = func_0x00676918(iVar7,&iStack_9c);
                piVar8 = *(int **)(iVar11 + 0x14);
                func_0x01639514(iRam00a27678 + 0xa275da,0x1b8,iRam00a2767c + 0xa275e6,*piVar8 == 1);
                piVar8 = (int *)piVar8[2];
              }
              func_0x01871e84(&iStack_6c,piVar8);
              iVar11 = iStack_98 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_98 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              iVar11 = iStack_9c + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_9c + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_94,iRam00a27660 + 0xa27454,&iStack_8c);
              uStack_88 = uStack_88 & 0xffffff00;
              puVar5 = (undefined1 *)func_0x00a265bc(iVar7,&iStack_94);
              uStack_68 = *puVar5;
              iVar11 = iStack_94 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_94 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              func_0x018722e4(&iStack_90,iRam00a27664 + 0xa2748a,&iStack_8c);
              uStack_88 = uStack_88 & 0xffffff00;
              puVar5 = (undefined1 *)func_0x00a265bc(iVar7,&iStack_90);
              uStack_67 = *puVar5;
              iVar11 = iStack_90 + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_90 + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              uStack_64 = func_0x00e95720(iStack_b4);
              func_0x018722e4(&iStack_8c,iRam00a27668 + 0xa274c4,&iStack_90);
              uStack_88 = uRam00a27640;
              uStack_84 = uRam00a27644;
              puVar4 = (undefined4 *)func_0x00857624(iVar7,&iStack_8c,&uStack_88);
              uStack_5c = func_0x01884da0(*puVar4,puVar4[1]);
              iVar11 = iStack_8c + -0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(iStack_8c + -4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&uStack_88);
                }
              }
              FUN_00a21574(&uStack_88,param_1,&uStack_80);
              func_0x01870a48(&iStack_60,&uStack_88);
              iVar11 = uStack_88 - 0xc;
              if (iVar11 != iVar9) {
                iVar3 = func_0x018858cc(uStack_88 - 4,0xffffffff);
                if (iVar3 < 1) {
                  func_0x01871148(iVar11,&iStack_8c);
                }
              }
              func_0x0163c89c(iVar7);
              func_0x018414b4(iVar7);
              func_0x00ed0994(iRam00a2766c + 0xa27532,uRam00a27670,2);
              func_0x00ed09b4(iRam00a27674 + 0xa2753c,uStack_74);
              puVar12 = *(undefined8 **)(param_1 + 0x40);
              if (puVar12 == *(undefined8 **)(param_1 + 0x44)) {
                func_0x00a26d80(param_1 + 0x3c,&uStack_80);
              }
              else {
                iVar7 = 0;
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = uStack_80;
                  *(undefined4 *)(puVar12 + 1) = uStack_78;
                  *(undefined4 *)((intptr_t)puVar12 + 0xc) = uStack_74;
                  *(undefined4 *)(puVar12 + 2) = uStack_70;
                  func_0x01871e10((intptr_t)puVar12 + 0x14,&iStack_6c);
                  *(undefined1 *)(puVar12 + 3) = uStack_68;
                  *(undefined1 *)((intptr_t)puVar12 + 0x19) = uStack_67;
                  *(undefined4 *)((intptr_t)puVar12 + 0x1c) = uStack_64;
                  func_0x01871e10(puVar12 + 4,&iStack_60);
                  *(undefined4 *)((intptr_t)puVar12 + 0x24) = uStack_5c;
                  iVar7 = *(int *)(param_1 + 0x40);
                }
                *(int *)(param_1 + 0x40) = iVar7 + 0x28;
              }
              iVar7 = iStack_60 + -0xc;
              if (iVar7 != iVar9) {
                iVar11 = func_0x018858cc(iStack_60 + -4,0xffffffff);
                if (iVar11 < 1) {
                  func_0x01871148(iVar7,&uStack_88);
                }
              }
              iVar7 = iStack_6c + -0xc;
              if (iVar7 != iVar9) {
                iVar11 = func_0x018858cc(iStack_6c + -4,0xffffffff);
                if (iVar11 < 1) {
                  func_0x01871148(iVar7,&uStack_88);
                }
              }
            }
          }
          iVar7 = iStack_b0 + -0xc;
          if (iVar7 != iVar9) {
            iVar11 = func_0x018858cc(iStack_b0 + -4,0xffffffff);
            if (iVar11 < 1) {
              func_0x01871148(iVar7,&uStack_80);
            }
          }
        }
        iVar7 = iStack_b4 + -0xc;
        if (iVar7 != iVar9) break;
code_r0x00a27122:
        iVar6 = iVar6 + 1;
        if (iStack_30 - iStack_34 >> 2 <= iVar6) goto code_r0x00a271fc;
      }
      iVar11 = func_0x018858cc(iStack_b4 + -4,0xffffffff);
      if (0 < iVar11) goto code_r0x00a27122;
      func_0x01871148(iVar7,&uStack_80);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_30 - iStack_34 >> 2);
  }
code_r0x00a271fc:
  func_0x0067131c(&iStack_58);
  iVar6 = iStack_b8 + -0xc;
  if (iVar6 != iVar9) {
    iVar7 = func_0x018858cc(iStack_b8 + -4,0xffffffff);
    if (iVar7 < 1) {
      func_0x01871148(iVar6,&uStack_80);
    }
  }
  if (iStack_bc + -0xc != iVar9) {
    iVar6 = func_0x018858cc(iStack_bc + -4,0xffffffff);
    if (iVar6 < 1) {
      func_0x01871148(iStack_bc + -0xc,&uStack_80);
    }
  }
  return;
}



