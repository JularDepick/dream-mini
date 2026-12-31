/* class: CustomModelMgr */
#include "gen/game/CustomModelMgr.h"
#include "gen/fs/ResourceCenter.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/CustomActorModelData.h"
#include "gen/game/WCoord.h"
#include "gen/game/ActorBody.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include <cstring>
#include <vector>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"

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
static void auto_007330a0(int param_1 = 0);
extern "C" int func_0x00a37e98(...);
extern "C" int func_0x00a37ea4(...);
static uintptr_t iRam0073334c = 0;
static uintptr_t iRam00733350 = 0;
static uintptr_t iRam00733354 = 0;
static uintptr_t iRam00733358 = 0;
static uintptr_t iRam0073335c = 0;
static uintptr_t iRam00733360 = 0;
static uintptr_t in_stack_00000004 = 0;
static uintptr_t in_stack_00000008 = 0;
static uintptr_t in_stack_00000010 = 0;
static uintptr_t in_stack_00000018 = 0;
static uintptr_t in_stack_0000001c = 0;
static uintptr_t unaff_r9 = 0;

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
static void auto_00733814(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, uint param_7 = 0, uint param_8 = 0, uint param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, undefined4 param_12 = 0, int param_13 = 0, undefined4 param_14 = 0);
extern "C" int func_0x00705a04(...);
extern "C" int func_0x0072e5e4(...);
extern "C" int func_0x009ad4a4(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00afe3c8(...);
extern "C" int func_0x00de02b0(...);
extern "C" int func_0x00de112c(...);
extern "C" int func_0x00de4394(...);
extern "C" int func_0x00ea0084(...);
static uintptr_t iRam00733b74 = 0;
static uintptr_t iRam00733b7c = 0;
static uintptr_t iRam00733b80 = 0;
static uintptr_t iRam00733b84 = 0;
static uintptr_t iRam00733f68 = 0;
static uintptr_t iRam00733f6c = 0;
static uintptr_t iRam00733f70 = 0;
static uintptr_t iRam00733f74 = 0;
static uintptr_t iRam00733f78 = 0;
static uintptr_t iRam00733f7c = 0;
static uintptr_t iRam00733f80 = 0;
static uintptr_t iRam00733f84 = 0;
static uintptr_t iRam00733f88 = 0;
static uintptr_t iRam00733f8c = 0;
static uintptr_t uRam00733b78 = 0;
static uintptr_t uRam00733b88 = 0;
static uintptr_t uRam0073433c = 0;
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
static uintptr_t PrefetchAbort = 0;
extern "C" int software_udf(...);


#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_0073f9a8(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x0073dfd4(...);
extern "C" int func_0x0073e138(...);
extern "C" int func_0x0073e5fc(...);
extern "C" int func_0x0073e8dc(...);
extern "C" int func_0x0073ea7c(...);
extern "C" int func_0x0073f858(...);
extern "C" int func_0x0073f900(...);
extern "C" int func_0x00998850(...);
static uintptr_t iRam0073fd14 = 0;
static uintptr_t iRam0073fd18 = 0;
static uintptr_t iRam0073fd1c = 0;
static uintptr_t iRam0073fd20 = 0;
static uintptr_t iRam0073fd24 = 0;
static uintptr_t iRam0073fd28 = 0;
static uintptr_t iRam0073fd2c = 0;
static uintptr_t iRam0073fdfc = 0;
static uintptr_t iRam0073fe00 = 0;
static uintptr_t iRam0073fe04 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0072fbd8(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0);
extern "C" int func_0x0067cd0c(...);
extern "C" int func_0x00de2580(...);
static uintptr_t iRam0072fe08 = 0;
static uintptr_t iRam0072fe0c = 0;
static uintptr_t iRam0072fe10 = 0;
static uintptr_t iRam0072fe14 = 0;
static uintptr_t iRam0072fe18 = 0;
static uintptr_t iRam0072fe1c = 0;
static uintptr_t iRam0072fe20 = 0;
static uintptr_t iRam0072fe24 = 0;
static uintptr_t iRam0072fe28 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007372e4(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam007374a0 = 0;
static uintptr_t iRam007374a4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00737130(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, char param_5 = 0);
static uintptr_t iRam007372dc = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00743734(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0, undefined4 *param_4 = 0, char param_5 = 0);
extern "C" int func_0x0073c414(...);
extern "C" int func_0x0073f28c(...);
extern "C" int func_0x007409d4(...);
extern "C" int func_0x00740eb4(...);
extern "C" int func_0x00a021a8(...);
extern "C" int func_0x00a37db0(...);
extern "C" int func_0x00a457c0(...);
extern "C" int func_0x00a64b2c(...);
extern "C" int func_0x00a64b5c(...);
extern "C" int FUN_00737130(...);
static uintptr_t iRam0074390c = 0;
static uintptr_t iRam00743910 = 0;
static uintptr_t iRam00743914 = 0;
static uintptr_t iRam0074391c = 0;
static uintptr_t iRam00743920 = 0;
static uintptr_t iRam00743e50 = 0;
static uintptr_t uRam00743918 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00732434(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
static uintptr_t iRam007326a4 = 0;
static uintptr_t iRam007326a8 = 0;
static uintptr_t iRam007326ac = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007326b0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined4 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0);
extern "C" int func_0x00745804(...);
extern "C" int FUN_00730f14(...);
static uintptr_t iRam00732a1c = 0;
static uintptr_t iRam00732a20 = 0;
static uintptr_t iRam00732a24 = 0;
static uintptr_t iRam00732a28 = 0;
static uintptr_t iRam00732a2c = 0;
static uintptr_t iRam00732a30 = 0;
static uintptr_t iRam00732a34 = 0;
static uintptr_t iRam00732a38 = 0;
static uintptr_t iRam00732a3c = 0;
static uintptr_t iRam00732a40 = 0;
static uintptr_t iRam00732a44 = 0;
static uintptr_t iRam00732bec = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007333c0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00de169c(...);
extern "C" int FUN_0073157c(...);
static uintptr_t iRam00733670 = 0;
static uintptr_t iRam00733674 = 0;
static uintptr_t iRam00733678 = 0;
static uintptr_t iRam0073367c = 0;
static uintptr_t iRam00733680 = 0;
static uintptr_t iRam00733684 = 0;
static uintptr_t iRam00733688 = 0;
static uintptr_t iRam0073368c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00739014(int param_1 = 0, int *param_2 = 0, uint param_3 = 0, int *param_4 = 0, int *param_5 = 0, int *param_6 = 0, int *param_7 = 0, uint *param_8 = 0, uint *param_9 = 0, uint *param_10 = 0);
extern "C" int func_0x006c5bf0(...);
extern "C" int func_0x0072fb78(...);
extern "C" int func_0x007343c8(...);
extern "C" int func_0x00738f64(...);
extern "C" int func_0x0073d0cc(...);
static uintptr_t iRam00739354 = 0;
static uintptr_t iRam00739358 = 0;
static uintptr_t iRam0073935c = 0;
static uintptr_t iRam00739360 = 0;
static uintptr_t iRam00739364 = 0;
static uintptr_t iRam00739368 = 0;
static uintptr_t iRam00739450 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00734b94(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x0073456c(...);
extern "C" int func_0x00a450e0(...);
static uintptr_t iRam00734ce4 = 0;
static uintptr_t iRam00734ce8 = 0;
static uintptr_t iRam00734cec = 0;
static uintptr_t iRam00734cf0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_0073b83c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined4 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined4 param_22 = 0, undefined4 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined4 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0);
extern "C" int func_0x006ffa90(...);
extern "C" int func_0x006ffb4c(...);
extern "C" int func_0x007309c4(...);
extern "C" int func_0x0073b548(...);
extern "C" int func_0x0073b600(...);
extern "C" int func_0x0073f9a8(...);
extern "C" int func_0x007446c8(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009535c8(...);
extern "C" int func_0x00972a98(...);
extern "C" int func_0x0097b518(...);
extern "C" int func_0x009c2048(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x00d692a8(...);
static uintptr_t iRam0073b964 = 0;
static uintptr_t iRam0073b968 = 0;
static uintptr_t iRam0073b96c = 0;
static uintptr_t iRam0073b970 = 0;
static uintptr_t iRam0073b974 = 0;
static uintptr_t iRam0073bd84 = 0;
static uintptr_t iRam0073bd88 = 0;
static uintptr_t iRam0073bd8c = 0;
static uintptr_t iRam0073bd90 = 0;
static uintptr_t iRam0073bd94 = 0;
static uintptr_t iRam0073bd98 = 0;
static uintptr_t iRam0073bda4 = 0;
static uintptr_t iRam0073bda8 = 0;
static uintptr_t iRam0073bdac = 0;
static uintptr_t iRam0073bdb0 = 0;
static uintptr_t iRam0073bdb4 = 0;
static uintptr_t iRam0073bdb8 = 0;
static uintptr_t iRam0073bdbc = 0;
static uintptr_t iRam0073c00c = 0;
static uintptr_t iRam0073c010 = 0;
static uintptr_t iRam0073c014 = 0;
static uintptr_t uRam0073bd9c = 0;
static uintptr_t uRam0073bda0 = 0;
static uintptr_t uRam0073bdc0 = 0;
static uintptr_t uRam0073c008 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0072f350(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined4 param_12 = 0, undefined4 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0);
extern "C" int func_0x007b226c(...);
extern "C" int func_0x008130e4(...);
extern "C" int FUN_007b20e4(...);
extern "C" int FUN_007c0d0c(...);
static uintptr_t iRam0072f63c = 0;
static uintptr_t iRam0072f640 = 0;
static uintptr_t iRam0072f644 = 0;
static uintptr_t iRam0072f648 = 0;
static uintptr_t iRam0072f64c = 0;
static uintptr_t iRam0072f650 = 0;
static uintptr_t iRam0072f654 = 0;
static uintptr_t iRam0072f658 = 0;
static uintptr_t iRam0072f65c = 0;
static uintptr_t iRam0072f660 = 0;
static uintptr_t iRam0072f664 = 0;
static uintptr_t iRam0072f66c = 0;
static uintptr_t iRam0072f670 = 0;
static uintptr_t iRam0072f674 = 0;
static uintptr_t iRam0072f678 = 0;
static uintptr_t iRam0072f67c = 0;
static uintptr_t iRam0072f680 = 0;
static uintptr_t iRam0072f9f0 = 0;
static uintptr_t iRam0072f9f4 = 0;
static uintptr_t iRam0072f9f8 = 0;
static uintptr_t iRam0072f9fc = 0;
static uintptr_t iRam0072fa00 = 0;
static uintptr_t iRam0072fa04 = 0;
static uintptr_t iRam0072fa08 = 0;
static uintptr_t iRam0072fa0c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0072ee78(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0);
extern "C" int func_0x008131bc(...);
extern "C" int func_0x0081345c(...);
extern "C" int func_0x00819318(...);
extern "C" int func_0x0082585c(...);
extern "C" int func_0x00ea5a2c(...);
extern "C" int func_0x00ea6074(...);
static uintptr_t iRam0072f17c = 0;
static uintptr_t iRam0072f180 = 0;
static uintptr_t iRam0072f184 = 0;
static uintptr_t iRam0072f188 = 0;
static uintptr_t iRam0072f18c = 0;
static uintptr_t iRam0072f190 = 0;
static uintptr_t iRam0072f194 = 0;
static uintptr_t iRam0072f198 = 0;
static uintptr_t iRam0072f19c = 0;
static uintptr_t iRam0072f1a0 = 0;
static uintptr_t iRam0072f1a8 = 0;
static uintptr_t iRam0072f1ac = 0;
static uintptr_t iRam0072f1b0 = 0;
static uintptr_t iRam0072f344 = 0;
static uintptr_t iRam0072f348 = 0;
static uintptr_t iRam0072f34c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_007395cc(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0);
extern "C" int func_0x00643d4c(...);
extern "C" int func_0x007112c8(...);
extern "C" int func_0x00730050(...);
extern "C" int func_0x007322fc(...);
extern "C" int func_0x0073444c(...);
extern "C" int func_0x007394d0(...);
extern "C" int func_0x0073995e(...);
extern "C" int func_0x00739f10(...);
extern "C" int func_0x0073a112(...);
extern "C" int func_0x0073a1c0(...);
extern "C" int func_0x0073a266(...);
extern "C" int func_0x0073a2bc(...);
extern "C" int func_0x0073a2da(...);
extern "C" int func_0x0073a31e(...);
extern "C" int func_0x00751e68(...);
extern "C" int func_0x007522e0(...);
extern "C" int func_0x00753d0c(...);
extern "C" int func_0x0075541c(...);
extern "C" int func_0x0075c428(...);
extern "C" int func_0x00772dec(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0093f8dc(...);
extern "C" int func_0x009c7a50(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ff1b0(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00a47358(...);
extern "C" int func_0x00adc500(...);
extern "C" int func_0x00de1f80(...);
extern "C" int func_0x00e5b780(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int FUN_00a37b20(...);
static uintptr_t iRam00739794 = 0;
static uintptr_t iRam00739798 = 0;
static uintptr_t iRam0073979c = 0;
static uintptr_t iRam007397a0 = 0;
static uintptr_t iRam007397a4 = 0;
static uintptr_t iRam007397a8 = 0;
static uintptr_t iRam007397ac = 0;
static uintptr_t iRam00739b90 = 0;
static uintptr_t iRam00739b94 = 0;
static uintptr_t iRam00739b98 = 0;
static uintptr_t iRam00739b9c = 0;
static uintptr_t iRam00739eec = 0;
static uintptr_t iRam00739ef4 = 0;
static uintptr_t iRam00739ef8 = 0;
static uintptr_t iRam00739efc = 0;
static uintptr_t iRam00739f00 = 0;
static uintptr_t iRam00739f04 = 0;
static uintptr_t iRam00739f08 = 0;
static uintptr_t iRam00739f0c = 0;
static uintptr_t iRam0073a2b4 = 0;
static uintptr_t iRam0073a2b8 = 0;
static uintptr_t uRam00739ef0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00737e48(undefined4 param_1 = 0);
extern "C" int func_0x0072e758(...);
extern "C" int func_0x00738866(...);
extern "C" int func_0x00738976(...);
extern "C" int func_0x00745894(...);
extern "C" int func_0x0075ab90(...);
extern "C" int func_0x007693a8(...);
extern "C" int func_0x0076ba70(...);
extern "C" int func_0x00a45bf8(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00add928(...);
extern "C" int func_0x00de09e8(...);
static uintptr_t iRam007381d0 = 0;
static uintptr_t iRam007381d4 = 0;
static uintptr_t iRam007381d8 = 0;
static uintptr_t iRam007381dc = 0;
static uintptr_t iRam007381e0 = 0;
static uintptr_t iRam007381e4 = 0;
static uintptr_t iRam007381e8 = 0;
static uintptr_t iRam00738590 = 0;
static uintptr_t iRam00738594 = 0;
static uintptr_t iRam00738598 = 0;
static uintptr_t iRam0073859c = 0;
static uintptr_t iRam007385a0 = 0;
static uintptr_t iRam007385a4 = 0;
static uintptr_t iRam00738994 = 0;
static uintptr_t iRam00738998 = 0;
static uintptr_t iRam0073899c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00736968(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00736790(...);
extern "C" int func_0x00992290(...);
extern "C" int func_0x00a37b08(...);
extern "C" int func_0x00e97d08(...);
extern "C" int func_0x00ec69f8(...);
extern "C" int func_0x00ec74fc(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam00736cc4 = 0;
static uintptr_t iRam00736cc8 = 0;
static uintptr_t iRam00736ccc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073c01c(int param_1 = 0, uint param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x00730acc(...);
extern "C" int func_0x008ff1a8(...);
extern "C" int func_0x008ff268(...);
extern "C" int func_0x016657d0(...);
static uintptr_t uRam0073c28c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007446c8(int param_1 = 0, int param_2 = 0, uint param_3 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008bbe18(...);
extern "C" int func_0x008bc308(...);
extern "C" int func_0x00902544(...);
extern "C" int func_0x009027d0(...);
extern "C" int func_0x0090283c(...);
extern "C" int func_0x01665760(...);
extern "C" int FUN_00a37bb4(...);
static uintptr_t iRam0074495c = 0;
static uintptr_t iRam00744960 = 0;
static uintptr_t iRam00744964 = 0;
static uintptr_t iRam00744bcc = 0;
static uintptr_t iRam00744bd0 = 0;
static uintptr_t uRam00744bd4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073cdd0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ed687c(...);
extern "C" int FUN_00ed6810(...);
static uintptr_t iRam0073cf7c = 0;
static uintptr_t iRam0073cf80 = 0;
static uintptr_t iRam0073cf84 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073d910(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00a37c60(...);
extern "C" int func_0x00cd5d38(...);
extern "C" int func_0x00ed688c(...);
static uintptr_t iRam0073da84 = 0;
static uintptr_t iRam0073da88 = 0;
static uintptr_t iRam0073da8c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00741db4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00736dd8(...);
extern "C" int func_0x0073b3ec(...);
extern "C" int func_0x0073f49c(...);
static uintptr_t iRam00741fc4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007456c0(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a379f4(...);
static uintptr_t iRam007457e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073dc60(undefined4 param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00643e20(...);
extern "C" int func_0x007b25a0(...);
static uintptr_t iRam0073df58 = 0;
static uintptr_t iRam0073df5c = 0;
static uintptr_t iRam0073df60 = 0;
static uintptr_t iRam0073df64 = 0;
static uintptr_t iRam0073df68 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00745940(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00731084(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00671678(...);
extern "C" int func_0x0072e548(...);
extern "C" int func_0x00742a60(...);
extern "C" int func_0x00a37bc0(...);
extern "C" int func_0x00a41244(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00e9c9e0(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5998(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int FUN_00730fcc(...);
static uintptr_t iRam00731400 = 0;
static uintptr_t iRam00731404 = 0;
static uintptr_t iRam0073140c = 0;
static uintptr_t iRam00731410 = 0;
static uintptr_t iRam00731414 = 0;
static uintptr_t iRam00731418 = 0;
static uintptr_t iRam0073141c = 0;
static uintptr_t iRam00731420 = 0;
static uintptr_t iRam00731424 = 0;
static uintptr_t uRam00731408 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00732bf4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x00746b74(...);
extern "C" int FUN_00731084(...);
extern "C" int FUN_007326b0(...);
static uintptr_t iRam00732ca0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073da90(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00732d94(...);
extern "C" int FUN_007372e4(...);
extern "C" int FUN_00a37a00(...);
static uintptr_t iRam0073dc54 = 0;
static uintptr_t iRam0073dc58 = 0;
static uintptr_t iRam0073dc5c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00730fcc(int param_1 = 0);
static uintptr_t iRam00731080 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00730e40(int param_1 = 0);
static uintptr_t iRam00730f10 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00730f14(int param_1 = 0);
static uintptr_t iRam00730fc8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073157c(int param_1 = 0);
extern "C" int func_0x00730dd8(...);
extern "C" int func_0x00a379c4(...);
static uintptr_t iRam00731634 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00746b74(int param_1 = 0);
extern "C" int func_0x0073c3b0(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00a379e8(...);
extern "C" int func_0x00a37b14(...);
static uintptr_t iRam00746e88 = 0;
static uintptr_t iRam00746e8c = 0;
static uintptr_t iRam00746e90 = 0;
static uintptr_t iRam00746e94 = 0;
static uintptr_t iRam00746ea0 = 0;
static uintptr_t iRam00747220 = 0;
static uintptr_t iRam00747224 = 0;
static uintptr_t iRam00747228 = 0;
static uintptr_t iRam0074722c = 0;
static uintptr_t uRam00746e98 = 0;
static uintptr_t uRam00746e9c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0072fe2c(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x006c6da8(...);
extern "C" int func_0x00781e44(...);
extern "C" int func_0x00998774(...);
extern "C" int func_0x0099878c(...);
extern "C" int func_0x009987a0(...);
extern "C" int func_0x009987b8(...);
extern "C" int func_0x009987c4(...);
extern "C" int func_0x009987e8(...);
extern "C" int func_0x00a37d78(...);
extern "C" int func_0x00a37d84(...);
extern "C" int func_0x00a37e58(...);
extern "C" int FUN_00a37cf4(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam0073003c = 0;
static uintptr_t iRam00730040 = 0;
static uintptr_t iRam00730048 = 0;
static uintptr_t uRam00730044 = 0;
static uintptr_t uRam0073004c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00730cd4(int param_1 = 0);
extern "C" int func_0x00730cb4(...);
extern "C" int func_0x00a37cb8(...);
static uintptr_t iRam00730dd4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0074657c(int param_1 = 0);
extern "C" int func_0x00745864(...);
extern "C" int func_0x00746070(...);
extern "C" int func_0x00abd418(...);
extern "C" int func_0x00abe408(...);
extern "C" int func_0x00b12a78(...);
static uintptr_t iRam0074674c = 0;
static uintptr_t iRam00746750 = 0;
static uintptr_t iRam00746754 = 0;
static uintptr_t iRam00746758 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00745284(int param_1 = 0);
extern "C" int func_0x0073cfa8(...);
extern "C" int func_0x0075ac3c(...);
static uintptr_t iRam007455f8 = 0;
static uintptr_t iRam007455fc = 0;
static uintptr_t iRam00745600 = 0;
static uintptr_t iRam00745604 = 0;
static uintptr_t iRam00745608 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0073009c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0);
extern "C" int func_0x00aef328(...);
extern "C" int func_0x00de0400(...);
extern "C" int FUN_007469b4(...);
static uintptr_t iRam00730274 = 0;
static uintptr_t iRam00730278 = 0;
static uintptr_t iRam0073027c = 0;
static uintptr_t iRam00730280 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00737b74(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, int *param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined1 param_10 = 0);
extern "C" int func_0x00732390(...);
extern "C" int func_0x007363b0(...);
extern "C" int func_0x00de0234(...);
extern "C" int func_0x00de136c(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam00737e3c = 0;
static uintptr_t uRam00737e44 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007469b4(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined2 param_6 = 0, int param_7 = 0);
extern "C" int func_0x0074675c(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37a18(...);
static uintptr_t iRam00746b64 = 0;
static uintptr_t iRam00746b68 = 0;
static uintptr_t iRam00746b6c = 0;
static uintptr_t iRam00746b70 = 0;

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

CustomModelMgr::CustomModelMgr()
{
  /* 原库 0x0073a740: 经 GOT 槽写入 Ogre::Singleton<CustomModelMgr>::ms_Singleton. */
  Ogre::Singleton<CustomModelMgr>::ms_Singleton = this;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint8_t *)((char *)this + 0x1bc) = 0;
  *(uint8_t *)((char *)this + 0x1c4) = 0;
  *(uint16_t *)((char *)this + 0x1c6) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x208) = 0;
  *(uint32_t *)((char *)this + 0x20c) = 0;
  *(uint32_t *)((char *)this + 0x214) = 0;
  *(uint32_t *)((char *)this + 0x218) = 0;
  *(uint32_t *)((char *)this + 0x21c) = 0;
  *(uint32_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint32_t *)((char *)this + 0x234) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x23c) = 0;
  *(uint32_t *)((char *)this + 0x240) = 0;
  *(uint8_t *)((char *)this + 0x244) = 0;
}

CustomModelMgr::~CustomModelMgr()
{
  if (Ogre::Singleton<CustomModelMgr>::ms_Singleton == this) {
    Ogre::Singleton<CustomModelMgr>::ms_Singleton = nullptr;
  }
}

void CustomModelMgr::ClearEquipResCustomModels()
{
  auto_0073157c((int)((uintptr_t)this));
}

void CustomModelMgr::ClearMapCustomModels()
{
  auto_00730f14((int)((uintptr_t)this));
}

void CustomModelMgr::ClearPreviewResCustomModels()
{
  auto_00730e40((int)((uintptr_t)this));
}

void CustomModelMgr::ClearResCustomModels()
{
  auto_00730fcc((int)((uintptr_t)this));
}

void CustomModelMgr::addCustomActorBySync(CustomActorModelData a1)
{
  /* 原库把 a1 追加到 +0x1d0 的 CustomActorModelData 向量: 有空间原位拷贝构造, 满时走扩容辅助. */
  std::vector<CustomActorModelData> *const v =
      reinterpret_cast<std::vector<CustomActorModelData> *>(reinterpret_cast<char *>(this) + 0x1d0);
  v->push_back(a1);
  return;
}

void CustomModelMgr::addCustomItemData(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, int arg3, short arg4, int arg5)
{
  auto_007469b4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (undefined2)((uintptr_t)&arg4), (int)((uintptr_t)(arg5)));
}

void CustomModelMgr::addCustomModel(World* arg0, int arg1, WCoord arg2, WCoord arg3, ClientPlayer* arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg6, ContainerModelCraft* arg7, int arg8)
{
  auto_00733814((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)&arg2), (int)((uintptr_t)&arg3), (int)((uintptr_t)arg4), (uint)((uintptr_t)&arg5), (uint)((uintptr_t)&arg6), (uint)((uintptr_t)arg7), (undefined4)((uintptr_t)(arg8)));
}

void CustomModelMgr::addCustomModelByHostSync(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_vector_unsigned_short_std_allocator_unsigned_short& arg1, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg2, int arg3, int arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg6, int arg7, bool arg8)
{
  auto_00737b74((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (int *)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)&arg5), (undefined4)((uintptr_t)&arg6), (undefined4)((uintptr_t)(arg7)), (undefined1)((uintptr_t)(arg8)));
}

void CustomModelMgr::addDefToMap(int arg0, int arg1, CustomModel* arg2)
{
  auto_0073009c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

void CustomModelMgr::addWaitDelCustomItem(int a1)
{
  /* 已分配槽位不足时增容, 否则追加到末尾并置 +0x244 标志. */
  uint32_t &begin = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x10);
  uint32_t &end = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x14);
  uint32_t &cap = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x18);
  if (end == cap) {
    int const count = static_cast<int>((end - begin) >> 2);
    int newCap = count * 2;
    if (newCap <= count) {
      newCap = count + 1;
    }
    uint32_t *const grown = new uint32_t[newCap];
    for (int i = 0; i < count; ++i) {
      grown[i] = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin))[i];
    }
    if (begin != 0) {
      delete[] reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin));
    }
    begin = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(grown));
    end = begin + static_cast<uint32_t>(count) * 4;
    cap = begin + static_cast<uint32_t>(newCap) * 4;
  }
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(end)) = static_cast<uint32_t>(a1);
  end += 4;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 0x244) = 1;
  return;
}

void CustomModelMgr::addWaitDelCustomItem(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库按 24 字节条目遍历等待删除表, 匹配名称与长度后调用 int 重载追加. */
  uint32_t const begin = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 4);
  uint32_t const end = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 8);
  int const count = static_cast<int>((end - begin) >> 3) / 3;
  if (count == 0) {
    return;
  }
  uint8_t const* const name = reinterpret_cast<uint8_t const*>(a1.c_str());
  int const len = *reinterpret_cast<int const *>(name - 0xc);
  for (int i = 0; i < count; ++i) {
    uintptr_t const entry = static_cast<uintptr_t>(begin) + static_cast<uintptr_t>(i) * 24;
    uint32_t const candidate = *reinterpret_cast<uint32_t const *>(entry + 4);
    uint8_t const* const other = reinterpret_cast<uint8_t const*>(candidate);
    int const otherLen = *reinterpret_cast<int const *>(other - 0xc);
    if (otherLen == len && std::memcmp(other, name, static_cast<size_t>(len)) == 0) {
      addWaitDelCustomItem(static_cast<int>(*reinterpret_cast<uint32_t const *>(entry)));
      return;
    }
  }
  return;
}

void CustomModelMgr::afterLoadMapCustomModelData(long long, int a2)
{
  /* 反汇编显示第一个 64 位参数未使用, 仅以第二参数转发. */
  loadCustomActor(0, a2);
  return;
}

int CustomModelMgr::allocationDefId(int)
{
  return (int)0;
}

undefined4 CustomModelMgr::bindCustomAvatar(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomModelMgr::checkDefByCustomItem()
{
  auto_00745284((int)((uintptr_t)this));
}

void CustomModelMgr::checkMapCustomItemByClassInfo()
{
  auto_00737e48((undefined4)((uintptr_t)this));
}

void CustomModelMgr::checkRemoveWaitDelCustomItem(int a1)
{
  /* +0x10 为 32 位条目向量的起始槽, 命中后前移并收缩尾槽. */
  uint32_t *const begin =
      reinterpret_cast<uint32_t *>(gpGetPtrSlot(*thAt<0x10, uint32_t>(this)));
  uint32_t *const end =
      reinterpret_cast<uint32_t *>(gpGetPtrSlot(*thAt<0x14, uint32_t>(this)));
  uint32_t *p = begin;
  while (p != end && *p != static_cast<uint32_t>(a1)) {
    ++p;
  }
  if (p == end) {
    return;
  }
  if (p + 1 != end) {
    std::memmove(p, p + 1, static_cast<size_t>(end - p - 1) * sizeof(uint32_t));
  }
  gpSetPtrSlot(*thAt<0x14, uint32_t>(this), reinterpret_cast<uintptr_t>(end - 1));
  *thAt<0x244, uint8_t>(this) = 1;
}

void CustomModelMgr::checkSyncCustomModelData(int a1, int a2, bool a3, int a4)
{
  syncCustomItemIDs(a1, a3, a4);
  syncCustomActorModelData(a4, a2);
  return;
}

void CustomModelMgr::clearCustomItemByLeaveWorld()
{
  auto_0074657c((int)((uintptr_t)this));
}

void CustomModelMgr::clearDownLoadResArchive()
{
  auto_00730cd4((int)((uintptr_t)this));
}


// ---- clientHasAvatarModel @ 0x0072fb78 ----
undefined4 CustomModelMgr::clientHasAvatarModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return 0;
}

undefined4 CustomModelMgr::closeEditActorModel(ClientPlayer*, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, WCoord)
{
  return (undefined4)0;
}

void CustomModelMgr::convertCMBySmallRoutine(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_007395cc((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

uint CustomModelMgr::copyEquipCustomModel2StudioPath()
{
  return (uint)0;
}

void CustomModelMgr::copyModelFileByMod(long long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, bool arg2, ResourceDefineType arg3, int arg4)
{
  auto_0072ee78((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)(arg4)));
}

void CustomModelMgr::copyModelFileByModDir(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, bool arg2, ResourceDefineType arg3, GameMod* arg4)
{
  auto_0072f350((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)arg4));
}

void CustomModelMgr::createAndSaveActor(ClientPlayer* arg0, WCoord& arg1, CustomActorModelData& arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_0073b83c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3));
}

void CustomModelMgr::createResourceImage(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, ResourceDefineType arg3)
{
  auto_00734b94((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3));
}

int * CustomModelMgr::createResourceImageByFileName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return 0;
}

char CustomModelMgr::delCustomAvatar(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (char)0;
}

void CustomModelMgr::exportSTL(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0072fe2c((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1));
}

int CustomModelMgr::findCustomActorModelData(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (int)0;
}

int CustomModelMgr::genActorTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (int)0;
}

// ---- getActorBody @ 0073cdc8
undefined4 CustomModelMgr::getActorBody()
{
  return (*(unsigned int *)((char *)thAt<0x1cc>(this)));
}

int * CustomModelMgr::getActorEntity(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const*)
{
  return 0;
}

undefined4 CustomModelMgr::getAvatarModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ITEM_MESH_TYPE)
{
  return (undefined4)0;
}

// ---- getCurEditActorModelType @ 0073cf88
undefined4 CustomModelMgr::getCurEditActorModelType()
{
  return (*(unsigned int *)((char *)thAt<0x1b8>(this)));
}

// ---- getCurEditActorSkinDisplay @ 0073cf90
undefined1 CustomModelMgr::getCurEditActorSkinDisplay()
{
  return (*(unsigned char *)((char *)thAt<0x1c4>(this)));
}

// ---- getCurEditActorTemplateInfo @ 0073c944
void CustomModelMgr::getCurEditActorTemplateInfo(bool& arg1, int& arg2)
{
  (*(bool *)(char *)&arg1) = (((int32_t)f01b0_u32) == 0);
  (((uint32_t *)&arg2)[0]) = f01b8_u32;
  return;
}

int CustomModelMgr::getCustomActorModelData(int, int)
{
  return (int)0;
}

int CustomModelMgr::getCustomActorModelNum(int)
{
  return (int)0;
}

int * CustomModelMgr::getCustomActorSubModelCostomModelNameByIndex(CustomActorModelData*, int, int)
{
  return 0;
}

int CustomModelMgr::getCustomActorSubModelCostomModelNum(CustomActorModelData*, int)
{
  return (int)0;
}

// ---- getCustomActorSubModelNum @ 0073d738
undefined4 CustomModelMgr::getCustomActorSubModelNum(CustomActorModelData* arg1)
{
  uint32_t uVar1 = 0;
  if ((arg1 == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)arg1 + 0x14));
  }
  return uVar1;
}

int CustomModelMgr::getCustomAvatarModelData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (int)0;
}

int CustomModelMgr::getCustomItem(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool)
{
  return (int)0;
}

undefined4 CustomModelMgr::getCustomItemID(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

// ---- getCustomItemNum @ 007457e4
int CustomModelMgr::getCustomItemNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)thAt<0x8>(this)))) - ((int32_t)(*(unsigned int *)((char *)thAt<0x4>(this)))))) >> (int32_t)(3)) * (-(0x55555555)));
}

undefined4 CustomModelMgr::getCustomModel(int, int)
{
  return (undefined4)0;
}

undefined4 CustomModelMgr::getCustomModel(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

// ---- getCustomModelByIndex @ 0072ee70 ----
void CustomModelMgr::getCustomModelByIndex(int arg1, int arg2)
{
  getCustomModel(arg1, arg2);
    return;
}

int CustomModelMgr::getCustomModelNum(int)
{
  return (int)0;
}

int CustomModelMgr::getFreeId(int)
{
  return (int)0;
}

undefined4 CustomModelMgr::getItemModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ITEM_MESH_TYPE)
{
  return (undefined4)0;
}

void CustomModelMgr::getModelIcon(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, int& arg2, int& arg3, int& arg4, int& arg5, int& arg6, int& arg7, int& arg8)
{
  auto_00739014((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (uint)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (int *)((uintptr_t)&arg5), (uint *)((uintptr_t)&arg6), (uint *)((uintptr_t)&arg7), (uint *)((uintptr_t)&arg8));
}

int CustomModelMgr::getOrCreateCurEditActorBody(ACTOR_MODEL_TYPE)
{
  return (int)0;
}

bool CustomModelMgr::hasAvatarModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (bool)0;
}

undefined4 CustomModelMgr::hasCustomModel(unsigned long, unsigned long, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (undefined4)0;
}

bool CustomModelMgr::isBlockCM(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (bool)0;
}

undefined4 CustomModelMgr::isDownloadCM(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

// ---- isSecondaryCreationByEditActor @ 0073cf98
uint CustomModelMgr::isSecondaryCreationByEditActor()
{
  return ((uint32_t)(((uint32_t)(((int32_t)(((int32_t)((int16_t)(*(unsigned short *)((char *)thAt<0x1c6>(this)))))) >> (int32_t)(0x1f)) - ((int32_t)((int16_t)(*(unsigned short *)((char *)thAt<0x1c6>(this)))))))) >> (uint32_t)(0x1f));
}

undefined4 CustomModelMgr::isWaitDelCustomItem(int)
{
  return (undefined4)0;
}

void CustomModelMgr::leaveWorld()
{
  clearCustomItemByLeaveWorld();
  clearDownLoadResArchive();
}

void CustomModelMgr::loadCustomActor(int, int)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

void CustomModelMgr::loadCustomActor(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void CustomModelMgr::loadCustomModelItem()
{
  auto_00746b74((int)((uintptr_t)this));
}

void CustomModelMgr::loadDownloadSubCMs(int arg0, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_bool_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_bool const* arg1)
{
  auto_0073da90((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)arg1));
}

undefined4 CustomModelMgr::loadEditableCustomActorModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomModelMgr::loadEquipCustomModel(bool arg0)
{
  auto_007333c0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void CustomModelMgr::loadMapCustomModelData(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, ResourceDefineType arg3, int arg4)
{
  auto_00732bf4((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)));
}

void CustomModelMgr::loadMapCustomModelDataImpl(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, ResourceDefineType arg3, int arg4)
{
  auto_007326b0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)(arg4)));
}

int * CustomModelMgr::loadOneCustomModelNew(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool)
{
  return 0;
}

int CustomModelMgr::loadOneMapCustomModel(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, int, bool, bool)
{
  return (int)0;
}

void CustomModelMgr::loadOneMapCustomModelDataImpl(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg3, int arg4)
{
  auto_00732434((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)));
}

void CustomModelMgr::loadOneModCustomActorRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, bool arg3)
{
  auto_00743734((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)));
}

void CustomModelMgr::loadOneModCustomRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, bool arg3)
{
  auto_00737130((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)));
}

void CustomModelMgr::loadOneResCustomModel(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, bool arg2)
{
  auto_007372e4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void CustomModelMgr::loadResCustomModel(bool arg0, ResourceDefineType arg1, int arg2, int arg3)
{
  auto_00731084((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)));
}

undefined4 CustomModelMgr::moveActorModelRes(int, CustomActorModelData*, ResourceFolderSetInfo*)
{
  return (undefined4)0;
}

void CustomModelMgr::moveCustomItemClass(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00745940((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

int CustomModelMgr::moveCustomModelRes(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, ResourceFolderSetInfo*)
{
  return (int)0;
}

void CustomModelMgr::onLoadCustomModel(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, int arg3, int arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg5, CustomModel* arg6, bool arg7, _cg_tmpl_std_tr1_function_void_std_basic_string_char_std_char_traits_char_std_allocator_char& arg8)
{
  auto_007330a0((int)((uintptr_t)this));
}

void // ---- onSwitchAccountSucceed @ 0x00733690 ----
CustomModelMgr::onSwitchAccountSucceed(int a1)
{
  *thAt<0x198, uint8_t>(this) = 0;
  ClearResCustomModels();
  for (int i = 0; i < 9; ++i) {
    loadResCustomModel(true, (ResourceDefineType)i, 0, 0);
  }
  loadEquipCustomModel(true);
}

void CustomModelMgr::preLoadMapCustomModelData(long long, int a2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a3, ResourceDefineType, int a5)
{
  /* 原库记录 0x188/0x18c/0x190 与 +0x194 字符串后调用 loadCustomModelItem. */
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x188) = static_cast<uint32_t>(a2);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x18c) = static_cast<uint32_t>(a2);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 0x190) = static_cast<uint32_t>(a5);
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x194) = a3;
  loadCustomModelItem();
  return;
}

undefined4 CustomModelMgr::reEncryptCustomActor(long long, int, int)
{
  return (undefined4)0;
}

void CustomModelMgr::reEncryptCustomModelData(long long arg0, int arg1, int arg2, int arg3)
{
  auto_0072fbd8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)(arg3)));
}

undefined4 CustomModelMgr::reEncryptDownloadModLibRes(long long, int, int)
{
  return (undefined4)0;
}

undefined4 CustomModelMgr::reEncryptDownloadModelRes(long long, int, int)
{
  return (undefined4)0;
}

void CustomModelMgr::removeActorModelByMod(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, GameMod* arg1)
{
  auto_0073dc60((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)arg1));
}

undefined4 CustomModelMgr::removeActorResByResourceCenter(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomModelMgr::removeInvalidCustomItemData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_007456c0((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

undefined4 CustomModelMgr::removeResByResourceCenter(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

uint CustomModelMgr::replaceCustomAvatar(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (uint)0;
}

void CustomModelMgr::saveCustomActor(int arg0, CustomActorModelData& arg1)
{
  auto_0073f9a8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

undefined4 CustomModelMgr::saveCustomModelItem()
{
  return (undefined4)0;
}

// ---- saveMapManifest @ 0072e844 ----
// 原库: +0x18c 有符号判负即返回 0; 再取 GOT 槽 0x01bb7640 ->
//       Ogre::Singleton<ResourceCenter>::ms_Singleton, 空判后尾转 saveMapClassManifest.
undefined4 CustomModelMgr::saveMapManifest(ResourceDefineType arg1)
{
  if (*thAt<0x18c, int32_t>(this) < 0) {
    return 0;
  }
  ResourceCenter *rc = Ogre::Singleton<ResourceCenter>::ms_Singleton;
  if (rc == 0) {
    return 0;
  }
  return rc->saveMapClassManifest(arg1);
}

undefined4 CustomModelMgr::saveOneCMByPacking(CustomModel*, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void CustomModelMgr::setCurEditActorModelData(CustomActorModelData& arg0)
{
  auto_00741db4((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void CustomModelMgr::setCurEditActorOverlayColor(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, bool arg1)
{
  auto_0073d910((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void CustomModelMgr::setCurEditActorSkinDisplay(bool arg0)
{
  auto_0073cdd0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void CustomModelMgr::syncCustomActorModelData(int arg0, int arg1)
{
  auto_007446c8((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

void CustomModelMgr::syncCustomItemIDs(int arg0, bool arg1, int arg2)
{
  auto_0073c01c((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

undefined4 CustomModelMgr::syncCustomModelData(ClientPlayer*, int, ResourceDefineType, bool)
{
  return (undefined4)0;
}

undefined4 CustomModelMgr::syncCustomModelDataPre(ClientPlayer*, int, ResourceDefineType)
{
  return (undefined4)0;
}

// ---- tick @ 0072e5cc ----
void CustomModelMgr::tick()
{
  if ((*thAt<0x244, uint8_t>(this)) != 0) {
    saveCustomModelItem();
    (*thAt<0x244, uint8_t>(this)) = 0;
  }
  return;
}

// ---- update @ 0072e5b8 ----
void CustomModelMgr::update(float arg1)
{
  // +0x1cc 处持有身体对象, 有实例才推进它的动画.
  uintptr_t body = gameSlotOf(*thAt<0x1cc, unsigned int>(this));
  if (body != 0) {
    reinterpret_cast<ActorBody *>(body)->update(arg1);
  }
  return;
}

void CustomModelMgr::updateSyncModelData(_cg_ns_Ogre_Entity* arg0, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const& arg1, bool arg2)
{
  auto_00736968((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

static_assert(sizeof(CustomModelMgr_layout32) == 584, "sizeof mismatch for CustomModelMgr");
static_assert(offsetof(CustomModelMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01bc_u8) == 444, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01c4_u8) == 452, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01c6_u16) == 454, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01d4_ptr) == 468, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, f0244_u8) == 580, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_002b) == 43, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_004c) == 76, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_004d) == 77, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0070) == 112, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_00f4) == 244, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0108) == 264, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_011c) == 284, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0130) == 304, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0144) == 324, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0158) == 344, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_016c) == 364, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0184) == 388, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0198) == 408, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_019c) == 412, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01a0) == 416, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01b4) == 436, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01bd) == 445, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01c0) == 448, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01c5) == 453, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_01f8) == 504, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0210) == 528, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0228) == 552, "offset mismatch");
static_assert(offsetof(CustomModelMgr_layout32, _pad_0245) == 581, "offset mismatch");


static void auto_007469b4(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined2 param_6, int param_7){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar1 = iRam00746b64 + 0x7469dc;
  if (piVar3 == *(int **)(param_1 + 8)) {
code_r0x00746a00:
    iStack_40 = 0;
    func_0x00a37978(&iStack_3c,iRam00746b68 + 0x746a10);
    iStack_38 = 0;
    func_0x00a37978(&iStack_34,iRam00746b6c + 0x746a2c,auStack_44);
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_2;
    func_0x00a37a18(&iStack_3c,param_3);
    func_0x00a37a18(&iStack_34,param_4);
    uStack_2c = param_6;
    piVar3 = *(int **)(param_1 + 8);
    iStack_30 = param_5;
    iStack_38 = param_7;
    if (piVar3 == *(int **)(param_1 + 0xc)) {
      func_0x0074675c(param_1 + 4,&iStack_40);
    }
    else {
      iVar2 = 0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = iStack_40;
        func_0x00a37990(piVar3 + 1,&iStack_3c);
        piVar3[2] = iStack_38;
        func_0x00a37990(piVar3 + 3,&iStack_34);
        piVar3[4] = iStack_30;
        *(undefined2 *)(piVar3 + 5) = uStack_2c;
        iVar2 = *(int *)(param_1 + 8);
      }
      *(int *)(param_1 + 8) = iVar2 + 0x18;
    }
    *(undefined1 *)(param_1 + 0x244) = 1;
    iVar1 = *(int *)(iVar1 + iRam00746b70);
    if ((iStack_34 + -0xc != iVar1) &&
       (iVar2 = func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
      func_0x00a3796c(iStack_34 + -0xc,auStack_44);
    }
    if ((iStack_3c + -0xc != iVar1) &&
       (iVar1 = func_0x00a3795c(iStack_3c + -4,0xffffffff), iVar1 < 1)) {
      func_0x00a3796c(iStack_3c + -0xc,auStack_44);
    }
  }
  else {
    iVar2 = *piVar3;
    while (iVar2 != param_2) {
      piVar3 = piVar3 + 6;
      if (piVar3 == *(int **)(param_1 + 8)) goto code_r0x00746a00;
      iVar2 = *piVar3;
    }
    func_0x00a37a18(piVar3 + 1,param_3);
    func_0x00a37a18(piVar3 + 3,param_4);
    *(undefined2 *)(piVar3 + 5) = param_6;
    piVar3[2] = param_7;
    piVar3[4] = param_5;
    *(undefined1 *)(param_1 + 0x244) = 1;
  }
  return;
}





static void auto_00737b74(int param_1, undefined4 param_2, int *param_3, int *param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined1 param_10){
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined2 *puStack_60;
  int iStack_5c;
  undefined2 *puStack_58;
  int iStack_50;
  undefined2 *puStack_4c;
  undefined2 *puStack_48;
  undefined2 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x00a37990(&puStack_4c);
  iVar2 = func_0x007363b0(param_1,0,&puStack_4c);
  if ((puStack_4c + -6 != *(undefined2 **)(iRam00737e3c + 0x737bae)) &&
     (iVar6 = FUN_00a3795c(puStack_4c + -2,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(puStack_4c + -6,&iStack_50);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_00a37a0c(0xb0);
    func_0x00de0234();
    iVar6 = *param_3;
    puStack_4c = (undefined2 *)0x0;
    puStack_48 = (undefined2 *)0x0;
    puStack_44 = (undefined2 *)0x0;
    puStack_40 = (undefined4 *)0x0;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    puStack_60 = (undefined2 *)param_3[1];
    iStack_50 = iVar2;
    if ((intptr_t)puStack_60 - iVar6 >> 1 != 0) {
      uVar10 = 0;
      do {
        uVar1 = *(undefined2 *)(iVar6 + uVar10 * 2);
        if (puStack_48 == puStack_44) {
          iVar2 = (intptr_t)puStack_48 - (intptr_t)puStack_4c;
          uVar3 = iVar2 >> 1;
          if (uVar3 == 0) {
            iStack_5c = 2;
code_r0x00737c60:
            puStack_60 = (undefined2 *)FUN_00a37a0c(iStack_5c);
            puStack_58 = puStack_60 + 1;
            iVar2 = (intptr_t)puStack_48 - (intptr_t)puStack_4c;
          }
          else {
            uVar7 = uVar3 * 2;
            if (uVar7 < uVar3) {
              iStack_5c = -2;
              goto code_r0x00737c60;
            }
            iStack_5c = -2;
            if ((uRam00737e44 < uVar7) || (iStack_5c = uVar3 << 2, uVar7 != 0))
            goto code_r0x00737c60;
            puStack_58 = (undefined2 *)0x2;
            puStack_60 = (undefined2 *)0x0;
          }
          if ((undefined2 *)(iVar2 + (intptr_t)puStack_60) != (undefined2 *)0x0) {
            *(undefined2 *)(iVar2 + (intptr_t)puStack_60) = uVar1;
          }
          puVar4 = puStack_48;
          if (puStack_4c != puStack_48) {
            puVar4 = puStack_4c;
            puVar8 = puStack_60;
            do {
              if (puVar8 != (undefined2 *)0x0) {
                *puVar8 = *puVar4;
              }
              puVar4 = puVar4 + 1;
              puVar8 = puVar8 + 1;
            } while (puVar4 != puStack_48);
            puStack_58 = (undefined2 *)
                         (((intptr_t)puStack_48 - (intptr_t)(puStack_4c + 1) & 0xfffffffeU) + 4 +
                         (intptr_t)puStack_60);
            puVar4 = puStack_4c;
          }
          if (puVar4 != (undefined2 *)0x0) {
            FUN_00a379c4();
          }
          puStack_48 = puStack_58;
          puStack_4c = puStack_60;
          iVar6 = *param_3;
          puStack_44 = (undefined2 *)(iStack_5c + (intptr_t)puStack_60);
          puStack_60 = (undefined2 *)param_3[1];
        }
        else {
          if (puStack_48 != (undefined2 *)0x0) {
            *puStack_48 = uVar1;
            puStack_60 = (undefined2 *)param_3[1];
            iVar6 = *param_3;
          }
          puStack_48 = puStack_48 + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)((intptr_t)puStack_60 - iVar6 >> 1));
    }
    iVar6 = *param_4;
    iVar2 = param_4[1];
    puStack_3c = puStack_40;
    if ((iVar2 - iVar6 >> 2) * -0x55555555 != 0) {
      uVar10 = 0;
      do {
        puVar5 = (undefined4 *)(iVar6 + uVar10 * 0xc);
        if (puStack_38 == puStack_3c) {
          func_0x006e4f48(&puStack_40);
          iVar6 = *param_4;
          iVar2 = param_4[1];
        }
        else {
          if (puStack_3c != (undefined4 *)0x0) {
            *puStack_3c = *puVar5;
            puStack_3c[1] = puVar5[1];
            puStack_3c[2] = puVar5[2];
            iVar6 = *param_4;
            iVar2 = param_4[1];
          }
          puStack_3c = puStack_3c + 3;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uintptr_t)((iVar2 - iVar6 >> 2) * -0x55555555));
    }
    func_0x00a37a18(iStack_50 + 0x58,param_2);
    func_0x00de136c(iStack_50,&puStack_4c,&puStack_40,param_10);
    *(undefined4 *)(iStack_50 + 0x8c) = param_9;
    *(undefined4 *)(iStack_50 + 0x5c) = param_5;
    *(undefined4 *)(iStack_50 + 0x60) = param_6;
    func_0x00a37a18(iStack_50 + 100,param_7);
    func_0x00a37a18(iStack_50 + 0x68,param_8);
    piVar9 = *(int **)(param_1 + 0x20);
    if (*(int **)(param_1 + 0x24) == piVar9) {
      func_0x00732390(param_1 + 0x1c,&iStack_50);
    }
    else {
      iVar2 = 0;
      if (piVar9 != (int *)0x0) {
        *piVar9 = iStack_50;
        iVar2 = *(int *)(param_1 + 0x20);
      }
      *(int *)(param_1 + 0x20) = iVar2 + 4;
    }
    if (puStack_40 != (undefined4 *)0x0) {
      FUN_00a379c4();
    }
    if (puStack_4c != (undefined2 *)0x0) {
      FUN_00a379c4();
    }
  }
  return;
}





static void auto_0073009c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = iRam00730274 + 0x7300b0;
  if (param_4 != 0) {
    uVar1 = func_0x00de0400(param_4);
    func_0x00a37990(&iStack_38,uVar1);
    func_0x00a37978(&iStack_34,iRam00730278 + 0x7300da,&iStack_40);
    FUN_007469b4(param_1,param_2,&iStack_38,&iStack_34,0,0,0);
    iVar5 = *(int *)(iVar4 + iRam0073027c);
    if ((iStack_34 + -0xc != iVar5) && (iVar6 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar6 < 1))
    {
      FUN_00a3796c(iStack_34 + -0xc,&iStack_3c);
    }
    iVar6 = iStack_38 + -0xc;
    if ((iVar6 != iVar5) && (iVar2 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar6,&iStack_34);
    }
    uVar3 = **(undefined4 **)(iVar4 + iRam00730280);
    uVar1 = func_0x00de0400(param_4);
    func_0x00a37990(&iStack_38,uVar1);
    func_0x00a37990(&iStack_40,param_4 + 100);
    func_0x00a37990(&iStack_3c,param_4 + 0x68);
    iStack_34 = *(int *)(param_4 + 0x80);
    uStack_30 = *(undefined4 *)(param_4 + 0x84);
    uStack_2c = *(undefined4 *)(param_4 + 0x88);
    func_0x00aef328(uVar3,param_2,param_3,&iStack_38,&iStack_40,&iStack_3c,&iStack_34,0);
    if ((iStack_3c + -0xc != iVar5) && (iVar4 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar4 < 1))
    {
      FUN_00a3796c(iStack_3c + -0xc,&iStack_34);
    }
    if ((iStack_40 + -0xc != iVar5) && (iVar4 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar4 < 1))
    {
      FUN_00a3796c(iStack_40 + -0xc,&iStack_34);
    }
    if ((iStack_38 + -0xc != iVar5) && (iVar4 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar4 < 1))
    {
      FUN_00a3796c(iStack_38 + -0xc,&iStack_34);
    }
  }
  return;
}





static void auto_00745284(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iStack_64;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar7 = *(int **)(param_1 + 4);
  piVar3 = *(int **)(param_1 + 8);
  iVar4 = iRam007455f8 + 0x74529a;
  if (piVar7 != piVar3) {
    piVar9 = piVar7 + 1;
    piVar10 = piVar7 + 5;
    piVar8 = piVar7 + 4;
    do {
      if (0 < *piVar7) {
        iVar5 = *piVar8;
        if (iVar5 < 5) {
          func_0x00a37990(&iStack_34,piVar9);
          iVar5 = func_0x007363b0(param_1,0,&iStack_34);
          iStack_64 = *(int *)(iVar4 + iRam00745600);
          iVar11 = iStack_34 + -0xc;
          if ((iVar11 != iStack_64) && (iVar1 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar11,&iStack_38);
          }
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x60) = *piVar7;
            iVar11 = *piVar7;
            uVar6 = **(undefined4 **)(iVar4 + iRam00745604);
            iVar1 = *piVar8;
            func_0x00a37990(&iStack_38,piVar9);
            func_0x00a37990(&iStack_40,iVar5 + 100);
            func_0x00a37990(&iStack_3c,iVar5 + 0x68);
            iStack_34 = *(int *)(iVar5 + 0x80);
            uStack_30 = *(undefined4 *)(iVar5 + 0x84);
            uStack_2c = *(undefined4 *)(iVar5 + 0x88);
            func_0x00aef328(uVar6,iVar11,iVar1,&iStack_38,&iStack_40,&iStack_3c,&iStack_34,0);
code_r0x00745374:
            iVar5 = iStack_3c + -0xc;
            if ((iVar5 != iStack_64) &&
               (iVar11 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar11 < 1)) {
              FUN_00a3796c(iVar5,&iStack_34);
            }
            iVar5 = iStack_40 + -0xc;
            if ((iVar5 != iStack_64) &&
               (iVar11 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar11 < 1)) {
              FUN_00a3796c(iVar5,&iStack_34);
            }
            iVar1 = iStack_38 + -0xc;
            iVar5 = iStack_38;
            if (iVar1 != iStack_64) {
code_r0x0074555a:
              iVar5 = FUN_00a3795c(iVar5 + -4,0xffffffff);
              if (iVar5 < 1) {
                FUN_00a3796c(iVar1,&iStack_34);
              }
            }
          }
        }
        else if (iVar5 == 10) {
          func_0x00a37990(&iStack_34,piVar9);
          iVar5 = func_0x0073cfa8(param_1,0,&iStack_34);
          iVar11 = *(int *)(iVar4 + iRam00745600);
          iVar1 = iStack_34 + -0xc;
          if ((iVar1 != iVar11) && (iVar2 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
            FUN_00a3796c(iVar1,&iStack_38);
          }
          if (iVar5 != 0) {
            iVar1 = *piVar7;
            uVar6 = **(undefined4 **)(iVar4 + iRam00745604);
            iVar2 = *piVar8;
            func_0x00a37990(&iStack_40,piVar9);
            func_0x00a37990(&iStack_3c,iVar5 + 0x24);
            func_0x00a37978(&iStack_38,iRam00745608 + 0x7454f6,auStack_44);
            iStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            func_0x00aef328(uVar6,iVar1,iVar2,&iStack_40,&iStack_3c,&iStack_38,&iStack_34,
                            (intptr_t)(short)*piVar10);
            iVar5 = iStack_38 + -0xc;
            if ((iVar5 != iVar11) && (iVar1 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar1 < 1)) {
              FUN_00a3796c(iVar5,&iStack_34);
            }
            iVar5 = iStack_3c + -0xc;
            if ((iVar5 != iVar11) && (iVar1 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar1 < 1)) {
              FUN_00a3796c(iVar5,&iStack_34);
            }
            iVar1 = iStack_40 + -0xc;
            iVar5 = iStack_40;
            if (iVar1 != iVar11) goto code_r0x0074555a;
          }
        }
        else {
          if ((2 < iVar5 - 100U) || (iVar5 = **(int **)(iVar4 + iRam007455fc), iVar5 == 0))
          goto code_r0x007453b2;
          func_0x00a37990(&iStack_34,piVar9);
          iVar5 = func_0x0075ac3c(iVar5,0,&iStack_34,0);
          iStack_64 = *(int *)(iVar4 + iRam00745600);
          iVar11 = iStack_34 + -0xc;
          if ((iVar11 != iStack_64) && (iVar1 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar11,&iStack_38);
          }
          if (iVar5 != 0) {
            iVar11 = *piVar7;
            uVar6 = **(undefined4 **)(iVar4 + iRam00745604);
            iVar1 = *piVar8;
            func_0x00a37990(&iStack_38,piVar9);
            func_0x00a37990(&iStack_40,iVar5);
            func_0x00a37990(&iStack_3c,iVar5 + 8);
            iStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            func_0x00aef328(uVar6,iVar11,iVar1,&iStack_38,&iStack_40,&iStack_3c,&iStack_34,
                            (intptr_t)(short)*piVar10);
            goto code_r0x00745374;
          }
        }
        piVar3 = *(int **)(param_1 + 8);
      }
code_r0x007453b2:
      piVar7 = piVar7 + 6;
      piVar10 = piVar10 + 6;
      piVar8 = piVar8 + 6;
      piVar9 = piVar9 + 6;
    } while (piVar3 != piVar7);
  }
  return;
}





static void auto_0074657c(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar2 = iRam0074674c + 0x74658e;
  *(undefined1 *)(param_1 + 0x244) = 0;
  func_0x00746070();
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (puVar4 == *(undefined4 **)(param_1 + 8)) {
    puVar7 = *(undefined4 **)(iVar2 + iRam00746750);
  }
  else {
    puVar7 = *(undefined4 **)(iVar2 + iRam00746750);
    do {
      func_0x00abe408(*puVar7,*puVar4,puVar4[4],0,(intptr_t)*(short *)(puVar4 + 5));
      puVar4 = puVar4 + 6;
    } while (*(undefined4 **)(param_1 + 8) != puVar4);
  }
  func_0x00abd418(*puVar7,2);
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 4);
  iVar5 = 0;
  uVar8 = 0;
  if ((iVar3 - iVar6 >> 3) * -0x55555555 != 0) {
    do {
      iVar3 = func_0x00745864(param_1,*(undefined4 *)(iVar6 + iVar5));
      if ((iVar3 != 0) && (iVar3 = **(int **)(iVar2 + iRam00746758), iVar3 != 0)) {
        iVar6 = *(int *)(param_1 + 4) + iVar5;
        iVar9 = *(int *)(iVar6 + 0x10);
        if (iVar9 == 10) {
          uVar10 = 5;
        }
        else if (iVar9 == 0x69) {
          uVar10 = 7;
        }
        else {
          uVar10 = 4;
          if (99 < iVar9) {
            uVar10 = 6;
          }
        }
        func_0x00a37990(aiStack_2c,iVar6 + 4);
        func_0x00b12a78(iVar3,aiStack_2c,uVar10,0,0,0,0);
        iVar3 = aiStack_2c[0] + -0xc;
        if ((iVar3 != *(int *)(iVar2 + iRam00746754)) &&
           (iVar6 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iVar3,auStack_30);
        }
      }
      iVar3 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(param_1 + 4);
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x18;
    } while (uVar8 < (uintptr_t)((iVar3 - iVar6 >> 3) * -0x55555555));
  }
  if (iVar6 != iVar3) {
    iVar5 = *(int *)(iVar2 + iRam00746754);
    iVar2 = iVar6;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar2 + 0xc) + -0xc;
        if ((iVar9 == iVar5) ||
           (iVar1 = FUN_00a3795c(*(int *)(iVar2 + 0xc) + -4,0xffffffff), 0 < iVar1)) {
          iVar9 = *(int *)(iVar2 + 4);
        }
        else {
          FUN_00a3796c(iVar9,aiStack_2c);
          iVar9 = *(int *)(iVar2 + 4);
        }
        if ((iVar9 + -0xc != iVar5) && (iVar1 = FUN_00a3795c(iVar9 + -4,0xffffffff), iVar1 < 1))
        break;
        iVar2 = iVar2 + 0x18;
        if (iVar3 == iVar2) goto code_r0x007466fa;
      }
      iVar2 = iVar2 + 0x18;
      FUN_00a3796c(iVar9 + -0xc,aiStack_2c);
    } while (iVar3 != iVar2);
  }
code_r0x007466fa:
  *(int *)(param_1 + 8) = iVar6;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return;
}





static void auto_00730cd4(int param_1){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_24 [4];
  
  iVar5 = param_1 + 0x170;
  for (iVar4 = *(int *)(param_1 + 0x178); iVar4 != iVar5; iVar4 = func_0x00a37cb8(iVar4)) {
    piVar3 = *(int **)(iVar4 + 0x10);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(iRam00730dd4 + 0x730d0a);
      iVar6 = piVar3[4] + -0xc;
      if ((iVar6 != iVar2) && (iVar1 = FUN_00a3795c(piVar3[4] + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iVar6,auStack_24);
      }
      iVar6 = piVar3[1] + -0xc;
      if ((iVar6 != iVar2) && (iVar1 = FUN_00a3795c(piVar3[1] + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iVar6,auStack_24);
      }
      iVar6 = *piVar3 + -0xc;
      if ((iVar6 != iVar2) && (iVar2 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar6,auStack_24);
      }
      FUN_00a379c4(piVar3);
    }
  }
  iVar4 = *(int *)(param_1 + 0x174);
  while (iVar4 != 0) {
    func_0x00730cb4(param_1 + 0x16c,*(undefined4 *)(iVar4 + 0xc));
    iVar2 = *(int *)(iVar4 + 8);
    FUN_00a379c4(iVar4);
    iVar4 = iVar2;
  }
  *(int *)(param_1 + 0x178) = iVar5;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(int *)(param_1 + 0x17c) = iVar5;
  *(undefined4 *)(param_1 + 0x180) = 0;
  return;
}





static void auto_0072fe2c(undefined4 param_1, undefined4 *param_2, undefined4 *param_3){
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined2 auStack_194 [2];
  int iStack_190;
  undefined1 auStack_18c [4];
  uint uStack_188;
  int iStack_184;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined1 auStack_178 [80];
  undefined4 auStack_128 [65];
  
  uVar4 = **(undefined4 **)(iRam0073003c + 0x72fe48);
  auStack_128[0] = FUN_00ea7038(*param_2,0xffffffff);
  iVar1 = func_0x006c6da8(uVar4,auStack_128);
  FUN_00ea7180(auStack_128[0]);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = func_0x00781e44(iVar1,&iStack_190,&iStack_184,auStack_18c,&uStack_188,0);
  if (iVar1 == 0) {
    return;
  }
  func_0x00642448(auStack_128,iRam00730040 + 0x72fe98,*param_3,*param_2);
  func_0x00998774(auStack_180,auStack_128,uRam00730044);
  iVar1 = func_0x009987c4(auStack_180);
  if (iVar1 == 0) {
    func_0x0064240c(auStack_178,0,0x50);
    func_0x00642448(auStack_178,iRam00730048 + 0x72fecc,*param_2);
    auStack_194[0] = 0;
    iVar1 = func_0x009987e8(auStack_180,auStack_178,0x50);
    if (iVar1 != 0) {
      uStack_17c = func_0x00a37e58(uStack_188,3);
      iVar1 = func_0x009987e8(auStack_180,&uStack_17c,4);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)func_0x00a37d78(0x30);
        iVar1 = 4;
        uVar8 = 0;
        if (uStack_188 < 3) {
code_r0x0073000e:
          func_0x0099878c(auStack_180);
          func_0x009987a0(auStack_180);
          func_0x00a37d84(puVar2);
          func_0x009987b8(auStack_180);
          return;
        }
        while( true ) {
          uVar4 = uRam0073004c;
          puVar5 = (undefined4 *)(iStack_190 + (uintptr_t)*(ushort *)(uVar8 * 2 + iStack_184) * 0x24);
          puVar7 = (undefined4 *)(iStack_190 + (uintptr_t)*(ushort *)(iStack_184 + iVar1 + -2) * 0x24);
          puVar6 = (undefined4 *)(iStack_190 + (uintptr_t)*(ushort *)(iStack_184 + iVar1) * 0x24);
          *puVar2 = puVar5[3];
          puVar2[1] = puVar5[4];
          puVar2[2] = puVar5[5];
          uVar4 = FUN_00a37cf4(*puVar5,uVar4);
          puVar2[3] = uVar4;
          uVar4 = FUN_00a37cf4(puVar5[2],uRam0073004c);
          puVar2[4] = uVar4;
          uVar4 = FUN_00a37cf4(puVar5[1],uRam0073004c);
          puVar2[5] = uVar4;
          uVar4 = FUN_00a37cf4(*puVar7,uRam0073004c);
          puVar2[6] = uVar4;
          uVar4 = FUN_00a37cf4(puVar7[2],uRam0073004c);
          puVar2[7] = uVar4;
          uVar4 = FUN_00a37cf4(puVar7[1],uRam0073004c);
          puVar2[8] = uVar4;
          uVar4 = FUN_00a37cf4(*puVar6,uRam0073004c);
          puVar2[9] = uVar4;
          uVar4 = FUN_00a37cf4(puVar6[2],uRam0073004c);
          puVar2[10] = uVar4;
          uVar4 = FUN_00a37cf4(puVar6[1],uRam0073004c);
          puVar2[0xb] = uVar4;
          iVar3 = func_0x009987e8(auStack_180,puVar2,0x30);
          if ((iVar3 == 0) || (iVar3 = func_0x009987e8(auStack_180,auStack_194,2), iVar3 == 0))
          break;
          if ((uStack_188 <= uVar8 + 3) || (iVar1 = iVar1 + 6, uStack_188 <= uVar8 + 5))
          goto code_r0x0073000e;
          uVar8 = uVar8 + 3;
        }
        func_0x0099878c(auStack_180);
        func_0x009987a0(auStack_180);
        func_0x00a37d84(puVar2);
        goto code_r0x0072fff2;
      }
    }
    func_0x0099878c(auStack_180);
    func_0x009987a0(auStack_180);
    func_0x009987b8(auStack_180);
  }
  else {
code_r0x0072fff2:
    func_0x009987b8(auStack_180);
  }
  return;
}





static void auto_00746b74(int param_1){
  char cVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  ushort *puVar18;
  uint *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint *puVar27;
  int iStack_19c;
  uint *puStack_198;
  int iStack_194;
  undefined4 uStack_18c;
  int iStack_184;
  undefined1 auStack_168 [4];
  int iStack_164;
  uint uStack_160;
  int iStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  undefined2 uStack_12c;
  undefined1 auStack_128 [260];
  
  func_0x00a37978(&iStack_164,iRam00746e88 + 0x746b92,auStack_128);
  iVar23 = iRam00746e8c + 0x746ba2;
  if (*(int *)(param_1 + 400) == 1) {
    func_0x00a379e8(&iStack_164,iRam00746ea0 + 0x746e56,0x1a);
  }
  func_0x00642448(auStack_128,iRam00746e90 + 0x746bb6,iStack_164,*(undefined4 *)(param_1 + 0x18c),
                  *(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c));
  uStack_160 = 0;
  puVar3 = (uint *)func_0x00998a68(auStack_128,&uStack_160);
  uVar17 = uStack_160;
  if (puVar3 != (uint *)0x0) {
    uStack_14c = 0x40;
    puVar11 = (uint *)((intptr_t)puVar3 + uStack_160);
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_144 = uRam00746e98;
    puStack_158 = puVar3;
    puStack_154 = puVar11;
    if (3 < uStack_160) {
      puVar12 = puVar11 + -1;
      if (puVar3 <= puVar12) {
        puVar27 = (uint *)(*puVar3 + (intptr_t)puVar3);
        if ((puVar3 <= puVar27) && (puVar27 <= puVar12)) {
          puStack_198 = (uint *)((intptr_t)puVar27 - *puVar27);
          uStack_150 = 1;
          uVar4 = uStack_150;
          uStack_148 = 1;
          uStack_150 = uVar4;
          if ((puVar3 <= puStack_198) &&
             ((((puVar8 = (uint *)((intptr_t)puVar11 + -2), puStack_198 <= puVar8 &&
                (uVar9 = (uintptr_t)(ushort)*puStack_198, ((ushort)*puStack_198 & 1) == 0)) &&
               (uVar9 <= uStack_160)) && (puStack_198 <= (uint *)((intptr_t)puVar11 - uVar9))))) {
            if (4 < uVar9) {
              uVar10 = (uintptr_t)(ushort)puStack_198[1];
              if (uVar10 != 0) {
                puVar13 = (uint *)((intptr_t)puVar27 + uVar10);
                if ((puVar3 <= puVar13) && (puVar13 <= puVar12)) {
                  puVar13 = (uint *)((intptr_t)puVar13 + *puVar13);
                  if (puVar13 == (uint *)0x0) goto code_r0x00746cd4;
                  if (((puVar3 <= puVar13) && (puVar13 <= puVar12)) &&
                     ((*puVar13 <= uRam00746e9c &&
                      ((uVar14 = *puVar13 * 4 + 4, uVar14 <= uStack_160 &&
                       (puVar13 <= (uint *)((intptr_t)puVar11 - uVar14))))))) goto code_r0x00746cca;
                }
                goto code_r0x00746e26;
              }
code_r0x00746cca:
              if (uVar10 != 0) {
code_r0x00746cd4:
                piVar16 = (int *)((intptr_t)((intptr_t)puVar27 + uVar10) + *(int *)((intptr_t)puVar27 + uVar10));
                if ((piVar16 != (int *)0x0) && (iVar20 = *piVar16, iVar20 != 0)) {
                  iVar26 = 0;
                  do {
                    piVar16 = piVar16 + 1;
                    puVar13 = (uint *)((intptr_t)piVar16 + *piVar16);
                    uStack_150 = uVar4;
                    if ((puVar13 < puVar3) || (puVar12 < puVar13)) goto code_r0x00746e26;
                    puVar19 = (uint *)((intptr_t)puVar13 - *puVar13);
                    uStack_150 = 2;
                    uStack_148 = uStack_148 + 1;
                    if ((uRam00746e98 < uStack_148) || ((puVar19 < puVar3 || (puVar8 < puVar19))))
                    goto code_r0x00746e26;
                    uVar10 = (uintptr_t)(ushort)*puVar19;
                    if ((((ushort)*puVar19 & 1) != 0) ||
                       ((uVar17 < uVar10 || ((uint *)((intptr_t)puVar11 - uVar10) < puVar19))))
                    goto code_r0x00746e26;
                    if (uVar10 < 5) {
code_r0x00747132:
                      iVar24 = 0;
                    }
                    else {
                      if ((ushort)puVar19[1] != 0) {
                        puVar15 = (uint *)((intptr_t)puVar13 + (uintptr_t)(ushort)puVar19[1]);
                        if ((puVar15 < puVar3) || (puVar12 < puVar15)) goto code_r0x00746e26;
                      }
                      if ((uVar10 < 7) || (*(ushort *)((intptr_t)puVar19 + 6) == 0))
                      goto code_r0x00747132;
                      puVar15 = (uint *)((intptr_t)puVar13 + (uintptr_t)*(ushort *)((intptr_t)puVar19 + 6));
                      if ((puVar15 < puVar3) || (puVar12 < puVar15)) goto code_r0x00746e26;
                      iVar24 = (intptr_t)puVar15 + *puVar15;
                    }
                    iVar24 = func_0x0073c3b0(&puStack_158,iVar24);
                    if (iVar24 == 0) goto code_r0x00746e26;
                    if ((uVar10 < 9) || ((ushort)puVar19[2] == 0)) {
                      iVar24 = 0;
                    }
                    else {
                      puVar15 = (uint *)((intptr_t)puVar13 + (uintptr_t)(ushort)puVar19[2]);
                      if ((puVar15 < puVar3) || (puVar12 < puVar15)) goto code_r0x00746e26;
                      iVar24 = (intptr_t)puVar15 + *puVar15;
                    }
                    iVar24 = func_0x0073c3b0(&puStack_158,iVar24);
                    if (iVar24 == 0) goto code_r0x00746e26;
                    if (10 < uVar10) {
                      if (*(ushort *)((intptr_t)puVar19 + 10) != 0) {
                        puVar15 = (uint *)((intptr_t)puVar13 + (uintptr_t)*(ushort *)((intptr_t)puVar19 + 10));
                        if (((puVar11 == puVar3) || (puVar15 < puVar3)) ||
                           ((uint *)((intptr_t)puVar11 + -1) < puVar15)) goto code_r0x00746e26;
                      }
                      if (0xc < uVar10) {
                        if ((ushort)puVar19[3] != 0) {
                          puVar15 = (uint *)((intptr_t)puVar13 + (uintptr_t)(ushort)puVar19[3]);
                          if ((puVar15 < puVar3) || (puVar8 < puVar15)) goto code_r0x00746e26;
                        }
                        if ((0xe < uVar10) && (*(ushort *)((intptr_t)puVar19 + 0xe) != 0)) {
                          puVar13 = (uint *)((intptr_t)puVar13 + (uintptr_t)*(ushort *)((intptr_t)puVar19 + 0xe));
                          if ((puVar13 < puVar3) || (puVar12 < puVar13)) goto code_r0x00746e26;
                        }
                      }
                    }
                    iVar26 = iVar26 + 1;
                  } while (iVar26 != iVar20);
                }
              }
            }
            uStack_150 = 0;
            if (*(char *)(param_1 + 0x244) == '\0') {
              iVar26 = *(int *)(param_1 + 4);
              iVar20 = *(int *)(param_1 + 8);
              if (iVar26 == iVar20) {
                iStack_19c = *(int *)(iVar23 + iRam00747220);
              }
              else {
                iStack_19c = *(int *)(iVar23 + iRam00747220);
                iVar23 = iVar26;
                do {
                  iVar24 = *(int *)(iVar23 + 0xc) + -0xc;
                  if ((iVar24 != iStack_19c) &&
                     (iVar5 = FUN_00a3795c(*(int *)(iVar23 + 0xc) + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar24,&uStack_140);
                  }
                  iVar24 = *(int *)(iVar23 + 4) + -0xc;
                  if ((iVar24 != iStack_19c) &&
                     (iVar5 = FUN_00a3795c(*(int *)(iVar23 + 4) + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar24,&uStack_140);
                  }
                  iVar23 = iVar23 + 0x18;
                } while (iVar20 != iVar23);
              }
              *(int *)(param_1 + 8) = iVar26;
              puStack_198 = (uint *)((intptr_t)puVar27 - *puVar27);
              uVar9 = (uintptr_t)(ushort)*puStack_198;
            }
            else {
              iStack_19c = *(int *)(iVar23 + iRam00747220);
            }
            if ((((4 < uVar9) &&
                 (piVar16 = (int *)((intptr_t)puVar27 + (uintptr_t)(ushort)puStack_198[1]),
                 (ushort)puStack_198[1] != 0)) &&
                (piVar16 = (int *)(*piVar16 + (intptr_t)piVar16), piVar16 != (int *)0x0)) &&
               (0 < *piVar16)) {
              iStack_184 = 0;
              iVar23 = iRam00747224 + 0x746f46;
              piVar25 = piVar16;
              do {
                piVar25 = piVar25 + 1;
                piVar22 = (int *)((intptr_t)piVar25 + *piVar25);
                func_0x00a37978(&iStack_15c,iVar23,&uStack_140);
                puVar18 = (ushort *)((intptr_t)piVar22 - *piVar22);
                uVar7 = *puVar18;
                if (uVar7 < 9) {
code_r0x007470c4:
                  iStack_194 = 0;
code_r0x007470c8:
                  uVar2 = 0;
                  uStack_18c = 0;
                }
                else {
                  piVar6 = (int *)((intptr_t)piVar22 + (uintptr_t)puVar18[4]);
                  if ((puVar18[4] != 0) && (iVar20 = (intptr_t)piVar6 + *piVar6, iVar20 != 0)) {
                    iVar20 = iVar20 + 4;
                    uVar4 = func_0x00642430(iVar20);
                    func_0x00a37b14(&iStack_15c,iVar20,uVar4);
                    puVar18 = (ushort *)((intptr_t)piVar22 - *piVar22);
                    uVar7 = *puVar18;
                  }
                  if (uVar7 < 0xb) goto code_r0x007470c4;
                  iStack_194 = 0;
                  if ((puVar18[5] != 0) &&
                     (cVar1 = *(char *)((intptr_t)piVar22 + (uintptr_t)puVar18[5]), cVar1 != '\0')) {
                    iStack_194 = (intptr_t)cVar1;
                  }
                  if (uVar7 < 0xd) goto code_r0x007470c8;
                  uVar2 = 0;
                  if (puVar18[6] != 0) {
                    uVar2 = *(undefined2 *)((intptr_t)piVar22 + (uintptr_t)puVar18[6]);
                  }
                  uStack_18c = 0;
                  if ((0xe < uVar7) && (puVar18[7] != 0)) {
                    uStack_18c = *(undefined4 *)((intptr_t)piVar22 + (uintptr_t)puVar18[7]);
                  }
                }
                uStack_140 = 0;
                func_0x00a37978(&iStack_13c,iRam00747228 + 0x746fca);
                uStack_138 = 0;
                func_0x00a37978(&iStack_134,iRam0074722c + 0x746fde,auStack_168);
                iStack_130 = 0;
                uStack_12c = 0;
                if (*(ushort *)((intptr_t)piVar22 - *piVar22) < 5) {
                  uStack_140 = 0;
                }
                else {
                  uVar17 = (uintptr_t)((ushort *)((intptr_t)piVar22 - *piVar22))[2];
                  uStack_140 = 0;
                  if (uVar17 != 0) {
                    uStack_140 = *(undefined4 *)((intptr_t)piVar22 + uVar17);
                  }
                }
                iVar20 = 0;
                if ((6 < *(ushort *)((intptr_t)piVar22 - *piVar22)) &&
                   (uVar17 = (uintptr_t)((ushort *)((intptr_t)piVar22 - *piVar22))[3],
                   piVar22 = (int *)((intptr_t)piVar22 + uVar17), uVar17 != 0)) {
                  iVar20 = (intptr_t)piVar22 + *piVar22;
                }
                uVar4 = func_0x00642430(iVar20 + 4);
                func_0x00a37b14(&iStack_13c,iVar20 + 4,uVar4);
                func_0x00a37a18(&iStack_134,&iStack_15c);
                uStack_138 = uStack_18c;
                iStack_130 = iStack_194;
                puVar21 = *(undefined4 **)(param_1 + 8);
                uStack_12c = uVar2;
                if (puVar21 == *(undefined4 **)(param_1 + 0xc)) {
                  func_0x0074675c(param_1 + 4,&uStack_140);
                }
                else {
                  iVar20 = 0;
                  if (puVar21 != (undefined4 *)0x0) {
                    *puVar21 = uStack_140;
                    func_0x00a37990(puVar21 + 1,&iStack_13c);
                    puVar21[2] = uStack_138;
                    func_0x00a37990(puVar21 + 3,&iStack_134);
                    puVar21[4] = iStack_130;
                    *(undefined2 *)(puVar21 + 5) = uStack_12c;
                    iVar20 = *(int *)(param_1 + 8);
                  }
                  *(int *)(param_1 + 8) = iVar20 + 0x18;
                }
                iVar20 = iStack_134 + -0xc;
                if ((iVar20 != iStack_19c) &&
                   (iVar26 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar26 < 1)) {
                  FUN_00a3796c(iVar20,auStack_168);
                }
                iVar20 = iStack_13c + -0xc;
                if ((iVar20 != iStack_19c) &&
                   (iVar26 = FUN_00a3795c(iStack_13c + -4,0xffffffff), iVar26 < 1)) {
                  FUN_00a3796c(iVar20,auStack_168);
                }
                iVar20 = iStack_15c + -0xc;
                if ((iVar20 != iStack_19c) &&
                   (iVar26 = FUN_00a3795c(iStack_15c + -4,0xffffffff), iVar26 < 1)) {
                  FUN_00a3796c(iVar20,&uStack_140);
                }
                iStack_184 = iStack_184 + 1;
              } while (iStack_184 < *piVar16);
            }
            func_0x006424a8(puVar3);
            iVar20 = iStack_164 + -0xc;
            if (iVar20 == iStack_19c) {
              return;
            }
            goto code_r0x00746e70;
          }
        }
      }
    }
code_r0x00746e26:
    func_0x006424a8(puVar3);
  }
  iVar20 = iStack_164 + -0xc;
  if (iVar20 == *(int *)(iVar23 + iRam00746e94)) {
    return;
  }
code_r0x00746e70:
  iVar23 = FUN_00a3795c(iStack_164 + -4,0xffffffff);
  if (iVar23 < 1) {
    FUN_00a3796c(iVar20,&uStack_140);
  }
  return;
}





static void auto_0073157c(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_24 [4];
  
  iVar4 = *(int *)(param_1 + 100);
  iVar3 = *(int *)(param_1 + 0x68);
  if (iVar3 - iVar4 >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(iVar4 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 100) + uVar5 * 4) = 0;
        iVar4 = *(int *)(param_1 + 100);
        iVar3 = *(int *)(param_1 + 0x68);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(iVar3 - iVar4 >> 2));
  }
  *(int *)(param_1 + 0x68) = iVar4;
  if (*(int *)(param_1 + 0x78) != 0) {
    iVar4 = *(int *)(iRam00731634 + 0x7315ce);
    iVar3 = *(int *)(param_1 + 0x78);
    do {
      while( true ) {
        func_0x00730dd8(param_1 + 0x70,*(undefined4 *)(iVar3 + 0xc));
        iVar7 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar2 = func_0x00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar2)) break;
        func_0x00a3796c(iVar6,auStack_24);
        func_0x00a379c4(iVar3);
        iVar3 = iVar7;
        if (iVar7 == 0) goto code_r0x00731616;
      }
      func_0x00a379c4(iVar3);
      iVar3 = iVar7;
    } while (iVar7 != 0);
  }
code_r0x00731616:
  *(int *)(param_1 + 0x7c) = param_1 + 0x74;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(int *)(param_1 + 0x80) = param_1 + 0x74;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}





static void auto_00730f14(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_24 [4];
  
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 - iVar4 >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(iVar4 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) = 0;
        iVar4 = *(int *)(param_1 + 0x1c);
        iVar3 = *(int *)(param_1 + 0x20);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(iVar3 - iVar4 >> 2));
  }
  *(int *)(param_1 + 0x20) = iVar4;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar4 = *(int *)(iRam00730fc8 + 0x730f66);
    iVar3 = *(int *)(param_1 + 0x30);
    do {
      while( true ) {
        func_0x00730dd8(param_1 + 0x28,*(undefined4 *)(iVar3 + 0xc));
        iVar7 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar2 = func_0x00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar2)) break;
        func_0x00a3796c(iVar6,auStack_24);
        func_0x00a379c4(iVar3);
        iVar3 = iVar7;
        if (iVar7 == 0) goto code_r0x00730fae;
      }
      func_0x00a379c4(iVar3);
      iVar3 = iVar7;
    } while (iVar7 != 0);
  }
code_r0x00730fae:
  *(int *)(param_1 + 0x34) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x38) = param_1 + 0x2c;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}





static void auto_00730e40(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_24 [4];
  
  iVar3 = *(int *)(param_1 + 0x88);
  if (*(int *)(param_1 + 0x8c) - iVar3 >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(iVar3 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x88) + uVar5 * 4) = 0;
      }
      iVar3 = *(int *)(param_1 + 0x88);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(*(int *)(param_1 + 0x8c) - iVar3 >> 2));
  }
  *(int *)(param_1 + 0x8c) = iVar3;
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar4 = *(int *)(iRam00730f10 + 0x730ea6);
    iVar3 = *(int *)(param_1 + 0x9c);
    do {
      while( true ) {
        func_0x00730dd8(param_1 + 0x94,*(undefined4 *)(iVar3 + 0xc));
        iVar7 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar2 = func_0x00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar2)) break;
        func_0x00a3796c(iVar6,auStack_24);
        func_0x00a379c4(iVar3);
        iVar3 = iVar7;
        if (iVar7 == 0) goto code_r0x00730eee;
      }
      func_0x00a379c4(iVar3);
      iVar3 = iVar7;
    } while (iVar7 != 0);
  }
code_r0x00730eee:
  *(int *)(param_1 + 0xa0) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(int *)(param_1 + 0xa4) = param_1 + 0x98;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}





static void auto_00730fcc(int param_1){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_24 [4];
  
  iVar4 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 - iVar4 >> 2 != 0) {
    uVar5 = 0;
    do {
      piVar1 = *(int **)(iVar4 + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
        *(undefined4 *)(*(int *)(param_1 + 0x40) + uVar5 * 4) = 0;
        iVar4 = *(int *)(param_1 + 0x40);
        iVar3 = *(int *)(param_1 + 0x44);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uintptr_t)(iVar3 - iVar4 >> 2));
  }
  *(int *)(param_1 + 0x44) = iVar4;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar4 = *(int *)(iRam00731080 + 0x73101e);
    iVar3 = *(int *)(param_1 + 0x54);
    do {
      while( true ) {
        func_0x00730dd8(param_1 + 0x4c,*(undefined4 *)(iVar3 + 0xc));
        iVar7 = *(int *)(iVar3 + 8);
        iVar6 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar6 == iVar4) ||
           (iVar2 = func_0x00a3795c(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar2)) break;
        func_0x00a3796c(iVar6,auStack_24);
        func_0x00a379c4(iVar3);
        iVar3 = iVar7;
        if (iVar7 == 0) goto code_r0x00731066;
      }
      func_0x00a379c4(iVar3);
      iVar3 = iVar7;
    } while (iVar7 != 0);
  }
code_r0x00731066:
  *(int *)(param_1 + 0x58) = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(int *)(param_1 + 0x5c) = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}





static void auto_0073da90(undefined4 param_1, int param_2, int param_3){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  iVar6 = *(int *)(param_3 + 0xc);
  param_3 = param_3 + 4;
  if (iVar6 != param_3) {
    puVar3 = *(undefined4 **)(iRam0073dc54 + 0x73dab2);
    iVar4 = *(int *)(iRam0073dc58 + 0x73dac0);
    iVar5 = iRam0073dc5c + 0x73dace;
    do {
      while( true ) {
        uVar8 = *puVar3;
        iVar7 = iVar6 + 0x10;
        func_0x00a37990(aiStack_2c,iVar7);
        iVar1 = func_0x007363b0(uVar8,param_2,aiStack_2c);
        iVar9 = aiStack_2c[0] + -0xc;
        if ((iVar9 != iVar4) && (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar9,&iStack_30);
        }
        if (iVar1 == 0) break;
code_r0x0073dad0:
        iVar6 = FUN_00a37a00(iVar6);
        if (iVar6 == param_3) {
          return;
        }
      }
      if (param_2 == 0) {
        uVar8 = *puVar3;
        func_0x00a37990(&iStack_30,iVar7);
        func_0x00a37978(aiStack_2c,iVar5,auStack_38);
        func_0x00732d94(uVar8,0xffffffff,&iStack_30,aiStack_2c,0,0xffffffff,1,1);
        iVar1 = aiStack_2c[0] + -0xc;
        if ((iVar1 != iVar4) && (iVar7 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c(iVar1,auStack_34);
        }
        iVar1 = iStack_30 + -0xc;
        if ((iVar1 != iVar4) && (iVar7 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c(iVar1,aiStack_2c);
        }
        goto code_r0x0073dad0;
      }
      if (param_2 == 3) {
        uVar8 = *puVar3;
        func_0x00a37990(aiStack_2c,iVar7);
        FUN_007372e4(uVar8,3,aiStack_2c,1);
      }
      else {
        uVar8 = *puVar3;
        func_0x00a37990(aiStack_2c,iVar7);
        FUN_007372e4(uVar8,1,aiStack_2c,1);
      }
      iVar1 = aiStack_2c[0] + -0xc;
      if ((iVar1 == iVar4) || (iVar7 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), 0 < iVar7))
      goto code_r0x0073dad0;
      FUN_00a3796c(iVar1,&iStack_30);
      iVar6 = FUN_00a37a00(iVar6);
    } while (iVar6 != param_3);
  }
  return;
}





static void auto_00732bf4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  int iVar1;
  undefined4 extraout_r1;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  *(undefined4 *)(param_1 + 0x188) = param_3;
  *(undefined4 *)(param_1 + 0x18c) = param_4;
  *(undefined4 *)(param_1 + 400) = param_8;
  func_0x00a37a18(param_1 + 0x194,param_6);
  func_0x00746b74(param_1);
  if (*(char *)(param_1 + 0x198) == '\0') {
    FUN_00731084(param_1,1,param_7,param_5,0);
  }
  func_0x00a37990(aiStack_1c,param_6);
  FUN_007326b0(param_1,extraout_r1,param_3,param_4,param_5,aiStack_1c,param_7,param_8);
  if ((aiStack_1c[0] + -0xc != *(int *)(iRam00732ca0 + 0x732c56)) &&
     (iVar1 = FUN_00a3795c(aiStack_1c[0] + -4,0xffffffff), iVar1 < 1)) {
    FUN_00a3796c(aiStack_1c[0] + -0xc,auStack_20);
  }
  return;
}





static void auto_00731084(int param_1, undefined4 param_2, int param_3, int param_4, int param_5){
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int iStack_104;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int *apiStack_b8 [2];
  code *pcStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  code *pcStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined4 uStack_78;
  undefined2 uStack_74;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [7];
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00731400 + 0x731098;
  if (*(char *)(param_1 + 0x198) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x198) = 1;
  func_0x00a41244(&iStack_d8,**(undefined4 **)(iVar6 + iRam00731404));
  uStack_98 = uRam00731408;
  uStack_94 = 0x2f;
  func_0x00a37978(&iStack_d4,&uStack_98,&iStack_58);
  uVar3 = func_0x00a37bc0(&iStack_d4,&iStack_d8);
  func_0x00a379e8(uVar3,iRam0073140c + 0x7310f2,1);
  puVar11 = *(undefined4 **)(iVar6 + iRam00731410);
  iVar4 = func_0x00ea5b8c(*puVar11,iStack_d4);
  if (iVar4 == 0) {
    func_0x00ea57b8(*puVar11,iStack_d4);
  }
  FUN_00730fcc(param_1);
  uStack_78 = uRam00731408;
  uStack_74 = 0x2f;
  func_0x00a37978(&iStack_d0,&uStack_78,&iStack_58);
  func_0x00a37bc0(&iStack_d0,&iStack_d8);
  iVar9 = *(int *)(iVar6 + iRam00731414);
  iStack_54 = iVar9 + 0xc;
  iStack_58 = *(int *)(iVar6 + iRam00731418) + 8;
  aiStack_50[4] = 0;
  aiStack_50[5] = 0;
  aiStack_50[6] = 0;
  puStack_34 = (undefined4 *)0x0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  aiStack_50[0] = iStack_54;
  uVar3 = func_0x00ea5998(*puVar11);
  func_0x0072e548(&iStack_58,uVar3);
  iVar4 = iStack_d0;
  uVar3 = func_0x00642430(iStack_d0);
  func_0x00a37b14(aiStack_50,iVar4,uVar3);
  aiStack_50[1] = 1;
  aiStack_50[2] = 0;
  aiStack_50[3] = 0;
  func_0x00e956dc(&iStack_58,iVar4);
  if (puStack_34 != puStack_30) {
    iStack_104 = 0;
    puVar11 = puStack_34;
    do {
      func_0x00a37978(&iStack_cc,*puVar11,&iStack_a8);
      puVar2 = puStack_30;
      puVar1 = puStack_34;
      iVar4 = FUN_00a37a0c(0xb0);
      func_0x00de0234();
      func_0x00a37990(&iStack_c8,&iStack_cc);
      func_0x00a37990(&iStack_c4,param_1 + 0x194);
      iStack_ac = iRam0073141c + 0x73127a;
      pcStack_b0 = (code *)(iRam00731420 + 0x731280);
      apiStack_b8[0] = (int *)FUN_00a37a0c(0x10);
      *apiStack_b8[0] = param_1;
      apiStack_b8[0][1] = param_5;
      apiStack_b8[0][2] = param_4;
      apiStack_b8[0][3] = param_3;
      piVar5 = (int *)FUN_00a37a0c(0x48);
      iVar7 = *(int *)(param_1 + 0x18c);
      iVar8 = *(int *)(param_1 + 400);
      iVar10 = *(int *)(iVar6 + iRam00731424);
      piVar5[2] = *(int *)(param_1 + 0x188);
      piVar5[3] = iVar7;
      *piVar5 = iVar10 + 8;
      piVar5[4] = iVar8;
      func_0x00a37990(piVar5 + 5,&iStack_c8);
      piVar5[6] = param_4;
      func_0x00a37990(piVar5 + 7,&iStack_c4);
      piVar5[8] = 1;
      piVar5[9] = param_3;
      *(undefined1 *)(piVar5 + 10) = 0;
      piVar5[0xb] = iVar4;
      *(bool *)(piVar5 + 0xc) = iStack_104 == ((intptr_t)puVar2 - (intptr_t)puVar1 >> 2) + -1;
      piVar5[0xf] = 0;
      pcStack_a0 = (code *)0x0;
      if (pcStack_b0 == (code *)0x0) {
        iStack_c0 = iStack_a8;
        iStack_bc = iStack_a4;
        piVar5[0xd] = iStack_a8;
        piVar5[0xf] = 0;
        piVar5[0xe] = iStack_a4;
        piVar5[0x10] = iStack_9c;
      }
      else {
        iStack_9c = iStack_ac;
        pcStack_a0 = pcStack_b0;
        (*pcStack_b0)(&iStack_a8,apiStack_b8,2);
        pcVar12 = (code *)piVar5[0xf];
        iStack_c0 = iStack_a8;
        iStack_bc = iStack_a4;
        iVar4 = piVar5[0xd];
        iVar7 = piVar5[0xe];
        piVar5[0xd] = iStack_a8;
        piVar5[0xe] = iStack_a4;
        piVar5[0xf] = (intptr_t)pcStack_a0;
        iVar8 = piVar5[0x10];
        piVar5[0x10] = iStack_9c;
        iStack_a8 = iVar4;
        iStack_a4 = iVar7;
        pcStack_a0 = pcVar12;
        iStack_9c = iVar8;
        if (pcVar12 != (code *)0x0) {
          (*pcVar12)(&iStack_a8,&iStack_a8,3);
        }
      }
      func_0x00e9c9e0(piVar5);
      if (pcStack_b0 != (code *)0x0) {
        (*pcStack_b0)(apiStack_b8,apiStack_b8,3);
      }
      iVar4 = iStack_c4 + -0xc;
      if ((iVar4 != iVar9) && (iVar7 = FUN_00a3795c(iStack_c4 + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c(iVar4,&iStack_a8);
      }
      iVar4 = iStack_c8 + -0xc;
      if ((iVar4 != iVar9) && (iVar7 = FUN_00a3795c(iStack_c8 + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c(iVar4,&iStack_a8);
      }
      iVar4 = iStack_cc + -0xc;
      if ((iVar4 != iVar9) && (iVar7 = FUN_00a3795c(iStack_cc + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c(iVar4,&iStack_a8);
      }
      puVar11 = puVar11 + 1;
      iStack_104 = iStack_104 + 1;
    } while (puStack_30 != puVar11);
    if (puVar11 != puStack_34) goto code_r0x00731374;
  }
  func_0x00742a60(param_1,1,0);
code_r0x00731374:
  func_0x00671678(&iStack_58);
  if ((iStack_d0 + -0xc != iVar9) && (iVar6 = FUN_00a3795c(iStack_d0 + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iStack_d0 + -0xc,&iStack_a8);
  }
  if ((iStack_d4 + -0xc != iVar9) && (iVar6 = FUN_00a3795c(iStack_d4 + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iStack_d4 + -0xc,&iStack_a8);
  }
  if ((iStack_d8 + -0xc != iVar9) && (iVar6 = FUN_00a3795c(iStack_d8 + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iStack_d8 + -0xc,&iStack_a8);
  }
  return;
}





static void auto_00745940(int param_1, int *param_2, undefined4 param_3){
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  uVar2 = 0;
  if ((iVar4 - iVar3 >> 3) * -0x55555555 != 0) {
    do {
      puVar5 = (undefined4 *)(iVar3 + uVar2 * 0x18);
      if ((*(int *)(puVar5[1] + -0xc) == *(int *)(*param_2 + -0xc)) &&
         (iVar1 = func_0x006423b8(), iVar1 == 0)) {
        iVar3 = func_0x00745864(param_1,*puVar5);
        if (iVar3 == 0) {
          func_0x00a37a18(*(int *)(param_1 + 4) + uVar2 * 0x18 + 0xc,param_3);
          *(undefined1 *)(param_1 + 0x244) = 1;
          return;
        }
        iVar3 = *(int *)(param_1 + 4);
        iVar4 = *(int *)(param_1 + 8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uintptr_t)((iVar4 - iVar3 >> 3) * -0x55555555));
  }
  return;
}





static void auto_0073dc60(undefined4 param_1, undefined4 *param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puStack_150;
  undefined1 auStack_140 [4];
  undefined1 auStack_13c [4];
  undefined1 auStack_138 [4];
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_128 [65];
  
  if (param_3 != 0) {
    func_0x00a37990(aiStack_128);
    iVar1 = func_0x0073cfa8(param_1,1,aiStack_128);
    iVar5 = *(int *)(iRam0073df58 + 0x73dc9c);
    iVar7 = aiStack_128[0] + -0xc;
    if ((iVar7 != iVar5) && (iVar4 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar7,&iStack_12c);
    }
    if (iVar1 == 0) {
      func_0x00a37990(aiStack_128,param_2);
      iVar1 = func_0x0073cfa8(param_1,0,aiStack_128);
      if (aiStack_128[0] + -0xc != iVar5) {
        func_0x00643e20(aiStack_128[0] + -0xc,&iStack_12c);
      }
      if (iVar1 == 0) {
        return;
      }
    }
    func_0x0064240c(aiStack_128,0,0x100);
    iVar7 = *(int *)(iVar1 + 0xc);
    if (iVar7 != iVar1 + 4) {
      iVar4 = iRam0073df5c + 0x73dcdc;
      do {
        iVar2 = *(int *)(iVar7 + 0x14);
        uVar6 = 0;
        if ((*(int *)(iVar7 + 0x18) - iVar2 >> 2) * 0x38e38e39 != 0) {
          do {
            func_0x00642448(aiStack_128,iVar4,*(undefined4 *)(param_3 + 0x34),
                            *(undefined4 *)(iVar2 + uVar6 * 0x24));
            func_0x00a37990(&iStack_134,*(int *)(iVar7 + 0x14) + uVar6 * 0x24);
            func_0x00a37978(&iStack_130,aiStack_128,auStack_140);
            func_0x00a37978(&iStack_12c,iRam0073df60 + 0x73dd6a,auStack_13c);
            func_0x007b25a0(param_3,&iStack_134,&iStack_130,&iStack_12c);
            iVar2 = iStack_12c + -0xc;
            if ((iVar2 != iVar5) && (iVar3 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar3 < 1)) {
              FUN_00a3796c(iVar2,auStack_138);
            }
            iVar2 = iStack_130 + -0xc;
            if ((iVar2 != iVar5) && (iVar3 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar3 < 1)) {
              FUN_00a3796c(iVar2,&iStack_12c);
            }
            iVar2 = iStack_134 + -0xc;
            if ((iVar2 != iVar5) && (iVar3 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar3 < 1)) {
              FUN_00a3796c(iVar2,&iStack_12c);
            }
            iVar2 = *(int *)(iVar7 + 0x14);
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uintptr_t)((*(int *)(iVar7 + 0x18) - iVar2 >> 2) * 0x38e38e39));
        }
        iVar7 = FUN_00a37a00(iVar7);
      } while (iVar7 != iVar1 + 4);
    }
    puStack_150 = auStack_140;
    func_0x00642448(aiStack_128,iRam0073df64 + 0x73de02,*(undefined4 *)(param_3 + 0x34),*param_2);
    func_0x00a37990(&iStack_134,param_2);
    func_0x00a37978(&iStack_130,aiStack_128,puStack_150);
    func_0x00a37978(&iStack_12c,iRam0073df68 + 0x73de24,auStack_13c);
    func_0x007b25a0(param_3,&iStack_134,&iStack_130,&iStack_12c);
    if ((iStack_12c + -0xc != iVar5) &&
       (iVar1 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_12c + -0xc,auStack_138);
    }
    if ((iStack_130 + -0xc != iVar5) &&
       (iVar1 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_130 + -0xc,&iStack_12c);
    }
    if ((iStack_134 + -0xc != iVar5) &&
       (iVar1 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_134 + -0xc,&iStack_12c);
    }
  }
  return;
}





static void auto_007456c0(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_2c [8];
  
  puVar6 = *(undefined4 **)(param_1 + 4);
  puVar5 = *(undefined4 **)(param_1 + 8);
  do {
    if (puVar6 == puVar5) {
      return;
    }
    while ((*(int *)(puVar6[1] + -0xc) != *(int *)(*param_2 + -0xc) ||
           (iVar1 = func_0x006423b8(), iVar1 != 0))) {
      puVar6 = puVar6 + 6;
      if (puVar6 == puVar5) {
        return;
      }
    }
    puVar4 = puVar6 + 6;
    if ((puVar4 != puVar5) && (iVar1 = ((intptr_t)puVar5 - (intptr_t)puVar4 >> 3) * -0x55555555, 0 < iVar1)) {
      do {
        puVar4[-6] = *puVar4;
        func_0x00a379f4(puVar4 + -5,puVar4 + 1);
        puVar4[-4] = puVar4[2];
        func_0x00a379f4(puVar4 + -3,puVar4 + 3);
        puVar4[-2] = puVar4[4];
        puVar5 = puVar4 + 5;
        puVar3 = puVar4 + -1;
        puVar4 = puVar4 + 6;
        *(undefined2 *)puVar3 = *(undefined2 *)puVar5;
      } while (puVar4 != puVar6 + (iVar1 + 1) * 6);
      puVar5 = *(undefined4 **)(param_1 + 8);
    }
    *(undefined4 **)(param_1 + 8) = puVar5 + -6;
    iVar7 = puVar5[-3] + -0xc;
    iVar1 = *(int *)(iRam007457e0 + 0x745796);
    if ((iVar7 != iVar1) && (iVar2 = FUN_00a3795c(puVar5[-3] + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar7,auStack_2c);
    }
    iVar7 = puVar5[-5] + -0xc;
    if ((iVar7 != iVar1) && (iVar1 = FUN_00a3795c(puVar5[-5] + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iVar7,auStack_2c);
    }
    *(undefined1 *)(param_1 + 0x244) = 1;
    puVar5 = *(undefined4 **)(param_1 + 8);
  } while( true );
}





static void auto_00741db4(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iStack_3c;
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  iVar5 = param_1 + 0x19c;
  if (iVar5 != param_2) {
    func_0x0073f49c(iVar5);
    if (*(int *)(param_2 + 8) != 0) {
      iVar5 = func_0x0073b3ec(iVar5,*(int *)(param_2 + 8),param_1 + 0x1a0);
      *(int *)(param_1 + 0x1a4) = iVar5;
      iVar2 = iVar5;
      while (*(int *)(iVar2 + 8) != 0) {
        iVar2 = *(int *)(iVar2 + 8);
      }
      *(int *)(param_1 + 0x1a8) = iVar2;
      while (*(int *)(iVar5 + 0xc) != 0) {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
      *(int *)(param_1 + 0x1ac) = iVar5;
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_2 + 0x14);
    }
  }
  iStack_3c = param_1 + 0x1a0;
  func_0x00a37a18(param_1 + 0x1b4,param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x1bc) = *(undefined1 *)(param_2 + 0x20);
  func_0x00a37a18(param_1 + 0x1c0,param_2 + 0x24);
  *(undefined1 *)(param_1 + 0x1c4) = *(undefined1 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 0x1c6) = *(undefined2 *)(param_2 + 0x2a);
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined2 *)(param_1 + 0x1c6) = 0;
  for (iVar5 = *(int *)(param_1 + 0x1a8); iVar5 != iStack_3c; iVar5 = FUN_00a37a00(iVar5)) {
    iVar2 = *(int *)(iVar5 + 0x14);
    if ((*(int *)(iVar5 + 0x18) - iVar2 >> 2) * 0x38e38e39 != 0) {
      uVar4 = 0;
      piVar3 = *(int **)(iRam00741fc4 + 0x741eaa);
      do {
        func_0x00a37990(&iStack_30,iVar2 + uVar4 * 0x24);
        piVar6 = (int *)(iStack_30 + -0xc);
        if (*piVar6 != 0) {
          func_0x00a37990(aiStack_2c,&iStack_30);
          iVar2 = func_0x00736dd8(param_1,aiStack_2c);
          piVar6 = (int *)(aiStack_2c[0] + -0xc);
          if ((piVar6 != piVar3) && (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)
             ) {
            FUN_00a3796c(piVar6,auStack_34);
          }
          if (iVar2 != 0) {
            *(undefined1 *)(uVar4 * 0x24 + *(int *)(iVar5 + 0x14) + 0x1e) = 1;
            *(short *)(param_1 + 0x1c6) = *(short *)(param_1 + 0x1c6) + 1;
          }
          piVar6 = (int *)(iStack_30 + -0xc);
        }
        if ((piVar6 != piVar3) && (iVar2 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(piVar6,aiStack_2c);
        }
        iVar2 = *(int *)(iVar5 + 0x14);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uintptr_t)((*(int *)(iVar5 + 0x18) - iVar2 >> 2) * 0x38e38e39));
    }
  }
  return;
}





static void auto_0073d910(int param_1, undefined4 param_2, int param_3){
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = iRam0073da84 + 0x73d926;
  if ((*(int *)(param_1 + 0x1cc) != 0) &&
     (iVar3 = func_0x00cd5d38(*(int *)(param_1 + 0x1cc)), *(int *)(iVar3 + 0x184) != 0)) {
    func_0x00a37990(&pcStack_38,param_2);
    if ((*(int *)(pcStack_38 + -4) < 0) ||
       (func_0x00a37c60(&pcStack_38), pcVar1 = pcStack_38, *(int *)(pcStack_38 + -4) < 0)) {
      pcVar5 = pcStack_38 + *(int *)(pcStack_38 + -0xc);
      pcVar1 = pcStack_38;
      pcVar2 = pcStack_38;
    }
    else {
      func_0x00a37c60(&pcStack_38);
      pcVar5 = pcStack_38 + *(int *)(pcStack_38 + -0xc);
      pcVar2 = pcStack_38;
      if (-1 < *(int *)(pcStack_38 + -4)) {
        func_0x00a37c60(&pcStack_38);
        pcVar2 = pcStack_38;
      }
    }
    for (; pcVar1 != pcVar5; pcVar1 = pcVar1 + 1) {
      cVar4 = *pcVar1;
      if ((uintptr_t)(intptr_t)cVar4 < 0x100) {
        cVar4 = (char)*(undefined2 *)(((intptr_t)cVar4 + 1U) * 2 + **(int **)(iVar6 + iRam0073da88));
      }
      *pcVar2 = cVar4;
      pcVar2 = pcVar2 + 1;
    }
    if (param_3 == 0) {
      iVar3 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0x1cc));
      uVar7 = *(undefined4 *)(iVar3 + 0x184);
      uStack_30 = FUN_00ea7038(pcStack_38,0xffffffff);
      func_0x00ed688c(uVar7,&uStack_30,0);
      FUN_00ea7180(uStack_30);
    }
    else {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3f800000;
      iVar3 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0x1cc));
      uVar7 = *(undefined4 *)(iVar3 + 0x184);
      uStack_34 = FUN_00ea7038(pcStack_38,0xffffffff);
      func_0x00ed688c(uVar7,&uStack_34,&uStack_30);
      FUN_00ea7180(uStack_34);
    }
    if ((pcStack_38 + -0xc != *(char **)(iVar6 + iRam0073da8c)) &&
       (iVar6 = FUN_00a3795c(pcStack_38 + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(pcStack_38 + -0xc,&uStack_30);
    }
  }
  return;
}





static void auto_0073cdd0(int param_1, int param_2){
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 uStack_34;
  char *pcStack_30;
  undefined4 auStack_2c [2];
  
  iVar4 = iRam0073cf7c + 0x73cdec;
  if (*(int *)(param_1 + 0x1cc) != 0) {
    iVar1 = func_0x00cd5d38();
    if (*(int *)(iVar1 + 0x184) != 0) {
      iVar1 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0x1cc));
      FUN_00ed6810(*(undefined4 *)(iVar1 + 0x184),param_2);
    }
    if ((param_2 != 0) &&
       (iVar1 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0x1cc)), *(int *)(iVar1 + 0x184) != 0)) {
      for (iVar1 = *(int *)(param_1 + 0x1a8); iVar1 != param_1 + 0x1a0; iVar1 = FUN_00a37a00(iVar1))
      {
        if ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2) * 0x38e38e39 != 0) {
          func_0x00a37990(&pcStack_30,iVar1 + 0x10);
          if ((*(int *)(pcStack_30 + -4) < 0) ||
             (func_0x00a37c60(&pcStack_30), pcVar5 = pcStack_30, *(int *)(pcStack_30 + -4) < 0)) {
            pcVar6 = pcStack_30 + *(int *)(pcStack_30 + -0xc);
            pcVar8 = pcStack_30;
            pcVar5 = pcStack_30;
          }
          else {
            func_0x00a37c60(&pcStack_30);
            pcVar6 = pcStack_30 + *(int *)(pcStack_30 + -0xc);
            pcVar8 = pcStack_30;
            if (-1 < *(int *)(pcStack_30 + -4)) {
              func_0x00a37c60(&pcStack_30);
              pcVar8 = pcStack_30;
            }
          }
          for (; pcVar6 != pcVar5; pcVar5 = pcVar5 + 1) {
            cVar3 = *pcVar5;
            if ((uintptr_t)(intptr_t)cVar3 < 0x100) {
              cVar3 = (char)*(undefined2 *)
                             (((intptr_t)cVar3 + 1U) * 2 + **(int **)(iVar4 + iRam0073cf80));
            }
            *pcVar8 = cVar3;
            pcVar8 = pcVar8 + 1;
          }
          iVar2 = func_0x00cd5d38(*(undefined4 *)(param_1 + 0x1cc));
          uVar7 = *(undefined4 *)(iVar2 + 0x184);
          auStack_2c[0] = FUN_00ea7038(pcStack_30,0xffffffff);
          func_0x00ed687c(uVar7,auStack_2c,0);
          FUN_00ea7180(auStack_2c[0]);
          pcVar8 = pcStack_30 + -0xc;
          pcVar5 = *(char **)(iVar4 + iRam0073cf84);
          if ((pcVar8 != pcVar5) &&
             (iVar2 = FUN_00a3795c(pcStack_30 + -4,0xffffffff,iVar4,pcVar5,pcVar5), iVar2 < 1)) {
            FUN_00a3796c(pcVar8,auStack_2c);
          }
        }
      }
    }
    uStack_34 = (undefined1)param_2;
    *(undefined1 *)(param_1 + 0x1c4) = uStack_34;
  }
  return;
}





static void auto_007446c8(int param_1, int param_2, uint param_3){
  undefined1 uVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iStack_70;
  int iStack_6c;
  uint uStack_5c;
  uint uStack_58;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = iRam0074495c + 0x7446de;
  func_0x009027d0(auStack_48);
  if (param_3 < (uintptr_t)((*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 4) * -0x55555555))
  {
    uStack_5c = param_3 + 0x1e;
    if (param_3 != uStack_5c) {
      iStack_6c = param_3 * 0x30;
      uStack_58 = param_3;
      if (iStack_30 <= iStack_34) goto code_r0x00744746;
      do {
        iStack_70 = *(int *)(iStack_34 * 4 + iStack_38);
        while( true ) {
          iStack_34 = iStack_34 + 1;
          iVar8 = *(int *)(param_1 + 0x1d0) + iStack_6c;
          iVar12 = *(int *)(iVar8 + 0xc);
          if (iVar12 == iVar8 + 4) {
            piVar11 = *(int **)(iVar7 + iRam00744bcc);
          }
          else {
            do {
              iVar9 = *(int *)(iStack_70 + 0x14);
              iVar8 = *(int *)(iStack_70 + 0x18);
              if (iVar9 < iVar8) {
                *(int *)(iStack_70 + 0x14) = iVar9 + 1;
                iVar8 = *(int *)(iVar9 * 4 + *(int *)(iStack_70 + 0x10));
              }
              else {
                if (iVar8 == *(int *)(iStack_70 + 0x1c)) {
                  func_0x01665760(iStack_70 + 0x10,iVar8 + 1);
                }
                iVar8 = FUN_00a37a0c(0x24);
                func_0x008bc308();
                *(int *)(iStack_70 + 0x18) = *(int *)(iStack_70 + 0x18) + 1;
                iVar9 = *(int *)(iStack_70 + 0x14);
                *(int *)(iStack_70 + 0x14) = iVar9 + 1;
                *(int *)(iVar9 * 4 + *(int *)(iStack_70 + 0x10)) = iVar8;
              }
              if ((*(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x14) >> 2) * 0x38e38e39 == 0) {
                piVar11 = *(int **)(iVar7 + iRam00744bcc);
              }
              else {
                iVar9 = 0;
                uVar6 = 0;
                do {
                  iVar10 = *(int *)(iVar8 + 0x18);
                  iVar5 = *(int *)(iVar8 + 0x1c);
                  if (iVar10 < iVar5) {
                    *(int *)(iVar8 + 0x18) = iVar10 + 1;
                    iVar5 = *(int *)(iVar10 * 4 + *(int *)(iVar8 + 0x14));
                  }
                  else {
                    if (iVar5 == *(int *)(iVar8 + 0x20)) {
                      func_0x01665760(iVar8 + 0x14,iVar5 + 1);
                    }
                    iVar5 = FUN_00a37a0c(0x2c);
                    func_0x008bbe18();
                    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
                    iVar10 = *(int *)(iVar8 + 0x18);
                    *(int *)(iVar8 + 0x18) = iVar10 + 1;
                    *(int *)(iVar10 * 4 + *(int *)(iVar8 + 0x14)) = iVar5;
                  }
                  iVar10 = *(int *)(iVar12 + 0x14);
                  piVar3 = *(int **)(iVar5 + 0x10);
                  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
                  piVar11 = *(int **)(iVar7 + iRam00744960);
                  if (piVar3 == (int *)*piVar11) {
                    piVar3 = (int *)FUN_00a37a0c(4);
                    *piVar3 = *(int *)(iVar7 + iRam00744964) + 0xc;
                    *(int **)(iVar5 + 0x10) = piVar3;
                  }
                  func_0x00a37a18(piVar3,iVar10 + iVar9);
                  uVar13 = *(uint *)(iVar5 + 8);
                  *(undefined4 *)(iVar5 + 0x14) =
                       *(undefined4 *)(*(int *)(iVar12 + 0x14) + iVar9 + 4);
                  *(uint *)(iVar5 + 8) = uVar13 | 2;
                  uVar4 = FUN_00a37bb4(*(undefined4 *)(*(int *)(iVar12 + 0x14) + iVar9 + 8));
                  *(uint *)(iVar5 + 8) = uVar13 | 6;
                  *(undefined4 *)(iVar5 + 0x18) = uVar4;
                  uVar4 = FUN_00a37bb4(*(undefined4 *)(*(int *)(iVar12 + 0x14) + iVar9 + 0xc));
                  *(uint *)(iVar5 + 8) = uVar13 | 0xe;
                  *(undefined4 *)(iVar5 + 0x20) = uVar4;
                  uVar4 = FUN_00a37bb4(*(undefined4 *)(*(int *)(iVar12 + 0x14) + iVar9 + 0x18));
                  *(uint *)(iVar5 + 8) = uVar13 | 0x3e;
                  iVar10 = *(int *)(iVar5 + 0x1c);
                  *(undefined4 *)(iVar5 + 0x24) = uVar4;
                  if (iVar10 == 0) {
                    iVar10 = FUN_00a37a0c(0x1c);
                    func_0x008b0598();
                    *(int *)(iVar5 + 0x1c) = iVar10;
                  }
                  uVar13 = *(uint *)(iVar10 + 8);
                  *(int *)(iVar10 + 0x10) = (intptr_t)*(short *)(*(int *)(iVar12 + 0x14) + iVar9 + 0x10);
                  *(uint *)(iVar10 + 8) = uVar13 | 1;
                  sVar2 = *(short *)(*(int *)(iVar12 + 0x14) + iVar9 + 0x12);
                  *(uint *)(iVar10 + 8) = uVar13 | 3;
                  *(int *)(iVar10 + 0x14) = (intptr_t)sVar2;
                  sVar2 = *(short *)(*(int *)(iVar12 + 0x14) + iVar9 + 0x14);
                  *(uint *)(iVar10 + 8) = uVar13 | 7;
                  *(int *)(iVar10 + 0x18) = (intptr_t)sVar2;
                  uVar1 = *(undefined1 *)(*(int *)(iVar12 + 0x14) + iVar9 + 0x1d);
                  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x40;
                  *(undefined1 *)(iVar5 + 0x28) = uVar1;
                  uVar6 = uVar6 + 1;
                  iVar9 = iVar9 + 0x24;
                } while (uVar6 < (uintptr_t)((*(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x14) >> 2) *
                                       0x38e38e39));
              }
              *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) | 1;
              piVar3 = *(int **)(iVar8 + 0x10);
              if (piVar3 == (int *)*piVar11) {
                piVar3 = (int *)FUN_00a37a0c(4);
                *piVar3 = *(int *)(iVar7 + iRam00744bd0) + 0xc;
                *(int **)(iVar8 + 0x10) = piVar3;
              }
              func_0x00a37a18(piVar3,iVar12 + 0x10);
              iVar12 = FUN_00a37a00(iVar12);
              iVar8 = *(int *)(param_1 + 0x1d0) + iStack_6c;
            } while (iVar12 != iVar8 + 4);
          }
          piVar3 = *(int **)(iStack_70 + 0x20);
          *(uint *)(iStack_70 + 8) = *(uint *)(iStack_70 + 8) | 2;
          if (piVar3 == (int *)*piVar11) {
            piVar3 = (int *)FUN_00a37a0c(4);
            *piVar3 = *(int *)(iVar7 + iRam00744bd0) + 0xc;
            *(int **)(iStack_70 + 0x20) = piVar3;
          }
          func_0x00a37a18(piVar3,iVar8 + 0x18);
          uVar6 = *(uint *)(iStack_70 + 8);
          *(undefined4 *)(iStack_70 + 0x28) =
               *(undefined4 *)(*(int *)(param_1 + 0x1d0) + iStack_6c + 0x1c);
          *(uint *)(iStack_70 + 8) = uVar6 | 4;
          iVar12 = *(int *)(param_1 + 0x1d0);
          piVar3 = *(int **)(iStack_70 + 0x24);
          *(uint *)(iStack_70 + 8) = uVar6 | 0xc;
          if (piVar3 == (int *)*piVar11) {
            piVar3 = (int *)FUN_00a37a0c(4);
            *piVar3 = *(int *)(iVar7 + iRam00744bd0) + 0xc;
            *(int **)(iStack_70 + 0x24) = piVar3;
          }
          func_0x00a37a18(piVar3,iVar12 + iStack_6c + 0x24);
          uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x1d0) + iStack_6c + 0x28);
          uVar6 = *(uint *)(iStack_70 + 8);
          *(uint *)(iStack_70 + 8) = uVar6 | 0x10;
          *(undefined1 *)(iStack_70 + 0x2c) = uVar1;
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x1d0) + iStack_6c + 0x2c);
          *(uint *)(iStack_70 + 8) = uVar6 | 0x30;
          uStack_58 = uStack_58 + 1;
          *(undefined4 *)(iStack_70 + 0x30) = uVar4;
          if ((uintptr_t)((*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 4) * -0x55555555) <=
              uStack_58) {
            uStack_5c = uStack_58;
            goto code_r0x00744b10;
          }
          iStack_6c = iStack_6c + 0x30;
          if (uStack_58 == uStack_5c) goto code_r0x00744b10;
          if (iStack_34 < iStack_30) break;
code_r0x00744746:
          if (iStack_30 == iStack_2c) {
            func_0x01665760(&iStack_38,iStack_30 + 1);
          }
          iStack_70 = FUN_00a37a0c(0x34);
          func_0x00902544();
          iStack_30 = iStack_30 + 1;
          *(int *)(iStack_34 * 4 + iStack_38) = iStack_70;
        }
      } while( true );
    }
  }
  else {
    uStack_5c = param_3;
  }
code_r0x00744b10:
  if (param_2 == 0) {
    uVar4 = func_0x00846d38();
    func_0x008497e8(uVar4,uRam00744bd4,auStack_48,0,1,3);
  }
  else {
    uVar4 = func_0x00846d38();
    func_0x00849634(uVar4,param_2,uRam00744bd4,auStack_48,0,1,3,1,0);
  }
  if (uStack_5c < (uintptr_t)((*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 4) * -0x55555555)
     ) {
    auto_007446c8(param_1,param_2,uStack_5c);
  }
  func_0x0090283c(auStack_48);
  return;
}





static void auto_0073c01c(int param_1, uint param_2, int param_3, int param_4){
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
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
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  func_0x008ff1a8(auStack_88);
  iVar3 = *(int *)(param_1 + 4);
  if ((param_2 < (uintptr_t)((*(int *)(param_1 + 8) - iVar3 >> 3) * -0x55555555)) &&
     (uVar4 = param_2 + 500, param_2 != uVar4)) {
    iVar6 = param_2 * 0x18;
    do {
      uVar2 = *(undefined4 *)(iVar3 + iVar6);
      if (iStack_74 == iStack_70) {
        func_0x00730acc(&iStack_78,iStack_74 + 1);
      }
      iVar3 = iStack_74 + 1;
      *(undefined4 *)(iStack_74 * 4 + iStack_78) = uVar2;
      iVar5 = *(int *)(param_1 + 4);
      iStack_74 = iVar3;
      if (iStack_68 < iStack_64) {
        uVar2 = *(undefined4 *)(iStack_68 * 4 + iStack_6c);
      }
      else {
        if (iStack_64 == iStack_60) {
          func_0x01665760(&iStack_6c,iStack_64 + 1);
        }
        uVar2 = func_0x016657d0();
        iStack_64 = iStack_64 + 1;
        *(undefined4 *)(iStack_68 * 4 + iStack_6c) = uVar2;
      }
      iStack_68 = iStack_68 + 1;
      func_0x00a37a18(uVar2,iVar5 + iVar6 + 4);
      iVar3 = *(int *)(param_1 + 4);
      if (iStack_58 < iStack_54) {
        uVar2 = *(undefined4 *)(iStack_58 * 4 + iStack_5c);
      }
      else {
        if (iStack_54 == iStack_50) {
          func_0x01665760(&iStack_5c,iStack_54 + 1);
        }
        uVar2 = func_0x016657d0();
        iStack_54 = iStack_54 + 1;
        *(undefined4 *)(iStack_58 * 4 + iStack_5c) = uVar2;
      }
      iStack_58 = iStack_58 + 1;
      func_0x00a37a18(uVar2,iVar3 + iVar6 + 0xc);
      if (param_3 == 0) {
        if (iStack_30 == iStack_2c) {
          func_0x00730acc(&iStack_34,iStack_30 + 1);
        }
        iVar3 = iStack_30 + 1;
        *(undefined4 *)(iStack_30 * 4 + iStack_34) = 0xffffffff;
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar6 + 0x10);
        iStack_30 = iVar3;
        if (iStack_48 == iStack_44) {
code_r0x0073c19c:
          func_0x00730acc(&iStack_4c,iStack_48 + 1);
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar6 + 8);
        if (iStack_30 == iStack_2c) {
          func_0x00730acc(&iStack_34,iStack_30 + 1);
        }
        iVar3 = iStack_30 + 1;
        *(undefined4 *)(iStack_30 * 4 + iStack_34) = uVar2;
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar6 + 0x10);
        iStack_30 = iVar3;
        if (iStack_48 == iStack_44) goto code_r0x0073c19c;
      }
      iVar3 = iStack_48 + 1;
      *(undefined4 *)(iStack_48 * 4 + iStack_4c) = uVar2;
      sVar1 = *(short *)(*(int *)(param_1 + 4) + iVar6 + 0x14);
      iStack_48 = iVar3;
      if (iStack_3c == iStack_38) {
        func_0x00730acc(&iStack_40,iStack_3c + 1);
      }
      iVar5 = iStack_3c + 1;
      *(int *)(iStack_3c * 4 + iStack_40) = (intptr_t)sVar1;
      iVar3 = *(int *)(param_1 + 4);
      param_2 = param_2 + 1;
      iStack_3c = iVar5;
    } while ((param_2 < (uintptr_t)((*(int *)(param_1 + 8) - iVar3 >> 3) * -0x55555555)) &&
            (iVar6 = iVar6 + 0x18, param_2 != uVar4));
  }
  if (param_4 == 0) {
    uVar2 = func_0x00846d38();
    func_0x008497e8(uVar2,uRam0073c28c,auStack_88,0,1,3);
  }
  else {
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_4,uRam0073c28c,auStack_88,0,1,3,1,0);
  }
  if (param_2 < (uintptr_t)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -0x55555555)) {
    auto_0073c01c(param_1,param_2,param_3,param_4);
  }
  func_0x008ff268(auStack_88);
  return;
}





static void auto_00736968(int *param_1, int param_2, int param_3){
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar6 = *(int *)(param_2 + 0xc);
    iVar7 = param_2 + 4;
    if (iVar6 != iVar7) {
      bVar1 = false;
      iVar5 = *(int *)(iRam00736cc4 + 0x7369a2);
      do {
        func_0x00a37990(&iStack_30,iVar6 + 0x10);
        iVar11 = *(int *)(iVar6 + 0x14);
code_r0x007369bc:
        if (iVar11 != *(int *)(iVar6 + 0x18)) {
          while( true ) {
            uVar8 = **(undefined4 **)(iRam00736cc8 + 0x7369cc);
            func_0x00a37990(aiStack_2c,iVar11);
            piVar2 = (int *)func_0x00736790(uVar8,aiStack_2c,(param_3 == 0) * '\x02');
            iVar9 = aiStack_2c[0] + -0xc;
            if ((iVar9 != iVar5) && (iVar4 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar4 < 1)
               ) {
              FUN_00a3796c(iVar9,auStack_34);
            }
            if (piVar2 == (int *)0x0) break;
            if (*(char *)(iVar11 + 0x1c) != '\0') {
              aiStack_2c[0] = FUN_00ea7038(iStack_30,0xffffffff);
              func_0x00ec69f8(param_1,aiStack_2c,1);
              FUN_00ea7180(aiStack_2c[0]);
              iVar9 = FUN_00a379d0((intptr_t)*(short *)(iVar11 + 0x12));
              iVar4 = FUN_00a379d0((intptr_t)*(short *)(iVar11 + 0x14));
              iVar3 = FUN_00a379d0((intptr_t)*(short *)(iVar11 + 0x10));
              piVar2[0xc] = iVar3;
              piVar2[0xd] = iVar9;
              piVar2[0xe] = iVar4;
              (**(code **)(*piVar2 + 0x44))(piVar2);
              func_0x00e97d08(piVar2,*(undefined1 *)(iVar11 + 0x1d),*(undefined4 *)(iVar11 + 8),
                              *(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar11 + 0x18));
              iVar9 = *(int *)(iVar11 + 4);
              piVar2[9] = iVar9;
              piVar2[10] = iVar9;
              piVar2[0xb] = iVar9;
              (**(code **)(*piVar2 + 0x44))(piVar2);
              aiStack_2c[0] = FUN_00ea7038(iStack_30,0xffffffff);
              func_0x00ec74fc(param_1,aiStack_2c,piVar2,0,0);
              FUN_00ea7180(aiStack_2c[0]);
              bVar1 = true;
            }
            (**(code **)(*piVar2 + 4))(piVar2);
            iVar9 = *(int *)(iVar6 + 0x18);
            iVar4 = iVar11 + 0x24;
            if ((iVar4 != iVar9) && (iVar3 = iVar9 - iVar4, 0 < (iVar3 >> 2) * 0x38e38e39)) {
              iVar9 = iVar11;
              do {
                func_0x00a379f4(iVar9,iVar4);
                *(undefined4 *)(iVar4 + -0x20) = *(undefined4 *)(iVar4 + 4);
                *(undefined4 *)(iVar4 + -0x1c) = *(undefined4 *)(iVar4 + 8);
                *(undefined4 *)(iVar4 + -0x18) = *(undefined4 *)(iVar4 + 0xc);
                *(undefined2 *)(iVar4 + -0x14) = *(undefined2 *)(iVar4 + 0x10);
                *(undefined2 *)(iVar4 + -0x12) = *(undefined2 *)(iVar4 + 0x12);
                *(undefined2 *)(iVar4 + -0x10) = *(undefined2 *)(iVar4 + 0x14);
                *(undefined4 *)(iVar4 + -0xc) = *(undefined4 *)(iVar4 + 0x18);
                *(undefined1 *)(iVar9 + 0x1c) = *(undefined1 *)(iVar4 + 0x1c);
                *(undefined1 *)(iVar9 + 0x1d) = *(undefined1 *)(iVar4 + 0x1d);
                *(undefined1 *)(iVar9 + 0x1e) = *(undefined1 *)(iVar4 + 0x1e);
                iVar9 = iVar9 + 0x24;
                *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(iVar4 + 0x20);
                iVar4 = iVar4 + 0x24;
              } while (iVar9 != iVar11 + iVar3);
              iVar9 = *(int *)(iVar6 + 0x18);
            }
            *(int **)(iVar6 + 0x18) = (int *)(iVar9 + -0x24);
            iVar9 = *(int *)(iVar9 + -0x24);
            iVar4 = iVar9 + -0xc;
            if ((iVar4 == iVar5) || (iVar9 = FUN_00a3795c(iVar9 + -4,0xffffffff), 0 < iVar9))
            goto code_r0x007369bc;
            FUN_00a3796c(iVar4,aiStack_2c);
            if (iVar11 == *(int *)(iVar6 + 0x18)) goto code_r0x00736aaa;
          }
          iVar11 = iVar11 + 0x24;
          goto code_r0x007369bc;
        }
code_r0x00736aaa:
        if ((iVar11 - *(int *)(iVar6 + 0x14) >> 2) * 0x38e38e39 == 0) {
          iVar11 = FUN_00a37a00(iVar6);
          iVar6 = func_0x00a37b08(iVar6,iVar7);
          piVar2 = *(int **)(iVar6 + 0x14);
          piVar10 = *(int **)(iVar6 + 0x18);
          if (piVar2 != piVar10) {
            do {
              while( true ) {
                iVar9 = *piVar2 + -0xc;
                if ((iVar9 == iVar5) || (iVar4 = FUN_00a3795c(*piVar2 + -4,0xffffffff), 0 < iVar4))
                break;
                piVar2 = piVar2 + 9;
                FUN_00a3796c(iVar9,aiStack_2c);
                if (piVar10 == piVar2) goto code_r0x00736c24;
              }
              piVar2 = piVar2 + 9;
            } while (piVar10 != piVar2);
code_r0x00736c24:
            piVar10 = *(int **)(iVar6 + 0x14);
          }
          if (piVar10 != (int *)0x0) {
            FUN_00a379c4(piVar10);
          }
          iVar9 = *(int *)(iVar6 + 0x10) + -0xc;
          if ((iVar9 != iVar5) &&
             (iVar4 = FUN_00a3795c(*(int *)(iVar6 + 0x10) + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar9,aiStack_2c);
          }
          FUN_00a379c4(iVar6);
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
          iVar6 = iVar11;
        }
        else {
          iVar6 = FUN_00a37a00(iVar6);
        }
        iVar11 = iStack_30 + -0xc;
        if ((iVar11 != iVar5) && (iVar9 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar9 < 1)) {
          FUN_00a3796c(iVar11,aiStack_2c);
        }
      } while (iVar6 != iVar7);
      if (bVar1) {
        if (*(int *)(param_2 + 0x14) == 0) {
          func_0x00992290(**(undefined4 **)(iRam00736ccc + 0x736b00),param_1);
        }
        (**(code **)(*param_1 + 0x2c))(param_1,0);
      }
    }
  }
  return;
}





/* WARNING: Possible PIC construction at 0x00737e68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00737e7c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00737eae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x007386b4) */
/* WARNING: Type propagation algorithm not settling */

static void auto_00737e48(undefined4 param_1){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  int *piStack_e4;
  int iStack_d8;
  int *piStack_d0;
  int *piStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 *puStack_a4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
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
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar10 = iRam007381d0 + 0x737e5a;
  if ((**(int **)(iVar10 + iRam007381d4) != 0) &&
     (puVar1 = (undefined4 *)func_0x00a45bf8(**(int **)(iVar10 + iRam007381d4),0,0),
     puVar1 != (undefined4 *)0x0)) {
    puVar11 = (undefined4 *)puVar1[1];
    puVar1 = (undefined4 *)*puVar1;
    puStack_a4 = (undefined4 *)0x0;
    if (((intptr_t)puVar11 - (intptr_t)puVar1 >> 2) * -0x33333333 != 0) {
      func_0x00738976();
    }
    if (puVar11 != puVar1) {
      piVar12 = (int *)&PrefetchAbort;
      piStack_d0 = (int *)&SupervisorCall;
      piVar17 = piVar12;
      puVar19 = puStack_a4;
      piStack_e4 = piStack_d0;
      do {
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = *puVar1;
          func_0x00a37990(puVar19 + 1,puVar1 + 1);
          iVar8 = puVar1[2];
          iVar13 = puVar1[3];
          *piStack_e4 = 0;
          *piVar17 = 0;
          puVar19[4] = 0;
          if (iVar13 - iVar8 >> 2 != 0) {
            func_0x00738866();
          }
          iVar2 = 0;
          *piStack_e4 = 0;
          *piVar17 = 0;
          puVar19[4] = iVar13 - iVar8;
          puVar14 = (undefined4 *)puVar1[2];
          puVar7 = (undefined4 *)puVar1[3];
          if (puVar14 != puVar7) {
            puVar9 = (undefined4 *)0x0;
            puVar15 = puVar14;
            do {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = *puVar15;
              }
              puVar15 = puVar15 + 1;
              puVar9 = puVar9 + 1;
            } while (puVar7 != puVar15);
            iVar2 = (((uintptr_t)((intptr_t)puVar7 - (intptr_t)(puVar14 + 1)) >> 2) + 1) * 4;
          }
          *piVar17 = iVar2;
        }
        puVar1 = puVar1 + 5;
        puVar19 = puVar19 + 5;
        piStack_e4 = piStack_e4 + 5;
        piVar17 = piVar17 + 5;
      } while (puVar11 != puVar1);
      iVar8 = ((intptr_t)puVar19 >> 2) * -0x33333333;
      if (iVar8 != 0) {
        iStack_b8 = 0;
        do {
          iVar13 = *piStack_d0;
          piStack_e4 = (int *)0x0;
          if (*piVar12 - iVar13 >> 2 != 0) {
            do {
              func_0x00a37990(&iStack_9c,*(int *)((intptr_t)piStack_e4 * 4 + iVar13) + 4);
              func_0x00a37990(&iStack_98,&iStack_9c);
              puVar1 = (undefined4 *)func_0x00745894(param_1,&iStack_98,0);
              iVar13 = *(int *)(iVar10 + iRam007381d8);
              iVar2 = iStack_98 + -0xc;
              if ((iVar2 == iVar13) || (iVar3 = FUN_00a3795c(iStack_98 + -4,0xffffffff), 0 < iVar3))
              {
                if (puVar1 != (undefined4 *)0x0) goto code_r0x00738004;
code_r0x0073820a:
                func_0x00a37978(&iStack_3c,iRam00738590 + 0x738216,&iStack_34);
                func_0x00a37978(&iStack_38,iRam00738594 + 0x738226,&iStack_34);
                func_0x00a37990(&iStack_94,&iStack_9c);
                iVar2 = func_0x007363b0(param_1,0,&iStack_94);
                iVar3 = iStack_94 + -0xc;
                if ((iVar3 != iVar13) &&
                   (iVar4 = FUN_00a3795c(iStack_94 + -4,0xffffffff), iVar4 < 1)) {
                  FUN_00a3796c(iVar3,&iStack_34);
                }
                piStack_c8 = &iStack_3c;
                if (iVar2 == 0) {
                  func_0x00a37990(&iStack_88,&iStack_9c);
                  iVar3 = func_0x0073cfa8(param_1,0,&iStack_88);
                  iVar4 = iStack_88 + -0xc;
                  if ((iVar4 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_88 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar4,&iStack_34);
                  }
                  piStack_c8 = &iStack_3c;
                  if (iVar3 == 0) {
                    uVar18 = **(undefined4 **)(iVar10 + iRam00738998);
                    func_0x00a37990(&iStack_84,&iStack_9c);
                    iVar4 = func_0x0075ac3c(uVar18,0,&iStack_84,1);
                    iVar3 = iStack_84 + -0xc;
                    if ((iVar3 != iVar13) &&
                       (iVar5 = FUN_00a3795c(iStack_84 + -4,0xffffffff), iVar5 < 1)) {
                      FUN_00a3796c(iVar3,&iStack_34);
                    }
                    piStack_c8 = &iStack_3c;
                    if (iVar4 == 0) {
                      iVar3 = -1;
                    }
                    else {
                      iVar3 = *(int *)(iVar4 + 0x2c);
                      func_0x00a37990(&iStack_80,iVar4);
                      func_0x00a379f4(piStack_c8,&iStack_80);
                      iVar5 = iStack_80 + -0xc;
                      if ((iVar5 != iVar13) &&
                         (iVar6 = FUN_00a3795c(iStack_80 + -4,0xffffffff), iVar6 < 1)) {
                        FUN_00a3796c(iVar5,&iStack_34);
                      }
                      func_0x00a37990(&iStack_7c,iVar4 + 8);
                      func_0x00a379f4(&iStack_38,&iStack_7c);
                      iVar4 = iStack_7c + -0xc;
                      if ((iVar4 != iVar13) &&
                         (iVar5 = FUN_00a3795c(iStack_7c + -4,0xffffffff), iVar5 < 1)) {
                        FUN_00a3796c(iVar4,&iStack_34);
                      }
                    }
                    uVar18 = **(undefined4 **)(iVar10 + iRam0073899c);
                    func_0x00a37990(&iStack_78,&iStack_9c);
                    iVar4 = func_0x0076ba70(uVar18,0,&iStack_78);
                    iVar5 = iStack_78 + -0xc;
                    if ((iVar5 != iVar13) &&
                       (iVar6 = FUN_00a3795c(iStack_78 + -4,0xffffffff), iVar6 < 1)) {
                      FUN_00a3796c(iVar5,&iStack_34);
                    }
                    piStack_c8 = &iStack_3c;
                    if (iVar4 != 0) {
                      iVar3 = *(int *)(iVar4 + 0xc);
                      func_0x00a37990(&iStack_74,iVar4 + 4);
                      func_0x00a379f4(piStack_c8,&iStack_74);
                      iVar5 = iStack_74 + -0xc;
                      if ((iVar5 != iVar13) &&
                         (iVar6 = FUN_00a3795c(iStack_74 + -4,0xffffffff), iVar6 < 1)) {
                        FUN_00a3796c(iVar5,&iStack_34);
                      }
                      func_0x00a37990(&iStack_70,iVar4 + 8);
                      func_0x00a379f4(&iStack_38,&iStack_70);
                      iVar4 = iStack_70 + -0xc;
                      if ((iVar4 != iVar13) &&
                         (iVar5 = FUN_00a3795c(iStack_70 + -4,0xffffffff), iVar5 < 1)) {
                        FUN_00a3796c(iVar4,&iStack_34);
                      }
                    }
                    uStack_bc = 0;
                    uStack_c0 = 0;
                    iStack_c4 = 0;
                    goto code_r0x007382a8;
                  }
                  func_0x00a37a18(piStack_c8,iVar3 + 0x24);
                  iVar3 = 10;
                  iStack_c4 = 0;
                  uStack_c0 = 0;
                  uStack_bc = 0;
code_r0x00738428:
                  iStack_d8 = func_0x0072e758(param_1,iVar3);
                  if (iVar3 - 100U < 6) {
                    iStack_d8 = func_0x0075ab90(**(undefined4 **)(iVar10 + iRam00738998),iVar3);
code_r0x007386d8:
                    if (iVar3 != 0x66) goto code_r0x0073844c;
code_r0x007386de:
                    iVar4 = func_0x0075ab90(**(undefined4 **)(iVar10 + iRam00738998),0x66);
code_r0x007386ec:
                    if ((iStack_d8 < 1) ||
                       (((iVar3 == 0x66 || iVar3 == 0x34 || (iVar3 == 10)) && (iVar4 < 1))))
                    goto joined_r0x007382b8;
                  }
                  else {
                    if (iVar3 - 0x32U < 4) {
                      iStack_d8 = func_0x007693a8(**(undefined4 **)(iVar10 + iRam0073899c),iVar3);
                      goto code_r0x007386d8;
                    }
                    if (iVar3 == 0x66) goto code_r0x007386de;
code_r0x0073844c:
                    if (iVar3 == 0x34) {
                      iVar4 = func_0x007693a8(**(undefined4 **)(iVar10 + iRam0073899c),0x34);
                      goto code_r0x007386ec;
                    }
                    if (iVar3 == 10) {
                      iVar4 = func_0x0072e758(param_1,10);
                      goto code_r0x007386ec;
                    }
                    if (iStack_d8 < 1) goto joined_r0x007382b8;
                    iVar4 = 0;
                  }
                  if ((iVar2 != 0) &&
                     (*(int *)(iVar2 + 0x60) = iStack_d8, *(int *)(iVar2 + 0x5c) == 0)) {
                    func_0x00de09e8(iVar2);
                  }
                  func_0x00a37990(&iStack_6c,&iStack_9c);
                  func_0x00a37978(&iStack_68,iRam007385a0 + 0x738488,&iStack_40);
                  FUN_007469b4(param_1,iStack_d8,&iStack_6c,&iStack_68,iVar3,(intptr_t)(short)iVar4,0);
                  iVar2 = iStack_68 + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_68 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  iVar2 = iStack_6c + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_6c + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  piStack_c8 = &iStack_3c;
                  uVar18 = **(undefined4 **)(iVar10 + iRam007385a4);
                  func_0x00a37990(&iStack_64,&iStack_9c);
                  func_0x00a37990(&iStack_60,piStack_c8);
                  func_0x00a37990(&iStack_5c,&iStack_38);
                  iStack_34 = iStack_c4;
                  uStack_30 = uStack_c0;
                  uStack_2c = uStack_bc;
                  func_0x00aef328(uVar18,iStack_d8,iVar3,&iStack_64,&iStack_60,&iStack_5c,&iStack_34
                                  ,(intptr_t)(short)iVar4);
                  iVar2 = iStack_5c + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_5c + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  iVar2 = iStack_60 + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_60 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  iVar2 = iStack_64 + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_64 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                }
                else {
                  iVar3 = *(int *)(iVar2 + 0x5c);
                  func_0x00a37990(&iStack_90,iVar2 + 100);
                  func_0x00a379f4(piStack_c8,&iStack_90);
                  iVar4 = iStack_90 + -0xc;
                  if ((iVar4 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_90 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar4,&iStack_34);
                  }
                  func_0x00a37990(&iStack_8c,iVar2 + 0x68);
                  func_0x00a379f4(&iStack_38,&iStack_8c);
                  iVar4 = iStack_8c + -0xc;
                  if ((iVar4 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_8c + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar4,&iStack_34);
                  }
                  iStack_c4 = *(int *)(iVar2 + 0x80);
                  uStack_c0 = *(undefined4 *)(iVar2 + 0x84);
                  uStack_bc = *(undefined4 *)(iVar2 + 0x88);
code_r0x007382a8:
                  if (-1 < iVar3) goto code_r0x00738428;
                }
joined_r0x007382b8:
                iVar2 = iStack_38 + -0xc;
                if ((iVar2 != iVar13) &&
                   (iVar3 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
                  FUN_00a3796c(iVar2,&iStack_34);
                }
                iVar2 = iStack_3c + -0xc;
                if (iVar2 != iVar13) {
                  iVar3 = FUN_00a3795c(iStack_3c + -4,0xffffffff);
joined_r0x007382d6:
                  if (iVar3 < 1) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                }
              }
              else {
                FUN_00a3796c(iVar2,&iStack_34);
                if (puVar1 == (undefined4 *)0x0) goto code_r0x0073820a;
code_r0x00738004:
                iVar2 = puVar1[4];
                uVar18 = *puVar1;
                if ((iVar2 == 0x34 || iVar2 == 0x66) || (iVar2 == 10)) {
                  iVar4 = (intptr_t)*(short *)(puVar1 + 5);
                  puVar1 = *(undefined4 **)(iVar10 + iRam007381dc);
                  iVar3 = func_0x00add6c8(*puVar1,iVar4,0);
                  if (iVar3 != 0) goto joined_r0x00737fa4;
                  if (iVar2 != 0x66) {
                    if (iVar2 != 0x34) {
                      if (iVar2 == 10) {
                        iVar4 = func_0x0072e758(param_1,10);
                      }
                    }
                    else {
                      iVar4 = func_0x007693a8(**(undefined4 **)(iVar10 + iRam0073859c),0x34);
                    }
                  }
                  else {
                    iVar4 = func_0x0075ab90(**(undefined4 **)(iVar10 + iRam00738598),0x66);
                  }
                  if (iVar4 < 1) goto joined_r0x00737fa4;
                  func_0x00a37978(&iStack_5c,iRam007381e0 + 0x738074,&iStack_34);
                  func_0x00a37990(&iStack_58,&iStack_9c);
                  iVar3 = func_0x0073cfa8(param_1,0,&iStack_58);
                  iVar5 = iStack_58 + -0xc;
                  if ((iVar5 != iVar13) &&
                     (iVar6 = FUN_00a3795c(iStack_58 + -4,0xffffffff), iVar6 < 1)) {
                    FUN_00a3796c(iVar5,&iStack_34);
                  }
                  if (iVar3 == 0) {
                    uVar16 = **(undefined4 **)(iVar10 + iRam00738598);
                    func_0x00a37990(&iStack_54,&iStack_9c);
                    iVar3 = func_0x0075ac3c(uVar16,0,&iStack_54,1);
                    iVar5 = iStack_54 + -0xc;
                    if ((iVar5 != iVar13) &&
                       (iVar6 = FUN_00a3795c(iStack_54 + -4,0xffffffff), iVar6 < 1)) {
                      FUN_00a3796c(iVar5,&iStack_34);
                    }
                    if (iVar3 != 0) {
                      func_0x00a37990(&iStack_50,iVar3);
                      func_0x00a379f4(&iStack_5c,&iStack_50);
                      iVar3 = iStack_50 + -0xc;
                      if ((iVar3 != iVar13) &&
                         (iVar5 = FUN_00a3795c(iStack_50 + -4,0xffffffff), iVar5 < 1)) {
                        FUN_00a3796c(iVar3,&iStack_34);
                      }
                    }
                    uVar16 = **(undefined4 **)(iVar10 + iRam0073859c);
                    func_0x00a37990(&iStack_4c,&iStack_9c);
                    iVar3 = func_0x0076ba70(uVar16,0,&iStack_4c);
                    iVar5 = iStack_4c + -0xc;
                    if ((iVar5 != iVar13) &&
                       (iVar6 = FUN_00a3795c(iStack_4c + -4,0xffffffff), iVar6 < 1)) {
                      FUN_00a3796c(iVar5,&iStack_34);
                    }
                    if (iVar3 != 0) {
                      func_0x00a37990(&iStack_48,iVar3 + 4);
                      func_0x00a379f4(&iStack_5c,&iStack_48);
                      iVar3 = iStack_48 + -0xc;
                      if ((iVar3 != iVar13) &&
                         (iVar5 = FUN_00a3795c(iStack_48 + -4,0xffffffff), iVar5 < 1)) {
                        FUN_00a3796c(iVar3,&iStack_34);
                      }
                    }
                  }
                  else {
                    func_0x00a37a18(&iStack_5c,iVar3 + 0x24);
                  }
                  func_0x00a37990(&iStack_44,&iStack_9c);
                  func_0x00a37978(&iStack_40,iRam007381e4 + 0x7380cc);
                  FUN_007469b4(param_1,uVar18,&iStack_44,&iStack_40,iVar2,(intptr_t)(short)iVar4,0);
                  iVar3 = iStack_40 + -0xc;
                  if ((iVar3 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar3,&iStack_34);
                  }
                  iVar3 = iStack_44 + -0xc;
                  if ((iVar3 != iVar13) &&
                     (iVar5 = FUN_00a3795c(iStack_44 + -4,0xffffffff), iVar5 < 1)) {
                    FUN_00a3796c(iVar3,&iStack_34);
                  }
                  uVar16 = *puVar1;
                  func_0x00a37990(&iStack_3c,&iStack_9c);
                  func_0x00a37990(&iStack_38,&iStack_5c);
                  func_0x00a37978(&iStack_34,iRam007381e8 + 0x73813a,&iStack_44);
                  func_0x00add928(uVar16,iVar4,iVar2,&iStack_3c,&iStack_38,&iStack_34,
                                  (intptr_t)(short)uVar18);
                  iVar2 = iStack_34 + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_40);
                  }
                  iVar2 = iStack_38 + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  iVar2 = iStack_3c + -0xc;
                  if ((iVar2 != iVar13) &&
                     (iVar3 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar3 < 1)) {
                    FUN_00a3796c(iVar2,&iStack_34);
                  }
                  iVar2 = iStack_5c + -0xc;
                  if (iVar2 == iVar13) goto joined_r0x00737fa4;
                  iVar3 = FUN_00a3795c(iStack_5c + -4,0xffffffff);
                  goto joined_r0x007382d6;
                }
              }
joined_r0x00737fa4:
              iVar2 = iStack_9c + -0xc;
              if ((iVar2 != iVar13) &&
                 (iVar13 = FUN_00a3795c(iStack_9c + -4,0xffffffff), iVar13 < 1)) {
                FUN_00a3796c(iVar2,&iStack_34);
              }
              piStack_e4 = (int *)((intptr_t)piStack_e4 + 1);
              iVar13 = *piStack_d0;
            } while ((uintptr_t)(piStack_e4) < (uintptr_t)(*piVar12 - iVar13 >> 2));
          }
          piStack_d0 = piStack_d0 + 5;
          iStack_b8 = iStack_b8 + 1;
          piVar12 = piVar12 + 5;
        } while (iStack_b8 != iVar8);
      }
      if (puVar19 != (undefined4 *)0x0) {
        iVar10 = *(int *)(iVar10 + iRam00738994);
        do {
          while( true ) {
            if (puStack_a4[2] != 0) {
              FUN_00a379c4();
            }
            iVar8 = puStack_a4[1] + -0xc;
            if ((iVar8 == iVar10) ||
               (iVar13 = FUN_00a3795c(puStack_a4[1] + -4,0xffffffff), 0 < iVar13)) break;
            FUN_00a3796c(iVar8,&iStack_34);
            puStack_a4 = puStack_a4 + 5;
            if (puVar19 == puStack_a4) {
              return;
            }
          }
          puStack_a4 = puStack_a4 + 5;
        } while (puVar19 != puStack_a4);
      }
    }
  }
  return;
}





/* WARNING: Possible PIC construction at 0x0073a0f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0073a15a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0073a184: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0073a196: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0073a1a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00739876: Changing call to branch */

static undefined4 auto_007395cc(int param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19){
  undefined4 *puVar1;
  ushort *puVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  ushort *puVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  undefined2 *puVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 *extraout_r3;
  int *piVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  int iVar31;
  undefined2 *puVar32;
  ushort *puVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined4 uVar37;
  ushort *puVar38;
  int iVar39;
  int iVar40;
  undefined8 uVar41;
  undefined1 uStack00000000;
  undefined1 uStack0000002e;
  undefined1 uStack0000002f;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  undefined1 uStack00000060;
  undefined1 uStack00000064;
  undefined1 uStack00000068;
  undefined1 uStack0000006c;
  undefined1 uStack00000070;
  undefined1 uStack00000074;
  undefined1 uStack00000078;
  undefined1 uStack0000007c;
  undefined1 uStack00000080;
  undefined1 uStack00000084;
  undefined1 uStack00000088;
  undefined1 uStack0000008c;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack00000098;
  undefined1 uStack0000009c;
  undefined1 uStack000000a0;
  undefined1 uStack000000a4;
  undefined1 uStack000000a8;
  undefined1 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 uStack000000b8;
  undefined1 uStack000000d4;
  undefined1 uStack00000114;
  undefined1 uStack00000118;
  undefined1 uStack0000011c;
  undefined1 uStack00000120;
  undefined1 uStack00000124;
  undefined1 uStack00000128;
  undefined1 uStack0000012c;
  undefined1 uStack00000130;
  undefined1 uStack00000134;
  int aiStack_224 [128];
  
  iVar13 = iRam00739794;
  iVar39 = iRam00739794 + 0x200;
  iVar35 = iRam00739794 + 0x200;
  iVar40 = iRam00739794 + 0x200;
  iVar34 = iRam00739794 + 0x200;
  iVar9 = iRam00739794 + 0x200;
  iVar10 = iRam00739794 + 0x200;
  iVar11 = iRam00739794 + 0x200;
  iVar12 = iRam00739794 + 0x200;
  iVar25 = iRam00739798 + 0x7395e6;
  *(undefined4 *)(&param_11 + iRam00739794) = param_2;
  uVar15 = *param_3;
  *(int *)(&param_5 + iRam00739794) = iVar25;
  *(undefined4 *)(&param_17 + iRam00739794) = 0;
  iVar16 = func_0x00998a68(uVar15,&param_17 + iRam00739794);
  if (iVar16 == 0) {
    func_0x0073a31e();
  }
  func_0x0064237c(&param_18 + iVar13,iVar16,4);
  uVar15 = func_0x00730050(*(undefined4 *)(&param_18 + iVar13));
  uVar3 = *(undefined1 *)(iVar16 + 4);
  puVar38 = (ushort *)(&uStack0000002e + iVar13);
  *(int *)(&param_13 + iVar13) = iVar16;
  *(undefined1 *)puVar38 = uVar3;
  uVar3 = *(undefined1 *)(iVar16 + 5);
  *(undefined4 *)(&param_18 + iVar13) = uVar15;
  (&uStack0000002f)[iVar13] = uVar3;
  uVar8 = *puVar38 << 8 | *puVar38 >> 8;
  *puVar38 = uVar8;
  iVar36 = (short)uVar8 + 1;
  iVar16 = func_0x00a37d78(iVar36);
  func_0x0064237c(iVar16,*(int *)(&param_13 + iVar13) + 6,iVar36);
  *(undefined1 *)(iVar16 + (short)uVar8) = 0;
  puVar22 = &uStack000000b8 + iVar13;
  *(undefined4 *)(&uStack00000078 + iVar13) = 0;
  *(undefined4 *)(&uStack0000007c + iVar13) = 0;
  *(undefined4 *)(&uStack00000074 + iVar13) = 0;
  *(undefined1 **)(&param_15 + iVar13) = puVar22;
  func_0x01639e3c(puVar22);
  puVar33 = (ushort *)(&uStack000000d4 + iVar13);
  *(ushort **)((intptr_t)aiStack_224 + iVar13 + 0x220) = puVar33;
  func_0x00a37978(&param_19 + iVar13,iVar16,puVar33);
  iVar36 = func_0x0163e324(puVar22,&param_19 + iVar13);
  iVar17 = *(int *)(&param_19 + iVar13);
  iVar25 = *(int *)(iVar25 + iRam0073979c);
  *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218) = iVar25;
  if (iVar17 + -0xc != iVar25) {
    func_0x0073a112();
  }
  if (iVar36 != 0) {
    func_0x00739f10();
  }
  *(undefined4 *)(&param_12 + iVar13) = 0;
  *(undefined1 **)(&param_14 + iVar13) = &uStack000000a0 + iVar13;
  func_0x00a37d84(iVar16);
  iVar16 = *(int *)(&param_14 + iVar13);
  puVar22 = &uStack000000a4 + iVar13;
  *(undefined1 **)((intptr_t)aiStack_224 + iVar13 + 0x21c) = puVar22;
  *(undefined4 *)(iVar16 + 4) = 0;
  *(undefined1 **)(&uStack000000ac + iVar13) = puVar22;
  *(undefined1 **)(&uStack000000b0 + iVar13) = puVar22;
  *(undefined4 *)(&uStack000000a8 + iVar13) = 0;
  *(undefined4 *)(iVar16 + 0x14) = 0;
  iVar25 = *(int *)(&param_18 + iVar13);
  uVar8 = *puVar38;
  iVar16 = *(int *)(&param_13 + iVar13) + (intptr_t)(short)uVar8;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214) = 4;
  *(int *)(&param_6 + iVar13) = (short)uVar8 + 5;
  if (*(int *)((intptr_t)aiStack_224 + iVar13 + 0x214) + -4 < iVar25) goto code_r0x007396dc;
code_r0x0073985a:
  func_0x006424a8(*(undefined4 *)(&param_13 + iVar13));
  if ((*(int *)(&param_12 + iVar13) != 0x32) && (*(int *)(&param_12 + iVar13) != 0x1e)) {
    puVar32 = *(undefined2 **)(&uStack000000ac + iVar13);
    if (puVar32 == *(undefined2 **)((intptr_t)aiStack_224 + iVar13 + 0x21c)) {
      iVar16 = -2;
      func_0x0073995e();
code_r0x0073a0fe:
      func_0x007322fc(puVar33,puVar32);
      do {
        iVar36 = *(int *)(&param_8 + iVar13) + (intptr_t)puVar38 * -0x14;
        piVar20 = *(int **)((intptr_t)aiStack_224 + iVar13 + 0x220);
        piVar20[1] = *(int *)(&param_9 + iVar13) + *(int *)(&param_7 + iVar13) * -0x14;
        piVar20[2] = *(int *)(&param_10 + iVar13) + iVar25 * -0x14;
        piVar18 = *(int **)(puVar33 + 10);
        piVar28 = *(int **)(puVar33 + 8);
        *piVar20 = iVar36;
        if (piVar28 == piVar18) {
          func_0x006e4f48(&uStack00000120 + iVar13,
                          *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220));
        }
        else {
          iVar17 = 0;
          if (piVar28 != (int *)0x0) {
            *piVar28 = iVar36;
            piVar28[1] = piVar20[1];
            iVar36 = piVar20[2];
            piVar28[2] = iVar36;
            iVar17 = *(int *)(puVar33 + 8);
            *(int *)(&param_8 + iVar13) = iVar36;
          }
          *(int *)(puVar33 + 8) = iVar17 + 0xc;
        }
        *(ushort **)(&uStack0000012c + iVar13) = puVar38;
        *(undefined4 *)(&uStack00000130 + iVar13) = *(undefined4 *)(&param_7 + iVar13);
        *(int *)(&uStack00000134 + iVar13) = iVar25;
        if (*(ushort **)(&uStack000000a8 + iVar13) == (ushort *)0x0) {
          puVar38 = *(ushort **)((intptr_t)aiStack_224 + iVar13 + 0x21c);
code_r0x00739b10:
          *(undefined1 **)(&uStack00000080 + iVar13) = &uStack00000070 + iVar13;
          *(undefined1 **)((intptr_t)aiStack_224 + iVar34) = &param_16 + iVar13;
          puVar38 = (ushort *)
                    func_0x007394d0(*(undefined4 *)(&param_14 + iVar13),puVar38,
                                    iRam00739b98 + 0x739b20,&uStack00000080 + iVar13);
        }
        else {
          puVar21 = *(ushort **)((intptr_t)aiStack_224 + iVar13 + 0x21c);
          puVar14 = *(ushort **)(&uStack000000a8 + iVar13);
          do {
            while (puVar38 = puVar14, *(int *)(puVar38 + 8) < *(int *)(&uStack00000070 + iVar13)) {
              puVar2 = puVar38 + 6;
              puVar38 = puVar21;
              puVar14 = *(ushort **)puVar2;
              if (*(ushort **)puVar2 == (ushort *)0x0) goto code_r0x00739a64;
            }
            puVar21 = puVar38;
            puVar14 = *(ushort **)(puVar38 + 4);
          } while (*(ushort **)(puVar38 + 4) != (ushort *)0x0);
code_r0x00739a64:
          if ((puVar38 == *(ushort **)((intptr_t)aiStack_224 + iVar13 + 0x21c)) ||
             (*(int *)(&uStack00000070 + iVar13) < *(int *)(puVar38 + 8))) goto code_r0x00739b10;
        }
        if (puVar33 != puVar38 + 10) {
          puVar29 = *(undefined2 **)(&uStack00000118 + iVar13);
          puVar32 = *(undefined2 **)(&uStack00000114 + iVar13);
          iVar25 = (intptr_t)puVar29 - (intptr_t)puVar32;
          uVar19 = iVar25 >> 1;
          puVar30 = *(undefined2 **)(puVar38 + 10);
          if ((uintptr_t)(*(int *)(puVar38 + 0xe) - (intptr_t)puVar30 >> 1) < uVar19) {
            if (uVar19 == 0) {
              *(undefined4 *)(&param_7 + iVar13) = 0;
            }
            else {
              if ((intptr_t)uVar19 < 0) {
                func_0x00a37bd8();
                if (*(int *)(&uStack00000048 + iVar13) + -0xc !=
                    *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) {
                  func_0x00643d4c(*(int *)(&uStack00000048 + iVar13) + -0xc,&uStack00000114 + iVar13
                                 );
                }
                do {
                  iVar39 = *(int *)(&uStack000000a8 + iVar13);
                  while (iVar39 != 0) {
                    func_0x0073444c(*(undefined4 *)(&param_14 + iVar13),
                                    *(undefined4 *)(iVar39 + 0xc));
                    iVar35 = *(int *)(iVar39 + 8);
                    if (*(int *)(iVar39 + 0x20) != 0) {
                      FUN_00a379c4();
                    }
                    if (*(int *)(iVar39 + 0x14) != 0) {
                      FUN_00a379c4();
                    }
                    FUN_00a379c4(iVar39);
                    iVar39 = iVar35;
                  }
                  func_0x0163c89c(*(undefined4 *)(&param_15 + iVar13));
                  if (*(int *)(&uStack00000074 + iVar13) != 0) {
                    FUN_00a379c4();
                  }
                  func_0x00a37984();
                  FUN_00a379c4(0);
                } while( true );
              }
              uVar15 = FUN_00a37a0c(iVar25);
              *(undefined4 *)(&param_7 + iVar13) = uVar15;
            }
            puVar30 = *(undefined2 **)(&param_7 + iVar13);
            for (; puVar32 != puVar29; puVar32 = puVar32 + 1) {
              if (puVar30 != (undefined2 *)0x0) {
                *puVar30 = *puVar32;
              }
              puVar30 = puVar30 + 1;
            }
            if (*(int *)(puVar38 + 10) != 0) {
              FUN_00a379c4();
            }
            iVar36 = *(int *)(&param_7 + iVar13);
            *(int *)(puVar38 + 10) = iVar36;
            puVar29 = (undefined2 *)(iVar36 + iVar25);
            *(undefined2 **)(puVar38 + 0xe) = puVar29;
          }
          else {
            iVar36 = *(int *)(puVar38 + 0xc) - (intptr_t)puVar30;
            *(int *)(&param_7 + iVar13) = *(int *)(puVar38 + 0xc);
            if ((uintptr_t)(iVar36 >> 1) < uVar19) {
              if (iVar36 >> 1 < 1) {
                puVar24 = *(undefined2 **)(&param_7 + iVar13);
              }
              else {
                puVar29 = *(undefined2 **)(&param_7 + iVar13);
                do {
                  uVar7 = *puVar32;
                  puVar32 = puVar32 + 1;
                  *puVar30 = uVar7;
                  puVar30 = puVar30 + 1;
                } while (puVar30 != puVar29);
                puVar30 = *(undefined2 **)(puVar38 + 10);
                puVar32 = *(undefined2 **)puVar33;
                iVar36 = *(int *)(puVar38 + 0xc) - (intptr_t)puVar30;
                puVar29 = *(undefined2 **)(puVar33 + 2);
                puVar24 = *(undefined2 **)(puVar38 + 0xc);
              }
              puVar32 = (undefined2 *)((intptr_t)puVar32 + iVar36);
              if (puVar29 != puVar32) {
                do {
                  if (puVar24 != (undefined2 *)0x0) {
                    *puVar24 = *puVar32;
                  }
                  puVar32 = puVar32 + 1;
                  puVar24 = puVar24 + 1;
                } while (puVar29 != puVar32);
                puVar30 = *(undefined2 **)(puVar38 + 10);
              }
            }
            else {
              puVar29 = (undefined2 *)((intptr_t)puVar30 + iVar25);
              if ((intptr_t)uVar19 < 1) goto code_r0x00739ade;
              do {
                uVar7 = *puVar32;
                puVar32 = puVar32 + 1;
                *puVar30 = uVar7;
                puVar30 = puVar30 + 1;
              } while (puVar30 != puVar29);
              puVar30 = *(undefined2 **)(puVar38 + 10);
            }
            puVar29 = (undefined2 *)((intptr_t)puVar30 + iVar25);
          }
code_r0x00739ade:
          *(undefined2 **)(puVar38 + 0xc) = puVar29;
        }
        func_0x007112c8(puVar38 + 0x10,&uStack00000120 + iVar13);
        *(undefined4 *)(puVar38 + 0x16) = *(undefined4 *)(puVar33 + 0xc);
        *(undefined4 *)(puVar38 + 0x18) = *(undefined4 *)(puVar33 + 0xe);
        *(undefined4 *)(puVar38 + 0x1a) = *(undefined4 *)(puVar33 + 0x10);
        if (*(int *)(puVar33 + 6) != 0) {
          FUN_00a379c4();
        }
        if (*(int *)puVar33 != 0) {
          FUN_00a379c4();
        }
        while( true ) {
          iVar25 = *(int *)(&param_18 + iVar13);
          do {
            iVar16 = iVar16 + 4;
            *(int *)((intptr_t)aiStack_224 + iVar13 + 0x214) =
                 *(int *)((intptr_t)aiStack_224 + iVar13 + 0x214) + 4;
            if (iVar25 <= *(int *)((intptr_t)aiStack_224 + iVar13 + 0x214) + -4) goto code_r0x0073985a;
code_r0x007396dc:
            if (*(int *)(&param_17 + iVar13) <=
                *(int *)(&param_6 + iVar13) + *(int *)((intptr_t)aiStack_224 + iVar13 + 0x214))
            goto code_r0x0073985a;
            bVar4 = *(byte *)(iVar16 + 6);
            puVar38 = (ushort *)(uintptr_t)bVar4;
            bVar5 = *(byte *)(iVar16 + 7);
            puVar33 = (ushort *)(uintptr_t)bVar5;
            cVar6 = *(char *)(iVar16 + 8);
            iVar36 = 0;
            if ((intptr_t)*(char *)(iVar16 + 9) <
                *(int *)(&uStack00000078 + iVar13) - *(int *)(&uStack00000074 + iVar13) >> 2) {
              iVar36 = (intptr_t)*(char *)(iVar16 + 9) << 2;
            }
            func_0x00642448(&uStack00000090 + iVar13,iRam007397a0 + 0x739710,
                            *(undefined4 *)(*(int *)(&uStack00000074 + iVar13) + iVar36));
            uVar15 = func_0x00ee6be8();
            *(undefined1 **)((intptr_t)aiStack_224 + iVar39) = &uStack00000068 + iVar13;
            *(undefined1 **)((intptr_t)aiStack_224 + iVar13 + 0x204) = &uStack0000006c + iVar13;
            func_0x00ee677c(uVar15,iRam007397a4 + 0x739726,iRam007397a8 + 0x739728,
                            &uStack00000090 + iVar13);
            iVar36 = *(int *)(&uStack00000068 + iVar13);
          } while (iVar36 < 1);
          iVar17 = (intptr_t)(char)bVar4 + *(int *)(&param_12 + iVar13) + -1;
          iVar25 = (char)bVar5 + -1;
          iVar26 = (intptr_t)cVar6 + *(int *)(&param_12 + iVar13) + -1;
          *(int *)(&param_9 + iVar13) = iVar25;
          *(int *)(&param_8 + iVar13) = iVar17;
          *(int *)(&param_10 + iVar13) = iVar26;
          puVar38 = (ushort *)FUN_00a37b20(iVar17,0x14);
          iVar17 = FUN_00a37b20(iVar25,0x14);
          *(int *)(&param_7 + iVar13) = iVar17;
          iVar25 = FUN_00a37b20(iVar26,0x14);
          puVar22 = (undefined1 *)((intptr_t)puVar38 + iRam007397ac * iVar25 + iVar17 * 100);
          *(undefined1 **)(&uStack00000070 + iVar13) = puVar22;
          if (*(int *)(&uStack000000a8 + iVar13) == 0) break;
          iVar17 = *(int *)(&uStack000000a8 + iVar13);
          iVar26 = *(int *)((intptr_t)aiStack_224 + iVar13 + 0x21c);
          do {
            while (iVar31 = iVar17, *(int *)(iVar31 + 0x10) < (intptr_t)puVar22) {
              piVar18 = (int *)(iVar31 + 0xc);
              iVar17 = *piVar18;
              iVar31 = iVar26;
              if (*piVar18 == 0) goto code_r0x007397c4;
            }
            iVar17 = *(int *)(iVar31 + 8);
            iVar26 = iVar31;
          } while (*(int *)(iVar31 + 8) != 0);
code_r0x007397c4:
          if ((iVar31 == *(int *)((intptr_t)aiStack_224 + iVar13 + 0x21c)) ||
             ((intptr_t)puVar22 < *(int *)(iVar31 + 0x10))) break;
          puVar29 = *(undefined2 **)((intptr_t)aiStack_224 + iVar13 + 0x220);
          uVar15 = *(undefined4 *)(&uStack0000006c + iVar13);
          *puVar29 = 0;
          func_0x009c7a50(puVar29,iVar36,uVar15);
          puVar32 = *(undefined2 **)(iVar31 + 0x18);
          if (puVar32 == *(undefined2 **)(iVar31 + 0x1c)) {
            func_0x007322fc(iVar31 + 0x14,*(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220));
          }
          else {
            iVar36 = 0;
            if (puVar32 != (undefined2 *)0x0) {
              *puVar32 = *puVar29;
              iVar36 = *(int *)(iVar31 + 0x18);
            }
            *(int *)(iVar31 + 0x18) = iVar36 + 2;
          }
          puVar38 = (ushort *)(*(int *)(&param_8 + iVar13) + (intptr_t)puVar38 * -0x14);
          puVar33 = (ushort *)(&uStack00000114 + iVar13);
          *(ushort **)(&uStack00000114 + iVar13) = puVar38;
          *(int *)(&uStack00000118 + iVar13) =
               *(int *)(&param_9 + iVar13) + *(int *)(&param_7 + iVar13) * -0x14;
          *(int *)(&uStack0000011c + iVar13) = *(int *)(&param_10 + iVar13) + iVar25 * -0x14;
          puVar27 = *(undefined4 **)(iVar31 + 0x24);
          if (puVar27 == *(undefined4 **)(iVar31 + 0x28)) {
            func_0x006e4f48(iVar31 + 0x20,puVar33);
          }
          else {
            iVar25 = 0;
            if (puVar27 != (undefined4 *)0x0) {
              *puVar27 = (undefined4)(uintptr_t)(puVar38);
              puVar27[1] = *(undefined4 *)(&uStack00000118 + iVar13);
              puVar27[2] = *(undefined4 *)(&uStack0000011c + iVar13);
              iVar25 = *(int *)(iVar31 + 0x24);
            }
            *(int *)(iVar31 + 0x24) = iVar25 + 0xc;
          }
        }
        puVar33 = (ushort *)(&uStack00000114 + iVar13);
        puVar32 = (undefined2 *)(&uStack00000064 + iVar13);
        *(undefined4 *)(&uStack00000114 + iVar13) = 0;
        *(undefined4 *)(&uStack00000118 + iVar13) = 0;
        *(undefined4 *)(&uStack0000011c + iVar13) = 0;
        *(undefined4 *)(&uStack00000120 + iVar13) = 0;
        *(undefined4 *)(&uStack00000124 + iVar13) = 0;
        *(undefined4 *)(&uStack00000128 + iVar13) = 0;
        *(undefined4 *)(&uStack0000012c + iVar13) = 0;
        *(undefined4 *)(&uStack00000130 + iVar13) = 0;
        *(undefined4 *)(&uStack00000134 + iVar13) = 0;
        *puVar32 = 0;
        func_0x009c7a50(puVar32,iVar36,*(undefined4 *)(&uStack0000006c + iVar13));
        puVar29 = *(undefined2 **)(&uStack00000118 + iVar13);
        if (*(undefined2 **)(&uStack0000011c + iVar13) == puVar29) goto code_r0x0073a0fe;
        iVar36 = 0;
        if (puVar29 != (undefined2 *)0x0) {
          *puVar29 = *puVar32;
          iVar36 = *(int *)(&uStack00000118 + iVar13);
        }
        *(int *)(&uStack00000118 + iVar13) = iVar36 + 2;
      } while( true );
    }
    uVar15 = FUN_00a37a0c(0xb0);
    func_0x00de0234();
    *(undefined4 *)(&uStack00000090 + iVar13) = uVar15;
    func_0x00de136c(uVar15,puVar32 + 10,puVar32 + 0x10,1);
    iVar39 = *(int *)(&uStack00000090 + iVar13);
    *(undefined1 *)(iVar39 + 0x70) = 1;
    func_0x00a37990(&uStack00000070 + iVar13,*(undefined4 *)(&param_11 + iVar13));
    puVar27 = *(undefined4 **)(*(int *)(&param_5 + iVar13) + iRam00739b90);
    uVar15 = func_0x009ff1b0(*puVar27);
    uVar37 = *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220);
    func_0x00a37978(uVar37,uVar15,&uStack00000080 + iVar13);
    uVar41 = func_0x009ff194(*puVar27);
    *(int *)((intptr_t)aiStack_224 + iVar13 + 0x208) = (intptr_t)uVar41;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x20c) = 0;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar35) = &uStack00000070 + iVar13;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x204) = uVar37;
    func_0x00de1f80(iVar39,(intptr_t)((ulonglong)uVar41 >> 0x20),0xffffffff,0xffffffff);
    if (*(int *)(&uStack000000d4 + iVar13) + -0xc != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) {
      func_0x0073a266();
    }
    if (*(int *)(&uStack00000070 + iVar13) + -0xc != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) {
      func_0x0073a2bc();
    }
    puVar27 = *(undefined4 **)(param_1 + 0x44);
    if (puVar27 == *(undefined4 **)(param_1 + 0x48)) {
      func_0x0073a2da();
      puVar27 = extraout_r3;
    }
    iVar39 = 0;
    if (puVar27 != (undefined4 *)0x0) {
      *puVar27 = *(undefined4 *)(&uStack00000090 + iVar13);
      iVar39 = *(int *)(param_1 + 0x44);
    }
    *(int *)(param_1 + 0x44) = iVar39 + 4;
    iVar39 = **(int **)(*(int *)(&param_5 + iVar13) + iRam00739b94);
    if (iVar39 != 0) {
      func_0x00a37990(&uStack00000114 + iVar13,*(undefined4 *)(&param_11 + iVar13));
      *(undefined4 *)((intptr_t)aiStack_224 + iVar40) = 1;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x204) = 0;
      func_0x00a47358(iVar39,&uStack00000114 + iVar13,1);
      if (*(int *)(&uStack00000114 + iVar13) + -0xc != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218))
      {
        func_0x0073a1c0();
      }
    }
    goto code_r0x0073995c;
  }
  if (**(int **)(*(int *)(&param_5 + iVar13) + iRam00739b9c) == 0) {
    uVar15 = 0xfffffffc;
  }
  else {
    func_0x0064240c(*(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220),0,0x40);
    uVar15 = FUN_00a37a0c(0x94);
    *(undefined4 *)(&param_6 + iVar13) = uVar15;
    func_0x00751e68();
    iVar39 = *(int *)(&uStack000000ac + iVar13);
    iVar35 = 1;
    if (iVar39 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x21c)) {
      do {
        uVar37 = *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220);
        func_0x0064240c(uVar37,0,0x40);
        uVar15 = **(undefined4 **)(&param_11 + iVar13);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214) = uVar15;
        func_0x00642448(uVar37,iRam00739ef8 + 0x739c9c,uVar15,iVar35);
        uVar15 = FUN_00a37a0c(0xb0);
        func_0x00de0234();
        *(undefined4 *)(&uStack00000070 + iVar13) = uVar15;
        func_0x00de136c(uVar15,iVar39 + 0x14,iVar39 + 0x20,1);
        piVar18 = (int *)(&uStack00000048 + iVar13);
        puVar27 = (undefined4 *)(&uStack00000080 + iVar13);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214) =
             *(undefined4 *)(&uStack00000070 + iVar13);
        func_0x00a37978(piVar18,uVar37,puVar27);
        puVar23 = *(undefined4 **)(*(int *)(&param_5 + iVar13) + iRam00739efc);
        uVar15 = func_0x009ff1b0(*puVar23);
        piVar20 = (int *)(&uStack0000004c + iVar13);
        puVar1 = (undefined4 *)(&uStack00000090 + iVar13);
        func_0x00a37978(piVar20,uVar15,puVar1);
        uVar41 = func_0x009ff194(*puVar23);
        *(int **)((intptr_t)aiStack_224 + iVar13 + 0x204) = piVar20;
        *(int *)((intptr_t)aiStack_224 + iVar13 + 0x208) = (intptr_t)uVar41;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x20c) = 0;
        *(int **)((intptr_t)aiStack_224 + iVar10) = piVar18;
        func_0x00de1f80(*(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214),
                        (intptr_t)((ulonglong)uVar41 >> 0x20),0xffffffff,0xffffffff);
        iVar40 = *piVar20 + -0xc;
        if ((iVar40 == *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) ||
           (iVar34 = FUN_00a3795c(*piVar20 + -4,0xffffffff), 0 < iVar34)) {
          iVar40 = *piVar18;
          iVar34 = iVar40 + -0xc;
          if (iVar34 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) goto code_r0x00739d4e;
code_r0x00739bae:
          puVar23 = *(undefined4 **)(param_1 + 0x44);
          if (*(undefined4 **)(param_1 + 0x48) != puVar23) goto code_r0x00739bbc;
code_r0x00739d74:
          func_0x00732390(param_1 + 0x40,&uStack00000070 + iVar13);
        }
        else {
          FUN_00a3796c(iVar40,&uStack00000114 + iVar13);
          iVar40 = *piVar18;
          iVar34 = iVar40 + -0xc;
          if (iVar34 == *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) goto code_r0x00739bae;
code_r0x00739d4e:
          iVar40 = FUN_00a3795c(iVar40 + -4,0xffffffff);
          if (0 < iVar40) goto code_r0x00739bae;
          FUN_00a3796c(iVar34,&uStack00000114 + iVar13);
          puVar23 = *(undefined4 **)(param_1 + 0x44);
          if (*(undefined4 **)(param_1 + 0x48) == puVar23) goto code_r0x00739d74;
code_r0x00739bbc:
          iVar40 = 0;
          if (puVar23 != (undefined4 *)0x0) {
            *puVar23 = *(undefined4 *)(&uStack00000070 + iVar13);
            iVar40 = *(int *)(param_1 + 0x44);
          }
          *(int *)(param_1 + 0x44) = iVar40 + 4;
        }
        uVar15 = func_0x00adc500(**(undefined4 **)(*(int *)(&param_5 + iVar13) + iRam00739eec),
                                 uRam00739ef0);
        func_0x00642448(&uStack00000114 + iVar13,iRam00739ef4 + 0x739be6,uVar15,iVar35);
        *(undefined4 *)(&uStack0000008c + iVar13) = 0x3f800000;
        *puVar27 = 0;
        *(undefined4 *)(&uStack00000084 + iVar13) = 0;
        *(undefined4 *)(&uStack00000088 + iVar13) = 0;
        func_0x00e5b780(puVar1,0,0);
        piVar18 = (int *)(&uStack00000050 + iVar13);
        *puVar27 = *puVar1;
        *(undefined4 *)(&uStack00000084 + iVar13) = *(undefined4 *)(&uStack00000094 + iVar13);
        *(undefined4 *)(&uStack00000088 + iVar13) = *(undefined4 *)(&uStack00000098 + iVar13);
        *(undefined4 *)(&uStack0000008c + iVar13) = *(undefined4 *)(&uStack0000009c + iVar13);
        *(int *)((intptr_t)aiStack_224 + iVar13 + 0x214) = iVar39 + 0x2c;
        func_0x00a37978(piVar18,&uStack00000114 + iVar13,&uStack00000068 + iVar13);
        piVar20 = (int *)(&uStack00000054 + iVar13);
        func_0x00a37978(piVar20,*(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x220),
                        &uStack0000006c + iVar13);
        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x204) = 0xffffffff;
        *(undefined4 **)((intptr_t)aiStack_224 + iVar9) = puVar27;
        func_0x0075541c(*(undefined4 *)(&param_6 + iVar13),
                        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214),piVar18,piVar20);
        iVar40 = *piVar20 + -0xc;
        if ((iVar40 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
           (iVar34 = FUN_00a3795c(*piVar20 + -4,0xffffffff), iVar34 < 1)) {
          FUN_00a3796c(iVar40,puVar1);
        }
        iVar40 = *piVar18 + -0xc;
        if ((iVar40 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
           (iVar34 = FUN_00a3795c(*piVar18 + -4,0xffffffff), iVar34 < 1)) {
          FUN_00a3796c(iVar40,puVar1);
        }
        iVar35 = iVar35 + 1;
        iVar39 = FUN_00a37a00(iVar39);
      } while (iVar39 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x21c));
    }
    func_0x0064240c(&uStack00000114 + iVar13,0,0x100);
    uVar15 = **(undefined4 **)(&param_11 + iVar13);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x214) = uVar15;
    func_0x00642448(&uStack00000114 + iVar13,iRam00739f00 + 0x739e10,uVar15);
    func_0x00a37978(&uStack00000058 + iVar13,&uStack00000114 + iVar13,&uStack00000054 + iVar13);
    func_0x00a37990(&uStack0000005c + iVar13,*(undefined4 *)(&param_11 + iVar13));
    puVar27 = *(undefined4 **)(*(int *)(&param_5 + iVar13) + iRam00739f04);
    uVar15 = func_0x0093eff8(*puVar27);
    uVar37 = func_0x0093f8dc(*puVar27);
    puVar22 = &uStack0000006c + iVar13;
    func_0x00a37978(&uStack00000060 + iVar13,uVar37,puVar22);
    func_0x00a37978(&uStack00000064 + iVar13,iRam00739f08 + 0x739e5c,&uStack00000070 + iVar13);
    func_0x00a37978(&uStack00000068 + iVar13,iRam00739f0c + 0x739e6a,&uStack00000080 + iVar13);
    *(undefined1 **)((intptr_t)aiStack_224 + iVar11) = &uStack00000060 + iVar13;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar13 + 0x208) = &uStack00000068 + iVar13;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar13 + 0x204) = &uStack00000064 + iVar13;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x20c) = 0x69;
    iVar39 = func_0x00753d0c(*(undefined4 *)(&param_6 + iVar13),&uStack00000058 + iVar13,
                             &uStack0000005c + iVar13,uVar15);
    iVar35 = *(int *)(&uStack00000068 + iVar13) + -0xc;
    if ((iVar35 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
       (iVar40 = FUN_00a3795c(*(int *)(&uStack00000068 + iVar13) + -4,0xffffffff), iVar40 < 1)) {
      FUN_00a3796c(iVar35,&uStack00000090 + iVar13);
    }
    iVar35 = *(int *)(&uStack00000064 + iVar13) + -0xc;
    if ((iVar35 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
       (iVar40 = FUN_00a3795c(*(int *)(&uStack00000064 + iVar13) + -4,0xffffffff), iVar40 < 1)) {
      FUN_00a3796c(iVar35,&uStack00000090 + iVar13);
    }
    iVar35 = *(int *)(&uStack00000060 + iVar13) + -0xc;
    if ((iVar35 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
       (iVar40 = FUN_00a3795c(*(int *)(&uStack00000060 + iVar13) + -4,0xffffffff), iVar40 < 1)) {
      FUN_00a3796c(iVar35,&uStack00000090 + iVar13);
    }
    iVar35 = *(int *)(&uStack0000005c + iVar13) + -0xc;
    if ((iVar35 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
       (iVar40 = FUN_00a3795c(*(int *)(&uStack0000005c + iVar13) + -4,0xffffffff), iVar40 < 1)) {
      FUN_00a3796c(iVar35,&uStack00000090 + iVar13);
    }
    iVar35 = *(int *)(&uStack00000058 + iVar13) + -0xc;
    if ((iVar35 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
       (iVar40 = FUN_00a3795c(*(int *)(&uStack00000058 + iVar13) + -4,0xffffffff), iVar40 < 1)) {
      FUN_00a3796c(iVar35,&uStack00000090 + iVar13);
    }
    if (iVar39 == 0) {
      uVar37 = *(undefined4 *)(&param_6 + iVar13);
      uVar15 = 0xfffffffd;
      func_0x007522e0(uVar37);
      FUN_00a379c4(uVar37);
    }
    else {
      puVar27 = *(undefined4 **)(*(int *)(&param_5 + iVar13) + iRam0073a2b4);
      iVar39 = func_0x0075c428(*puVar27);
      if (iVar39 != 0) {
        uVar15 = func_0x0075c428(*puVar27);
        func_0x00772dec(uVar15,*(undefined4 *)(&param_6 + iVar13));
      }
      iVar39 = **(int **)(*(int *)(&param_5 + iVar13) + iRam0073a2b8);
      if (iVar39 != 0) {
        func_0x00a37990(puVar22,*(undefined4 *)(&param_11 + iVar13));
        *(undefined4 *)((intptr_t)aiStack_224 + iVar12) = 1;
        *(undefined4 *)((intptr_t)aiStack_224 + iVar13 + 0x204) = 0;
        func_0x00a47358(iVar39,puVar22,1);
        iVar39 = *(int *)(&uStack0000006c + iVar13) + -0xc;
        if ((iVar39 != *(int *)((intptr_t)aiStack_224 + iVar13 + 0x218)) &&
           (iVar35 = FUN_00a3795c(*(int *)(&uStack0000006c + iVar13) + -4,0xffffffff), iVar35 < 1))
        {
          FUN_00a3796c(iVar39,&uStack00000090 + iVar13);
        }
      }
code_r0x0073995c:
      uVar15 = 0;
    }
  }
  if (*(int *)(&uStack000000a8 + iVar13) != 0) {
    uVar37 = *(undefined4 *)(&param_14 + iVar13);
    iVar39 = *(int *)(&uStack000000a8 + iVar13);
    do {
      func_0x0073444c(uVar37,*(undefined4 *)(iVar39 + 0xc));
      iVar35 = *(int *)(iVar39 + 8);
      if (*(int *)(iVar39 + 0x20) != 0) {
        FUN_00a379c4();
      }
      if (*(int *)(iVar39 + 0x14) != 0) {
        FUN_00a379c4();
      }
      FUN_00a379c4(iVar39);
      iVar39 = iVar35;
    } while (iVar35 != 0);
  }
  func_0x0163c89c(*(undefined4 *)(&param_15 + iVar13));
  if (*(int *)(&uStack00000074 + iVar13) != 0) {
    FUN_00a379c4();
  }
  return uVar15;
}





static void auto_0072ee78(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined4 param_10, undefined4 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16){
  undefined4 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined1 uStack00000000;
  undefined1 uStack0000012c;
  char acStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar9 = iRam0072f17c;
  iVar10 = iRam0072f17c + 0x7fffffd8;
  iVar18 = iRam0072f17c + 0x7fffffd8;
  iVar4 = iRam0072f17c + 0x7fffffd8;
  iVar11 = iRam0072f17c + 0x7fffffd8;
  iVar5 = iRam0072f17c + 0x7fffffd8;
  iVar6 = iRam0072f17c + 0x7fffffd8;
  iVar16 = iRam0072f17c + 0x7fffffd8;
  iVar21 = iRam0072f17c + 0x7fffffd8;
  iVar7 = iRam0072f17c + 0x7fffffd8;
  iVar8 = iRam0072f17c + 0x7fffffd8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0072f17c + 0x7fffffe8) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0072f17c + 0x7fffffec) = param_4;
  cVar3 = *(char *)((intptr_t)register0x00000054 + iRam0072f17c + 0x458);
  iVar19 = iRam0072f180 + 0x72ee9c;
  piVar12 = *(int **)(iVar19 + iRam0072f184);
  *(int **)(&param_5 + iRam0072f17c) = piVar12;
  iVar13 = *piVar12;
  *(int *)((intptr_t)aiStack_7ffffffc + iRam0072f17c + 0x7ffffff4) = iVar13;
  if (iVar13 == 0) {
    return;
  }
  puVar1 = (undefined4 *)(&param_12 + iRam0072f17c);
  *(int *)(&param_9 + iRam0072f17c) = (intptr_t)register0x00000054 + iRam0072f17c + 0x32c;
  func_0x00a37978(puVar1,iRam0072f188 + 0x72eebc,(intptr_t)register0x00000054 + iRam0072f17c + 0x32c);
  if (*(int *)((intptr_t)register0x00000054 + iVar9 + 0x460) == 1) {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f194);
    func_0x00a379e8(puVar1,iRam0072f1b0 + 0x72f168,0x1a);
  }
  uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
  puVar2 = &param_16 + iVar9;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar14;
  func_0x00642448(puVar2,iRam0072f18c + 0x72eedc,*(undefined4 *)(&param_12 + iVar9));
  puVar15 = *(undefined4 **)(iVar19 + iRam0072f190);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
       *(undefined4 *)(iVar19 + iRam0072f194);
  iVar10 = func_0x00ea5a2c(*puVar15,puVar2);
  if (iVar10 == 0) {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f194);
    func_0x00ea57b8(*puVar15,puVar2);
  }
  puVar2 = &uStack0000012c + iVar9;
  func_0x0064240c(puVar2,0,0x100);
  *(int *)(&param_6 + iVar9) = (intptr_t)register0x00000054 + iVar9 + 0x22c;
  func_0x0064240c((intptr_t)register0x00000054 + iVar9 + 0x22c,0,0x100);
  if (cVar3 == '\0') {
    uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar14;
    uVar17 = **(undefined4 **)((intptr_t)register0x00000054 + iVar9 + 0x454);
    uVar14 = *(undefined4 *)(&param_12 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) = uVar17;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar17;
    func_0x00642448(puVar2,iRam0072f1a0 + 0x72f082,uVar14);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f194);
    uVar22 = func_0x00ea5b8c(*puVar15,puVar2);
    if ((intptr_t)uVar22 != 0) {
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
           *(undefined4 *)(iVar19 + iRam0072f194);
      goto code_r0x0072f0a6;
    }
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
         **(undefined4 **)(&param_5 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f344);
    uVar22 = func_0x0081345c(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),
                             (intptr_t)((ulonglong)uVar22 >> 0x20),
                             *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                             *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
    if ((intptr_t)uVar22 == 0) {
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
           **(undefined4 **)(&param_5 + iVar9);
      uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar16) = *(undefined4 *)(param_1 + 400);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
           *(undefined4 *)(iVar19 + iRam0072f344);
      func_0x0082585c(uVar14,(intptr_t)((ulonglong)uVar22 >> 0x20),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
    }
    uVar17 = *(undefined4 *)(&param_6 + iVar9);
    uVar14 = *(undefined4 *)(&param_12 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
         **(undefined4 **)((intptr_t)register0x00000054 + iVar9 + 0x454);
    func_0x00642448(uVar17,iRam0072f348 + 0x72f1fe,uVar14);
    uVar14 = *puVar15;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f344);
    func_0x00ea6074(uVar14,uVar17,puVar2);
    uVar17 = *(undefined4 *)(&param_9 + iVar9);
    uVar14 = **(undefined4 **)(&param_5 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f344);
    func_0x00a37990(uVar17,*(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x454));
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar21) = uVar17;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = 0;
    func_0x00819318(uVar14,extraout_r1_00,
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
    iVar18 = *(int *)(iVar19 + iRam0072f344);
    iVar10 = *(int *)((intptr_t)register0x00000054 + iVar9 + 0x32c) + -0xc;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) = iVar18;
    uVar14 = extraout_r1_01;
    if (iVar10 != iVar18) {
      func_0x00643d4c(iVar10,&param_15 + iVar9);
      uVar14 = extraout_r1_02;
    }
  }
  else {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) =
         *(undefined4 *)(iVar19 + iRam0072f194);
    func_0x00a37990(&param_13 + iVar9,*(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x454));
    uVar22 = func_0x0073cfa8(param_1,1,&param_13 + iVar9);
    uVar14 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
    iVar10 = (intptr_t)uVar22;
    iVar11 = *(int *)(&param_13 + iVar9);
    iVar16 = *(int *)(iVar19 + iRam0072f194);
    iVar21 = iVar11 + -0xc;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) = iVar16;
    if (iVar21 != iVar16) {
      uVar22 = FUN_00a3795c(iVar11 + -4,0xffffffff);
      uVar14 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
      if ((intptr_t)uVar22 < 1) {
        FUN_00a3796c(iVar21,*(undefined4 *)(&param_9 + iVar9));
        uVar14 = extraout_r1_06;
      }
    }
    if (iVar10 == 0) goto code_r0x0072f0a6;
    uVar17 = **(undefined4 **)(&param_5 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar17;
    uVar22 = func_0x0081345c(uVar17,uVar14,
                             *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                             *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
    if ((intptr_t)uVar22 == 0) {
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
           **(undefined4 **)(&param_5 + iVar9);
      uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) = *(undefined4 *)(param_1 + 400);
      func_0x0082585c(uVar14,(intptr_t)((ulonglong)uVar22 >> 0x20),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
    }
    iVar11 = *(int *)(iVar10 + 0xc);
    *(int *)(&param_8 + iVar9) = iVar10 + 4;
    if (iVar11 != iVar10 + 4) {
      iVar10 = iRam0072f198 + 0x72ef88;
      *(int *)(&param_7 + iVar9) = iRam0072f19c + 0x72ef8e;
      do {
        iVar16 = *(int *)(iVar11 + 0x14);
        uVar20 = 0;
        if ((*(int *)(iVar11 + 0x18) - iVar16 >> 2) * 0x38e38e39 != 0) {
          do {
            uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar18) =
                 *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar14;
            iVar21 = uVar20 * 0x24;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) =
                 *(undefined4 *)(iVar16 + iVar21);
            func_0x00642448(puVar2,iVar10,*puVar1);
            iVar16 = func_0x00ea5b8c(*puVar15,puVar2);
            if (iVar16 == 0) {
              uVar14 = *(undefined4 *)(&param_6 + iVar9);
              func_0x00642448(uVar14,*(undefined4 *)(&param_7 + iVar9),
                              *(undefined4 *)(*(int *)(iVar11 + 0x14) + iVar21));
              func_0x00ea6074(*puVar15,uVar14,puVar2);
              piVar12 = (int *)(&param_14 + iVar9);
              iVar16 = *(int *)(iVar11 + 0x14);
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
                   **(undefined4 **)(&param_5 + iVar9);
              func_0x00a37990(piVar12,iVar16 + iVar21);
              *(int **)((intptr_t)aiStack_7ffffffc + iVar4) = piVar12;
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = 0;
              func_0x00819318(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),
                              extraout_r1,
                              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
              iVar16 = *piVar12 + -0xc;
              if ((iVar16 != *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8)) &&
                 (iVar21 = FUN_00a3795c(*piVar12 + -4,0xffffffff), iVar21 < 1)) {
                FUN_00a3796c(iVar16,*(undefined4 *)(&param_9 + iVar9));
              }
            }
            iVar16 = *(int *)(iVar11 + 0x14);
            uVar20 = uVar20 + 1;
          } while (uVar20 < (uintptr_t)((*(int *)(iVar11 + 0x18) - iVar16 >> 2) * 0x38e38e39));
        }
        iVar11 = FUN_00a37a00(iVar11);
      } while (iVar11 != *(int *)(&param_8 + iVar9));
    }
    uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar14;
    uVar14 = *(undefined4 *)(&param_9 + iVar9);
    func_0x00642448(uVar14,iRam0072f1a8 + 0x72f0f8,*(undefined4 *)(&param_12 + iVar9));
    iVar10 = func_0x00ea5b8c(*puVar15,uVar14);
    if (iVar10 == 0) {
      func_0x00ea57b8(*puVar15,*(undefined4 *)(&param_9 + iVar9));
    }
    uVar14 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar14;
    uVar17 = **(undefined4 **)((intptr_t)register0x00000054 + iVar9 + 0x454);
    uVar14 = *(undefined4 *)(&param_12 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) = uVar17;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar17;
    func_0x00642448(puVar2,iRam0072f1ac + 0x72f124,uVar14);
    uVar22 = func_0x00ea5b8c(*puVar15,puVar2);
    uVar14 = (uintptr_t)((ulonglong)uVar22 >> 0x20);
    if ((intptr_t)uVar22 == 0) {
      uVar17 = *(undefined4 *)(&param_6 + iVar9);
      uVar14 = *(undefined4 *)(&param_12 + iVar9);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) =
           **(undefined4 **)((intptr_t)register0x00000054 + iVar9 + 0x454);
      func_0x00642448(uVar17,iRam0072f34c + 0x72f268,uVar14);
      func_0x00ea6074(*puVar15,uVar17,puVar2);
      uVar14 = **(undefined4 **)(&param_5 + iVar9);
      func_0x00a37990(&param_15 + iVar9,*(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x454));
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar7) = &param_15 + iVar9;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = 0;
      func_0x00819318(uVar14,extraout_r1_03,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
      uVar14 = extraout_r1_04;
      if (*(int *)(&param_15 + iVar9) + -0xc != *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8)
         ) {
        func_0x00643d4c(*(int *)(&param_15 + iVar9) + -0xc,&param_14 + iVar9);
        uVar14 = extraout_r1_05;
      }
    }
  }
  func_0x008131bc(**(undefined4 **)(&param_5 + iVar9),uVar14,
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8),
                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec));
code_r0x0072f0a6:
  iVar10 = *(int *)(&param_12 + iVar9) + -0xc;
  if ((iVar10 != *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8)) &&
     (iVar18 = FUN_00a3795c(*(int *)(&param_12 + iVar9) + -4,0xffffffff), iVar18 < 1)) {
    FUN_00a3796c(iVar10,*(undefined4 *)(&param_9 + iVar9));
  }
  return;
}





static void auto_0072f350(int param_1, undefined4 *param_2, undefined4 param_3, int param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined4 param_12, undefined4 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined8 uVar25;
  undefined1 uStack00000000;
  undefined1 uStack00000154;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar5 = iRam0072f63c;
  iVar12 = iRam0072f63c + 0x7fffffd8;
  iVar6 = iRam0072f63c + 0x7fffffd8;
  iVar17 = iRam0072f63c + 0x7fffffd8;
  iVar7 = iRam0072f63c + 0x7fffffd8;
  iVar8 = iRam0072f63c + 0x7fffffd8;
  iVar9 = iRam0072f63c + 0x7fffffd8;
  iVar2 = iRam0072f63c + 0x7fffffd8;
  iVar3 = iRam0072f63c + 0x7fffffd8;
  iVar4 = iRam0072f63c + 0x7fffffd8;
  iVar21 = iRam0072f640 + 0x72f36c;
  iVar13 = *(int *)(&param_8 + iRam0072f644 + iRam0072f63c);
  piVar14 = *(int **)(iVar21 + iRam0072f648);
  *(int **)(&param_6 + iRam0072f63c) = piVar14;
  iVar15 = *piVar14;
  *(int *)((intptr_t)aiStack_7ffffffc + iRam0072f63c + 0x7fffffe8) = iVar15;
  if (iVar15 == 0) {
    return;
  }
  *(undefined4 *)(&param_11 + iRam0072f63c) = param_3;
  puVar1 = &param_26 + iRam0072f63c;
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iRam0072f63c + 0x7ffffff4) = puVar1;
  func_0x0064240c(puVar1,0,0x100);
  func_0x00642448(puVar1,iRam0072f64c + 0x72f3a6,*param_2);
  puVar10 = *(undefined4 **)(iVar21 + iRam0072f650);
  iVar15 = func_0x00ea5a2c(*puVar10,puVar1);
  if (iVar15 == 0) {
    func_0x00ea57b8(*puVar10,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4));
  }
  *(int *)(&param_9 + iVar5) = (intptr_t)register0x00000054 + iVar5 + 0x454;
  func_0x00a37978(&param_14 + iVar5,iRam0072f654 + 0x72f3cc,(intptr_t)register0x00000054 + iVar5 + 0x454)
  ;
  if (*(int *)(param_1 + 400) == 1) {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec) =
         *(undefined4 *)(iVar21 + iRam0072f65c);
    func_0x00a379e8(&param_14 + iVar5,iRam0072f680 + 0x72f628,0x1a);
  }
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8) = &uStack00000154 + iVar5;
  func_0x0064240c(&uStack00000154 + iVar5,0,0x100);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8) = (intptr_t)register0x00000054 + iVar5 + 0x254;
  func_0x0064240c((intptr_t)register0x00000054 + iVar5 + 0x254,0,0x100);
  func_0x0064240c((intptr_t)register0x00000054 + iVar5 + 0x354,0,0x100);
  func_0x00642448((intptr_t)register0x00000054 + iVar5 + 0x354,iRam0072f658 + 0x72f414,*param_2);
  uVar19 = **(undefined4 **)(&param_6 + iVar5);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec) =
       *(undefined4 *)(iVar21 + iRam0072f65c);
  func_0x00a37990(&param_15 + iVar5,param_2);
  uVar25 = func_0x008130e4(uVar19,&param_15 + iVar5);
  *(int *)(&param_7 + iVar5) = (intptr_t)uVar25;
  iVar15 = *(int *)(&param_15 + iVar5);
  *(int *)(&param_8 + iVar5) = (intptr_t)((ulonglong)uVar25 >> 0x20);
  iVar21 = *(int *)(iVar21 + iRam0072f65c);
  iVar16 = iVar15 + -0xc;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec) = iVar21;
  if ((iVar16 != iVar21) && (iVar15 = FUN_00a3795c(iVar15 + -4,0xffffffff), iVar15 < 1)) {
    FUN_00a3796c(iVar16,*(undefined4 *)(&param_9 + iVar5));
  }
  if (param_4 == 0) {
    uVar18 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
    uVar19 = **(undefined4 **)(&param_11 + iVar5);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar19;
    func_0x00642448(uVar18,iRam0072f66c + 0x72f502,uVar19);
    iVar7 = func_0x00ea5b8c(*puVar10,uVar18);
    iVar12 = iRam0072fa04;
    if (iVar7 == 0) {
      uVar19 = *(undefined4 *)(param_1 + 0x188);
      if (-1 < *(int *)(param_1 + 0x18c)) {
        *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = *(int *)(param_1 + 0x18c);
        puVar11 = *(undefined4 **)(&param_11 + iVar5);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) = uVar19;
        uVar20 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
        uVar18 = *puVar11;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = uVar18;
        uVar19 = *(undefined4 *)(&param_14 + iVar5);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar18;
        func_0x00642448(uVar20,iRam0072f670 + 0x72f53a,uVar19);
        iVar12 = func_0x00ea5b8c(*puVar10,uVar20);
        if (iVar12 != 0) {
          uVar19 = *(undefined4 *)(param_1 + 0x18c);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar17) = *(undefined4 *)(param_1 + 0x188);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar19;
          func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4),
                          iRam0072f674 + 0x72f55e,*(undefined4 *)(&param_14 + iVar5));
          goto code_r0x0072f562;
        }
      }
    }
    else {
      puVar11 = *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4);
      uVar19 = *(undefined4 *)(iRam0072fa04 + 0x72f8ba);
      uVar18 = *(undefined4 *)(iRam0072fa04 + 0x72f8be);
      puVar24 = (undefined4 *)(iRam0072fa04 + 0x72f8c2);
      *puVar11 = *(undefined4 *)(iRam0072fa04 + 0x72f8b6);
      puVar11[1] = uVar19;
      puVar11[2] = uVar18;
      puVar11[3] = *puVar24;
      *(undefined2 *)(puVar11 + 4) = *(undefined2 *)(iVar12 + 0x72f8c6);
code_r0x0072f562:
      if (iVar13 != 0) {
        func_0x00a37990(&param_24 + iVar5,*(undefined4 *)(&param_11 + iVar5));
        FUN_007c0d0c(iVar13,0,&param_24 + iVar5,0);
        iVar12 = *(int *)(&param_24 + iVar5) + -0xc;
        if ((iVar12 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) &&
           (iVar6 = FUN_00a3795c(*(int *)(&param_24 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iVar12,*(undefined4 *)(&param_9 + iVar5));
        }
      }
      uVar19 = *param_2;
      uVar18 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
           **(undefined4 **)(&param_11 + iVar5);
      func_0x00642448(uVar18,iRam0072f678 + 0x72f59e,uVar19);
      uVar25 = func_0x00ea5b8c(*puVar10,uVar18);
      if ((intptr_t)uVar25 == 0) {
        if (iVar13 == 0) {
          if (*(int *)(&param_8 + iVar5) < 0) goto code_r0x0072f4d6;
          uVar19 = **(undefined4 **)(&param_6 + iVar5);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar19;
          uVar25 = func_0x0081345c(uVar19,(intptr_t)((ulonglong)uVar25 >> 0x20),
                                   *(undefined4 *)(&param_7 + iVar5));
          if ((intptr_t)uVar25 == 0) {
            uVar18 = *(undefined4 *)(&param_7 + iVar5);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
                 **(undefined4 **)(&param_6 + iVar5);
            uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) = *(undefined4 *)(param_1 + 400);
            func_0x0082585c(uVar19,(intptr_t)((ulonglong)uVar25 >> 0x20),uVar18,
                            *(undefined4 *)(&param_8 + iVar5));
          }
        }
        uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
             **(undefined4 **)(&param_11 + iVar5);
        func_0x00642448(uVar19,iRam0072f67c + 0x72f5c8,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4));
        func_0x00ea6074(*puVar10,uVar19,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8))
        ;
        if (iVar13 == 0) {
          uVar19 = **(undefined4 **)(&param_6 + iVar5);
          func_0x00a37990(&param_25 + iVar5,*(undefined4 *)(&param_11 + iVar5));
          *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4) = &param_25 + iVar5;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 0;
          func_0x00819318(uVar19,extraout_r1_04,*(undefined4 *)(&param_7 + iVar5),
                          *(undefined4 *)(&param_8 + iVar5));
          uVar19 = extraout_r1_05;
          if (*(int *)(&param_25 + iVar5) + -0xc !=
              *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
            func_0x00643d4c(*(int *)(&param_25 + iVar5) + -0xc,*(undefined4 *)(&param_9 + iVar5));
            uVar19 = extraout_r1_06;
          }
          goto code_r0x0072f7da;
        }
        uVar19 = *(undefined4 *)(&param_9 + iVar5);
        func_0x00a37990(uVar19,*(undefined4 *)(&param_11 + iVar5));
        FUN_007b20e4(iVar13,uVar19,0);
        iVar12 = *(int *)((intptr_t)register0x00000054 + iVar5 + 0x454) + -0xc;
        if (iVar12 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
code_r0x0072f98a:
          func_0x00643d4c(iVar12,&param_25 + iVar5);
        }
        goto code_r0x0072f606;
      }
    }
  }
  else {
    func_0x00a37990(&param_16 + iVar5,*(undefined4 *)(&param_11 + iVar5));
    iVar6 = func_0x0073cfa8(param_1,1,&param_16 + iVar5);
    iVar17 = *(int *)(&param_16 + iVar5) + -0xc;
    if ((iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_16 + iVar5) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,*(undefined4 *)(&param_9 + iVar5));
    }
    if (iVar6 == 0) {
      if (-1 < *(int *)(param_1 + 0x18c)) {
        func_0x00a37990(&param_17 + iVar5,*(undefined4 *)(&param_11 + iVar5));
        iVar6 = func_0x0073cfa8(param_1,0,&param_17 + iVar5);
        if (*(int *)(&param_17 + iVar5) + -0xc !=
            *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
          func_0x00643d4c(*(int *)(&param_17 + iVar5) + -0xc,*(undefined4 *)(&param_9 + iVar5));
        }
        if (iVar6 != 0) goto code_r0x0072f47a;
      }
    }
    else {
code_r0x0072f47a:
      uVar18 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
      uVar19 = **(undefined4 **)(&param_11 + iVar5);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar19;
      func_0x00642448(uVar18,iRam0072f660 + 0x72f488,uVar19);
      iVar9 = func_0x00ea5b8c(*puVar10,uVar18);
      iVar17 = iRam0072f9f0;
      if (iVar9 != 0) {
        puVar11 = *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4);
        uVar19 = *(undefined4 *)(iRam0072f9f0 + 0x72f690);
        uVar18 = *(undefined4 *)(iRam0072f9f0 + 0x72f694);
        puVar24 = (undefined4 *)(iRam0072f9f0 + 0x72f698);
        *puVar11 = *(undefined4 *)(iRam0072f9f0 + 0x72f68c);
        puVar11[1] = uVar19;
        puVar11[2] = uVar18;
        uVar19 = *puVar24;
        puVar11[3] = uVar19;
        *(undefined2 *)(puVar11 + 4) = *(undefined2 *)(iVar17 + 0x72f69c);
code_r0x0072f696:
        if (iVar13 == 0) {
          if (*(int *)(&param_8 + iVar5) < 0) goto code_r0x0072f4d6;
          uVar18 = **(undefined4 **)(&param_6 + iVar5);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar18;
          uVar25 = func_0x0081345c(uVar18,uVar19,*(undefined4 *)(&param_7 + iVar5));
          if ((intptr_t)uVar25 == 0) {
            uVar18 = *(undefined4 *)(&param_7 + iVar5);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
                 **(undefined4 **)(&param_6 + iVar5);
            uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0);
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar2) = *(undefined4 *)(param_1 + 400);
            func_0x0082585c(uVar19,(intptr_t)((ulonglong)uVar25 >> 0x20),uVar18,
                            *(undefined4 *)(&param_8 + iVar5));
          }
        }
        iVar12 = *(int *)(iVar6 + 0xc);
        *(int *)(&param_10 + iVar5) = iVar6 + 4;
        piVar14 = (int *)(&param_18 + iVar5);
        if (iVar12 != iVar6 + 4) {
          do {
            iVar6 = *(int *)(iVar12 + 0x14);
            iVar17 = 0;
            uVar22 = 0;
            if ((*(int *)(iVar12 + 0x18) - iVar6 >> 2) * 0x38e38e39 != 0) {
              *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = iRam0072f9f4 + 0x72f6d4;
              do {
                if (iVar13 != 0) {
                  func_0x00a37990(piVar14,iVar6 + iVar17);
                  FUN_007c0d0c(iVar13,0,piVar14,0);
                  iVar6 = *piVar14 + -0xc;
                  if ((iVar6 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) &&
                     (iVar8 = FUN_00a3795c(*piVar14 + -4,0xffffffff), iVar8 < 1)) {
                    FUN_00a3796c(iVar6,*(undefined4 *)(&param_9 + iVar5));
                  }
                  iVar6 = *(int *)(iVar12 + 0x14);
                }
                uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
                func_0x00642448(uVar19,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0),
                                *param_2,*(undefined4 *)(iVar6 + iVar17));
                iVar6 = func_0x00ea5b8c(*puVar10,uVar19);
                if (iVar6 == 0) {
                  uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
                  func_0x00642448(uVar19,iRam0072fa00 + 0x72f82a,
                                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4),
                                  *(undefined4 *)(*(int *)(iVar12 + 0x14) + iVar17));
                  func_0x00ea6074(*puVar10,uVar19,
                                  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8));
                  if (iVar13 == 0) {
                    piVar23 = (int *)(&param_19 + iVar5);
                    iVar6 = *(int *)(iVar12 + 0x14);
                    *(undefined4 *)(&param_5 + iVar5) = **(undefined4 **)(&param_6 + iVar5);
                    func_0x00a37990(piVar23,iVar6 + iVar17);
                    *(int **)((intptr_t)aiStack_7ffffffc + iVar7) = piVar23;
                    uVar19 = *(undefined4 *)(&param_5 + iVar5);
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 0;
                    func_0x00819318(uVar19,extraout_r1,*(undefined4 *)(&param_7 + iVar5),
                                    *(undefined4 *)(&param_8 + iVar5));
                  }
                  else {
                    piVar23 = (int *)(&param_20 + iVar5);
                    func_0x00a37990(piVar23,*(int *)(iVar12 + 0x14) + iVar17);
                    FUN_007b20e4(iVar13,piVar23,0);
                  }
                  iVar6 = *piVar23 + -0xc;
                  if ((iVar6 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) &&
                     (iVar8 = FUN_00a3795c(*piVar23 + -4,0xffffffff), iVar8 < 1)) {
                    FUN_00a3796c(iVar6,*(undefined4 *)(&param_9 + iVar5));
                  }
                }
                iVar6 = *(int *)(iVar12 + 0x14);
                uVar22 = uVar22 + 1;
                iVar17 = iVar17 + 0x24;
              } while (uVar22 < (uintptr_t)((*(int *)(iVar12 + 0x18) - iVar6 >> 2) * 0x38e38e39));
            }
            iVar12 = FUN_00a37a00(iVar12);
          } while (iVar12 != *(int *)(&param_10 + iVar5));
        }
        func_0x0064240c(*(undefined4 *)(&param_9 + iVar5),0,0x100);
        iVar12 = (intptr_t)register0x00000054 + iVar5 + 0x454;
        uVar19 = *param_2;
        *(int *)(&param_9 + iVar5) = iVar12;
        func_0x00642448(iVar12,iRam0072f9f8 + 0x72f76a,uVar19);
        iVar12 = func_0x00ea5a2c(*puVar10,iVar12);
        if (iVar12 == 0) {
          func_0x00ea57b8(*puVar10,*(undefined4 *)(&param_9 + iVar5));
        }
        if (iVar13 != 0) {
          func_0x00a37990(&param_21 + iVar5,*(undefined4 *)(&param_11 + iVar5));
          FUN_007c0d0c(iVar13,1,&param_21 + iVar5,0);
          if (*(int *)(&param_21 + iVar5) + -0xc !=
              *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
            func_0x00643d4c(*(int *)(&param_21 + iVar5) + -0xc,&param_25 + iVar5);
          }
        }
        uVar19 = *param_2;
        uVar18 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
             **(undefined4 **)(&param_11 + iVar5);
        func_0x00642448(uVar18,iRam0072f9fc + 0x72f7be,uVar19);
        uVar25 = func_0x00ea5b8c(*puVar10,uVar18);
        uVar19 = (uintptr_t)((ulonglong)uVar25 >> 0x20);
        if ((intptr_t)uVar25 == 0) {
          uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) =
               **(undefined4 **)(&param_11 + iVar5);
          func_0x00642448(uVar19,iRam0072fa0c + 0x72f952,
                          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4));
          func_0x00ea6074(*puVar10,uVar19,
                          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8));
          if (iVar13 == 0) {
            uVar19 = **(undefined4 **)(&param_6 + iVar5);
            func_0x00a37990(&param_22 + iVar5,*(undefined4 *)(&param_11 + iVar5));
            *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar3) = &param_22 + iVar5;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = 0;
            func_0x00819318(uVar19,extraout_r1_01,*(undefined4 *)(&param_7 + iVar5),
                            *(undefined4 *)(&param_8 + iVar5));
            uVar19 = extraout_r1_02;
            if (*(int *)(&param_22 + iVar5) + -0xc !=
                *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
              func_0x00643d4c(*(int *)(&param_22 + iVar5) + -0xc,&param_25 + iVar5);
              uVar19 = extraout_r1_03;
            }
code_r0x0072f7da:
            func_0x008131bc(**(undefined4 **)(&param_6 + iVar5),uVar19,
                            *(undefined4 *)(&param_7 + iVar5),*(undefined4 *)(&param_8 + iVar5));
            goto code_r0x0072f4d6;
          }
          func_0x00a37990(&param_23 + iVar5,*(undefined4 *)(&param_11 + iVar5));
          FUN_007b20e4(iVar13,&param_23 + iVar5,0);
          iVar12 = *(int *)(&param_23 + iVar5) + -0xc;
          if (iVar12 != *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) goto code_r0x0072f98a;
        }
        else if (iVar13 == 0) goto code_r0x0072f7da;
code_r0x0072f606:
        func_0x007b226c(iVar13);
        iVar12 = *(int *)(&param_14 + iVar5);
        iVar6 = iVar12 + -0xc;
        if (iVar6 == *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
          return;
        }
        goto code_r0x0072f800;
      }
      uVar19 = *(undefined4 *)(param_1 + 0x188);
      if (-1 < *(int *)(param_1 + 0x18c)) {
        *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = *(int *)(param_1 + 0x18c);
        puVar11 = *(undefined4 **)(&param_11 + iVar5);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar12) = uVar19;
        uVar20 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8);
        uVar18 = *puVar11;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) = uVar18;
        uVar19 = *(undefined4 *)(&param_14 + iVar5);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar18;
        func_0x00642448(uVar20,iRam0072f664 + 0x72f4c0,uVar19);
        iVar12 = func_0x00ea5b8c(*puVar10,uVar20);
        if (iVar12 != 0) {
          uVar18 = *(undefined4 *)(param_1 + 0x18c);
          uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) = *(undefined4 *)(param_1 + 0x188);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar18;
          func_0x00642448(uVar19,iRam0072fa08 + 0x72f93e,*(undefined4 *)(&param_14 + iVar5));
          uVar19 = extraout_r1_00;
          goto code_r0x0072f696;
        }
      }
    }
  }
code_r0x0072f4d6:
  iVar12 = *(int *)(&param_14 + iVar5);
  iVar6 = iVar12 + -0xc;
  if (iVar6 == *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec)) {
    return;
  }
code_r0x0072f800:
  iVar12 = FUN_00a3795c(iVar12 + -4,0xffffffff);
  if (iVar12 < 1) {
    FUN_00a3796c(iVar6,*(undefined4 *)(&param_9 + iVar5));
  }
  return;
}





static undefined4 auto_0073b83c(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined4 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined4 param_22, undefined4 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined4 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined1 uStack00000000;
  undefined1 uStack00000076;
  int aiStack_7ffffffc [536870902];
  
  iVar11 = iRam0073b964;
  iVar21 = iRam0073b964 + 0x7fffffd8;
  iVar17 = iRam0073b964 + 0x7fffffd8;
  iVar18 = iRam0073b964 + 0x7fffffd8;
  iVar6 = iRam0073b964 + 0x7fffffd8;
  iVar7 = iRam0073b964 + 0x7fffffd8;
  iVar8 = iRam0073b964 + 0x7fffffd8;
  iVar9 = iRam0073b964 + 0x7fffffd8;
  iVar10 = iRam0073b964 + 0x7fffffd8;
  iVar13 = iRam0073b964 + 0x7fffffd8;
  iVar23 = iRam0073b964 + 0x7fffffd8;
  *(undefined4 *)(&param_11 + iRam0073b964) = param_4;
  *(undefined4 *)(&param_9 + iRam0073b964) = param_1;
  *(undefined4 *)(&param_8 + iRam0073b964) = param_2;
  *(undefined4 *)(&param_7 + iRam0073b964) = param_3;
  *(int *)(&param_6 + iRam0073b964) = iRam0073b968 + 0x73b858;
  iVar12 = func_0x0072e758(param_2,10);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) = iVar12;
  if (iVar12 < 1) {
    uVar16 = *(undefined4 *)(&param_7 + iVar11);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar13) = 0;
    func_0x009535c8(uVar16,1,uRam0073c008);
    func_0x00a37978(*(undefined4 *)(&param_9 + iVar11),iRam0073c00c + 0x73be9a,&param_60 + iVar11);
  }
  else {
    iVar13 = func_0x0072e758(*(undefined4 *)(&param_8 + iVar11),1);
    *(int *)(&param_5 + iVar11) = iVar13;
    if (iVar13 < 1) {
      uVar16 = *(undefined4 *)(&param_7 + iVar11);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar23) = 0;
      func_0x009535c8(uVar16,1,uRam0073c008);
      func_0x00a37978(*(undefined4 *)(&param_9 + iVar11),iRam0073c014 + 0x73bec4,&param_60 + iVar11)
      ;
    }
    else if (**(int **)(*(int *)(&param_6 + iVar11) + iRam0073b96c) == 0) {
      func_0x00a37978(*(undefined4 *)(&param_9 + iVar11),iRam0073c010 + 0x73bea8,&param_60 + iVar11)
      ;
    }
    else {
      uVar16 = func_0x0093eff8(*(undefined4 *)(&param_7 + iVar11));
      uVar14 = func_0x0064249c(0);
      puVar1 = &param_60 + iVar11;
      func_0x00642448(puVar1,iRam0073b970 + 0x73b8a0,uVar16,uVar14);
      puVar2 = &param_24 + iVar11;
      func_0x006ffb4c(puVar2);
      if (*(int *)(&param_26 + iVar11) != 0) {
        iVar23 = *(int *)(*(int *)(&param_6 + iVar11) + iRam0073b974);
        *(undefined1 **)(&param_10 + iVar11) = &param_36 + iVar11;
        iVar13 = *(int *)(&param_26 + iVar11);
        do {
          func_0x006ffa90(puVar2,*(undefined4 *)(iVar13 + 0xc));
          iVar12 = *(int *)(iVar13 + 8);
          piVar19 = *(int **)(iVar13 + 0x14);
          piVar22 = *(int **)(iVar13 + 0x18);
          if (piVar19 != piVar22) {
            do {
              while( true ) {
                iVar20 = *piVar19 + -0xc;
                if ((iVar20 == iVar23) ||
                   (iVar15 = FUN_00a3795c(*piVar19 + -4,0xffffffff), 0 < iVar15)) break;
                piVar19 = piVar19 + 9;
                FUN_00a3796c(iVar20,*(undefined4 *)(&param_10 + iVar11));
                if (piVar22 == piVar19) goto code_r0x0073b90c;
              }
              piVar19 = piVar19 + 9;
            } while (piVar22 != piVar19);
code_r0x0073b90c:
            piVar22 = *(int **)(iVar13 + 0x14);
          }
          if (piVar22 != (int *)0x0) {
            FUN_00a379c4(piVar22);
          }
          iVar20 = *(int *)(iVar13 + 0x10) + -0xc;
          if ((iVar20 != iVar23) &&
             (iVar15 = FUN_00a3795c(*(int *)(iVar13 + 0x10) + -4,0xffffffff), iVar15 < 1)) {
            FUN_00a3796c(iVar20,*(undefined4 *)(&param_10 + iVar11));
          }
          FUN_00a379c4(iVar13);
          iVar13 = iVar12;
        } while (iVar12 != 0);
      }
      *(undefined4 *)(&param_26 + iVar11) = 0;
      *(undefined4 *)(&param_29 + iVar11) = 0;
      iVar13 = *(int *)((intptr_t)register0x00000054 + iVar11 + 0x204);
      *(undefined1 **)(&param_27 + iVar11) = &param_25 + iVar11;
      iVar13 = *(int *)(iVar13 + 8);
      *(undefined1 **)(&param_28 + iVar11) = &param_25 + iVar11;
      if (iVar13 != 0) {
        iVar13 = func_0x0073b3ec(puVar2);
        *(int *)(&param_26 + iVar11) = iVar13;
        iVar23 = iVar13;
        while (*(int *)(iVar23 + 8) != 0) {
          iVar23 = *(int *)(iVar23 + 8);
        }
        *(int *)(&param_27 + iVar11) = iVar23;
        while (*(int *)(iVar13 + 0xc) != 0) {
          iVar13 = *(int *)(iVar13 + 0xc);
        }
        iVar23 = *(int *)((intptr_t)register0x00000054 + iVar11 + 0x204);
        *(int *)(&param_28 + iVar11) = iVar13;
        *(undefined4 *)(&param_10 + iVar11) = *(undefined4 *)(iVar23 + 0x14);
        *(undefined4 *)(&param_29 + iVar11) = *(undefined4 *)(&param_10 + iVar11);
      }
      func_0x00a37a18(&param_30 + iVar11,*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x18);
      *(undefined4 *)(&param_10 + iVar11) =
           *(undefined4 *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x1c);
      *(undefined4 *)(&param_31 + iVar11) = *(undefined4 *)(&param_10 + iVar11);
      (&param_32)[iVar11] =
           *(undefined1 *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x20);
      func_0x00a37a18(&param_33 + iVar11,*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x24);
      (&param_34)[iVar11] =
           *(undefined1 *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x28);
      uVar16 = *(undefined4 *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x2c);
      *(undefined2 *)(&uStack00000076 + iVar11) =
           *(undefined2 *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x204) + 0x2a);
      *(undefined4 *)(&param_35 + iVar11) = uVar16;
      uVar16 = func_0x00642430(puVar1);
      func_0x00a37b14(&param_30 + iVar11,puVar1,uVar16);
      func_0x00a37a18(&param_33 + iVar11,*(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x208));
      uVar16 = func_0x009ff194(**(undefined4 **)(*(int *)(&param_6 + iVar11) + iRam0073bd84));
      iVar23 = *(int *)(&param_8 + iVar11);
      *(undefined4 *)(&param_35 + iVar11) = uVar16;
      iVar13 = *(int *)(iVar23 + 0x1d4);
      if (iVar13 == *(int *)(iVar23 + 0x1d8)) {
        func_0x0073b600(iVar23 + 0x1d0,puVar2);
      }
      else {
        iVar12 = 0;
        if (iVar13 != 0) {
          func_0x0073b548(iVar13,puVar2);
          iVar12 = *(int *)(iVar23 + 0x1d4);
        }
        *(int *)(iVar23 + 0x1d4) = iVar12 + 0x30;
      }
      uVar16 = *(undefined4 *)(&param_8 + iVar11);
      func_0x0073f9a8(uVar16,0,puVar2);
      puVar3 = &param_20 + iVar11;
      func_0x00a37978(&param_15 + iVar11,puVar1,puVar3);
      puVar4 = &param_21 + iVar11;
      func_0x00a37978(&param_16 + iVar11,iRam0073bd88 + 0x73ba42,puVar4);
      *(int *)(&param_13 + iVar11) = (intptr_t)(short)*(undefined4 *)(&param_5 + iVar11);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
           (intptr_t)(short)*(undefined4 *)(&param_5 + iVar11);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar21) = 10;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
      FUN_007469b4(uVar16,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8),
                   &param_15 + iVar11,&param_16 + iVar11);
      iVar13 = *(int *)(*(int *)(&param_6 + iVar11) + iRam0073bd8c);
      iVar21 = *(int *)(&param_16 + iVar11) + -0xc;
      if ((iVar21 != iVar13) &&
         (iVar23 = FUN_00a3795c(*(int *)(&param_16 + iVar11) + -4,0xffffffff), iVar23 < 1)) {
        FUN_00a3796c(iVar21,&param_36 + iVar11);
      }
      iVar21 = *(int *)(&param_15 + iVar11) + -0xc;
      if ((iVar21 != iVar13) &&
         (iVar23 = FUN_00a3795c(*(int *)(&param_15 + iVar11) + -4,0xffffffff), iVar23 < 1)) {
        FUN_00a3796c(iVar21,&param_36 + iVar11);
      }
      *(undefined4 *)(&param_12 + iVar11) =
           **(undefined4 **)(*(int *)(&param_6 + iVar11) + iRam0073bd90);
      func_0x00a37978(&param_17 + iVar11,puVar1,puVar3);
      func_0x00a37990(&param_18 + iVar11,*(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x208));
      *(undefined1 **)(&param_10 + iVar11) = &param_19 + iVar11;
      func_0x00a37978(&param_19 + iVar11,iRam0073bd94 + 0x73baae,puVar4);
      puVar5 = &param_36 + iVar11;
      *(undefined4 *)(&param_37 + iVar11) = 0;
      *(undefined4 *)(&param_38 + iVar11) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
           *(undefined4 *)(&param_10 + iVar11);
      uVar16 = *(undefined4 *)(&param_13 + iVar11);
      *(undefined4 *)(&param_36 + iVar11) = 0;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar17) = &param_18 + iVar11;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = uVar16;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = puVar5;
      func_0x00aef328(*(undefined4 *)(&param_12 + iVar11),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8),10,
                      &param_17 + iVar11);
      iVar21 = *(int *)(&param_19 + iVar11) + -0xc;
      if ((iVar21 != iVar13) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_19 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar21,puVar5);
      }
      iVar21 = *(int *)(&param_18 + iVar11) + -0xc;
      if ((iVar21 != iVar13) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_18 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar21,puVar5);
      }
      iVar21 = *(int *)(&param_17 + iVar11) + -0xc;
      if ((iVar21 != iVar13) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_17 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar21,puVar5);
      }
      piVar19 = *(int **)(*(int *)(&param_7 + iVar11) + 0x90);
      if (piVar19 != (int *)0x0) {
        iVar21 = (**(code **)(*piVar19 + 8))(piVar19);
        if (iVar21 == 0) {
          func_0x008ff1a8(puVar5);
          iVar21 = *(int *)(&param_41 + iVar11);
          if (iVar21 == *(int *)(&param_42 + iVar11)) {
            func_0x00730acc(&param_40 + iVar11,iVar21 + 1);
            iVar21 = *(int *)(&param_41 + iVar11);
          }
          *(int *)(&param_41 + iVar11) = iVar21 + 1;
          *(undefined4 *)(iVar21 * 4 + *(int *)(&param_40 + iVar11)) =
               *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8);
          iVar17 = *(int *)(&param_44 + iVar11);
          iVar21 = *(int *)(&param_45 + iVar11);
          if (iVar17 < iVar21) {
            *(int *)(&param_44 + iVar11) = iVar17 + 1;
            uVar16 = *(undefined4 *)(iVar17 * 4 + *(int *)(&param_43 + iVar11));
          }
          else {
            if (iVar21 == *(int *)(&param_46 + iVar11)) {
              func_0x01665760(&param_43 + iVar11,iVar21 + 1);
            }
            uVar16 = func_0x016657d0();
            *(int *)(&param_45 + iVar11) = *(int *)(&param_45 + iVar11) + 1;
            iVar21 = *(int *)(&param_44 + iVar11);
            *(int *)(&param_44 + iVar11) = iVar21 + 1;
            *(undefined4 *)(iVar21 * 4 + *(int *)(&param_43 + iVar11)) = uVar16;
          }
          uVar14 = func_0x00642430(puVar1);
          func_0x00a37b14(uVar16,puVar1,uVar14);
          iVar17 = *(int *)(&param_48 + iVar11);
          iVar21 = *(int *)(&param_49 + iVar11);
          if (iVar17 < iVar21) {
            *(int *)(&param_48 + iVar11) = iVar17 + 1;
            uVar16 = *(undefined4 *)(iVar17 * 4 + *(int *)(&param_47 + iVar11));
          }
          else {
            if (iVar21 == *(int *)(&param_50 + iVar11)) {
              func_0x01665760(&param_47 + iVar11,iVar21 + 1);
            }
            uVar16 = func_0x016657d0();
            *(int *)(&param_49 + iVar11) = *(int *)(&param_49 + iVar11) + 1;
            iVar21 = *(int *)(&param_48 + iVar11);
            *(int *)(&param_48 + iVar11) = iVar21 + 1;
            *(undefined4 *)(iVar21 * 4 + *(int *)(&param_47 + iVar11)) = uVar16;
          }
          func_0x00a37b14(uVar16,iRam0073bd98 + 0x73bb98,7);
          iVar21 = *(int *)(&param_58 + iVar11);
          if (iVar21 == *(int *)(&param_59 + iVar11)) {
            func_0x00730acc(&param_57 + iVar11,iVar21 + 1);
            iVar21 = *(int *)(&param_58 + iVar11);
          }
          *(int *)(&param_58 + iVar11) = iVar21 + 1;
          *(undefined4 *)(iVar21 * 4 + *(int *)(&param_57 + iVar11)) = 0;
          iVar21 = *(int *)(&param_52 + iVar11);
          if (iVar21 == *(int *)(&param_53 + iVar11)) {
            func_0x00730acc(&param_51 + iVar11,iVar21 + 1);
            iVar21 = *(int *)(&param_52 + iVar11);
          }
          *(int *)(&param_52 + iVar11) = iVar21 + 1;
          *(undefined4 *)(iVar21 * 4 + *(int *)(&param_51 + iVar11)) = 10;
          iVar21 = *(int *)(&param_55 + iVar11);
          if (iVar21 == *(int *)(&param_56 + iVar11)) {
            func_0x00730acc(&param_54 + iVar11,iVar21 + 1);
            iVar21 = *(int *)(&param_55 + iVar11);
          }
          *(int *)(&param_55 + iVar11) = iVar21 + 1;
          *(undefined4 *)(iVar21 * 4 + *(int *)(&param_54 + iVar11)) =
               *(undefined4 *)(&param_5 + iVar11);
          uVar16 = func_0x00846d38();
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar18) = 1;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 3;
          func_0x008497e8(uVar16,uRam0073bd9c,puVar5,0);
          func_0x008ff268(puVar5);
        }
        iVar21 = (**(code **)(*piVar19 + 0xa8))(piVar19);
        if (iVar21 != 0) {
          piVar19 = *(int **)(&param_11 + iVar11);
          iVar17 = piVar19[1];
          if (0 < iVar17) {
            iVar18 = piVar19[2];
            *(int *)(&param_36 + iVar11) = *piVar19 * 100;
            *(int *)(&param_37 + iVar11) = iVar17 * 100;
            *(int *)(&param_11 + iVar11) = iVar18;
            *(int *)(&param_38 + iVar11) = iVar18 * 100;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) = 0;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = uRam0073bda0;
            func_0x00d692a8(iVar21,puVar5,
                            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8));
          }
        }
      }
      iVar21 = *(int *)(&param_8 + iVar11);
      func_0x007446c8(iVar21,0,(*(int *)(iVar21 + 0x1d4) - *(int *)(iVar21 + 0x1d0) >> 4) *
                               -0x55555555 + -1);
      iVar21 = func_0x0093dbb4(*(undefined4 *)(&param_7 + iVar11));
      if (iVar21 != 0) {
        uVar16 = func_0x0093dbb4(*(undefined4 *)(&param_7 + iVar11));
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
        uVar14 = *(undefined4 *)(&param_5 + iVar11);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = iRam0073bda4 + 0x73bc8c;
        func_0x009c2048(uVar16,uVar14,1,0xffffffff);
      }
      iVar21 = **(int **)(*(int *)(&param_6 + iVar11) + iRam0073bda8);
      if (iVar21 != 0) {
        func_0x00a37978(puVar3,puVar1,puVar4);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
        func_0x00a47358(iVar21,puVar3,1);
        iVar21 = *(int *)(&param_20 + iVar11) + -0xc;
        if ((iVar21 != iVar13) &&
           (iVar17 = FUN_00a3795c(*(int *)(&param_20 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
          FUN_00a3796c(iVar21,puVar5);
        }
      }
      iVar21 = **(int **)(*(int *)(&param_6 + iVar11) + iRam0073bdac);
      if (iVar21 != 0) {
        func_0x00a37978(puVar4,puVar1,*(undefined4 *)(&param_10 + iVar11));
        func_0x00a37990(puVar5,*(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x208));
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
        func_0x00b120cc(iVar21,puVar4,puVar5,5);
        iVar21 = *(int *)(&param_36 + iVar11) + -0xc;
        if ((iVar21 != iVar13) &&
           (iVar17 = FUN_00a3795c(*(int *)(&param_36 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
          FUN_00a3796c(iVar21,puVar3);
        }
        iVar21 = *(int *)(&param_21 + iVar11) + -0xc;
        if ((iVar21 != iVar13) &&
           (iVar17 = FUN_00a3795c(*(int *)(&param_21 + iVar11) + -4,0xffffffff), iVar17 < 1)) {
          FUN_00a3796c(iVar21,puVar5);
        }
      }
      piVar19 = *(int **)(*(int *)(&param_6 + iVar11) + iRam0073bdb0);
      if (*piVar19 != 0) {
        iVar21 = iRam0073bdb4 + 0x73bd2a;
        func_0x00642448(puVar4,iVar21,*(int *)(&param_29 + iVar11) != 0);
        func_0x00642448(puVar5,iVar21,*(undefined4 *)(&param_31 + iVar11));
        uVar16 = func_0x0093eff8(*(undefined4 *)(&param_7 + iVar11));
        iVar17 = *piVar19;
        uVar14 = func_0x00972a98(iVar17);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) = uVar14;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = iRam0073bdb8 + 0x73bd58;
        iVar21 = iRam0073bdbc + 0x73bd5e;
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = puVar4;
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = puVar5;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = iVar21;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) = iVar21;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0) = iVar21;
        *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) = iVar21;
        func_0x0097b518(iVar17,uVar16,uRam0073bdc0);
      }
      func_0x00a37978(*(undefined4 *)(&param_9 + iVar11),puVar1,puVar5);
      func_0x007309c4(puVar2);
    }
  }
  return *(undefined4 *)(&param_9 + iVar11);
}





static undefined4 auto_00734b94(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar2 = iRam00734ce4 + 0x734ba8;
  iVar3 = **(int **)(iVar2 + iRam00734ce8);
  if (iVar3 == 0) {
    func_0x00a37978(param_1,iRam00734cf0 + 0x734c32,&iStack_24);
  }
  else {
    func_0x00a37990(&iStack_24,param_4);
    func_0x00a450e0(&iStack_2c,iVar3,param_3,&iStack_24);
    iVar2 = *(int *)(iVar2 + iRam00734cec);
    iVar3 = iStack_24 + -0xc;
    if (iVar3 != iVar2) {
      iVar1 = FUN_00a3795c(iStack_24 + -4,0xffffffff);
      if (iVar1 < 1) {
        FUN_00a3796c(iVar3,&iStack_28);
      }
    }
    func_0x00a37990(&iStack_28,&iStack_2c);
    func_0x00a37990(&iStack_24,param_5);
    func_0x0073456c(param_1,param_2,&iStack_28,&iStack_24);
    if ((iStack_24 + -0xc != iVar2) && (iVar3 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar3 < 1))
    {
      FUN_00a3796c(iStack_24 + -0xc,auStack_30);
    }
    if ((iStack_28 + -0xc != iVar2) && (iVar3 = FUN_00a3795c(iStack_28 + -4,0xffffffff), iVar3 < 1))
    {
      FUN_00a3796c(iStack_28 + -0xc,&iStack_24);
    }
    if ((iStack_2c + -0xc != iVar2) && (iVar2 = FUN_00a3795c(iStack_2c + -4,0xffffffff), iVar2 < 1))
    {
      FUN_00a3796c(iStack_2c + -0xc,&iStack_24);
    }
  }
  return param_1;
}





static undefined4 auto_00739014(int param_1, int *param_2, uint param_3, int *param_4, int *param_5, int *param_6, int *param_7, uint *param_8, uint *param_9, uint *param_10){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piStack_150;
  undefined1 auStack_148 [4];
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int aiStack_128 [65];
  
  iVar4 = iRam00739354 + 0x73902c;
  if (*(int *)(*param_2 + -0xc) == 0) {
    return 0;
  }
  iVar9 = param_1 + 0xac;
  iVar1 = func_0x007343c8(iVar9);
  if ((iVar1 != param_1 + 0xb0) ||
     (iVar1 = func_0x007343c8(param_1 + 0xc4,param_2), iVar1 != param_1 + 200)) {
    *param_4 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
    *param_5 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
    *param_6 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
    *param_7 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
    *param_8 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 6);
    *param_9 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 5);
    *param_10 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 4);
    return **(undefined4 **)(iVar1 + 0x14);
  }
  if (param_3 != 0xffffffff) {
    if (param_3 == 0) {
      uVar5 = **(undefined4 **)(iVar4 + iRam0073935c);
      func_0x00a37990(aiStack_128,param_2);
      piVar3 = (int *)func_0x006c5bf0(uVar5,aiStack_128);
code_r0x007391fe:
      iVar1 = aiStack_128[0] + -0xc;
      if (iVar1 != *(int *)(iVar4 + iRam00739358)) goto code_r0x00739216;
      goto code_r0x007390e0;
    }
    if (param_3 - 1 < 4) {
      uVar5 = **(undefined4 **)(iVar4 + iRam0073935c);
      func_0x00a37990(aiStack_128,param_2);
      piVar3 = (int *)func_0x006c5bf0(uVar5,aiStack_128);
      goto code_r0x007391fe;
    }
    if (param_3 != 10) {
      piVar3 = (int *)0x0;
      goto code_r0x007390e0;
    }
    func_0x00a37990(aiStack_128,param_2);
    piVar3 = (int *)func_0x0073d0cc(param_1,aiStack_128);
    iVar1 = *(int *)(iVar4 + iRam00739450);
    if (aiStack_128[0] + -0xc != iVar1) {
      func_0x00643d4c(aiStack_128[0] + -0xc,&iStack_144);
    }
    func_0x00a37990(aiStack_128,param_2);
    iVar6 = func_0x0073cfa8(param_1,0,aiStack_128);
    if (aiStack_128[0] + -0xc != iVar1) {
      func_0x00643d4c(aiStack_128[0] + -0xc,&iStack_144);
    }
    if (iVar6 == 0) goto code_r0x007390e0;
code_r0x0073910a:
    param_3 = 0;
    goto code_r0x0073910e;
  }
  uVar5 = **(undefined4 **)(iVar4 + iRam0073935c);
  func_0x00a37990(aiStack_128,param_2);
  piVar3 = (int *)func_0x006c5bf0(uVar5,aiStack_128);
  iVar6 = *(int *)(iVar4 + iRam00739358);
  if (aiStack_128[0] + -0xc != iVar6) {
    func_0x00643d4c(aiStack_128[0] + -0xc,&iStack_144);
  }
  if (piVar3 == (int *)0x0) {
    func_0x00a37990(aiStack_128,param_2);
    piVar3 = (int *)func_0x0073d0cc(param_1,aiStack_128);
    iVar1 = aiStack_128[0] + -0xc;
    if (iVar1 != iVar6) {
code_r0x00739216:
      func_0x00643d4c(iVar1,&iStack_144);
    }
  }
code_r0x007390e0:
  piStack_150 = &iStack_144;
  func_0x00a37990(piStack_150,param_2);
  piStack_150 = (int *)func_0x0072fb78(param_1,piStack_150);
  if (piStack_150 == (int *)0x0) {
    func_0x00a37990(aiStack_128,param_2);
    iVar1 = func_0x007363b0(param_1,0,aiStack_128);
    piStack_150 = (int *)(uintptr_t)(iVar1 != 0);
    iVar1 = *(int *)(iVar4 + iRam00739358);
    if (aiStack_128[0] + -0xc != iVar1) {
      func_0x00643d4c(aiStack_128[0] + -0xc,auStack_148);
    }
    iStack_144 = iStack_144 + -0xc;
    if (iStack_144 != iVar1) goto code_r0x007393ca;
  }
  else {
    iStack_144 = iStack_144 + -0xc;
    if (iStack_144 == *(int *)(iVar4 + iRam00739358)) goto code_r0x0073910a;
code_r0x007393ca:
    func_0x00643d4c(iStack_144,aiStack_128);
  }
  param_3 = param_3 & -(uintptr_t)(piStack_150 == (int *)0x0);
code_r0x0073910e:
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar2 = (int *)FUN_00a37a0c(0x30);
  *piVar2 = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  *(undefined1 *)(piVar2 + 9) = 0;
  piVar2[10] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[0xb] = 1;
  *(undefined1 *)((intptr_t)piVar2 + 7) = 0xff;
  piVar2[2] = (intptr_t)piVar3;
  *(undefined1 *)(piVar2 + 1) = 0xff;
  *(undefined1 *)((intptr_t)piVar2 + 5) = 0xff;
  *(undefined1 *)((intptr_t)piVar2 + 6) = 0xff;
  iStack_140 = 1;
  iStack_13c = 1;
  uStack_138 = 1;
  uStack_134 = 1;
  (**(code **)(*piVar3 + 0x20))(piVar3,&iStack_144);
  piVar2[4] = 1;
  piVar2[3] = 1;
  piVar2[5] = iStack_140 + -2;
  piVar2[6] = iStack_13c + -2;
  if (iStack_140 + -2 < 1) {
    piVar2[5] = 1;
  }
  if (iStack_13c + -2 < 1) {
    piVar2[6] = 1;
  }
  *(bool *)(piVar2 + 9) = param_3 == 0;
  iVar1 = 1;
  if (*piVar2 == 0) {
    func_0x00642448(aiStack_128,iRam00739360 + 0x7392f2,*param_2);
    puVar7 = *(undefined4 **)(iVar4 + iRam00739364);
    piVar3 = (int *)*puVar7;
    iVar1 = (**(code **)(*piVar3 + 0x50))(piVar3,aiStack_128,piVar2[2],0,0,0);
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      piVar8 = *(int **)**(undefined4 **)(iVar4 + iRam00739368);
      (**(code **)(*piVar8 + 8))(piVar8);
      piVar3 = (int *)*puVar7;
      iVar4 = (**(code **)(*piVar3 + 0x50))(piVar3,aiStack_128,piVar8,0,0,0);
      iVar1 = piVar2[3];
      *piVar2 = iVar4;
    }
    else {
      iVar1 = piVar2[3];
    }
  }
  *param_4 = iVar1;
  *param_5 = piVar2[4];
  *param_6 = piVar2[5];
  *param_7 = piVar2[6];
  *param_8 = (uintptr_t)*(byte *)((intptr_t)piVar2 + 6);
  *param_9 = (uintptr_t)*(byte *)((intptr_t)piVar2 + 5);
  *param_10 = (uintptr_t)*(byte *)(piVar2 + 1);
  puVar7 = (undefined4 *)func_0x00738f64(iVar9,param_2);
  *puVar7 = (undefined4)(uintptr_t)(piVar2);
  puVar7 = (undefined4 *)func_0x00738f64(iVar9,param_2);
  return *(undefined4 *)*puVar7;
}





static void auto_007333c0(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [7];
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar6 = iRam00733670 + 0x7333d4;
  if (param_2 == 0) {
    if (*(int *)(iRam00733674 + 0x7333dc) != 0) {
      return;
    }
    *(int *)(iRam00733674 + 0x7333dc) = 1;
  }
  func_0x00a37978(&iStack_70,iRam00733678 + 0x7333fe,&iStack_58);
  func_0x00a37978(&iStack_6c,iRam0073367c + 0x733410,&iStack_58);
  puVar7 = *(undefined4 **)(iVar6 + iRam00733680);
  iVar1 = func_0x00ea5b8c(*puVar7,iStack_70);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar6 + iRam00733684);
  }
  else {
    FUN_0073157c(param_1);
    iVar1 = *(int *)(iVar6 + iRam00733684);
    iStack_54 = iVar1 + 0xc;
    iStack_58 = *(int *)(iVar6 + iRam00733688) + 8;
    aiStack_50[4] = 0;
    aiStack_50[5] = 0;
    aiStack_50[6] = 0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    uStack_2c = 0;
    aiStack_50[0] = iStack_54;
    uVar2 = func_0x00ea5998(*puVar7);
    func_0x0072e548(&iStack_58,uVar2);
    iVar6 = iStack_6c;
    uVar2 = func_0x00642430(iStack_6c);
    func_0x00a37b14(aiStack_50,iVar6,uVar2);
    aiStack_50[1] = 1;
    aiStack_50[2] = 0;
    aiStack_50[3] = 0;
    func_0x00e956dc(&iStack_58,iVar6);
    puVar7 = puStack_34;
    if (puStack_34 != puStack_30) {
      do {
        while( true ) {
          func_0x00a37978(&iStack_68,*puVar7,&iStack_5c);
          piVar3 = (int *)FUN_00a37a0c(0xb0);
          func_0x00de0234();
          piStack_64 = piVar3;
          func_0x00a37990(&iStack_60,&iStack_68);
          func_0x00a37978(&iStack_5c,iRam0073368c + 0x733528,auStack_78);
          iVar6 = func_0x00de169c(piVar3,extraout_r1,0xfffffffe,0xffffffff,&iStack_60,0,&iStack_5c,0
                                  ,0);
          iVar8 = iStack_5c + -0xc;
          if ((iVar8 != iVar1) && (iVar4 = FUN_00a3795c(iStack_5c + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar8,auStack_74);
          }
          iVar8 = iStack_60 + -0xc;
          if ((iVar8 != iVar1) && (iVar4 = FUN_00a3795c(iStack_60 + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(iVar8,&iStack_5c);
          }
          if (iVar6 == 0) {
            if (piStack_64 != (int *)0x0) {
              (**(code **)(*piStack_64 + 4))();
              piStack_64 = (int *)0x0;
            }
          }
          else {
            puVar5 = *(undefined4 **)(param_1 + 0x68);
            if (puVar5 == *(undefined4 **)(param_1 + 0x6c)) {
              func_0x00732390(param_1 + 100,&piStack_64);
            }
            else {
              iVar6 = 0;
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = (undefined4)(uintptr_t)(piStack_64);
                iVar6 = *(int *)(param_1 + 0x68);
              }
              *(int *)(param_1 + 0x68) = iVar6 + 4;
            }
          }
          iVar6 = iStack_68 + -0xc;
          if ((iVar6 == iVar1) || (iVar8 = FUN_00a3795c(iStack_68 + -4,0xffffffff), 0 < iVar8))
          break;
          FUN_00a3796c(iVar6,&iStack_5c);
          puVar7 = puVar7 + 1;
          if (puStack_30 == puVar7) goto code_r0x007335a8;
        }
        puVar7 = puVar7 + 1;
      } while (puStack_30 != puVar7);
    }
code_r0x007335a8:
    func_0x00671678(&iStack_58);
  }
  if ((iStack_6c + -0xc != iVar1) && (iVar6 = FUN_00a3795c(iStack_6c + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iStack_6c + -0xc,&iStack_58);
  }
  if ((iStack_70 + -0xc != iVar1) && (iVar6 = FUN_00a3795c(iStack_70 + -4,0xffffffff), iVar6 < 1)) {
    FUN_00a3796c(iStack_70 + -0xc,&iStack_58);
  }
  return;
}





static void auto_007326b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined4 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined1 uStack00000000;
  undefined1 uStack00000184;
  int aiStack_7ffffffc [536870902];
  
  iVar9 = iRam00732a1c;
  iVar13 = iRam00732a1c + 0x7fffffd8;
  iVar10 = iRam00732a1c + 0x7fffffd8;
  iVar15 = iRam00732a1c + 0x7fffffd8;
  iVar8 = iRam00732a1c + 0x7fffffd8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam00732a1c + 0x7ffffff8) = param_3;
  *(undefined4 *)(&param_5 + iRam00732a1c) = param_4;
  puVar1 = &param_13 + iRam00732a1c;
  *(int *)(&param_9 + iRam00732a1c) = iRam00732a20 + 0x7326d0;
  puVar2 = &param_14 + iRam00732a1c;
  func_0x00a41244(puVar1,**(undefined4 **)(iRam00732a20 + 0x7326d0 + iRam00732a24),
                  *(undefined4 *)((intptr_t)register0x00000054 + iRam00732a1c + 0x2b4));
  *(undefined1 **)(&param_10 + iVar9) = &uStack00000184 + iVar9;
  func_0x00a37978(puVar2,iRam00732a28 + 0x7326ea,&uStack00000184 + iVar9);
  if (*(int *)((intptr_t)register0x00000054 + iVar9 + 0x2b8) == 1) {
    func_0x00a379e8(puVar2,iRam00732bec + 0x732af4,0x1a);
  }
  uVar12 = *(undefined4 *)(&param_5 + iVar9);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar13) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar12;
  func_0x00642448(&param_38 + iVar9,iRam00732a2c + 0x732708,*(undefined4 *)(&param_14 + iVar9));
  func_0x00a37978(&param_15 + iVar9,&param_38 + iVar9,*(undefined4 *)(&param_10 + iVar9));
  iVar13 = *(int *)(&param_9 + iVar9);
  uVar12 = func_0x00a37bc0(&param_15 + iVar9,puVar1);
  func_0x00a379e8(uVar12,iRam00732a34 + 0x732736,1,*(undefined4 *)(iVar13 + iRam00732a30));
  puVar14 = *(undefined4 **)(iVar13 + iRam00732a38);
  iVar13 = func_0x00ea5b8c(*puVar14,*(undefined4 *)(&param_15 + iVar9),iVar13,
                           *(undefined4 *)(iVar13 + iRam00732a30));
  if (iVar13 == 0) {
    func_0x00ea57b8(*puVar14,*(undefined4 *)(&param_15 + iVar9),*(int *)(&param_9 + iVar9),
                    *(undefined4 *)(*(int *)(&param_9 + iVar9) + iRam00732a30));
    if (*(int *)((intptr_t)register0x00000054 + iVar9 + 0x2b4) != 0) goto code_r0x00732758;
code_r0x007327ac:
    iVar16 = *(int *)(&param_9 + iVar9);
    FUN_00730f14(param_1);
    uVar12 = *(undefined4 *)(&param_5 + iVar9);
    uVar17 = *(undefined4 *)(&param_10 + iVar9);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar12;
    func_0x00642448(uVar17,iRam00732a3c + 0x7327ca,*(undefined4 *)(&param_14 + iVar9));
    puVar1 = &param_26 + iVar9;
    *(undefined1 **)(&param_11 + iVar9) = puVar1;
    uVar12 = *puVar14;
    iVar13 = *(int *)(iVar16 + iRam00732a30);
    *(int *)(&param_27 + iVar9) = iVar13 + 0xc;
    *(int *)(&param_28 + iVar9) = iVar13 + 0xc;
    iVar10 = *(int *)(iVar16 + iRam00732a40);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0) = iVar10;
    *(int *)(&param_26 + iVar9) = iVar10 + 8;
    *(undefined4 *)(&param_32 + iVar9) = 0;
    *(undefined4 *)(&param_33 + iVar9) = 0;
    *(undefined4 *)(&param_34 + iVar9) = 0;
    *(undefined4 *)(&param_35 + iVar9) = 0;
    *(undefined4 *)(&param_36 + iVar9) = 0;
    *(undefined4 *)(&param_37 + iVar9) = 0;
    uVar12 = func_0x00ea5998(uVar12);
    func_0x0072e548(puVar1,uVar12);
    uVar12 = func_0x00642430(uVar17);
    func_0x00a37b14(&param_28 + iVar9,uVar17,uVar12);
    *(undefined4 *)(&param_29 + iVar9) = 1;
    *(undefined4 *)(&param_30 + iVar9) = 0;
    *(undefined4 *)(&param_31 + iVar9) = 0;
    func_0x00e956dc(puVar1,uVar17);
    piVar3 = (int *)(&param_18 + iVar9);
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0) = &param_19 + iVar9;
    puVar14 = *(undefined4 **)(&param_35 + iVar9);
    piVar4 = (int *)(&param_16 + iVar9);
    piVar5 = (int *)(&param_23 + iVar9);
    if (*(undefined4 **)(&param_36 + iVar9) != puVar14) {
      do {
        while( true ) {
          func_0x00a37978(piVar4,*puVar14,piVar5);
          uVar12 = FUN_00a37a0c(0xb0);
          func_0x00de0234();
          *(undefined4 *)(&param_17 + iVar9) = uVar12;
          func_0x00a37990(piVar3,piVar4);
          func_0x00a37990(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0),
                          *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2b0));
          *(int **)((intptr_t)aiStack_7ffffffc + iVar8) = piVar3;
          uVar17 = *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2b8);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) =
               *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2ac);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe8) = uVar17;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) =
               *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = 0;
          iVar10 = func_0x00de169c(uVar12,extraout_r1,
                                   *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8),
                                   *(undefined4 *)(&param_5 + iVar9));
          iVar16 = **(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0);
          iVar18 = iVar16 + -0xc;
          if ((iVar18 != iVar13) && (iVar16 = FUN_00a3795c(iVar16 + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar18,piVar5);
          }
          iVar16 = *piVar3 + -0xc;
          if ((iVar16 != iVar13) && (iVar18 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar18 < 1)) {
            FUN_00a3796c(iVar16,piVar5);
          }
          if (iVar10 != 0) break;
          if (*(int **)(&param_17 + iVar9) == (int *)0x0) goto code_r0x00732920;
          (**(code **)(**(int **)(&param_17 + iVar9) + 4))();
          *(undefined4 *)(&param_17 + iVar9) = 0;
          iVar10 = *piVar4;
          iVar16 = iVar10 + -0xc;
          if (iVar16 != iVar13) goto code_r0x007329c6;
code_r0x0073292e:
          puVar14 = puVar14 + 1;
          if (*(undefined4 **)(&param_36 + iVar9) == puVar14) goto code_r0x007329e4;
        }
        puVar11 = *(undefined4 **)(param_1 + 0x20);
        if (puVar11 == *(undefined4 **)(param_1 + 0x24)) {
          func_0x00732390(param_1 + 0x1c,&param_17 + iVar9);
        }
        else {
          iVar10 = 0;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *(undefined4 *)(&param_17 + iVar9);
            iVar10 = *(int *)(param_1 + 0x20);
          }
          *(int *)(param_1 + 0x20) = iVar10 + 4;
        }
        func_0x00a37990(piVar5,piVar4);
        uVar12 = func_0x00745804(param_1,piVar5);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = uVar12;
        iVar10 = *piVar5 + -0xc;
        if ((iVar10 != iVar13) && (iVar16 = FUN_00a3795c(*piVar5 + -4,0xffffffff), iVar16 < 1)) {
          FUN_00a3796c(iVar10,&param_22 + iVar9);
        }
        iVar10 = *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4);
        if (0 < iVar10) {
          iVar18 = *(int *)(&param_17 + iVar9);
          iVar16 = *(int *)(&param_9 + iVar9);
          *(int *)(iVar18 + 0x60) = iVar10;
          *(undefined4 *)(&param_8 + iVar9) = *(undefined4 *)(iVar18 + 0x5c);
          uVar12 = **(undefined4 **)(iVar16 + iRam00732a44);
          *(undefined1 **)(&param_6 + iVar9) = &param_22 + iVar9;
          *(undefined4 *)(&param_7 + iVar9) = uVar12;
          func_0x00a37990(&param_22 + iVar9,piVar4);
          piVar6 = (int *)(&param_20 + iVar9);
          func_0x00a37990(piVar6,*(int *)(&param_17 + iVar9) + 100);
          piVar7 = (int *)(&param_21 + iVar9);
          func_0x00a37990(piVar7,*(int *)(&param_17 + iVar9) + 0x68);
          iVar10 = *(int *)(&param_17 + iVar9);
          uVar12 = *(undefined4 *)(&param_7 + iVar9);
          uVar17 = *(undefined4 *)(&param_8 + iVar9);
          *piVar5 = *(int *)(iVar10 + 0x80);
          *(undefined4 *)(&param_24 + iVar9) = *(undefined4 *)(iVar10 + 0x84);
          *(undefined4 *)(&param_25 + iVar9) = *(undefined4 *)(iVar10 + 0x88);
          *(int **)((intptr_t)aiStack_7ffffffc + iVar15) = piVar6;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = 0;
          *(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = piVar7;
          *(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) = piVar5;
          func_0x00aef328(uVar12,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),uVar17,
                          *(undefined4 *)(&param_6 + iVar9));
          iVar10 = *piVar7 + -0xc;
          if ((iVar10 != iVar13) && (iVar16 = FUN_00a3795c(*piVar7 + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar10,piVar5);
          }
          iVar10 = *piVar6 + -0xc;
          if ((iVar10 != iVar13) && (iVar16 = FUN_00a3795c(*piVar6 + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar10,piVar5);
          }
          iVar10 = **(int **)(&param_6 + iVar9) + -0xc;
          if ((iVar10 != iVar13) &&
             (iVar16 = FUN_00a3795c(**(int **)(&param_6 + iVar9) + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar10,piVar5);
          }
        }
code_r0x00732920:
        iVar10 = *piVar4;
        iVar16 = iVar10 + -0xc;
        if (iVar16 == iVar13) goto code_r0x0073292e;
code_r0x007329c6:
        iVar10 = FUN_00a3795c(iVar10 + -4,0xffffffff);
        if (0 < iVar10) goto code_r0x0073292e;
        FUN_00a3796c(iVar16,piVar5);
        puVar14 = puVar14 + 1;
      } while (*(undefined4 **)(&param_36 + iVar9) != puVar14);
    }
code_r0x007329e4:
    func_0x00671678(*(undefined4 *)(&param_11 + iVar9));
    func_0x00742a60(param_1,0,*(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2ac));
    iVar10 = *(int *)(&param_15 + iVar9);
    iVar15 = iVar10 + -0xc;
    if (iVar15 == iVar13) goto code_r0x0073276c;
  }
  else {
    if (*(int *)((intptr_t)register0x00000054 + iVar9 + 0x2b4) == 0) goto code_r0x007327ac;
code_r0x00732758:
    iVar13 = *(int *)(*(int *)(&param_9 + iVar9) + iRam00732a30);
    iVar10 = *(int *)(&param_15 + iVar9);
    iVar15 = iVar10 + -0xc;
    if (iVar15 == iVar13) goto code_r0x0073276c;
  }
  iVar10 = FUN_00a3795c(iVar10 + -4,0xffffffff);
  if (iVar10 < 1) {
    FUN_00a3796c(iVar15,*(undefined4 *)(&param_10 + iVar9));
  }
code_r0x0073276c:
  iVar10 = *(int *)(&param_14 + iVar9) + -0xc;
  if ((iVar10 != iVar13) &&
     (iVar15 = FUN_00a3795c(*(int *)(&param_14 + iVar9) + -4,0xffffffff), iVar15 < 1)) {
    FUN_00a3796c(iVar10,*(undefined4 *)(&param_10 + iVar9));
  }
  iVar10 = *(int *)(&param_13 + iVar9) + -0xc;
  if ((iVar10 != iVar13) &&
     (iVar13 = FUN_00a3795c(*(int *)(&param_13 + iVar9) + -4,0xffffffff), iVar13 < 1)) {
    FUN_00a3796c(iVar10,*(undefined4 *)(&param_10 + iVar9));
  }
  return;
}





static void auto_00732434(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar4 = iRam007326a4 + 0x73244c;
  piVar1 = (int *)FUN_00a37a0c(0xb0);
  func_0x00de0234();
  piStack_44 = piVar1;
  func_0x00a37990(&iStack_38,param_7);
  func_0x00a37990(&iStack_34,param_6);
  iVar2 = func_0x00de169c(piVar1,extraout_r1,param_3,param_4,&iStack_38,param_5,&iStack_34,0,param_8
                         );
  iVar8 = iStack_34 + -0xc;
  iVar7 = *(int *)(iVar4 + iRam007326a8);
  if ((iVar8 != iVar7) && (iVar3 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iVar8,&iStack_3c);
  }
  iVar8 = iStack_38 + -0xc;
  if ((iVar8 != iVar7) && (iVar3 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iVar8,&iStack_34);
  }
  if (iVar2 == 0) {
    if (piStack_44 != (int *)0x0) {
      (**(code **)(*piStack_44 + 4))();
    }
  }
  else {
    puVar5 = *(undefined4 **)(param_1 + 0x20);
    if (puVar5 == *(undefined4 **)(param_1 + 0x24)) {
      func_0x00732390(param_1 + 0x1c,&piStack_44);
    }
    else {
      iVar2 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = (undefined4)(uintptr_t)(piStack_44);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      *(int *)(param_1 + 0x20) = iVar2 + 4;
    }
    func_0x00a37990(&iStack_34,param_7);
    iVar2 = func_0x00745804(param_1,&iStack_34);
    if ((iStack_34 + -0xc != iVar7) && (iVar8 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar8 < 1))
    {
      FUN_00a3796c(iStack_34 + -0xc,&iStack_38);
    }
    if (0 < iVar2) {
      piStack_44[0x18] = iVar2;
      iVar8 = piStack_44[0x17];
      uVar6 = **(undefined4 **)(iVar4 + iRam007326ac);
      func_0x00a37990(&iStack_38,param_7);
      func_0x00a37990(&iStack_40,piStack_44 + 0x19);
      func_0x00a37990(&iStack_3c,piStack_44 + 0x1a);
      iStack_34 = piStack_44[0x20];
      iStack_30 = piStack_44[0x21];
      iStack_2c = piStack_44[0x22];
      func_0x00aef328(uVar6,iVar2,iVar8,&iStack_38,&iStack_40,&iStack_3c,&iStack_34,0);
      if ((iStack_3c + -0xc != iVar7) &&
         (iVar2 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iStack_3c + -0xc,&iStack_34);
      }
      if ((iStack_40 + -0xc != iVar7) &&
         (iVar2 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iStack_40 + -0xc,&iStack_34);
      }
      if ((iStack_38 + -0xc != iVar7) &&
         (iVar2 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iStack_38 + -0xc,&iStack_34);
      }
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00743734(int param_1, undefined4 *param_2, int param_3, undefined4 *param_4, char param_5){
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  ushort *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  uint *puVar17;
  ushort uVar18;
  undefined8 uVar19;
  uint uStack_1c0;
  uint uStack_1b4;
  undefined1 auStack_1b0 [4];
  uint uStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  int iStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  undefined2 uStack_16c;
  undefined2 uStack_16a;
  undefined2 uStack_168;
  int iStack_164;
  undefined1 uStack_160;
  char cStack_15f;
  undefined1 uStack_15e;
  int iStack_15c;
  int aiStack_158 [6];
  undefined1 auStack_140 [4];
  int iStack_13c;
  undefined1 auStack_134 [4];
  undefined1 uStack_130;
  undefined2 uStack_12e;
  int iStack_12c;
  int aiStack_128 [65];
  
  iVar14 = iRam0074390c;
  func_0x00a37990(aiStack_128);
  iVar14 = iVar14 + 0x743766;
  uVar2 = func_0x0073cfa8(param_1,0,aiStack_128);
  iVar11 = *(int *)(iVar14 + iRam00743910);
  if ((aiStack_128[0] + -0xc != iVar11) &&
     (iVar4 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(aiStack_128[0] + -0xc,aiStack_158);
  }
  if (uVar2 != 0) {
    return;
  }
  func_0x00642448(aiStack_128,iRam00743914 + 0x7437b4,*param_4,*param_2);
  uStack_1ac = uVar2;
  piVar3 = (int *)func_0x00998a68(aiStack_128,&uStack_1ac);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iStack_190 = (intptr_t)piVar3 + uStack_1ac;
  uStack_188 = 0x40;
  uStack_180 = uRam00743918;
  piStack_194 = piVar3;
  uStack_18c = uVar2;
  uStack_184 = uVar2;
  if (((uStack_1ac < 4) || ((int *)(iStack_190 + -4) < piVar3)) ||
     (uStack_1b4 = func_0x0073c414(*piVar3 + (intptr_t)piVar3), uStack_1b4 == 0)) {
code_r0x00743b70:
    func_0x006424a8(piVar3);
    return;
  }
  piVar7 = (int *)(*piVar3 + (intptr_t)piVar3);
  if (piVar7 == (int *)0x0) {
    func_0x006424a8(piVar3);
    return;
  }
  uVar15 = **(undefined4 **)(iVar14 + iRam0074391c);
  func_0x00a37990(aiStack_158,param_2);
  iVar4 = func_0x00a457c0(uVar15,aiStack_158,0xffffffff,0xffffffff,0);
  if ((aiStack_158[0] + -0xc != iVar11) &&
     (iVar5 = FUN_00a3795c(aiStack_158[0] + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(aiStack_158[0] + -0xc,&iStack_17c);
  }
  if (iVar4 == 0) {
    if (((*(ushort *)((intptr_t)piVar7 - *piVar7) < 0xd) ||
        (uVar2 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[6], uVar2 == 0)) ||
       (iVar4 = *(int *)((intptr_t)piVar7 + uVar2), iVar4 == 0)) goto code_r0x00743b70;
    if (param_3 != iVar4) {
      uVar15 = func_0x00a64b2c();
      uVar19 = func_0x00a021a8(**(undefined4 **)(iVar14 + iRam00743e50));
      uVar6 = (uintptr_t)((ulonglong)uVar19 >> 0x20);
      iVar14 = func_0x00a64b5c(uVar15,uVar6,(intptr_t)uVar19,uVar6,iVar4);
      if (iVar14 == 0) goto code_r0x00743b70;
    }
  }
  else {
    if (*(int *)(iVar4 + 0xc) != param_3) {
      uVar15 = func_0x00a64b2c();
      uVar19 = func_0x00a021a8(**(undefined4 **)(iVar14 + iRam00743920));
      iVar14 = func_0x00a64b5c(uVar15,*(undefined4 *)(iVar4 + 0xc),(intptr_t)uVar19,
                               (intptr_t)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar4 + 0xc));
      if (iVar14 == 0) goto code_r0x00743b70;
    }
    iVar4 = 0;
  }
  func_0x006ffb4c(aiStack_158);
  func_0x0073f49c(aiStack_158);
  uStack_1c0 = 0;
  iStack_12c = iVar4;
  do {
    puVar12 = (ushort *)((intptr_t)piVar7 - *piVar7);
    if ((*puVar12 < 5) || (piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar12[2]), puVar12[2] == 0)) {
code_r0x00743b24:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x743b28);
      (*pcVar1)();
    }
    if (*(uint *)((intptr_t)piVar8 + *piVar8) <= uStack_1c0) {
      iVar14 = 0;
      if ((6 < *puVar12) && (piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar12[3]), puVar12[3] != 0)) {
        iVar14 = (intptr_t)piVar8 + *piVar8;
      }
      uVar15 = func_0x00642430(iVar14 + 4);
      func_0x00a37b14(auStack_140,iVar14 + 4,uVar15);
      puVar12 = (ushort *)((intptr_t)piVar7 - *piVar7);
      uVar18 = *puVar12;
      if (uVar18 < 0xb) {
code_r0x00743cf0:
        iStack_13c = 0;
        if (8 < uVar18) goto code_r0x00743cf6;
      }
      else {
        piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar12[5]);
        if ((puVar12[5] != 0) && (iVar14 = (intptr_t)piVar8 + *piVar8, iVar14 != 0)) {
          iVar14 = iVar14 + 4;
          uVar15 = func_0x00642430(iVar14);
          func_0x00a37b14(auStack_134,iVar14,uVar15);
          puVar12 = (ushort *)((intptr_t)piVar7 - *piVar7);
          uVar18 = *puVar12;
          goto code_r0x00743cf0;
        }
code_r0x00743cf6:
        iStack_13c = 0;
        if (puVar12[4] != 0) {
          iStack_13c = (intptr_t)*(short *)((intptr_t)piVar7 + (uintptr_t)puVar12[4]);
        }
      }
      if ((0xe < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
         (uVar2 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[7], uVar2 != 0)) {
        uStack_1b4 = (uintptr_t)(*(char *)((intptr_t)piVar7 + uVar2) != '\0');
      }
      uStack_130 = (undefined1)uStack_1b4;
      uStack_12e = 0;
      if ((0x12 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
         (uVar2 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[9], uVar2 != 0)) {
        uStack_12e = *(undefined2 *)((intptr_t)piVar7 + uVar2);
      }
      if (param_5 == '\0') {
        iVar11 = param_1 + 0x1d0;
        iVar14 = *(int *)(param_1 + 0x1d4);
        if (iVar14 == *(int *)(param_1 + 0x1d8)) goto code_r0x00743d92;
      }
      else {
        iVar11 = param_1 + 0x1dc;
        iVar14 = *(int *)(param_1 + 0x1e0);
        if (iVar14 == *(int *)(param_1 + 0x1e4)) {
code_r0x00743d92:
          func_0x0073b600(iVar11,aiStack_158);
          goto code_r0x00743d78;
        }
      }
      iVar4 = 0;
      if (iVar14 != 0) {
        func_0x0073b548(iVar14,aiStack_158);
        iVar4 = *(int *)(iVar11 + 4);
      }
      *(int *)(iVar11 + 4) = iVar4 + 0x30;
code_r0x00743d78:
      func_0x006424a8(piVar3);
      func_0x007309c4(aiStack_158);
      return;
    }
    piStack_1a0 = (int *)0x0;
    piStack_19c = (int *)0x0;
    piStack_198 = (int *)0x0;
    iVar14 = 0;
    if ((4 < *(ushort *)((intptr_t)piVar7 - *piVar7)) &&
       (uVar2 = (uintptr_t)((ushort *)((intptr_t)piVar7 - *piVar7))[2], piVar8 = (int *)((intptr_t)piVar7 + uVar2),
       uVar2 != 0)) {
      iVar14 = (intptr_t)piVar8 + *piVar8;
    }
    piVar8 = (int *)(iVar14 + 4 + uStack_1c0 * 4);
    uVar2 = 0;
    piVar8 = (int *)(*piVar8 + (intptr_t)piVar8);
    while( true ) {
      puVar12 = (ushort *)((intptr_t)piVar8 - *piVar8);
      if (*puVar12 < 7) goto code_r0x00743b24;
      piVar16 = (int *)((intptr_t)piVar8 + (uintptr_t)puVar12[3]);
      if (puVar12[3] == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x743b86);
        (*pcVar1)();
      }
      puVar17 = (uint *)((intptr_t)piVar16 + *piVar16);
      if (*puVar17 <= uVar2) break;
      puVar17 = puVar17 + uVar2 + 1;
      uStack_16c = 0;
      uStack_16a = 0;
      piVar16 = (int *)((intptr_t)puVar17 + *puVar17);
      uStack_168 = 0;
      iStack_178 = 0x3f800000;
      iStack_174 = 0;
      iStack_170 = 0;
      iStack_164 = 0;
      uStack_160 = 1;
      cStack_15f = '\x01';
      iStack_15c = 0;
      uStack_15e = 0;
      iVar14 = 0;
      if ((4 < *(ushort *)((intptr_t)piVar16 - *piVar16)) &&
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[2],
         piVar13 = (int *)((intptr_t)piVar16 + uVar9), uVar9 != 0)) {
        iVar14 = (intptr_t)piVar13 + *piVar13;
      }
      iStack_17c = iVar11 + 0xc;
      uVar15 = func_0x00642430(iVar14 + 4);
      func_0x00a37b14(&iStack_17c,iVar14 + 4,uVar15);
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 7) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[3], uVar9 == 0)) {
        iStack_178 = 0;
      }
      else {
        iStack_178 = *(int *)((intptr_t)piVar16 + uVar9);
      }
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 9) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[4], uVar9 == 0)) {
        iStack_174 = 0;
      }
      else {
        iStack_174 = *(int *)((intptr_t)piVar16 + uVar9);
      }
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 0xb) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[5], uVar9 == 0)) {
        iStack_170 = 0;
      }
      else {
        iStack_170 = *(int *)((intptr_t)piVar16 + uVar9);
      }
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 0xd) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[6], uVar9 == 0))
      goto code_r0x00743b24;
      uStack_16c = (undefined2)*(undefined4 *)((intptr_t)piVar16 + uVar9);
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 0xd) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[6], uVar9 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x743b82);
        (*pcVar1)();
      }
      uStack_16a = (undefined2)*(undefined4 *)((intptr_t)piVar16 + uVar9 + 4);
      if ((*(ushort *)((intptr_t)piVar16 - *piVar16) < 0xd) ||
         (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar16 - *piVar16))[6], uVar9 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x743b7c);
        (*pcVar1)();
      }
      uStack_168 = (undefined2)*(undefined4 *)((intptr_t)piVar16 + uVar9 + 8);
      puVar12 = (ushort *)((intptr_t)piVar16 - *piVar16);
      uVar18 = *puVar12;
      cVar10 = '\0';
      if (0xe < uVar18) {
        if (puVar12[7] != 0) {
          iVar4 = *(int *)((intptr_t)piVar16 + (uintptr_t)puVar12[7]);
          iVar14 = func_0x00a37db0(iVar4,0);
          if (iVar14 == 0) {
            puVar12 = (ushort *)((intptr_t)piVar16 - *piVar16);
            uVar18 = *puVar12;
            iStack_164 = iVar4;
          }
        }
        cVar10 = '\0';
        if ((0x10 < uVar18) && (puVar12[8] != 0)) {
          cVar10 = '\x01' - (*(char *)((intptr_t)piVar16 + (uintptr_t)puVar12[8]) == '\0');
        }
      }
      piVar16 = piStack_19c;
      cStack_15f = cVar10;
      if (piStack_19c == piStack_198) {
        func_0x0073f28c(&piStack_1a0,&iStack_17c);
      }
      else {
        if (piStack_19c != (int *)0x0) {
          func_0x00a37990(piStack_19c,&iStack_17c);
          piVar16[1] = iStack_178;
          piVar16[2] = iStack_174;
          piVar16[3] = iStack_170;
          *(undefined2 *)(piVar16 + 4) = uStack_16c;
          *(undefined2 *)((intptr_t)piVar16 + 0x12) = uStack_16a;
          *(undefined2 *)(piVar16 + 5) = uStack_168;
          piVar16[6] = iStack_164;
          *(undefined1 *)(piVar16 + 7) = uStack_160;
          *(char *)((intptr_t)piVar16 + 0x1d) = cStack_15f;
          *(undefined1 *)((intptr_t)piVar16 + 0x1e) = uStack_15e;
          piVar16[8] = iStack_15c;
        }
        piStack_19c = piStack_19c + 9;
      }
      func_0x00a37990(&iStack_1a8,&iStack_17c);
      func_0x00a37990(&iStack_1a4,param_4);
      FUN_00737130(param_1,&iStack_1a8,param_3,&iStack_1a4,param_5);
      iVar14 = iStack_1a4 + -0xc;
      if ((iVar14 != iVar11) && (iVar4 = FUN_00a3795c(iStack_1a4 + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar14,auStack_1b0);
      }
      iVar14 = iStack_1a8 + -0xc;
      if ((iVar14 != iVar11) && (iVar4 = FUN_00a3795c(iStack_1a8 + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar14,&iStack_1a4);
      }
      iVar14 = iStack_17c + -0xc;
      if ((iVar14 != iVar11) && (iVar4 = FUN_00a3795c(iStack_17c + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar14,&iStack_1a4);
      }
      uVar2 = uVar2 + 1;
    }
    piVar8 = (int *)((intptr_t)piVar8 + (uintptr_t)puVar12[2]);
    iVar14 = 0;
    if (puVar12[2] != 0) {
      iVar14 = (intptr_t)piVar8 + *piVar8;
    }
    func_0x00a37978(&iStack_17c,iVar14 + 4,&iStack_1a8);
    uVar15 = func_0x007409d4(aiStack_158,&iStack_17c);
    func_0x00740eb4(uVar15,&piStack_1a0);
    iVar14 = iStack_17c + -0xc;
    if ((iVar14 != iVar11) && (iVar4 = FUN_00a3795c(iStack_17c + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar14,&iStack_1a4);
    }
    piVar8 = piStack_19c;
    piVar16 = piStack_1a0;
    if (piStack_19c != piStack_1a0) {
      do {
        while( true ) {
          iVar14 = *piVar16 + -0xc;
          if ((iVar14 == iVar11) || (iVar4 = FUN_00a3795c(*piVar16 + -4,0xffffffff), 0 < iVar4))
          break;
          piVar16 = piVar16 + 9;
          FUN_00a3796c(iVar14,&iStack_17c);
          if (piVar8 == piVar16) goto code_r0x00743c5a;
        }
        piVar16 = piVar16 + 9;
      } while (piVar8 != piVar16);
code_r0x00743c5a:
      piVar8 = piStack_1a0;
    }
    if (piVar8 != (int *)0x0) {
      FUN_00a379c4(piVar8);
    }
    uStack_1c0 = uStack_1c0 + 1;
  } while( true );
}





static void auto_00737130(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [4];
  int *piStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x00a37990(aiStack_2c);
  iVar1 = func_0x007363b0(param_1,0,aiStack_2c);
  iVar7 = *(int *)(iRam007372dc + 0x73716c);
  iVar8 = aiStack_2c[0] + -0xc;
  if ((iVar8 != iVar7) && (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar8,&iStack_30);
  }
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_00a37a0c(0xb0);
    func_0x00de0234();
    uVar4 = *(undefined4 *)(param_1 + 0x188);
    uVar5 = *(undefined4 *)(param_1 + 0x18c);
    piStack_34 = piVar3;
    func_0x00a37990(&iStack_30,param_2);
    func_0x00a37990(aiStack_2c,param_4);
    iVar1 = func_0x00de169c(piVar3,extraout_r1,uVar4,uVar5,&iStack_30,param_3,aiStack_2c,0,
                            *(undefined4 *)(param_1 + 400));
    if ((aiStack_2c[0] + -0xc != iVar7) &&
       (iVar8 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar8 < 1)) {
      FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_38);
    }
    if ((iStack_30 + -0xc != iVar7) && (iVar7 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar7 < 1))
    {
      FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
    }
    if (iVar1 == 0) {
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))();
      }
    }
    else if (param_5 == '\0') {
      puVar6 = *(undefined4 **)(param_1 + 0x20);
      if (puVar6 == *(undefined4 **)(param_1 + 0x24)) {
        func_0x00732390(param_1 + 0x1c,&piStack_34);
      }
      else {
        iVar1 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = (undefined4)(uintptr_t)(piStack_34);
          iVar1 = *(int *)(param_1 + 0x20);
        }
        *(int *)(param_1 + 0x20) = iVar1 + 4;
      }
    }
    else {
      puVar6 = *(undefined4 **)(param_1 + 0x44);
      if (puVar6 == *(undefined4 **)(param_1 + 0x48)) {
        func_0x00732390(param_1 + 0x40,&piStack_34);
      }
      else {
        iVar1 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = (undefined4)(uintptr_t)(piStack_34);
          iVar1 = *(int *)(param_1 + 0x44);
        }
        *(int *)(param_1 + 0x44) = iVar1 + 4;
      }
    }
  }
  return;
}





static void auto_007372e4(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int *piStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x00a37990(aiStack_2c,param_3);
  iVar1 = func_0x007363b0(param_1,param_2,aiStack_2c);
  iVar5 = *(int *)(iRam007374a0 + 0x73731c);
  iVar6 = aiStack_2c[0] + -0xc;
  if ((iVar6 != iVar5) && (iVar2 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar6,&iStack_30);
  }
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_00a37a0c(0xb0);
    func_0x00de0234();
    piStack_34 = piVar3;
    func_0x00a37990(&iStack_30,param_3);
    func_0x00a37978(aiStack_2c,iRam007374a4 + 0x737398,auStack_3c);
    iVar1 = func_0x00de169c(piVar3,extraout_r1,-(uintptr_t)(param_2 != 3) | 0xfffffffd,0xffffffff,
                            &iStack_30,0,aiStack_2c,param_4,0);
    if ((aiStack_2c[0] + -0xc != iVar5) &&
       (iVar6 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_38);
    }
    if ((iStack_30 + -0xc != iVar5) && (iVar5 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar5 < 1))
    {
      FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
    }
    if (iVar1 == 0) {
      if (piStack_34 != (int *)0x0) {
        (**(code **)(*piStack_34 + 4))();
      }
    }
    else {
      if (param_2 == 3) {
        iVar1 = param_1 + 0x88;
        puVar4 = *(undefined4 **)(param_1 + 0x8c);
        if (puVar4 != *(undefined4 **)(param_1 + 0x90)) {
          iVar1 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = (undefined4)(uintptr_t)(piStack_34);
            iVar1 = *(int *)(param_1 + 0x8c);
          }
          *(int *)(param_1 + 0x8c) = iVar1 + 4;
          return;
        }
      }
      else {
        puVar4 = *(undefined4 **)(param_1 + 0x44);
        if (puVar4 != *(undefined4 **)(param_1 + 0x48)) {
          iVar1 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = (undefined4)(uintptr_t)(piStack_34);
            iVar1 = *(int *)(param_1 + 0x44);
          }
          *(int *)(param_1 + 0x44) = iVar1 + 4;
          return;
        }
        iVar1 = param_1 + 0x40;
      }
      func_0x00732390(iVar1,&piStack_34);
    }
  }
  return;
}





static void auto_0072fbd8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 uStack00000000;
  undefined1 uStack0000013c;
  int aiStack_7ffffffc [536870902];
  
  iVar5 = iRam0072fe08;
  iVar6 = iRam0072fe08 + 0x7fffffd8;
  iVar10 = iRam0072fe08 + 0x7fffffd8;
  iVar13 = iRam0072fe08 + 0x7fffffd8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0072fe08 + 0x7fffffe8) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0072fe08 + 0x7fffffec) = param_4;
  iVar8 = *(int *)((intptr_t)register0x00000054 + iRam0072fe08 + 0x26c);
  puVar1 = &param_5 + iRam0072fe08;
  puVar2 = &uStack0000013c + iRam0072fe08;
  func_0x00a37978(puVar1,iRam0072fe0c + 0x72fbfc,puVar2);
  iVar11 = iRam0072fe10 + 0x72fc08;
  if (iVar8 == 1) {
    func_0x00a379e8(puVar1,iRam0072fe28 + 0x72fd9e,0x1a);
  }
  uVar9 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar9;
  func_0x00642448(&param_20 + iVar5,iRam0072fe14 + 0x72fc1e,*(undefined4 *)(&param_5 + iVar5));
  iVar6 = func_0x0067cd0c(&param_20 + iVar5);
  if (iVar6 == 0) {
    iVar10 = *(int *)(&param_5 + iVar5);
    iVar6 = *(int *)(iVar11 + iRam0072fe18);
    iVar13 = iVar10 + -0xc;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8) = iVar6;
    if ((iVar13 != iVar6) && (iVar6 = FUN_00a3795c(iVar10 + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(iVar13,puVar2);
    }
  }
  else {
    uVar9 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar9;
    func_0x00642448(puVar2,iRam0072fe1c + 0x72fc60,*(undefined4 *)(&param_5 + iVar5));
    puVar1 = &param_8 + iVar5;
    iVar6 = *(int *)(iVar11 + iRam0072fe18);
    *(int *)(&param_9 + iVar5) = iVar6 + 0xc;
    *(int *)(&param_10 + iVar5) = iVar6 + 0xc;
    iVar10 = *(int *)(iVar11 + iRam0072fe20);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4) = iVar10;
    *(int *)(&param_8 + iVar5) = iVar10 + 8;
    *(undefined4 *)(&param_14 + iVar5) = 0;
    *(undefined4 *)(&param_15 + iVar5) = 0;
    *(undefined4 *)(&param_16 + iVar5) = 0;
    *(undefined4 *)(&param_17 + iVar5) = 0;
    *(undefined4 *)(&param_18 + iVar5) = 0;
    *(undefined4 *)(&param_19 + iVar5) = 0;
    uVar9 = func_0x00ea5998(**(undefined4 **)(iVar11 + iRam0072fe24));
    func_0x0072e548(puVar1,uVar9);
    uVar9 = func_0x00642430(puVar2);
    func_0x00a37b14(&param_10 + iVar5,puVar2,uVar9);
    *(undefined4 *)(&param_11 + iVar5) = 1;
    *(undefined4 *)(&param_12 + iVar5) = 0;
    *(undefined4 *)(&param_13 + iVar5) = 0;
    func_0x00e956dc(puVar1,puVar2);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4) =
         (intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff8;
    puVar12 = *(undefined4 **)(&param_17 + iVar5);
    piVar3 = (int *)(&param_6 + iVar5);
    piVar4 = (int *)(&param_7 + iVar5);
    if (*(undefined4 **)(&param_18 + iVar5) != puVar12) {
      do {
        while( true ) {
          func_0x00a37978(piVar3,*puVar12,piVar4);
          piVar7 = (int *)FUN_00a37a0c(0xb0);
          func_0x00de0234();
          func_0x00a37990(piVar4,piVar3);
          uVar9 = *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x264);
          *(int **)((intptr_t)aiStack_7ffffffc + iVar13) = piVar4;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffdc) = uVar9;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe0) =
               *(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x268);
          *(int *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe4) = iVar8;
          func_0x00de2580(piVar7,extraout_r1,
                          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffe8),
                          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7fffffec));
          iVar10 = *piVar4 + -0xc;
          if ((iVar10 != iVar6) && (iVar11 = FUN_00a3795c(*piVar4 + -4,0xffffffff), iVar11 < 1)) {
            FUN_00a3796c(iVar10,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5 + 0x7ffffff4));
          }
          (**(code **)(*piVar7 + 4))(piVar7);
          iVar10 = *piVar3 + -0xc;
          if ((iVar10 != iVar6) && (iVar11 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar11 < 1))
          break;
          puVar12 = puVar12 + 1;
          if (*(undefined4 **)(&param_18 + iVar5) == puVar12) goto code_r0x0072fd6a;
        }
        FUN_00a3796c(iVar10,piVar4);
        puVar12 = puVar12 + 1;
      } while (*(undefined4 **)(&param_18 + iVar5) != puVar12);
    }
code_r0x0072fd6a:
    func_0x00671678(puVar1);
    iVar10 = *(int *)(&param_5 + iVar5) + -0xc;
    if ((iVar10 != iVar6) &&
       (iVar6 = FUN_00a3795c(*(int *)(&param_5 + iVar5) + -4,0xffffffff), iVar6 < 1)) {
      FUN_00a3796c(iVar10,&param_7 + iVar5);
    }
  }
  return;
}





static undefined4 auto_0073f9a8(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  int *piVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  int iVar22;
  undefined1 uStack00000000;
  undefined1 uStack00000061;
  undefined1 uStack00000070;
  undefined1 uStack0000007c;
  undefined1 uStack00000080;
  undefined1 uStack00000084;
  undefined1 uStack00000088;
  undefined1 uStack0000008c;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack00000098;
  undefined1 uStack0000009a;
  undefined1 uStack0000017c;
  uint auStack_224 [128];
  
  iVar8 = iRam0073fd18;
  iVar9 = iRam0073fd18 + 0x200;
  iVar13 = iRam0073fd18 + 0x200;
  iVar6 = iRam0073fd18 + 0x200;
  iVar7 = iRam0073fd18 + 0x200;
  *(int *)(&param_8 + iRam0073fd18) = iRam0073fd14 + 0x73f9c2;
  puVar1 = &param_10 + iRam0073fd18;
  *(undefined4 *)(&param_7 + iRam0073fd18) = param_3;
  *(undefined1 **)(&param_9 + iRam0073fd18) = &uStack0000017c + iRam0073fd18;
  func_0x00a37978(puVar1,iRam0073fd1c + 0x73f9d2,&uStack0000017c + iRam0073fd18);
  if (*(int *)(param_1 + 400) == 1) {
    func_0x00a379e8(puVar1,iRam0073fe04 + 0x73fd6e,0x1a);
  }
  if (param_2 == 0) {
    iVar22 = *(int *)(param_1 + 0x18c);
    if (iVar22 < 0) {
      uVar11 = 0;
      goto code_r0x0073fcde;
    }
    puVar15 = (undefined4 *)(&uStack0000007c + iVar8);
    *(undefined4 *)((intptr_t)auStack_224 + iVar9) = *(undefined4 *)(param_1 + 0x188);
    *(int *)((intptr_t)auStack_224 + iVar8 + 0x204) = iVar22;
    func_0x00642448(puVar15,iRam0073fd20 + 0x73fa06,*(undefined4 *)(&param_10 + iVar8));
  }
  else {
    puVar15 = (undefined4 *)(&uStack0000007c + iVar8);
    uVar11 = *(undefined4 *)(iRam0073fdfc + 0x73fd3e);
    uVar21 = *(undefined4 *)(iRam0073fdfc + 0x73fd42);
    *puVar15 = *(undefined4 *)(iRam0073fdfc + 0x73fd3a);
    *(undefined4 *)(&uStack00000080 + iVar8) = uVar11;
    *(undefined4 *)(&uStack00000084 + iVar8) = uVar21;
    uVar11 = *(undefined4 *)(iRam0073fdfc + 0x73fd4a);
    uVar21 = *(undefined4 *)(iRam0073fdfc + 0x73fd4e);
    *(undefined4 *)(&uStack00000088 + iVar8) = *(undefined4 *)(iRam0073fdfc + 0x73fd46);
    *(undefined4 *)(&uStack0000008c + iVar8) = uVar11;
    *(undefined4 *)(&uStack00000090 + iVar8) = uVar21;
    *(undefined4 *)(&uStack00000094 + iVar8) = *(undefined4 *)(iRam0073fdfc + 0x73fd52);
    *(undefined2 *)(&uStack00000098 + iVar8) = *(undefined2 *)(iRam0073fdfc + 0x73fd56);
    (&uStack0000009a)[iVar8] = *(undefined1 *)(iRam0073fdfc + 0x73fd58);
  }
  puVar20 = *(undefined4 **)(*(int *)(&param_8 + iVar8) + iRam0073fd24);
  iVar9 = func_0x00ea5a2c(*puVar20,puVar15);
  if (iVar9 == 0) {
    func_0x00ea57b8(*puVar20,puVar15);
  }
  if (param_2 == 0) {
    uVar11 = *(undefined4 *)(param_1 + 0x18c);
    *(undefined4 *)((intptr_t)auStack_224 + iVar13) = *(undefined4 *)(param_1 + 0x188);
    *(undefined4 *)((intptr_t)auStack_224 + iVar8 + 0x204) = uVar11;
    uVar11 = *(undefined4 *)(&param_9 + iVar8);
    uVar10 = *(undefined4 *)(*(int *)(&param_7 + iVar8) + 0x18);
    uVar21 = *(undefined4 *)(&param_10 + iVar8);
    *(undefined4 *)((intptr_t)auStack_224 + iVar8 + 0x208) = uVar10;
    *(undefined4 *)(&param_5 + iVar8) = uVar10;
    func_0x00642448(uVar11,iRam0073fd28 + 0x73fa3c,uVar21);
  }
  else {
    uVar11 = *(undefined4 *)(*(int *)(&param_7 + iVar8) + 0x18);
    *(undefined4 *)(&param_5 + iVar8) = uVar11;
    func_0x00642448(*(undefined4 *)(&param_9 + iVar8),iRam0073fe00 + 0x73fd5a,uVar11);
  }
  puVar1 = &param_21 + iVar8;
  func_0x0073c2ac(puVar1,0x400,0);
  *(undefined4 *)(&param_12 + iVar8) = 0;
  *(undefined4 *)(&param_13 + iVar8) = 0;
  *(undefined4 *)(&param_14 + iVar8) = 0;
  piVar2 = (int *)(&param_15 + iVar8);
  iVar9 = *(int *)(*(int *)(&param_7 + iVar8) + 0xc);
  iVar13 = *(int *)(&param_7 + iVar8) + 4;
  *(int *)(&param_6 + iVar8) = iVar13;
  if (iVar9 != iVar13) {
    piVar3 = (int *)(&param_18 + iVar8);
    *(undefined1 **)(&param_5 + iVar8) = &param_11 + iVar8;
    do {
      *piVar2 = 0;
      *(undefined4 *)(&param_16 + iVar8) = 0;
      *(undefined4 *)(&param_17 + iVar8) = 0;
      iVar13 = *(int *)(iVar9 + 0x14);
      uVar18 = 0;
      iVar22 = 0;
      if ((*(int *)(iVar9 + 0x18) - iVar13 >> 2) * 0x38e38e39 != 0) {
        do {
          piVar17 = (int *)(iVar13 + iVar22);
          iVar13 = piVar17[5];
          iVar14 = piVar17[4];
          *(int *)(&param_19 + iVar8) = (intptr_t)*(short *)((intptr_t)piVar17 + 0x12);
          *(int *)(&param_20 + iVar8) = (intptr_t)(short)iVar13;
          *piVar3 = (intptr_t)(short)iVar14;
          uVar11 = func_0x006884a0(puVar1,*piVar17,*(undefined4 *)(*piVar17 + -0xc));
          iVar13 = piVar17[1];
          iVar14 = piVar17[2];
          *(int *)((intptr_t)auStack_224 + iVar6) = piVar17[3];
          *(int **)((intptr_t)auStack_224 + iVar8 + 0x204) = piVar3;
          *(int *)((intptr_t)auStack_224 + iVar8 + 0x208) = piVar17[6];
          *(uint *)((intptr_t)auStack_224 + iVar8 + 0x20c) = (uintptr_t)*(byte *)((intptr_t)piVar17 + 0x1d);
          uVar11 = func_0x0073e5fc(puVar1,uVar11,iVar13,iVar14);
          puVar15 = *(undefined4 **)(&param_16 + iVar8);
          *(undefined4 *)(&param_11 + iVar8) = uVar11;
          if (puVar15 == *(undefined4 **)(&param_17 + iVar8)) {
            func_0x0073f858(piVar2,*(undefined4 *)(&param_5 + iVar8));
          }
          else {
            iVar13 = 0;
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = uVar11;
              iVar13 = *(int *)(&param_16 + iVar8);
            }
            *(int *)(&param_16 + iVar8) = iVar13 + 4;
          }
          iVar13 = *(int *)(iVar9 + 0x14);
          uVar18 = uVar18 + 1;
          iVar22 = iVar22 + 0x24;
        } while (uVar18 < (uintptr_t)((*(int *)(iVar9 + 0x18) - iVar13 >> 2) * 0x38e38e39));
      }
      uVar11 = func_0x006884a0(puVar1,*(undefined4 *)(iVar9 + 0x10),
                               *(undefined4 *)(*(int *)(iVar9 + 0x10) + -0xc));
      iVar22 = *(int *)(&param_15 + iVar8);
      iVar13 = iVar22;
      if (iVar22 == *(int *)(&param_16 + iVar8)) {
        iVar13 = 0;
      }
      uVar21 = func_0x0073e8dc(puVar1,iVar13,*(int *)(&param_16 + iVar8) - iVar22 >> 2);
      uVar11 = func_0x0073dfd4(puVar1,uVar11,uVar21);
      puVar15 = *(undefined4 **)(&param_13 + iVar8);
      *(undefined4 *)(&param_18 + iVar8) = uVar11;
      if (puVar15 == *(undefined4 **)(&param_14 + iVar8)) {
        func_0x0073f900(&param_12 + iVar8,piVar3);
      }
      else {
        iVar13 = 0;
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = uVar11;
          iVar13 = *(int *)(&param_13 + iVar8);
        }
        *(int *)(&param_13 + iVar8) = iVar13 + 4;
      }
      if (*piVar2 != 0) {
        FUN_00a379c4();
      }
      iVar9 = FUN_00a37a00(iVar9);
    } while (iVar9 != *(int *)(&param_6 + iVar8));
  }
  uVar11 = func_0x0064249c(0);
  iVar13 = *(int *)(&param_12 + iVar8);
  iVar9 = iVar13;
  if (iVar13 == *(int *)(&param_13 + iVar8)) {
    iVar9 = 0;
  }
  uVar21 = func_0x0073ea7c(puVar1,iVar9,*(int *)(&param_13 + iVar8) - iVar13 >> 2);
  iVar13 = *(int *)(&param_7 + iVar8);
  iVar9 = *(int *)(iVar13 + 0x18);
  *(int *)(&param_5 + iVar8) = iVar9;
  uVar10 = func_0x006884a0(puVar1,*(undefined4 *)(&param_5 + iVar8),*(undefined4 *)(iVar9 + -0xc));
  iVar9 = *(int *)(iVar13 + 0x24);
  *(int *)(&param_5 + iVar8) = iVar9;
  uVar12 = *(undefined4 *)(iVar9 + -0xc);
  sVar5 = *(short *)(iVar13 + 0x1c);
  *(int *)(&param_7 + iVar8) = iVar13;
  uVar12 = func_0x006884a0(puVar1,*(undefined4 *)(&param_5 + iVar8),uVar12);
  iVar9 = *(int *)(&param_7 + iVar8);
  *(undefined4 *)((intptr_t)auStack_224 + iVar7) = uVar12;
  uVar12 = *(undefined4 *)(iVar9 + 0x2c);
  *(undefined4 *)(&param_5 + iVar8) = uVar12;
  *(undefined4 *)((intptr_t)auStack_224 + iVar8 + 0x204) = uVar12;
  bVar4 = *(byte *)(iVar9 + 0x28);
  *(undefined4 *)((intptr_t)auStack_224 + iVar8 + 0x210) = uVar11;
  *(uint *)((intptr_t)auStack_224 + iVar8 + 0x208) = (uintptr_t)bVar4;
  *(undefined4 *)((intptr_t)auStack_224 + iVar8 + 0x214) = 0;
  *(int *)((intptr_t)auStack_224 + iVar8 + 0x218) = (intptr_t)*(short *)(iVar9 + 0x2a);
  iVar9 = func_0x0073e138(puVar1,uVar21,uVar10,(intptr_t)sVar5);
  iVar13 = *(int *)(&param_24 + iVar8);
  uVar18 = *(int *)(&uStack00000070 + iVar8) - 1U &
           (iVar13 - *(int *)(&param_23 + iVar8)) - (*(int *)(&param_22 + iVar8) + 4);
  if ((uintptr_t)(iVar13 - *(int *)(&param_23 + iVar8)) < uVar18) {
    func_0x00680ab4(&param_22 + iVar8,uVar18);
    puVar16 = (undefined1 *)(*(int *)(&param_24 + iVar8) - uVar18);
    *(undefined1 **)(&param_24 + iVar8) = puVar16;
code_r0x0073fc44:
    puVar19 = puVar16 + uVar18;
    do {
      *puVar16 = 0;
      puVar16 = puVar16 + 1;
    } while (puVar16 != puVar19);
    puVar16 = *(undefined1 **)(&param_24 + iVar8);
  }
  else {
    puVar16 = (undefined1 *)(iVar13 - uVar18);
    *(undefined1 **)(&param_24 + iVar8) = puVar16;
    if (uVar18 != 0) goto code_r0x0073fc44;
  }
  if (*(uint *)(&uStack00000070 + iVar8) < 4) {
    *(undefined4 *)(&uStack00000070 + iVar8) = 4;
  }
  uVar18 = (uintptr_t)(puVar16 + (-*(int *)(&param_22 + iVar8) - *(int *)(&param_23 + iVar8))) & 3;
  if ((uintptr_t)((intptr_t)puVar16 - *(int *)(&param_23 + iVar8)) < uVar18) {
    func_0x00680ab4(&param_22 + iVar8,uVar18);
    puVar16 = (undefined1 *)(*(int *)(&param_24 + iVar8) - uVar18);
    *(undefined1 **)(&param_24 + iVar8) = puVar16;
code_r0x0073fc84:
    *puVar16 = 0;
    if ((uVar18 != 1) && (puVar16[1] = 0, uVar18 == 3)) {
      puVar16[2] = 0;
    }
    puVar16 = *(undefined1 **)(&param_24 + iVar8);
  }
  else {
    puVar16 = puVar16 + -uVar18;
    *(undefined1 **)(&param_24 + iVar8) = puVar16;
    if (uVar18 != 0) goto code_r0x0073fc84;
  }
  func_0x0068842c(puVar1,((*(int *)(&param_22 + iVar8) + 4) - iVar9) +
                         (*(int *)(&param_23 + iVar8) - (intptr_t)puVar16));
  (&uStack00000061)[iVar8] = 1;
  uVar11 = func_0x00998850(*(undefined4 *)(&param_9 + iVar8),*(undefined4 *)(&param_24 + iVar8),
                           (*(int *)(&param_23 + iVar8) - *(int *)(&param_24 + iVar8)) +
                           *(int *)(&param_22 + iVar8),1);
  if (*(int *)(&param_12 + iVar8) != 0) {
    FUN_00a379c4();
  }
  func_0x007302a4(puVar1);
code_r0x0073fcde:
  iVar9 = *(int *)(*(int *)(&param_8 + iVar8) + iRam0073fd2c);
  iVar13 = *(int *)(&param_10 + iVar8) + -0xc;
  *(int *)(&param_5 + iVar8) = iVar9;
  if ((iVar13 != iVar9) &&
     (iVar9 = FUN_00a3795c(*(int *)(&param_10 + iVar8) + -4,0xffffffff), iVar9 < 1)) {
    FUN_00a3796c(iVar13,&param_18 + iVar8);
  }
  return uVar11;
}





/* WARNING: Possible PIC construction at 0x007341ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x007341f2) */
/* WARNING: Removing unreachable block (ram,0x007341fe) */
/* WARNING: Removing unreachable block (ram,0x00733bae) */
/* WARNING: Removing unreachable block (ram,0x00733bbc) */
/* WARNING: Removing unreachable block (ram,0x007341fc) */
/* WARNING: Removing unreachable block (ram,0x00733b36) */
/* WARNING: Removing unreachable block (ram,0x00733b3c) */
/* WARNING: Removing unreachable block (ram,0x00733b40) */
/* WARNING: Removing unreachable block (ram,0x00733b46) */
/* WARNING: Removing unreachable block (ram,0x00733b4a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00733814(int param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8, uint param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, int param_13, undefined4 param_14){
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  uint uVar9;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_1d0;
  int iStack_1c4;
  int *piStack_1c0;
  int iStack_1bc;
  int *piStack_1b8;
  int iStack_1b0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  ushort *puStack_150;
  ushort *puStack_14c;
  int *piStack_148;
  int *piStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  
  iVar10 = iRam00733b74 + 0x733832;
  if (param_2 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_7 + param_4;
    if (param_4 < (intptr_t)(param_7 + param_4)) {
      iVar8 = param_4;
    }
    iStack_19c = param_8 + param_5;
    if (param_5 < iStack_19c) {
      iStack_19c = param_5;
    }
    iStack_1b0 = param_9 + param_6;
    if (param_6 < iStack_1b0) {
      iStack_1b0 = param_6;
    }
    param_7 = param_7 + ((intptr_t)param_7 >> 0x1f) ^ (intptr_t)param_7 >> 0x1f;
    param_8 = param_8 + ((intptr_t)param_8 >> 0x1f) ^ (intptr_t)param_8 >> 0x1f;
    param_9 = param_9 + ((intptr_t)param_9 >> 0x1f) ^ (intptr_t)param_9 >> 0x1f;
    puStack_150 = (ushort *)0x0;
    puStack_14c = (ushort *)0x0;
    iStack_154 = 0;
    piStack_148 = (int *)0x0;
    piStack_144 = (int *)0x0;
    piStack_140 = (int *)0x0;
    iStack_1c4 = 0;
    do {
      iStack_1d0 = 0;
      do {
        iVar12 = 0;
        do {
          iStack_130 = iVar12 + iVar8;
          iStack_12c = iStack_1c4 + iStack_19c;
          iStack_128 = iStack_1d0 + iStack_1b0;
          iVar2 = (**(code **)(*param_2 + 0x28))(param_2,&iStack_130);
          if (iVar2 == 0) {
            func_0x009ee7e0(param_2,&iStack_130,1);
          }
          puVar1 = (ushort *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_130);
          if (((*puVar1 & 0xfff) != 0) && ((*puVar1 & uRam00733b78) + iRam00733b7c != 0)) {
            if (piStack_144 == piStack_140) {
              iVar2 = (intptr_t)piStack_144 - (intptr_t)piStack_148;
              iStack_1bc = iVar2 >> 2;
              if (iStack_1bc * -0x55555555 == 0) {
                iStack_1bc = 0xc;
code_r0x007339ec:
                piStack_1c0 = (int *)FUN_00a37a0c(iStack_1bc);
                iVar2 = (intptr_t)piStack_144 - (intptr_t)piStack_148;
                piStack_1b8 = piStack_1c0 + 3;
              }
              else {
                uVar9 = iStack_1bc * 0x55555556;
                if ((uVar9 < (uintptr_t)(iStack_1bc * -0x55555555)) || (uRam00733b88 < uVar9)) {
                  iStack_1bc = -4;
                  goto code_r0x007339ec;
                }
                iStack_1bc = iStack_1bc << 3;
                if (uVar9 != 0) goto code_r0x007339ec;
                piStack_1b8 = (int *)&PrefetchAbort;
                piStack_1c0 = (int *)0x0;
              }
              piVar3 = (int *)(iVar2 + (intptr_t)piStack_1c0);
              if (piVar3 != (int *)0x0) {
                *piVar3 = iVar12;
                piVar3[1] = iStack_1c4;
                piVar3[2] = iStack_1d0;
              }
              piVar3 = piStack_144;
              if (piStack_148 != piStack_144) {
                piVar3 = piStack_148;
                piVar11 = piStack_1c0;
                do {
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = *piVar3;
                    piVar11[1] = piVar3[1];
                    piVar11[2] = piVar3[2];
                  }
                  piVar3 = piVar3 + 3;
                  piVar11 = piVar11 + 3;
                } while (piStack_144 != piVar3);
                piStack_1b8 = piStack_1c0 +
                              ((((uintptr_t)((intptr_t)piStack_144 - (intptr_t)(piStack_148 + 3)) >> 2) *
                                iRam00733b80 & 0x3fffffff) + 1) * 3 + 3;
                piVar3 = piStack_148;
              }
              if (piVar3 != (int *)0x0) {
                FUN_00a379c4();
              }
              piStack_148 = piStack_1c0;
              piStack_144 = piStack_1b8;
              piStack_140 = (int *)(iStack_1bc + (intptr_t)piStack_1c0);
            }
            else {
              if (piStack_144 != (int *)0x0) {
                *piStack_144 = iVar12;
                piStack_144[1] = iStack_1c4;
                piStack_144[2] = iStack_1d0;
              }
              piStack_144 = piStack_144 + 3;
            }
            if (puStack_14c == puStack_150) {
              func_0x007322fc(&iStack_154,puVar1);
            }
            else {
              if (puStack_150 != (ushort *)0x0) {
                *puStack_150 = *puVar1;
              }
              puStack_150 = puStack_150 + 1;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 <= (intptr_t)(param_7 + ((intptr_t)param_7 >> 0x1f) ^ (intptr_t)param_7 >> 0x1f));
        iStack_1d0 = iStack_1d0 + 1;
      } while (iStack_1d0 <= (intptr_t)(param_9 + ((intptr_t)param_9 >> 0x1f) ^ (intptr_t)param_9 >> 0x1f));
      iStack_1c4 = iStack_1c4 + 1;
    } while (iStack_1c4 <= (intptr_t)(param_8 + ((intptr_t)param_8 >> 0x1f) ^ (intptr_t)param_8 >> 0x1f));
    iVar8 = (intptr_t)puStack_150 - iStack_154;
    if (iVar8 >> 1 != 0) {
      uVar4 = func_0x00ea0084(iStack_154,iVar8,0);
      uVar5 = func_0x00ea0084(piStack_148,(intptr_t)piStack_144 - (intptr_t)piStack_148,0);
      func_0x00a37990(&iStack_194,param_11);
      func_0x00a37990(&iStack_190,param_12);
      iStack_198 = func_0x0072e5e4(param_1,uVar4,uVar5,&iStack_194,&iStack_190,param_3);
      iVar12 = *(int *)(iVar10 + iRam00733b84);
      if ((iStack_190 + -0xc != iVar12) &&
         (iVar8 = FUN_00a3795c(iStack_190 + -4,0xffffffff), iVar8 < 1)) {
        FUN_00a3796c(iStack_190 + -0xc,&iStack_130);
      }
      if ((iStack_194 + -0xc != iVar12) &&
         (iVar8 = FUN_00a3795c(iStack_194 + -4,0xffffffff), iVar8 < 1)) {
        FUN_00a3796c(iStack_194 + -0xc,&iStack_130);
      }
      if (iStack_198 == 0) {
        uVar14 = func_0x0072e758(param_1,param_3);
        iVar8 = (intptr_t)((ulonglong)uVar14 >> 0x20);
        iVar2 = (intptr_t)uVar14;
        if (iVar2 < 1) {
          func_0x009535c8(param_10,1,uRam0073433c,0,0);
          iVar8 = extraout_r1_04;
        }
        else {
          piVar3 = *(int **)(iVar10 + iRam00733f68);
          if (*piVar3 != 0) {
            uVar6 = func_0x0093eff8(param_10);
            uVar7 = func_0x0064249c(0);
            func_0x00642448(&iStack_130,iRam00733f6c + 0x733bfc,uVar6,uVar7);
            func_0x00a37978(&iStack_18c,&iStack_130,&iStack_158);
            iVar8 = FUN_00a37a0c(0xb0);
            func_0x00de02b0(iVar8,iVar2,&iStack_18c);
            iStack_198 = iVar8;
            if ((iStack_18c + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_18c + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_18c + -0xc,&iStack_13c);
            }
            iVar8 = iStack_198;
            func_0x00a37990(&iStack_188,param_11);
            func_0x00a37990(&iStack_184,param_12);
            func_0x00de112c(iVar8,&iStack_154,&piStack_148,uVar4,uVar5,&iStack_188,&iStack_184,
                            &param_7,param_3,param_14);
            if ((iStack_184 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_184 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_184 + -0xc,&iStack_13c);
            }
            if ((iStack_188 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_188 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_188 + -0xc,&iStack_13c);
            }
            func_0x009ad4a4(*piVar3);
            piVar11 = *(int **)(param_1 + 0x20);
            if (piVar11 == *(int **)(param_1 + 0x24)) {
              func_0x00732390(param_1 + 0x1c,&iStack_198);
            }
            else {
              if (piVar11 == (int *)0x0) {
                iVar8 = 0;
              }
              else {
                *piVar11 = iStack_198;
                iVar8 = *(int *)(param_1 + 0x20);
              }
              *(int *)(param_1 + 0x20) = iVar8 + 4;
            }
            iVar8 = iStack_198;
            uVar5 = *(undefined4 *)(*piVar3 + 0x50);
            uVar6 = *(undefined4 *)(*piVar3 + 0x54);
            func_0x00a37978(&iStack_180,&iStack_130,&iStack_15c);
            puVar13 = *(undefined4 **)(iVar10 + iRam00733f70);
            uVar4 = func_0x009ff1b0(*puVar13);
            func_0x00a37978(&iStack_17c,uVar4,&iStack_158);
            uVar4 = func_0x009ff194(*puVar13);
            func_0x00de1f80(iVar8,&iStack_180,uVar5,uVar6,&iStack_180,&iStack_17c,uVar4,
                            *(undefined4 *)(*piVar3 + 0x148));
            if ((iStack_17c + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_17c + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_17c + -0xc,&iStack_13c);
            }
            if ((iStack_180 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_180 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_180 + -0xc,&iStack_13c);
            }
            *(undefined4 *)(iStack_198 + 4) = *(undefined4 *)(param_13 + 0x28);
            *(undefined4 *)(iStack_198 + 8) = *(undefined4 *)(param_13 + 0x2c);
            *(undefined4 *)(iStack_198 + 0xc) = *(undefined4 *)(param_13 + 0x30);
            func_0x00a37978(&iStack_178,&iStack_130,&iStack_15c);
            func_0x00a37978(&iStack_174,iRam00733f74 + 0x733d50,&iStack_158);
            FUN_007469b4(param_1,iVar2,&iStack_178,&iStack_174,param_3,0,0);
            if ((iStack_174 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_174 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_174 + -0xc,&iStack_13c);
            }
            if ((iStack_178 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_178 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_178 + -0xc,&iStack_13c);
            }
            iVar8 = **(int **)(iVar10 + iRam00733f78);
            if (iVar8 != 0) {
              func_0x00a37978(&iStack_170,&iStack_130,&iStack_158);
              func_0x00a47358(iVar8,&iStack_170,1,0,0,0);
              if ((iStack_170 + -0xc != iVar12) &&
                 (iVar8 = FUN_00a3795c(iStack_170 + -4,0xffffffff), iVar8 < 1)) {
                FUN_00a3796c(iStack_170 + -0xc,&iStack_13c);
              }
            }
            func_0x00afe3c8(**(undefined4 **)(iVar10 + iRam00733f7c),iVar2);
            uVar4 = **(undefined4 **)(iVar10 + iRam00733f80);
            func_0x00a37978(&iStack_164,&iStack_130,&iStack_158);
            func_0x00a37990(&iStack_16c,iStack_198 + 100);
            func_0x00a37990(&iStack_168,iStack_198 + 0x68);
            iStack_13c = *(int *)(iStack_198 + 0x80);
            uStack_138 = *(undefined4 *)(iStack_198 + 0x84);
            uStack_134 = *(undefined4 *)(iStack_198 + 0x88);
            func_0x00aef328(uVar4,iVar2,param_3,&iStack_164,&iStack_16c,&iStack_168,&iStack_13c,0);
            if ((iStack_168 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_168 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_168 + -0xc,&iStack_13c);
            }
            if ((iStack_16c + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_16c + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_16c + -0xc,&iStack_13c);
            }
            if ((iStack_164 + -0xc != iVar12) &&
               (iVar8 = FUN_00a3795c(iStack_164 + -4,0xffffffff), iVar8 < 1)) {
              FUN_00a3796c(iStack_164 + -0xc,&iStack_13c);
            }
            piVar3 = *(int **)(iVar10 + iRam00733f84);
            if (*piVar3 != 0) {
              func_0x00a37990(&iStack_160,param_11);
              func_0x00a379e8(&iStack_160,iRam00733f88 + 0x733e64,1);
              piVar11 = (int *)func_0x00a37bc0(&iStack_160,param_12);
              iStack_13c = *piVar11;
              *piVar11 = iVar12 + 0xc;
              if ((iStack_160 + -0xc != iVar12) &&
                 (iVar10 = FUN_00a3795c(iStack_160 + -4,0xffffffff), iVar10 < 1)) {
                FUN_00a3796c(iStack_160 + -0xc,&iStack_158);
              }
              iVar10 = *piVar3;
              func_0x00a37978(&iStack_15c,&iStack_130,&iStack_164);
              func_0x00a37990(&iStack_158,&iStack_13c);
              func_0x00b120cc(iVar10,&iStack_15c,&iStack_158,4,0,0,0);
              if ((iStack_158 + -0xc != iVar12) &&
                 (iVar10 = FUN_00a3795c(iStack_158 + -4,0xffffffff), iVar10 < 1)) {
                FUN_00a3796c(iStack_158 + -0xc,&iStack_160);
              }
              if ((iStack_15c + -0xc != iVar12) &&
                 (iVar10 = FUN_00a3795c(iStack_15c + -4,0xffffffff), iVar10 < 1)) {
                FUN_00a3796c(iStack_15c + -0xc,&iStack_158);
              }
              iVar10 = iStack_13c + -0xc;
              if ((iVar10 != iVar12) &&
                 (iVar8 = FUN_00a3795c(iStack_13c + -4,0xffffffff), iVar8 < 1)) {
                FUN_00a3796c(iVar10,&iStack_158);
              }
            }
            iVar10 = iStack_198;
            func_0x00a37978(&iStack_13c,iRam00733f8c + 0x733ee4,&iStack_15c);
            func_0x00de4394(iVar10,param_10,&iStack_13c,1);
            iVar10 = iStack_13c + -0xc;
            iVar8 = extraout_r1_02;
            if (iVar10 != iVar12) {
              uVar14 = FUN_00a3795c(iStack_13c + -4,0xffffffff);
              iVar8 = (intptr_t)((ulonglong)uVar14 >> 0x20);
              if ((intptr_t)uVar14 < 1) {
                FUN_00a3796c(iVar10,&iStack_158);
                iVar8 = extraout_r1_03;
              }
            }
          }
        }
      }
      else {
        uVar4 = func_0x00de0400();
        func_0x00a37990(&iStack_130,uVar4);
        uVar14 = func_0x00745804(param_1,&iStack_130);
        iVar8 = (intptr_t)((ulonglong)uVar14 >> 0x20);
        iVar10 = iStack_130 + -0xc;
        if (iVar10 != iVar12) {
          uVar15 = FUN_00a3795c(iStack_130 + -4,0xffffffff);
          iVar8 = (intptr_t)((ulonglong)uVar15 >> 0x20);
          if ((intptr_t)uVar15 < 1) {
            FUN_00a3796c(iVar10,&iStack_13c);
            iVar8 = extraout_r1_01;
          }
        }
        if ((0 < (intptr_t)uVar14) && (param_13 != 0)) {
          func_0x00705a04(param_13,(intptr_t)uVar14);
          iVar8 = extraout_r1_00;
        }
      }
    }
    if (piStack_148 != (int *)0x0) {
      FUN_00a379c4();
      iVar8 = extraout_r1;
    }
    param_1 = 0;
    if (iStack_154 != 0) {
      uVar14 = FUN_00a379c4();
      iVar8 = (intptr_t)((ulonglong)uVar14 >> 0x20);
      param_1 = (intptr_t)uVar14;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x007339ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,iVar8,unaff_r8);
  return;
}





static void auto_007330a0(int param_1){
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int *unaff_r9;
  int iVar10;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  char in_stack_00000018;
  int in_stack_0000001c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = in_stack_00000018;
  iVar9 = iRam0073334c + 0x7330bc;
  if (uStack00000014 != 0) {
    if (in_stack_00000008 == 1) {
      piVar5 = *(int **)(param_1 + 0x44);
      if (piVar5 == *(int **)(param_1 + 0x48)) {
        func_0x00732390(param_1 + 0x40,&uStack00000014);
      }
      else {
        iVar6 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = uStack00000014;
          iVar6 = *(int *)(param_1 + 0x44);
        }
        *(int *)(param_1 + 0x44) = iVar6 + 4;
      }
    }
    else if (in_stack_00000008 == 0) {
      piVar5 = *(int **)(param_1 + 0x20);
      if (piVar5 == *(int **)(param_1 + 0x24)) {
        func_0x00732390(param_1 + 0x1c,&uStack00000014);
      }
      else {
        iVar6 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = uStack00000014;
          iVar6 = *(int *)(param_1 + 0x20);
        }
        *(int *)(param_1 + 0x20) = iVar6 + 4;
      }
      unaff_r9 = &iStack_34;
      func_0x00a37990(unaff_r9,in_stack_00000010);
      iVar6 = func_0x00745804(param_1,unaff_r9);
      iVar2 = *(int *)(iVar9 + iRam00733350);
      iVar10 = iStack_34 + -0xc;
      if ((iVar10 != iVar2) && (iVar3 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iVar10,&iStack_38);
      }
      if (0 < iVar6) {
        *(int *)(uStack00000014 + 0x60) = iVar6;
        uVar7 = *(undefined4 *)(uStack00000014 + 0x5c);
        uVar4 = **(undefined4 **)(iVar9 + iRam00733354);
        func_0x00a37990(&iStack_38,in_stack_00000010);
        func_0x00a37990(&iStack_40,uStack00000014 + 100);
        func_0x00a37990(&iStack_3c,uStack00000014 + 0x68);
        iStack_34 = *(int *)(uStack00000014 + 0x80);
        uStack_30 = *(undefined4 *)(uStack00000014 + 0x84);
        uStack_2c = *(undefined4 *)(uStack00000014 + 0x88);
        func_0x00aef328(uVar4,iVar6,uVar7,&iStack_38,&iStack_40,&iStack_3c,unaff_r9,0);
        iVar6 = iStack_3c + -0xc;
        if ((iVar6 != iVar2) && (iVar10 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar10 < 1)) {
          FUN_00a3796c(iVar6,unaff_r9);
        }
        iVar6 = iStack_40 + -0xc;
        if ((iVar6 != iVar2) && (iVar10 = FUN_00a3795c(iStack_40 + -4,0xffffffff), iVar10 < 1)) {
          FUN_00a3796c(iVar6,unaff_r9);
        }
        iVar6 = iStack_38 + -0xc;
        if ((iVar6 != iVar2) && (iVar2 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar6,unaff_r9);
        }
      }
    }
  }
  if (cVar1 != '\0') {
    func_0x00a37990(&iStack_38,in_stack_00000004);
    if (*(int *)(in_stack_0000001c + 8) == 0) {
      piVar5 = (int *)func_0x00a37e98(4);
      *piVar5 = *(int *)(iVar9 + iRam00733358) + 8;
      func_0x00a37ea4(piVar5,*(undefined4 *)(iVar9 + iRam0073335c),
                      *(undefined4 *)(iVar9 + iRam00733360));
      iVar9 = *(int *)(iVar9 + iRam00733350);
      if (iStack_38 + -0xc != iVar9) {
        func_0x00643d4c(iStack_38 + -0xc,&iStack_3c);
      }
      do {
        func_0x00a37984();
        if (iStack_3c + -0xc != iVar9) {
          func_0x00643d4c(iStack_3c + -0xc,unaff_r9);
        }
        if (iStack_40 + -0xc != iVar9) {
          func_0x00643d4c(iStack_40 + -0xc,unaff_r9);
        }
        if (iStack_38 + -0xc != iVar9) {
          func_0x00643d4c(iStack_38 + -0xc,unaff_r9);
        }
      } while( true );
    }
    pcVar8 = *(code **)(in_stack_0000001c + 0xc);
    func_0x00a37990(&iStack_34,&iStack_38);
    (*pcVar8)(in_stack_0000001c,&iStack_34);
    iVar9 = *(int *)(iVar9 + iRam00733350);
    iVar6 = iStack_34 + -0xc;
    if ((iVar6 != iVar9) && (iVar2 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar6,&iStack_3c);
    }
    if ((iStack_38 + -0xc != iVar9) && (iVar9 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar9 < 1))
    {
      FUN_00a3796c(iStack_38 + -0xc,&iStack_34);
    }
  }
  return;
}



