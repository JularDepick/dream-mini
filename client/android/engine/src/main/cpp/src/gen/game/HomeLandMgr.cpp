/* class: HomeLandMgr */
#include "gen/game/HomeLandMgr.h"
#include "gen/th_abi.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_ch_pb.h"
#include "gen/game/WCoord.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WorldSignsContainer.h"
#include "game/DefManager.h"
#include "game/ClientActor.h"
#include "game/ClientActorMgr.h"
#include "game/ActorPray.h"
#include "game/ActorHomeNpc.h"
#include "game/ActorLocoMotion.h"
#include "game/World.h"
#include "game/WorldManager.h"
#include "game/ClientManager.h"
#include "game/ClientAccountMgr.h"
#include "game/phys_globals.h"
#include "game/g16_globals.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/GameNetManager.h"
#include "gen/gnustl_abi.h"
#include <cstdio>
#include <cstring>

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT2_DEFS
#define VectorUnsignedFixedToFloat(...) ((uintptr_t)0)
#define VectorShiftLeft(...) ((uintptr_t)0)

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
static void auto_00b0a118(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, char param_7 = 0);
extern "C" int func_0x00b09ee4(...);
extern "C" int func_0x00b09fa4(...);
static uintptr_t iRam00b0a364 = 0;
static uintptr_t iRam00b0a368 = 0;
static uintptr_t iRam00b0a36c = 0;
static uintptr_t iRam00b0a370 = 0;
static uintptr_t iRam00b0a374 = 0;
static uintptr_t uRam00b0a378 = 0;
static uintptr_t extraout_r1_01 = 0;
static uintptr_t extraout_r1_02 = 0;
static uintptr_t extraout_var = 0;
static uintptr_t in_d24 = 0;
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
static void auto_00b0d188(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00977b90(...);
extern "C" int func_0x00af9700(...);
extern "C" int func_0x00b0d098(...);
extern "C" int func_0x00e284c4(...);
extern "C" int func_0x00e284e4(...);
static uintptr_t iRam00b0d3e4 = 0;
static uintptr_t iRam00b0d3e8 = 0;
static uintptr_t iRam00b0d3ec = 0;
static uintptr_t uRam00b0d3f0 = 0;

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
static int * auto_00b07ef4(int *param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00b07f7c = 0;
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

static void auto_00b0ade8(int param_1 = 0);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00b06ab0(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5b8c(...);
static uintptr_t iRam00b0b0b4 = 0;
static uintptr_t iRam00b0b0b8 = 0;
static uintptr_t iRam00b0b0bc = 0;
static uintptr_t iRam00b0b0c0 = 0;
static uintptr_t iRam00b0b0c4 = 0;
static uintptr_t iRam00b0b0c8 = 0;
static uintptr_t iRam00b0b0d0 = 0;
static uintptr_t iRam00b0b0d8 = 0;
static uintptr_t iRam00b0b0dc = 0;
static uintptr_t iRam00b0b0e0 = 0;
static uintptr_t iRam00b0b0e4 = 0;
static uintptr_t iRam00b0b364 = 0;
static uintptr_t iRam00b0b368 = 0;
static uintptr_t iRam00b0b36c = 0;
static uintptr_t iRam00b0b374 = 0;
static uintptr_t uRam00b0b0cc = 0;
static uintptr_t uRam00b0b0d4 = 0;
static uintptr_t uRam00b0b370 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00b0be28(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x00af9568(...);
extern "C" int func_0x00b0a37c(...);
static uintptr_t iRam00b0bfd8 = 0;
static uintptr_t uRam00b0bfdc = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b07418(int param_1 = 0);
extern "C" int func_0x00972490(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00d76130(...);
extern "C" int func_0x00e5cc98(...);
extern "C" int func_0x018846f0(...);
extern "C" int func_0x01884a38(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854e4(...);
static uintptr_t iRam00b07668 = 0;
static uintptr_t iRam00b0766c = 0;
static uintptr_t iRam00b07674 = 0;
static uintptr_t iRam00b0767c = 0;
static uintptr_t iRam00b07680 = 0;
static uintptr_t iRam00b07684 = 0;
static uintptr_t uRam00b07660 = 0;
static uintptr_t uRam00b07664 = 0;
static uintptr_t uRam00b07670 = 0;
static uintptr_t uRam00b07678 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0c6d8(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
static uintptr_t iRam00b0c784 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0a838(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, int param_4 = 0);
static uintptr_t iRam00b0a958 = 0;
static uintptr_t iRam00b0a95c = 0;
static uintptr_t iRam00b0a960 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0aae0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, byte param_10 = 0);
static uintptr_t iRam00b0ad1c = 0;
static uintptr_t iRam00b0ad20 = 0;
static uintptr_t iRam00b0ad24 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b09b1c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00b099c0(...);
static uintptr_t iRam00b09bb0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0d9f4(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009ffecc(...);
extern "C" int func_0x00afc368(...);
extern "C" int func_0x00b06a50(...);
extern "C" int func_0x00b082a0(...);
extern "C" int func_0x00b082d8(...);
extern "C" int FUN_00b07f80(...);
extern "C" int FUN_00b08140(...);
static uintptr_t iRam00b0dd5c = 0;
static uintptr_t iRam00b0dd60 = 0;
static uintptr_t iRam00b0dd64 = 0;
static uintptr_t iRam00b0dd68 = 0;
static uintptr_t iRam00b0dd6c = 0;
static uintptr_t iRam00b0dd70 = 0;
static uintptr_t iRam00b0dd74 = 0;
static uintptr_t iRam00b0dd78 = 0;
static uintptr_t iRam00b0dd7c = 0;
static uintptr_t iRam00b0dd80 = 0;
static uintptr_t iRam00b0dd84 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0d7cc(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006a9008(...);
extern "C" int func_0x00a66950(...);
static uintptr_t iRam00b0d9dc = 0;
static uintptr_t iRam00b0d9e0 = 0;
static uintptr_t iRam00b0d9e4 = 0;
static uintptr_t iRam00b0d9e8 = 0;
static uintptr_t iRam00b0d9ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0c78c(int param_1 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x009c7a58(...);
extern "C" int func_0x009d97b8(...);
extern "C" int func_0x009ee444(...);
extern "C" int func_0x00a66830(...);
extern "C" int func_0x00af7528(...);
extern "C" int func_0x00b0858c(...);
extern "C" int func_0x00b0a5d8(...);
extern "C" int FUN_00b093ac(...);
static uintptr_t iRam00b0caf8 = 0;
static uintptr_t iRam00b0cafc = 0;
static uintptr_t iRam00b0cb00 = 0;
static uintptr_t iRam00b0cb04 = 0;
static uintptr_t iRam00b0cb08 = 0;
static uintptr_t iRam00b0cb0c = 0;
static uintptr_t iRam00b0cb10 = 0;
static uintptr_t iRam00b0cb14 = 0;
static uintptr_t iRam00b0cb18 = 0;
static uintptr_t iRam00b0cb1c = 0;
static uintptr_t iRam00b0cb24 = 0;
static uintptr_t iRam00b0cb28 = 0;
static uintptr_t uRam00b0cb20 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0fadc(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0, int param_8 = 0, uint param_9 = 0, undefined4 param_10 = 0);
extern "C" int func_0x00684104(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x0088d6f8(...);
extern "C" int func_0x0088d79c(...);
extern "C" int func_0x00966784(...);
extern "C" int func_0x009ac230(...);
extern "C" int func_0x00b079a8(...);
extern "C" int func_0x00b08354(...);
extern "C" int func_0x00b083b8(...);
static uintptr_t iRam00b0fd6c = 0;
static uintptr_t iRam00b0fd70 = 0;
static uintptr_t iRam00b0fd74 = 0;
static uintptr_t iRam00b0fd78 = 0;
static uintptr_t iRam00b0fd7c = 0;
static uintptr_t iRam00b0fd80 = 0;
static uintptr_t iRam00b0fd88 = 0;
static uintptr_t iRam00b0fd8c = 0;
static uintptr_t uRam00b0fd84 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b09d20(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00d68274(...);
extern "C" int func_0x00d783e0(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00b09620(...);
static uintptr_t iRam00b09ec8 = 0;
static uintptr_t iRam00b09ecc = 0;
static uintptr_t uRam00b09ed0 = 0;
static uintptr_t uRam00b09ed4 = 0;
static uintptr_t uRam00b09ed8 = 0;
static uintptr_t uRam00b09edc = 0;
static uintptr_t uRam00b09ee0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0ef90(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0067d9e8(...);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00afbd88(...);
extern "C" int func_0x00b06da4(...);
extern "C" int func_0x00b07da4(...);
extern "C" int func_0x00b0a39c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_00b07710(...);
static uintptr_t iRam00b0f28c = 0;
static uintptr_t iRam00b0f290 = 0;
static uintptr_t iRam00b0f294 = 0;
static uintptr_t iRam00b0f29c = 0;
static uintptr_t iRam00b0f2a0 = 0;
static uintptr_t iRam00b0f2a4 = 0;
static uintptr_t iRam00b0f2a8 = 0;
static uintptr_t iRam00b0f2ac = 0;
static uintptr_t iRam00b0f2b0 = 0;
static uintptr_t iRam00b0f2b4 = 0;
static uintptr_t iRam00b0f2b8 = 0;
static uintptr_t iRam00b0f2bc = 0;
static uintptr_t iRam00b0f2c0 = 0;
static uintptr_t iRam00b0f2c4 = 0;
static uintptr_t iRam00b0f2c8 = 0;
static uintptr_t iRam00b0f2cc = 0;
static uintptr_t iRam00b0f2d0 = 0;
static uintptr_t iRam00b0f2d4 = 0;
static uintptr_t iRam00b0f2d8 = 0;
static uintptr_t iRam00b0f2dc = 0;
static uintptr_t iRam00b0f2e0 = 0;
static uintptr_t uRam00b0f298 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0d5d4(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00b07c6c(...);
extern "C" int func_0x00b0d470(...);
static uintptr_t iRam00b0d694 = 0;
static uintptr_t iRam00b0d698 = 0;
static uintptr_t iRam00b0d69c = 0;
static uintptr_t iRam00b0d6a0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b08140(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 *param_5 = 0);
static uintptr_t iRam00b08290 = 0;
static uintptr_t iRam00b08294 = 0;
static uintptr_t iRam00b08298 = 0;
static uintptr_t iRam00b0829c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00b07f80(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x00abd76c(...);
extern "C" int func_0x00dd7f00(...);
static uintptr_t iRam00b0812c = 0;
static uintptr_t iRam00b08130 = 0;
static uintptr_t iRam00b08134 = 0;
static uintptr_t iRam00b08138 = 0;
static uintptr_t iRam00b0813c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0a640(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x0070bd64(...);
extern "C" int func_0x009ebe50(...);
extern "C" int func_0x00b07ccc(...);
extern "C" int func_0x00b07d9c(...);
extern "C" int func_0x00b0a60c(...);
static uintptr_t iRam00b0a79c = 0;
static uintptr_t iRam00b0a7a0 = 0;
static uintptr_t iRam00b0a7a8 = 0;
static uintptr_t iRam00b0a7ac = 0;
static uintptr_t iRam00b0a7b0 = 0;
static uintptr_t uRam00b0a7a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0c2c8(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00b09c9c(...);
extern "C" int func_0x00b0bfe0(...);
extern "C" int func_0x00b0c1c0(...);
extern "C" int func_0x00d75f54(...);
static uintptr_t iRam00b0c5d8 = 0;
static uintptr_t iRam00b0c5dc = 0;
static uintptr_t iRam00b0c5e0 = 0;
static uintptr_t iRam00b0c5e4 = 0;
static uintptr_t iRam00b0c5e8 = 0;
static uintptr_t iRam00b0c5ec = 0;
static uintptr_t iRam00b0c5f0 = 0;
static uintptr_t iRam00b0c5f4 = 0;
static uintptr_t iRam00b0c5f8 = 0;
static uintptr_t iRam00b0c5fc = 0;
static uintptr_t iRam00b0c600 = 0;
static uintptr_t iRam00b0c6d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0e9b8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009ac2bc(...);
extern "C" int func_0x009e6138(...);
extern "C" int func_0x00b0b554(...);
extern "C" int func_0x00b0ce9c(...);
extern "C" int func_0x00e2846c(...);
static uintptr_t iRam00b0ebf4 = 0;
static uintptr_t iRam00b0ebf8 = 0;
static uintptr_t iRam00b0ebfc = 0;
static uintptr_t iRam00b0ec00 = 0;
static uintptr_t iRam00b0ec04 = 0;
static uintptr_t iRam00b0ec08 = 0;
static uintptr_t iRam00b0ec0c = 0;
static uintptr_t iRam00b0ec10 = 0;
static uintptr_t iRam00b0ec14 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b072e4(undefined4 param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009ac924(...);
extern "C" int func_0x00d783f0(...);
extern "C" int func_0x018471ec(...);
static uintptr_t iRam00b073f0 = 0;
static uintptr_t iRam00b073f4 = 0;
static uintptr_t iRam00b073f8 = 0;
static uintptr_t iRam00b073fc = 0;
static uintptr_t iRam00b07400 = 0;
static uintptr_t iRam00b07404 = 0;
static uintptr_t iRam00b07408 = 0;
static uintptr_t iRam00b0740c = 0;
static uintptr_t iRam00b07410 = 0;
static uintptr_t iRam00b07414 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b07044(int param_1 = 0);
extern "C" int func_0x00d679ec(...);
extern "C" int func_0x00d68fe0(...);
static uintptr_t iRam00b070b0 = 0;
static uintptr_t iRam00b070b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b08678(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00b08748 = 0;
static uintptr_t iRam00b0874c = 0;
static uintptr_t iRam00b08750 = 0;
static uintptr_t iRam00b08754 = 0;
static uintptr_t iRam00b08758 = 0;
static uintptr_t iRam00b0875c = 0;
static uintptr_t iRam00b08760 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0f2e4(int param_1 = 0);
extern "C" int func_0x006a8e18(...);
extern "C" int func_0x00a66768(...);
extern "C" int func_0x00b09344(...);
extern "C" int FUN_00b0e9b8(...);
static uintptr_t iRam00b0f400 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0b428(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00b0a7b4(...);
extern "C" int func_0x00b0a964(...);
static uintptr_t iRam00b0b54c = 0;
static uintptr_t iRam00b0b550 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0ad28(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00b06d80(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd1c(...);
extern "C" int func_0x00d669f0(...);
extern "C" int FUN_00b08320(...);
extern "C" int FUN_00b0aae0(...);
static uintptr_t iRam00b0addc = 0;
static uintptr_t iRam00b0ade0 = 0;
static uintptr_t iRam00b0ade4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b094c4(int param_1 = 0);
extern "C" int func_0x00b09424(...);
static uintptr_t iRam00b09594 = 0;
static uintptr_t iRam00b09598 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b09bb8(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int FUN_00b09244(...);
extern "C" int FUN_00b09b1c(...);
static uintptr_t iRam00b09c98 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0f608(int param_1 = 0, int param_2 = 0, int *param_3 = 0);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x0090eed4(...);
extern "C" int func_0x0090f4c0(...);
extern "C" int func_0x0090f52c(...);
extern "C" int func_0x00b0959c(...);
extern "C" int func_0x01665760(...);
static uintptr_t iRam00b0f850 = 0;
static uintptr_t iRam00b0f854 = 0;
static uintptr_t iRam00b0f858 = 0;
static uintptr_t uRam00b0f85c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b0f860(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x0090d124(...);
extern "C" int func_0x0090d1c8(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00b0f608(...);
static uintptr_t iRam00b0f960 = 0;
static uintptr_t iRam00b0f964 = 0;
static uintptr_t iRam00b0f968 = 0;
static uintptr_t iRam00b0f970 = 0;
static uintptr_t iRam00b0f974 = 0;
static uintptr_t uRam00b0f96c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b09244(int param_1 = 0);
extern "C" int func_0x00b09164(...);
extern "C" int func_0x00b091cc(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00b0933c = 0;
static uintptr_t iRam00b09340 = 0;

extern "C" undefined4 *g_DefManager_singleton;

/* 原库 0x0067d9e9 gFunc_IsMyHomeGardenWorldType(long long, int), 受控桩. */
extern "C" int gFunc_IsMyHomeGardenWorldType(...);

/* 原库目标 typeinfo 槽 (镜像 0x01b6fbf0, typeinfo for WorldSignsContainer), GOT 间接槽, 运行期填充. */
static int32_t g_homeLandTiWorldSignsContainer = 0;

/* 原库 0x00e9c81c Ogre::UIThreadTask::addTask(Ogre::Task*), 非静态成员却只收任务指针. */
extern "C" void ogreUIThreadTaskAddTask(void *task) __asm__("_ZN4Ogre12UIThreadTask7addTaskEPNS_4TaskE");

HomeLandMgr::HomeLandMgr()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint8_t *)((char *)this + 0x6c) = 0;
  *(uint8_t *)((char *)this + 0x6d) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint8_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint8_t *)((char *)this + 0xd4) = 0;
  *(uint8_t *)((char *)this + 0xd5) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x154) = 0;
  *(uint32_t *)((char *)this + 0x158) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1d4) = 0;
  *(uint32_t *)((char *)this + 0x1d8) = 0;
  *(uint8_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e0) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
}

HomeLandMgr::~HomeLandMgr()
{
}

bool HomeLandMgr::CheckItemCanUseInMode(int)
{
  return (bool)0;
}

void HomeLandMgr::CleanPrayData()
{
  auto_00b07044((int)((uintptr_t)this));
}

void HomeLandMgr::ClearHomeLandRanch()
{
  auto_00b09244((int)((uintptr_t)this));
}

uint HomeLandMgr::ClickHomeLandFarmland(WCoord const&, bool)
{
  return (uint)0;
}

// ---- CreatePrayTree @ 00b06e48 ----
void HomeLandMgr::CreatePrayTree()
{
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0038_ptr));
  if (world == 0) {
    return;
  }
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  uint64_t const widRaw = (static_cast<uint64_t>(f0034_u32) << 32) | f0030_u32;
  ClientActor *const existing = mgr->findActorByWID(static_cast<int64_t>(widRaw));
  if (existing != 0) {
    mgr->despawnActor(reinterpret_cast<uintptr_t>(existing));
  }
  uint32_t const stage = f0020_u32;
  if (((stage - 3u) & 0xfffffffdu) == 0u) {
    return;
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int defAddr = 0;
  if (static_cast<int32_t>(stage) < 2) {
    defAddr = defs->getHomeNpcDefByIndex(3, 0);
  } else {
    defAddr = defs->getHomeNpcDefByIndex(3, 1);
  }
  if (defAddr == 0) {
    return;
  }
  char const *const def = reinterpret_cast<char const *>(static_cast<uintptr_t>(defAddr));
  ActorPray *const pray = new ActorPray();
  pray->playAnimById(0);
  pray->init(*reinterpret_cast<int const *>(def));
  pray->setPrayState(static_cast<int>(stage));
  WCoord pos;
  pos.x = *reinterpret_cast<int const *>(def + 0x14) * 100 + 0x32;
  pos.y = *reinterpret_cast<int const *>(def + 0x18) * 100;
  pos.z = *reinterpret_cast<int const *>(def + 0x1c) * 100 + 0x32;
  ActorLocoMotion *const motion = reinterpret_cast<ActorLocoMotion *>(
      static_cast<uintptr_t>(pray->fld_0xa8_u32()));
  motion->gotoPosition(pos, 0.0f, 0.0f);
  ClientActorMgr *const spawnMgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  spawnMgr->spawnActor(reinterpret_cast<uintptr_t>(pray));
  f0030_u32 = pray->fld_0xe0_u32();
  f0034_u32 = pray->fld_0xe4_u32();
  return;
}

// ---- GetPrayStage @ 00b06f58
undefined4 HomeLandMgr::GetPrayStage()
{
  return (*(unsigned int *)((char *)thAt<0x20>(this)));
}

undefined4 HomeLandMgr::GetPrayTreeID()
{
  return (*(unsigned int *)((char *)thAt<0x20>(this)));
}

// ---- InteractPrayTree @ 00b0f978 ----
void HomeLandMgr::InteractPrayTree(int arg1)
{
  if (netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl) == 0) {
    return;
  }
  int32_t const stage = static_cast<int32_t>(f0020_u32);
  if (static_cast<uint32_t>(arg1) == f0028_u32) {
    if (stage == 2) {
      Ogre::ScriptVM::game()->callFunction("NotifyOpenPray", "");
    } else if (stage <= 1) {
      Ogre::ScriptVM::game()->callFunction("NotifyRipeTime", "i", f0028_u32);
    } else if (stage == 4) {
      Ogre::ScriptVM::game()->callFunction(
          "NotifyReqPray", "si",
          reinterpret_cast<char const *>(static_cast<uintptr_t>(f0024_ptr)), f0028_u32);
    }
    return;
  }
  if (stage <= 2) {
    char const *const treeId =
        reinterpret_cast<char const *>(static_cast<uintptr_t>(f0024_ptr));
    if (treeId == 0 || treeId[0] == '\0') {
      return;
    }
    game::ch::PB_PrayTreeTimeCH pb;
    pb.set_uin(arg1);
    pb.set_stage(stage);
    GameNetManager::getInstance()->sendToHost(
        game::common::PB_HOME_PRAY_TIME_CH,
        *reinterpret_cast<google::protobuf::Message const *>(&pb), 0,
        static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
  }
  if (stage != 4) {
    return;
  }
  char const *const treeId =
      reinterpret_cast<char const *>(static_cast<uintptr_t>(f0024_ptr));
  if (treeId == 0 || treeId[0] == '\0') {
    return;
  }
  game::hc::PB_PrayTreeReqHC pb;
  pb.set_Uin(static_cast<int32_t>(f0028_u32));
  pb.set_stage(stage);
  pb.set_treeId(treeId);
  GameNetManager::getInstance()->sendToClient(
      arg1, game::common::PB_HOME_PRAY_REQ_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
}

bool HomeLandMgr::IsCurLevelSelfBuild(int, int, int)
{
  return (bool)0;
}

bool HomeLandMgr::IsHomeLandWorld()
{
  return (bool)0;
}

int HomeLandMgr::IsInChunkOfType(HomeLandRegionType, int, int)
{
  return (int)0;
}

// ---- IsSelfInChunkOfType @ 0x00b0a434 ----
int HomeLandMgr::IsSelfInChunkOfType(HomeLandRegionType type)
{
  /* 原库取 g_pPlayerCtrl 与 this+0x38 判空, 再按自身坐标的 x/z 每 1600 归块后转 IsInChunkOfType. */
  ClientActor *const player = netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl);
  if (player == 0 || f0038_ptr == 0) {
    return 0;
  }
  int32_t const *const pos = reinterpret_cast<int32_t const *>(
      static_cast<uintptr_t>(player->getPosition()));
  int32_t const qx = pos[0] / 100;
  int32_t const qz = pos[2] / 100;
  int32_t cx = (qx + static_cast<int32_t>(static_cast<uint32_t>(qx >> 31) >> 28)) >> 4;
  cx -= static_cast<int32_t>(static_cast<uint32_t>(qx - cx * 16) >> 31);
  int32_t cz = (qz + static_cast<int32_t>(static_cast<uint32_t>(qz >> 31) >> 28)) >> 4;
  cz -= static_cast<int32_t>(static_cast<uint32_t>(qz - cz * 16) >> 31);
  return IsInChunkOfType(type, cx, cz);
}

void HomeLandMgr::ItemPickUpFailed(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00b072e4((undefined4)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

// ---- SetPrayHostUin @ 00b06e38
void HomeLandMgr::SetPrayHostUin(int arg1)
{
  f0028_u32 = arg1;
  return;
}

void HomeLandMgr::SetPrayStage(int arg1)
{
  f0028_u32 = arg1;
  return;
}

void HomeLandMgr::SetPrayTreeID(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库把传入的祈福树编号拷进 +0x24 的字符串成员. */
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + 0x24) = a1;
  return;
}

void HomeLandMgr::SetWorld(World* arg0)
{
  auto_00b0e9b8((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

int * HomeLandMgr::SwitchFarmlandIDToPos(int)
{
  return 0;
}

int HomeLandMgr::SwitchPosToFarmlandID(WCoord const& a1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = a1.x + (int)f0070_u32 * -0x10;
  uVar2 = (uint)(a1.z + (int)f0074_u32 * -0x10);
  if (-1 < a1.y - (int)f0078_u32) {
    uVar3 = 0x10 - f0088_u32;
    if ((((int)(uVar3 - f007c_u32) < (int)uVar2) &&
        (((((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) + (uint)(uVar2 <= uVar3) & 0xff) != 0)) &&
       (iVar1 = 0x10 - f0084_u32, iVar4 <= iVar1)) {
      return (int)f007c_u32 * (iVar1 - iVar4) + (int)(uVar3 - uVar2);
    }
  }
  return -1;
}

void HomeLandMgr::SyncEnterWorldHost(int arg0)
{
  auto_00b0f860((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void HomeLandMgr::SyncHomeLandRanchInfosToClient(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00b0f608((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

// ---- SyncPrayErrorToClinet @ 00b06f6c
void HomeLandMgr::SyncPrayErrorToClinet(int arg1)
{
  return;
  return;
}

// ---- SyncPrayStageToClient @ 00b0f500 ----
void HomeLandMgr::SyncPrayStageToClient(int arg1)
{
  SetPrayStage(arg1);
  game::hc::PB_PrayTreeStageHC pb;
  pb.set_stage(arg1);
  GameNetManager::getInstance()->sendBroadCast(
      game::common::PB_HOME_PRAY_TREE_STATE_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3));
}

// ---- SyncPrayTreeInfoToClient @ 00b0f404 ----
void HomeLandMgr::SyncPrayTreeInfoToClient(int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2, int a3)
{
  /* 先回写宿主编号/树编号/阶段到管理端, 再组装祈福树信息消息广播给周边客户端. */
  SetPrayHostUin(a3);
  SetPrayTreeID(a2);
  SetPrayStage(a1);
  game::hc::PB_PrayTreeInfoHC pb;
  pb.set_stage(a1);
  pb.set_treeId(a2);
  pb.set_hostuin(a3);
  GameNetManager::getInstance()->sendBroadCast(
      game::common::PB_HOME_PRAY_INFO_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3));
}

// ---- SyncPrayTreeTimeToClient @ 00b0f54c ----
void HomeLandMgr::SyncPrayTreeTimeToClient(int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2)
{
  /* g_pPlayerCtrl 为空则不下发; 本机祈福宿主编号与收件人一致时, 走脚本回调 ShowPrayTimeTip. */
  ClientActor *const player = netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl);
  if (player == 0) {
    return;
  }
  if (f0028_u32 == static_cast<unsigned int>(a1)) {
    Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
    if (vm != 0) {
      vm->callFunction("ShowPrayTimeTip", "is", f0020_u32, a2.c_str());
    }
    return;
  }
  game::hc::PB_PrayTreeTimeUpdateHC pb;
  pb.set_stage(static_cast<int32_t>(f0020_u32));
  pb.set_treeTime(a2);
  GameNetManager::getInstance()->sendToClient(
      a1, static_cast<game::common::ePBMsgCode>(0x17d0),
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
}

void HomeLandMgr::UpdateHomeLandRanchInfosFromHost(game::hc::PB_HomelandRanchInfoHC arg0)
{
  auto_00b09bb8((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- UpdateHomeLandRanchOneAnimalFromClient @ 00b06f70 ----
void HomeLandMgr::UpdateHomeLandRanchOneAnimalFromClient(game::ch::PB_HomeLandRanchUpdateAnimalStateCH pb)
{
  if (pb.enterstate_ == 2) {
    char buf[132];
    sprintf(buf, "%lld", static_cast<long long>(pb.objid_));
    Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
    vm->callFunction("HomeLivingEnterHungerState", "ss", pb.serverid().c_str(), buf);
    return;
  }
  if (pb.enterstate_ == 3 && g_WorldMgr != 0) {
    char buf[132];
    sprintf(buf, "%lld", static_cast<long long>(pb.objid_));
    WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
    int const actorAddr = wm->findActorByWID(static_cast<int64_t>(pb.objid_));
    if (actorAddr == 0) {
      return;
    }
    char const *const serverId = pb.serverid().c_str();
    ClientActor *const actor = reinterpret_cast<ClientActor *>(
        static_cast<uintptr_t>(actorAddr));
    int32_t const *const pos = reinterpret_cast<int32_t const *>(
        static_cast<uintptr_t>(actor->getPosition()));
    Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
    vm->callFunction("HomeLivingEnterMatureState", "ssiii", serverId, buf,
                     pos[0], pos[1], pos[2]);
  }
  return;
}

uint HomeLandMgr::canEditBlock(World*, WCoord const&)
{
  return (uint)0;
}

uint HomeLandMgr::canRecover(WCoord const&, int, bool)
{
  return (uint)0;
}

undefined4 HomeLandMgr::checkEditBlock(World*, WCoord const&)
{
  return (undefined4)0;
}

void HomeLandMgr::clearSummonPet()
{
  auto_00b094c4((int)((uintptr_t)this));
}

// ---- clickHomeActor @ 00b079a4
undefined4 HomeLandMgr::clickHomeActor(ClientActor* arg1)
{
  return 0;
}

int HomeLandMgr::clickHomeBlock(WCoord)
{
  return (int)0;
}

undefined4 HomeLandMgr::createMobIcon(int)
{
  return (undefined4)0;
}

// ---- createNpc @ 00b07710 ----
void HomeLandMgr::createNpc(int a1, int a2, long long& a3, int a4, int a5)
{
  if (f0038_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0038_ptr));
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int defAddr = 0;
  if (a2 < 1) {
    defAddr = defs->getHomeNpcDefByIndex(a1, 0);
  } else {
    defAddr = defs->getHomeNpcDef(a1, a2);
  }
  if (defAddr == 0) {
    return;
  }
  char const *const def = reinterpret_cast<char const *>(static_cast<uintptr_t>(defAddr));
  int const defId = *reinterpret_cast<int const *>(def);
  if (*reinterpret_cast<int const *>(def + 0xc) != a4 ||
      *reinterpret_cast<int const *>(def + 0x10) != a5) {
    return;
  }
  if (a2 > 0 && defId != a2) {
    return;
  }
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  ClientActor *const existing = mgr->findActorByWID(static_cast<int64_t>(a3));
  if (existing != 0) {
    mgr->despawnActor(reinterpret_cast<uintptr_t>(existing));
  }
  int32_t const bx = *reinterpret_cast<int32_t const *>(def + 0x14);
  int32_t const by = *reinterpret_cast<int32_t const *>(def + 0x18);
  int32_t const bz = *reinterpret_cast<int32_t const *>(def + 0x1c);
  float const angle = *reinterpret_cast<float const *>(def + 0x20);
  ActorHomeNpc *const npc = new ActorHomeNpc();
  npc->setOpenType(static_cast<uintptr_t>(a1));
  npc->init(defId);
  ClientActorMgr *const spawnMgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(world->getActorMgr()));
  spawnMgr->spawnActor(reinterpret_cast<uintptr_t>(npc));
  WCoord pos;
  pos.x = bx * 100 + 0x32;
  pos.y = by * 100;
  pos.z = bz * 100 + 0x32;
  ActorLocoMotion *const motion = reinterpret_cast<ActorLocoMotion *>(
      static_cast<uintptr_t>(npc->fld_0xa8_u32()));
  motion->gotoPosition(pos, angle, 0.0f);
  if (a1 == 5) {
    npc->initHomeFruitEffect();
  }
  reinterpret_cast<uint32_t *>(&a3)[0] = npc->fld_0xe0_u32();
  reinterpret_cast<uint32_t *>(&a3)[1] = npc->fld_0xe4_u32();
  if (*reinterpret_cast<int const *>(def + 0x30) == 1) {
    Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
    vm->callFunction("FHomeNpc_SetAi", "u[ClientMob]iiii", npc, a1,
                     *reinterpret_cast<int const *>(def + 0x24),
                     *reinterpret_cast<int const *>(def + 0x28),
                     *reinterpret_cast<int const *>(def + 0x2c));
  }
  if (a1 == 5) {
    Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
    vm->callFunction("FHomeChestNpc_ReportEvent", "u[ClientMob]", npc);
  }
  return;
}

void HomeLandMgr::destroyHomeLandLives(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00b0c2c8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

undefined4 HomeLandMgr::feedHungeryAninmal()
{
  return (undefined4)0;
}

// ---- feedPet @ 0x00b07c24 ----
void HomeLandMgr::feedPet(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库在家园世界内取 g_pPlayerCtrl 的 ActorMgr, 按 uin 查 Actor, 命中后经虚表槽 0x2ac 传 (0x75, 0, 0x7f). */
  if (!IsHomeLandWorld()) {
    return;
  }
  ClientActor *const player = netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl);
  if (player == 0 || player->getActorMgr() == 0) {
    return;
  }
  ClientActorMgr *const mgr = reinterpret_cast<ClientActorMgr *>(
      static_cast<uintptr_t>(player->getActorMgr()));
  ClientActor *const mob = mgr->findMobByServerID(reinterpret_cast<uintptr_t>(&a1));
  if (mob != 0) {
    reinterpret_cast<void (*)(void *, int, int, int)>(
        *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(mob) + 0x2ac))(
        mob, 0x75, 0, 0x7f);
  }
  return;
}

void HomeLandMgr::findNearestAnimal()
{
  auto_00b07418((int)((uintptr_t)this));
}

void HomeLandMgr::freePet(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00b0ad28((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void HomeLandMgr::getChunkListByType(HomeLandRegionType arg0)
{
  auto_00b07ef4((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

int HomeLandMgr::getHomeLandLivingData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const)
{
  return (int)0;
}

undefined4 HomeLandMgr::getHomeLandLivingProgressData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&, int&, int&)
{
  return (undefined4)0;
}

void HomeLandMgr::getHomeRegionConfig(int arg0, int arg1, _cg_tmpl_std_vector_int_std_allocator_int& arg2)
{
  auto_00b0be28((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2));
}

uint HomeLandMgr::getHomelandNoSelfBuildChangeBlock(int, int)
{
  return (uint)0;
}

undefined4 HomeLandMgr::getNpcActor(HomeLandNpcType)
{
  return (undefined4)0;
}

undefined4 HomeLandMgr::getPetByUin(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

undefined4 HomeLandMgr::getRegionConfig(HomeLandRegionType)
{
  return (undefined4)0;
}

int * HomeLandMgr::getSpawnBlockPos(HomeLandSpawnPosType)
{
  return 0;
}

undefined4 HomeLandMgr::getSpawnRotateRaw()
{
  return (undefined4)0x43340000U;
}

undefined4 HomeLandMgr::getSpecialBlockNumber(int, int)
{
  return (undefined4)0;
}

undefined4 HomeLandMgr::getTypeWithPos(int, int)
{
  return (undefined4)0;
}

undefined4 HomeLandMgr::initFarm()
{
  return (undefined4)0;
}

void HomeLandMgr::initFarmlandUnlockSign(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00b0a640((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1));
}

void HomeLandMgr::initHomelandPetInfo(HomelandPetData arg0)
{
  auto_00b0b428((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- initHomelandRank @ 0x00b078d4 ----
void HomeLandMgr::initHomelandRank(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  /* 原库在 f0038_ptr 的世界取 (-22,31,-20) 的容器; 是 WorldSignsContainer 时清 +0x58 并 setText. */
  if (f0038_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0038_ptr));
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  WCoord coord;
  coord.x = -22;
  coord.y = 31;
  coord.z = -20;
  uintptr_t const container = static_cast<uintptr_t>(
      static_cast<uint32_t>(mgr->getContainer(coord)));
  if (container == 0) {
    return;
  }
  uintptr_t const signs = __dynamic_cast(reinterpret_cast<void *>(container),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiWorldContainer)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_homeLandTiWorldSignsContainer)), 0);
  if (signs != 0) {
    *reinterpret_cast<uint32_t *>(signs + 0x58) = 0;
    reinterpret_cast<WorldSignsContainer *>(signs)->setText(a1.c_str());
  }
  return;
}

// ---- initHomelandSign @ 0x00b08524 ----
void HomeLandMgr::initHomelandSign(int a1, int a2, int a3,
                                   _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a4)
{
  /* 原库不判世界空, 直接按 (a1,a2,a3) 找 WorldSignsContainer, 清 +0x58 并把 a4 文本写入. */
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0038_ptr));
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  WCoord coord;
  coord.x = a1;
  coord.y = a2;
  coord.z = a3;
  uintptr_t const container = static_cast<uintptr_t>(
      static_cast<uint32_t>(mgr->getContainer(coord)));
  if (container == 0) {
    return;
  }
  uintptr_t const signs = __dynamic_cast(reinterpret_cast<void *>(container),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiWorldContainer)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_homeLandTiWorldSignsContainer)), 0);
  if (signs != 0) {
    *reinterpret_cast<uint32_t *>(signs + 0x58) = 0;
    reinterpret_cast<WorldSignsContainer *>(signs)->setText(a4.c_str());
  }
  return;
}

undefined4 HomeLandMgr::isCanPlant(WCoord const&, int)
{
  return (undefined4)0;
}

char HomeLandMgr::isClickHomeChestRange(WCoord)
{
  return (char)0;
}

bool HomeLandMgr::isFruitTree(int)
{
  return (bool)0;
}

undefined4 HomeLandMgr::isHomelandAnimals(ClientActor*, int, bool)
{
  return (undefined4)0;
}

undefined4 HomeLandMgr::isHomelandCrop(WCoord const&, int, bool)
{
  return (undefined4)0;
}

// ---- isLv1SelfBuildLoadFinish @ 00b08578
bool HomeLandMgr::isLv1SelfBuildLoadFinish()
{
  return ((int32_t)(5) < (int32_t)(((int32_t)(*(unsigned int *)((char *)thAt<0x1e0>(this))))));
}

undefined1 HomeLandMgr::isRightTool(int)
{
  return (undefined1)0;
}

bool HomeLandMgr::isTimberTree(int blockID)
{
  /* 字面量池 00b082d4 = 0xffff0dbb (-62021); 00b082cc = 0xffff0dac (-62036); 00b082d0 = 0xffff0db6 (-62026) */
  return (uint)(blockID + -62021) < 3 || (blockID + -62036 == 0 || blockID + -62026 == 0);
}

bool HomeLandMgr::judgePetByUin(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (bool)0;
}

void HomeLandMgr::leaveHomeland()
{
  auto_00b0f2e4((int)((uintptr_t)this));
}

undefined4 HomeLandMgr::leftClickHomeBlock(WCoord)
{
  return (undefined4)0;
}

void HomeLandMgr::loadHomeLandFBS()
{
  auto_00b0ade8((int)((uintptr_t)this));
}

void HomeLandMgr::makeFlower(WCoord const& arg0, int arg1, FarmLandData& arg2)
{
  auto_00b07f80((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2));
}

void HomeLandMgr::makeReed(WCoord const& arg0, int arg1, int arg2, FarmLandData& arg3)
{
  auto_00b08140((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (undefined4 *)((uintptr_t)&arg3));
}

byte HomeLandMgr::notifyHomePrayEvent(ClientActor*)
{
  return (byte)0;
}

int HomeLandMgr::pickUpDropItem(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&, long long, ClientPlayer*, int)
{
  return (int)0;
}

void HomeLandMgr::recoverAnimals(ClientActor* arg0, int arg1)
{
  auto_00b08678((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

void HomeLandMgr::recoverCrop(WCoord const& arg0, int arg1)
{
  auto_00b0d5d4((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void HomeLandMgr::requestHomeLandInfoAfterChunkLoad(World* arg0, int arg1, int arg2)
{
  auto_00b0ef90((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

// ---- saveHomeLandFBS @ 00b08320
void HomeLandMgr::saveHomeLandFBS()
{
  /* 非 GM 模式下新建 4 字节任务对象(原库本函数内局部类 SaveHomeLandFBSTask, 虚表 0x01b53d88)并投递到 UI 线程队列. */
  WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
  if (wm != 0 && wm->isGameMakerMode()) {
    return;
  }
  uint32_t *const task = reinterpret_cast<uint32_t *>(::operator new(4));
  *task = 0x01b53d88u;
  ogreUIThreadTaskAddTask(task);
  return;
}

// ---- setFarmChangeBlock @ 00b07d9c
void HomeLandMgr::setFarmChangeBlock(bool arg1)
{
  f0094_u8 = arg1;
  return;
}

void HomeLandMgr::setIsUpdatedByServer(bool arg0)
{
  auto_00b09d20((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void HomeLandMgr::setRegionConfig(HomeLandRegionType arg0, int arg1)
{
  auto_00b0d188((int)((uintptr_t)this), (int)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void HomeLandMgr::setSummonPet()
{
  auto_00b0fadc((int)((uintptr_t)this));
}

void HomeLandMgr::setTranverseChunkSwitch(bool a1)
{
  /* 原库记录开关; 开启时清空遍历列表并释放每个节点, 再把首尾哨兵指回自身. */
  char *const base = reinterpret_cast<char *>(this);
  *reinterpret_cast<char *>(base + 0xd4) = static_cast<char>(a1);
  if (a1) {
    *reinterpret_cast<uint32_t *>(base + 0xd0) = 0;
    *reinterpret_cast<uint32_t *>(base + 0xcc) = 0;
    *reinterpret_cast<uint8_t *>(base + 0xd5) = 0;
    void *node = *reinterpret_cast<void **>(base + 0xe0);
    while (node != 0) {
      void *const next = *reinterpret_cast<void **>(reinterpret_cast<char *>(node) + 8);
      ::operator delete(node);
      node = next;
    }
    *reinterpret_cast<char **>(base + 0xe4) = base + 0xdc;
    *reinterpret_cast<uint32_t *>(base + 0xe0) = 0;
    *reinterpret_cast<char **>(base + 0xe8) = base + 0xdc;
    *reinterpret_cast<uint32_t *>(base + 0xec) = 0;
  }
  return;
}

// ---- showUnEditTip @ 00b08424 ----
void HomeLandMgr::showUnEditTip(World* world, int arg2)
{
  uint32_t const now = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(world) + 4);
  if (now - f01d8_u32 <= 0xau) {
    f01d8_u32 = now;
    return;
  }
  switch (arg2) {
    case 1:
      netrt::clientManager()->showGameTips(0xa289, 3, true);
      if (f01dc_u8 == 0) {
        f01dc_u8 = 1;
        Ogre::ScriptVM::game()->callFunction("Homeland_OpenUpgradeGarden", "");
      }
      break;
    case 2:
      netrt::clientManager()->showGameTips(0xa28a, 3, true);
      break;
    case 3:
      netrt::clientManager()->showGameTips(0xa28b, 3, true);
      break;
    default:
      break;
  }
  f01d8_u32 = *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(world) + 4);
}

void HomeLandMgr::spawnNewAnimal(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, WCoord)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

// ---- spawnNewAnimal(string&, int, int, int, bool) @ 00b0975c ----
void HomeLandMgr::spawnNewAnimal(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1,
    int a2, int a3, int a4, bool a5)
{
  if (a5) {
    uint32_t const keyRep = gnustl_abi::create_rep(static_cast<uint32_t>(a1.size()));
    if (!a1.empty()) {
      ::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(keyRep)), a1.data(), a1.size());
    }
    uint32_t keySlot = keyRep;
    uintptr_t const tree = reinterpret_cast<uintptr_t>(thAt<0x3c, void>(this));
    uintptr_t const node = gnustl_abi::rb_find_str(
        static_cast<uint32_t>(tree),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&keySlot)));
    if (node != tree + 4) {
      WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
      if (wm != 0) {
        int64_t const wid = static_cast<int64_t>(
            (static_cast<uint64_t>(*reinterpret_cast<uint32_t *>(node + 0x34)) << 32) |
            static_cast<uint32_t>(*reinterpret_cast<uint32_t *>(node + 0x30)));
        int const mob = wm->findMobByWID(wid);
        if (mob != 0) {
          reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(mob))->setNeedClear(0);
        }
      }
    }
    gnustl_abi::dispose_rep(keyRep - 12);
  }
  WCoord pos;
  pos.x = a2;
  pos.y = a3;
  pos.z = a4;
  spawnNewAnimal(a1, pos);
}

int HomeLandMgr::spawnPet(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool, unsigned int, unsigned int, unsigned int, WCoord, ClientPlayer*)
{
  return (int)0;
}

// ---- tick @ 00b0cb2c ----
void HomeLandMgr::tick()
{
  traverseSelfBuildChunk();
  if (f0038_ptr == 0) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0038_ptr));
  ClientAccountMgr *const acct = netrt::accountMgr();
  if (acct == 0) {
    return;
  }
  uint32_t const uin = acct->getUin();
  uint64_t const worldId =
      (static_cast<uint64_t>(*reinterpret_cast<uint32_t const *>(reinterpret_cast<char *>(world) + 0x0c)) << 32)
      | *reinterpret_cast<uint32_t const *>(reinterpret_cast<char *>(world) + 0x08);
  if (!gFunc_IsMyHomeGardenWorldType(worldId, static_cast<int>(uin))) {
    return;
  }
  if (f01d4_u32 < 0x12du) {
    f01d4_u32++;
  } else {
    f01d4_u32 = 0;
    saveHomeLandFBS();
    f01d4_u32++;
  }
}

void HomeLandMgr::traverseSelfBuildChunk()
{
  auto_00b0c78c((int)((uintptr_t)this));
}

void HomeLandMgr::unLockFarmLand(int arg0)
{
  auto_00b0d7cc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void HomeLandMgr::updateFarmLand(FarmLandData arg0)
{
  auto_00b0d9f4((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void HomeLandMgr::updateHomeChestNpcModel()
{
  Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
  if (vm == 0) return;
  int32_t npcId = 0;
  vm->callFunction("GetHomeChestNpcId", ">i", &npcId);
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  if (defs == 0) return;
  int const def = defs->getHomeNpcDef(5, npcId);
  if (def != 0) {
    createNpc(5, npcId, *reinterpret_cast<long long *>(reinterpret_cast<char *>(this) + 0x160),
              *reinterpret_cast<int const *>(reinterpret_cast<char *>(def) + 0xc),
              *reinterpret_cast<int const *>(reinterpret_cast<char *>(def) + 0x10));
  }
  return;
}

void HomeLandMgr::updateHomeLandLivesDropList(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, RankAnimalDropData arg1, bool arg2)
{
  auto_00b0a118((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void HomeLandMgr::updateHomeLandLivesList(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, RankAnimalData arg1)
{
  auto_00b09b1c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

void HomeLandMgr::updateHomelandPetData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, int arg2, int arg3, int arg4, WCoord arg5, bool arg6)
{
  auto_00b0aae0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined4)((uintptr_t)(arg4)), (int)((uintptr_t)&arg5), (int)((uintptr_t)(arg6)));
}

void HomeLandMgr::updatePetPostion(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0, WCoord& arg1, bool arg2)
{
  auto_00b0a838((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void HomeLandMgr::updateViewAnimal(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0, bool arg1)
{
  auto_00b0c6d8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

static_assert(sizeof(HomeLandMgr_layout32) == 488, "sizeof mismatch for HomeLandMgr");
static_assert(offsetof(HomeLandMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f006c_u8) == 108, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f006d_u8) == 109, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0094_u8) == 148, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00d4_u8) == 212, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00d5_u8) == 213, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f0198_ptr) == 408, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f019c_ptr) == 412, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01dc_u8) == 476, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_002e) == 46, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_003f) == 63, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_006e) == 110, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_006f) == 111, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_0095) == 149, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_00b4) == 180, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_00d6) == 214, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_00d8) == 216, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_00fc) == 252, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_0114) == 276, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_012c) == 300, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_0144) == 324, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_01b4) == 436, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_01b8) == 440, "offset mismatch");
static_assert(offsetof(HomeLandMgr_layout32, _pad_01dd) == 477, "offset mismatch");


static void auto_00b09244(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar4 = *(int *)(iRam00b0933c + 0xb09268);
    iVar3 = *(int *)(param_1 + 0x44);
    do {
      while( true ) {
        func_0x00b09164(param_1 + 0x3c,*(undefined4 *)(iVar3 + 0xc));
        iVar2 = *(int *)(iVar3 + 8);
        iVar5 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar5 == iVar4) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
        func_0x01871148(iVar5,auStack_24);
        func_0x018414b4(iVar3);
        iVar3 = iVar2;
        if (iVar2 == 0) goto code_r0x00b092ae;
      }
      func_0x018414b4(iVar3);
      iVar3 = iVar2;
    } while (iVar2 != 0);
  }
code_r0x00b092ae:
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(int *)(param_1 + 0x48) = param_1 + 0x40;
  *(int *)(param_1 + 0x4c) = param_1 + 0x40;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar4 = *(int *)(iRam00b09340 + 0xb092d2);
    iVar3 = *(int *)(param_1 + 0x5c);
    do {
      while( true ) {
        func_0x00b091cc(param_1 + 0x54,*(undefined4 *)(iVar3 + 0xc));
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 0x14) != 0) {
          func_0x018414b4();
        }
        iVar5 = *(int *)(iVar3 + 0x10) + -0xc;
        if ((iVar5 == iVar4) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x10) + -4,0xffffffff), 0 < iVar1)) break;
        func_0x01871148(iVar5,auStack_24);
        func_0x018414b4(iVar3);
        iVar3 = iVar2;
        if (iVar2 == 0) goto code_r0x00b09320;
      }
      func_0x018414b4(iVar3);
      iVar3 = iVar2;
    } while (iVar2 != 0);
  }
code_r0x00b09320:
  *(int *)(param_1 + 0x60) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 100) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}





static void auto_00b0f860(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int aiStack_34 [2];
  uint uStack_2c;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = iRam00b0f960 + 0xb0f872;
  if (**(char **)(param_1 + 0x24) != '\0') {
    if (**(int **)(iVar2 + iRam00b0f964) != 0) {
      func_0x0090d124(aiStack_34);
      uStack_20 = *(undefined4 *)(param_1 + 0x20);
      uStack_2c = uStack_2c | 3;
      if (piStack_24 == (int *)**(int **)(iVar2 + iRam00b0f968)) {
        piStack_24 = (int *)func_0x01843798(4);
        *piStack_24 = *(int *)(iVar2 + iRam00b0f974) + 0xc;
      }
      func_0x01871e84(piStack_24,param_1 + 0x24);
      uStack_2c = uStack_2c | 4;
      uStack_1c = *(undefined4 *)(param_1 + 0x28);
      uVar1 = func_0x00846d38();
      func_0x00849634(uVar1,param_2,uRam00b0f96c,aiStack_34,0,1,3,1,0);
      func_0x0090d1c8(aiStack_34);
    }
  }
  func_0x018722e4(aiStack_34,iRam00b0f970 + 0xb0f8ee,auStack_3c);
  FUN_00b0f608(param_1,param_2,aiStack_34);
  if ((aiStack_34[0] + -0xc != *(int *)(iVar2 + iRam00b0f974)) &&
     (iVar2 = func_0x018858cc(aiStack_34[0] + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(aiStack_34[0] + -0xc,auStack_38);
  }
  return;
}





static void auto_00b0f608(int param_1, int param_2, int *param_3){
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_4c [8];
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  
  iVar4 = iRam00b0f850 + 0xb0f620;
  func_0x0090f4c0(auStack_4c);
  if (*(int *)(*param_3 + -0xc) == 0) {
    iVar7 = *(int *)(param_1 + 0x48);
    uStack_44 = uStack_44 | 1;
    uStack_2c = 1;
    if (iVar7 != param_1 + 0x40) {
      do {
        if (iStack_38 < iStack_34) {
          iVar6 = *(int *)(iStack_38 * 4 + iStack_3c);
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar6 = func_0x01843798(0x2c);
          func_0x0090eed4();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar6;
        }
        iStack_38 = iStack_38 + 1;
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x18);
        uVar5 = *(uint *)(iVar6 + 8);
        *(uint *)(iVar6 + 8) = uVar5 | 1;
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar7 + 0x20);
        *(uint *)(iVar6 + 8) = uVar5 | 5;
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar7 + 0x1c);
        *(uint *)(iVar6 + 8) = uVar5 | 7;
        uVar1 = *(undefined1 *)(iVar7 + 0x38);
        *(uint *)(iVar6 + 8) = uVar5 | 0x27;
        *(undefined1 *)(iVar6 + 0x24) = uVar1;
        piVar2 = *(int **)(iVar6 + 0x28);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x28);
        *(uint *)(iVar6 + 8) = uVar5 | 0x2f;
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar7 + 0x2c);
        *(uint *)(iVar6 + 8) = uVar5 | 0x7f;
        if (piVar2 == (int *)**(int **)(iVar4 + iRam00b0f854)) {
          piVar2 = (int *)func_0x01843798(4);
          *piVar2 = *(int *)(iVar4 + iRam00b0f858) + 0xc;
          *(int **)(iVar6 + 0x28) = piVar2;
        }
        func_0x01871e84(piVar2,iVar7 + 0x10);
        iVar7 = func_0x0185ead8(iVar7);
      } while (iVar7 != param_1 + 0x40);
    }
  }
  else {
    uStack_44 = uStack_44 | 1;
    uStack_2c = 0;
    iVar7 = func_0x00b0959c(param_1 + 0x3c,param_3);
    if (iVar7 != param_1 + 0x40) {
      if (iStack_38 < iStack_34) {
        iVar6 = *(int *)(iStack_38 * 4 + iStack_3c);
      }
      else {
        if (iStack_34 == iStack_30) {
          func_0x01665760(&iStack_3c,iStack_34 + 1);
        }
        iVar6 = func_0x01843798(0x2c);
        func_0x0090eed4();
        iStack_34 = iStack_34 + 1;
        *(int *)(iStack_38 * 4 + iStack_3c) = iVar6;
      }
      iStack_38 = iStack_38 + 1;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x18);
      uVar5 = *(uint *)(iVar6 + 8);
      *(uint *)(iVar6 + 8) = uVar5 | 1;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar7 + 0x20);
      *(uint *)(iVar6 + 8) = uVar5 | 5;
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar7 + 0x1c);
      *(uint *)(iVar6 + 8) = uVar5 | 7;
      uVar1 = *(undefined1 *)(iVar7 + 0x38);
      *(uint *)(iVar6 + 8) = uVar5 | 0x27;
      *(undefined1 *)(iVar6 + 0x24) = uVar1;
      piVar2 = *(int **)(iVar6 + 0x28);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x28);
      *(uint *)(iVar6 + 8) = uVar5 | 0x2f;
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar7 + 0x2c);
      *(uint *)(iVar6 + 8) = uVar5 | 0x7f;
      if (piVar2 == (int *)**(int **)(iVar4 + iRam00b0f854)) {
        piVar2 = (int *)func_0x01843798(4);
        *piVar2 = *(int *)(iVar4 + iRam00b0f858) + 0xc;
        *(int **)(iVar6 + 0x28) = piVar2;
      }
      func_0x01871e84(piVar2,param_3);
    }
  }
  if (param_2 == 0) {
    uVar3 = func_0x00846d38();
    func_0x008497e8(uVar3,uRam00b0f85c,auStack_4c,0,1,3);
  }
  else {
    uVar3 = func_0x00846d38();
    func_0x00849634(uVar3,param_2,uRam00b0f85c,auStack_4c,0,1,3,1,0);
  }
  func_0x0090f52c(auStack_4c);
  return;
}





static void auto_00b09bb8(undefined4 param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [4];
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  if (*(char *)(param_2 + 0x20) != '\0') {
    FUN_00b09244();
  }
  if (0 < *(int *)(param_2 + 0x14)) {
    iVar4 = 0;
    iVar2 = *(int *)(iRam00b09c98 + 0xb09be6);
    do {
      while( true ) {
        iVar3 = *(int *)(iVar4 * 4 + *(int *)(param_2 + 0x10));
        uStack_44 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_50 = *(undefined4 *)(iVar3 + 0x10);
        uStack_4c = *(undefined4 *)(iVar3 + 0x14);
        uStack_48 = *(undefined4 *)(iVar3 + 0x18);
        uStack_40 = *(undefined4 *)(iVar3 + 0x1c);
        uStack_3c = *(undefined4 *)(iVar3 + 0x20);
        uStack_30 = *(undefined1 *)(iVar3 + 0x24);
        func_0x01871e10(&iStack_54,*(undefined4 *)(iVar3 + 0x28));
        func_0x0064237c(auStack_78,&uStack_48,0x20);
        FUN_00b09b1c(param_1,&iStack_54,uStack_50,uStack_4c);
        iVar3 = iStack_54 + -0xc;
        if ((iVar3 == iVar2) || (iVar1 = func_0x018858cc(iStack_54 + -4,0xffffffff), 0 < iVar1))
        break;
        func_0x01871148(iVar3,auStack_58);
        iVar4 = iVar4 + 1;
        if (*(int *)(param_2 + 0x14) <= iVar4) {
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x14));
  }
  return;
}





static void auto_00b094c4(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  
  if (*(int *)(param_1 + 0x1c0) != 0) {
    iVar3 = *(int *)(iRam00b09594 + 0xb094ee);
    iVar2 = *(int *)(param_1 + 0x1c0);
    do {
      while( true ) {
        func_0x00b09424(param_1 + 0x1b8,*(undefined4 *)(iVar2 + 0xc));
        iVar5 = *(int *)(iVar2 + 8);
        iVar4 = *(int *)(iVar2 + 0x24) + -0xc;
        if ((iVar4 == iVar3) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar2 + 0x24) + -4,0xffffffff), 0 < iVar1)) {
          iVar4 = *(int *)(iVar2 + 0x10);
        }
        else {
          func_0x01871148(iVar4,auStack_24);
          iVar4 = *(int *)(iVar2 + 0x10);
        }
        if ((iVar4 + -0xc != iVar3) && (iVar1 = func_0x018858cc(iVar4 + -4,0xffffffff), iVar1 < 1))
        break;
        func_0x018414b4(iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) goto code_r0x00b09558;
      }
      func_0x01871148(iVar4 + -0xc,auStack_24);
      func_0x018414b4(iVar2);
      iVar2 = iVar5;
    } while (iVar5 != 0);
  }
code_r0x00b09558:
  *(int *)(param_1 + 0x1c4) = param_1 + 0x1bc;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(int *)(param_1 + 0x1c8) = param_1 + 0x1bc;
  iVar2 = iRam00b09598;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  func_0x0187157c(param_1 + 0x1d0,iVar2 + 0xb09582,0);
  return;
}





static void auto_00b0ad28(undefined4 param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int aiStack_28 [5];
  
  iVar3 = iRam00b0addc + 0xb0ad36;
  iVar1 = func_0x00b06d80();
  if (iVar1 != 0) {
    piVar4 = *(int **)(iVar3 + iRam00b0ade0);
    if ((*piVar4 != 0) && (iVar1 = func_0x00d4fd1c(), iVar1 != 0)) {
      uVar2 = func_0x00d4fd1c(*piVar4);
      iVar1 = func_0x00d669f0(uVar2,param_2);
      if (iVar1 != 0) {
        func_0x00d4fbec(iVar1,0);
      }
      func_0x01871e10(aiStack_28,param_2);
      aiStack_28[2] = 0;
      aiStack_28[3] = 0;
      aiStack_28[1] = 0;
      FUN_00b0aae0(param_1,aiStack_28,0,0,0,0,0,0,0,1);
      if ((aiStack_28[0] + -0xc != *(int *)(iVar3 + iRam00b0ade4)) &&
         (iVar1 = func_0x018858cc(aiStack_28[0] + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(aiStack_28[0] + -0xc,aiStack_28 + 1);
      }
      FUN_00b08320(param_1);
    }
  }
  return;
}





static void auto_00b0b428(int param_1, undefined4 *param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_4c [8];
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = iRam00b0b54c + 0xb0b430;
  puVar3 = param_2 + 4;
  iVar1 = func_0x00b0a7b4(param_1 + 0x1b8,puVar3);
  if (iVar1 == param_1 + 0x1bc) {
    func_0x01871e10(&iStack_44,puVar3);
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
    uStack_34 = param_2[3];
    func_0x01871e10(&iStack_30,puVar3);
    uStack_2c = param_2[5];
    uStack_28 = param_2[6];
    uStack_24 = param_2[7];
    func_0x00b0a964(auStack_4c,param_1 + 0x1b8,&iStack_44);
    iVar1 = *(int *)(iVar2 + iRam00b0b550);
    if ((iStack_30 + -0xc != iVar1) &&
       (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iStack_30 + -0xc,auStack_4c);
    }
    if ((iStack_44 + -0xc != iVar1) &&
       (iVar1 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_44 + -0xc,auStack_4c);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x14) = *param_2;
    *(undefined4 *)(iVar1 + 0x18) = param_2[1];
    *(undefined4 *)(iVar1 + 0x1c) = param_2[2];
    *(undefined4 *)(iVar1 + 0x20) = param_2[3];
    func_0x01871e84(iVar1 + 0x24,puVar3);
    *(undefined4 *)(iVar1 + 0x28) = param_2[5];
    *(undefined4 *)(iVar1 + 0x2c) = param_2[6];
    *(undefined4 *)(iVar1 + 0x30) = param_2[7];
  }
  return;
}





static void auto_00b0f2e4(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  
  FUN_00b0e9b8(param_1,0);
  if (*(int *)(param_1 + 0xbc) != 0) {
    iVar2 = *(int *)(iRam00b0f400 + 0xb0f30e);
    iVar3 = *(int *)(param_1 + 0xbc);
    do {
      while( true ) {
        func_0x00b09344(param_1 + 0xb4,*(undefined4 *)(iVar3 + 0xc));
        iVar5 = *(int *)(iVar3 + 8);
        iVar4 = *(int *)(iVar3 + 0x18) + -0xc;
        if ((iVar4 == iVar2) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x18) + -4,0xffffffff), 0 < iVar1)) break;
        func_0x01871148(iVar4,auStack_24);
        func_0x018414b4(iVar3);
        iVar3 = iVar5;
        if (iVar5 == 0) goto code_r0x00b0f356;
      }
      func_0x018414b4(iVar3);
      iVar3 = iVar5;
    } while (iVar5 != 0);
  }
code_r0x00b0f356:
  *(int *)(param_1 + 0xc0) = param_1 + 0xb8;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(int *)(param_1 + 0xc4) = param_1 + 0xb8;
  *(undefined4 *)(param_1 + 200) = 0;
  iVar3 = *(int *)(param_1 + 0x11c);
  while (iVar3 != 0) {
    func_0x006a8e18(param_1 + 0x114,*(undefined4 *)(iVar3 + 0xc));
    iVar2 = *(int *)(iVar3 + 8);
    func_0x018414b4(iVar3);
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x120) = param_1 + 0x118;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(int *)(param_1 + 0x124) = param_1 + 0x118;
  *(undefined4 *)(param_1 + 0x128) = 0;
  iVar3 = *(int *)(param_1 + 0x134);
  while (iVar3 != 0) {
    func_0x00a66768(param_1 + 300,*(undefined4 *)(iVar3 + 0xc));
    iVar2 = *(int *)(iVar3 + 8);
    func_0x018414b4(iVar3);
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0x138) = param_1 + 0x130;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(int *)(param_1 + 0x13c) = param_1 + 0x130;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  return;
}





static void auto_00b08678(int param_1, int param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_8c [4];
  int iStack_88;
  undefined1 auStack_84 [104];
  
  iVar6 = iRam00b08748 + 0xb08688;
  if ((param_2 != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    uVar3 = *(undefined4 *)(iVar6 + iRam00b0874c);
    uVar4 = *(undefined4 *)(iVar6 + iRam00b08750);
    iVar1 = func_0x018414c4(param_2,uVar3,uVar4,0);
    if (iVar1 != 0) {
      func_0x00642448(auStack_84,iRam00b08754 + 0xb086be,*(undefined4 *)(iVar1 + 0xe0),
                      *(undefined4 *)(iVar1 + 0xe4));
      uVar2 = func_0x00ee6be8();
      uVar5 = **(undefined4 **)(iVar1 + 0x210);
      func_0x01871e10(&iStack_88,iVar1 + 0x2c8);
      func_0x00ee677c(uVar2,iRam00b08758 + 0xb086f6,iRam00b0875c + 0xb086f8,uVar5,iStack_88,param_3,
                      auStack_84,0xffffffff,uVar3,uVar4);
      if ((iStack_88 + -0xc != *(int *)(iVar6 + iRam00b08760)) &&
         (iVar6 = func_0x018858cc(iStack_88 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iStack_88 + -0xc,auStack_8c);
      }
    }
  }
  return;
}





static void auto_00b07044(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((**(int **)(iRam00b070b0 + 0xb0704c) != 0) &&
     (((0 < *(int *)(param_1 + 0x34) ||
       ((*(int *)(param_1 + 0x34) == 0 && (*(int *)(param_1 + 0x30) != 0)))) &&
      (*(int **)(param_1 + 0x38) != (int *)0x0)))) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0xa8))();
    iVar1 = func_0x00d679ec((intptr_t)uVar3,(intptr_t)((ulonglong)uVar3 >> 0x20),
                            *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    if (iVar1 != 0) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0xa8))();
      func_0x00d68fe0(uVar2,iVar1);
    }
  }
  func_0x0187157c(param_1 + 0x24,iRam00b070b4 + 0xb0708c,0);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}





static void auto_00b072e4(undefined4 param_1, int *param_2){
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int aiStack_d4 [10];
  undefined1 auStack_ac [8];
  int iStack_a4;
  int aiStack_a0 [35];
  
  iVar2 = iRam00b073f0 + 0xb072f0;
  iVar1 = func_0x00b06d80();
  if (iVar1 != 0) {
    piVar3 = *(int **)(iVar2 + iRam00b073f4);
    if (*piVar3 != 0) {
      func_0x0185d3c8(aiStack_d4,0x18);
      func_0x0185a8a0(aiStack_d4 + 2,*param_2,*(undefined4 *)(*param_2 + -0xc));
      func_0x018471ec(aiStack_d4,&uStack_e0);
      iVar1 = func_0x009ac924(*piVar3,extraout_r1,uStack_e0,uStack_dc);
      if (iVar1 != 0) {
        iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iVar2 + iRam00b073f8),
                                *(undefined4 *)(iVar2 + iRam00b073fc),0,
                                *(undefined4 *)(iVar2 + iRam00b073f8),
                                *(undefined4 *)(iVar2 + iRam00b073fc));
        if (iVar1 != 0) {
          func_0x00d783f0(iVar1,0);
        }
      }
      aiStack_a0[0] = *(int *)(iVar2 + iRam00b07400);
      aiStack_d4[0] = aiStack_a0[0] + 0xc;
      aiStack_d4[2] = aiStack_a0[0] + 0x20;
      aiStack_a0[0] = aiStack_a0[0] + 0x34;
      aiStack_d4[3] = *(int *)(iVar2 + iRam00b07404) + 8;
      iVar1 = *(int *)(iVar2 + iRam00b07408);
      if ((iStack_a4 + -0xc != iVar1) &&
         (iVar1 = func_0x018858cc(iStack_a4 + -4,0xffffffff,iVar1,iStack_a4,iVar1), iVar1 < 1)) {
        func_0x01871148(iStack_a4 + -0xc,auStack_e4);
      }
      aiStack_d4[3] = *(int *)(iVar2 + iRam00b0740c) + 8;
      func_0x01857af0(auStack_ac);
      iVar1 = *(int *)(iVar2 + iRam00b07410);
      *(undefined4 *)((intptr_t)aiStack_d4 + *(int *)(*(int *)(iVar1 + 4) + -0xc)) =
           *(undefined4 *)(iVar1 + 0x18);
      aiStack_d4[2] = *(int *)(iVar1 + 0x10);
      *(undefined4 *)((intptr_t)(aiStack_d4 + 2) + *(int *)(aiStack_d4[2] + -0xc)) =
           *(undefined4 *)(iVar1 + 0x14);
      aiStack_d4[0] = *(int *)(iVar1 + 8);
      *(undefined4 *)((intptr_t)aiStack_d4 + *(int *)(aiStack_d4[0] + -0xc)) =
           *(undefined4 *)(iVar1 + 0xc);
      aiStack_a0[0] = *(int *)(iVar2 + iRam00b07414) + 8;
      func_0x01845910(aiStack_a0);
    }
  }
  return;
}





static void auto_00b0e9b8(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  code *pcStack_30;
  int iStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x38);
  iVar4 = iRam00b0ebf4 + 0xb0e9ce;
  if (iVar8 != param_2) {
    if (iVar8 != 0) {
      func_0x018722e4(&iStack_3c,iRam00b0ebf8 + 0xb0e9e6,auStack_44);
      func_0x00b0b554(&piStack_38,iVar8 + 0x5f8,&iStack_3c);
      if ((piStack_38 == *(int **)(iVar8 + iRam00b0ebfc)) &&
         (piStack_34 == (int *)(iVar8 + iRam00b0ec00))) {
        iVar10 = *(int *)(iVar4 + iRam00b0ec04);
        if (*(int *)(iVar8 + 0x600) != 0) {
          iVar9 = *(int *)(iVar8 + 0x600);
          do {
            func_0x009e6138(iVar8 + 0x5f8,*(undefined4 *)(iVar9 + 0xc));
            iVar2 = *(int *)(iVar9 + 8);
            if (*(code **)(iVar9 + 0x1c) != (code *)0x0) {
              (**(code **)(iVar9 + 0x1c))(iVar9 + 0x14,iVar9 + 0x14,3);
            }
            iVar7 = *(int *)(iVar9 + 0x10) + -0xc;
            if ((iVar7 != iVar10) &&
               (iVar3 = func_0x018858cc(*(int *)(iVar9 + 0x10) + -4,0xffffffff), iVar3 < 1)) {
              func_0x01871148(iVar7,auStack_40);
            }
            func_0x018414b4(iVar9);
            iVar9 = iVar2;
          } while (iVar2 != 0);
        }
        *(int **)(iVar8 + iRam00b0ebfc) = piStack_34;
        *(undefined4 *)(iVar8 + 0x600) = 0;
        *(int **)(iVar8 + 0x608) = piStack_34;
        *(undefined4 *)(iVar8 + 0x60c) = 0;
      }
      else if (piStack_38 == piStack_34) {
        iVar10 = *(int *)(iVar4 + iRam00b0ec04);
      }
      else {
        iVar9 = iVar8 + iRam00b0ec00;
        iVar10 = *(int *)(iVar4 + iRam00b0ec04);
        piVar5 = piStack_38;
        do {
          piVar1 = (int *)func_0x0185eb44(piVar5);
          iVar2 = func_0x0185eda4(piVar5,iVar9);
          if (*(code **)(iVar2 + 0x1c) != (code *)0x0) {
            (**(code **)(iVar2 + 0x1c))(iVar2 + 0x14,iVar2 + 0x14,3);
          }
          iVar7 = *(int *)(iVar2 + 0x10) + -0xc;
          if ((iVar7 != iVar10) &&
             (iVar3 = func_0x018858cc(*(int *)(iVar2 + 0x10) + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar7,auStack_40);
          }
          func_0x018414b4(iVar2);
          *(int *)(iVar8 + 0x60c) = *(int *)(iVar8 + 0x60c) + -1;
          piVar5 = piVar1;
        } while (piStack_34 != piVar1);
      }
      if ((iStack_3c + -0xc != iVar10) &&
         (iVar8 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar8 < 1)) {
        func_0x01871148(iStack_3c + -0xc,&piStack_38);
      }
    }
    *(int *)(param_1 + 0x38) = param_2;
    if ((**(int **)(iVar4 + iRam00b0ec08) == 0) || (iVar4 = func_0x009ac2bc(), iVar4 == 0)) {
      func_0x00e2846c(*(undefined4 *)(param_1 + 0x1b0),0);
    }
    else {
      func_0x00e2846c(*(undefined4 *)(param_1 + 0x1b0),param_2);
    }
    if (param_2 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x38);
      pcStack_30 = (code *)0x0;
      piStack_38 = (int *)func_0x01843798(4);
      *piStack_38 = param_1;
      iStack_2c = iRam00b0ec0c + 0xb0eafc;
      pcStack_30 = (code *)(iRam00b0ec14 + 0xb0eb04);
      func_0x00b0ce9c(uVar6,iRam00b0ec10 + 0xb0eb06);
      if (pcStack_30 != (code *)0x0) {
        (*pcStack_30)(&piStack_38,&piStack_38,3);
      }
    }
  }
  return;
}





static void auto_00b0c2c8(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  int *piStack_118;
  int iStack_10c;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [10];
  undefined1 auStack_bc [8];
  int iStack_b4;
  int aiStack_b0 [35];
  
  iVar4 = iRam00b0c5d8 + 0xb0c2da;
  piVar13 = *(int **)(iVar4 + iRam00b0c5dc);
  if (*piVar13 != 0) {
    piVar5 = *(int **)(iVar4 + iRam00b0c5e0);
    iVar6 = *piVar5;
    if ((iVar6 != 0) && (iVar6 = func_0x00d4fd1c(iVar6), iVar6 != 0)) {
      func_0x0185d3c8(aiStack_e4,0x18);
      func_0x0185a8a0(aiStack_e4 + 2,*param_3,*(undefined4 *)(*param_3 + -0xc));
      func_0x018471ec(aiStack_e4,&iStack_f8);
      iVar6 = func_0x009ac924(*piVar13,extraout_r1,iStack_f8,iStack_f4);
      if (iVar6 != 0) {
        iVar17 = param_1 + 0x54;
        iVar9 = func_0x00b09c9c(iVar17,param_2);
        uVar7 = *(undefined4 *)(iVar4 + iRam00b0c5e8);
        uVar18 = func_0x018414c4(iVar6,*(undefined4 *)(iVar4 + iRam00b0c5e4),uVar7,0);
        uVar2 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
        iStack_10c = (intptr_t)uVar18;
        if (iStack_10c == 0) {
          if (iVar9 != param_1 + 0x58) {
            piVar15 = *(int **)(iVar9 + 0x14);
            piVar13 = *(int **)(iVar9 + 0x18);
            while (piVar15 != piVar13) {
              if ((*piVar15 == iStack_f8) && (piVar15[1] == iStack_f4)) {
                uVar2 = func_0x00d4fd1c(*piVar5);
                iVar17 = func_0x00d669f0(uVar2,param_2);
                if ((iVar17 != 0) &&
                   (iVar17 = func_0x018414c4(iVar17,*(undefined4 *)(iVar4 + iRam00b0c6d4),uVar7,0),
                   iVar17 != 0)) {
                  func_0x00d75f54(iVar17,2,iStack_f8,iStack_f4);
                }
                piVar13 = *(int **)(iVar9 + 0x18);
                piVar10 = piVar15 + 4;
                if ((piVar10 != piVar13) && (iVar17 = (intptr_t)piVar13 - (intptr_t)piVar10 >> 4, 0 < iVar17))
                {
                  do {
                    piVar13 = piVar10 + 4;
                    func_0x0064237c(piVar10 + -4,piVar10,0xc);
                    piVar10 = piVar13;
                  } while (piVar13 != piVar15 + (iVar17 + 1) * 4);
                  piVar13 = *(int **)(iVar9 + 0x18);
                }
                piVar13 = piVar13 + -4;
                *(int **)(iVar9 + 0x18) = piVar13;
                if ((piVar15 == piVar13) || ((intptr_t)piVar13 - *(int *)(iVar9 + 0x14) >> 4 == 0))
                break;
              }
              else {
                piVar15 = piVar15 + 4;
              }
            }
          }
        }
        else {
          iVar16 = param_1 + 0x58;
          if (iVar16 != iVar9) {
            iVar3 = *(int *)(iVar9 + 0x14);
            uVar12 = 0;
            if (*(int *)(iVar9 + 0x18) - iVar3 >> 4 != 0) {
              do {
                puVar8 = (undefined4 *)(iVar3 + uVar12 * 0x10);
                uVar18 = func_0x009ac924(*piVar13,uVar2,*puVar8,puVar8[1]);
                uVar2 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
                if ((intptr_t)uVar18 != 0) {
                  func_0x00d4fbec((intptr_t)uVar18,0);
                  uVar2 = extraout_r1_00;
                }
                iVar3 = *(int *)(iVar9 + 0x14);
                uVar12 = uVar12 + 1;
              } while (uVar12 < (uintptr_t)(*(int *)(iVar9 + 0x18) - iVar3 >> 4));
            }
            func_0x01871e10(&iStack_fc,iStack_10c + 0x2c8);
            func_0x00b0bfe0(&iStack_ec,iVar17,&iStack_fc);
            if ((iStack_ec == *(int *)(param_1 + 0x60)) && (iVar16 == iStack_e8)) {
              iVar9 = *(int *)(iVar4 + iRam00b0c5ec);
              if (*(int *)(param_1 + 0x5c) != 0) {
                iVar3 = *(int *)(param_1 + 0x5c);
                do {
                  func_0x00b091cc(iVar17,*(undefined4 *)(iVar3 + 0xc));
                  iVar11 = *(int *)(iVar3 + 8);
                  if (*(int *)(iVar3 + 0x14) != 0) {
                    func_0x018414b4();
                  }
                  iVar14 = *(int *)(iVar3 + 0x10) + -0xc;
                  if ((iVar14 != iVar9) &&
                     (iVar1 = func_0x018858cc(*(int *)(iVar3 + 0x10) + -4,0xffffffff), iVar1 < 1)) {
                    func_0x01871148(iVar14,auStack_100);
                  }
                  func_0x018414b4(iVar3);
                  iVar3 = iVar11;
                } while (iVar11 != 0);
              }
              *(int *)(param_1 + 0x60) = iVar16;
              *(int *)(param_1 + 100) = iVar16;
              *(undefined4 *)(param_1 + 0x5c) = 0;
              *(undefined4 *)(param_1 + 0x68) = 0;
            }
            else {
              iVar9 = *(int *)(iVar4 + iRam00b0c5ec);
              if (iStack_ec != iStack_e8) {
                iVar17 = iStack_ec;
                do {
                  iVar3 = func_0x0185eb44(iVar17);
                  iVar17 = func_0x0185eda4(iVar17,iVar16);
                  if (*(int *)(iVar17 + 0x14) != 0) {
                    func_0x018414b4();
                  }
                  iVar11 = *(int *)(iVar17 + 0x10) + -0xc;
                  if ((iVar11 != iVar9) &&
                     (iVar14 = func_0x018858cc(*(int *)(iVar17 + 0x10) + -4,0xffffffff), iVar14 < 1)
                     ) {
                    func_0x01871148(iVar11,auStack_100);
                  }
                  func_0x018414b4(iVar17);
                  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
                  iVar17 = iVar3;
                } while (iStack_e8 != iVar3);
              }
            }
            if ((iStack_fc + -0xc != iVar9) &&
               (iVar9 = func_0x018858cc(iStack_fc + -4,0xffffffff), iVar9 < 1)) {
              func_0x01871148(iStack_fc + -0xc,&iStack_ec);
            }
          }
          iStack_10c = iStack_10c + 0x2c8;
          piStack_118 = &iStack_ec;
          func_0x01871e10(piStack_118,iStack_10c);
          func_0x00b0c1c0(param_1 + 0x3c,piStack_118);
          if ((iStack_ec + -0xc != *(int *)(iVar4 + iRam00b0c5ec)) &&
             (iVar9 = func_0x018858cc(iStack_ec + -4,0xffffffff), iVar9 < 1)) {
            func_0x01871148(iStack_ec + -0xc,&iStack_fc);
          }
        }
        func_0x00d4fbec(iVar6,0);
      }
      aiStack_b0[0] = *(int *)(iVar4 + iRam00b0c5f0);
      aiStack_e4[0] = aiStack_b0[0] + 0xc;
      aiStack_e4[2] = aiStack_b0[0] + 0x20;
      aiStack_b0[0] = aiStack_b0[0] + 0x34;
      aiStack_e4[3] = *(int *)(iVar4 + iRam00b0c5f4) + 8;
      if ((iStack_b4 + -0xc != *(int *)(iVar4 + iRam00b0c5ec)) &&
         (iVar6 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iStack_b4 + -0xc,&iStack_ec);
      }
      aiStack_e4[3] = *(int *)(iVar4 + iRam00b0c5f8) + 8;
      func_0x01857af0(auStack_bc);
      iVar9 = *(int *)(iVar4 + iRam00b0c5fc);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(*(int *)(iVar9 + 4) + -0xc)) =
           *(undefined4 *)(iVar9 + 0x18);
      aiStack_e4[2] = *(int *)(iVar9 + 0x10);
      *(undefined4 *)((intptr_t)(aiStack_e4 + 2) + *(int *)(aiStack_e4[2] + -0xc)) =
           *(undefined4 *)(iVar9 + 0x14);
      iVar6 = *(int *)(iVar9 + 8);
      *(undefined4 *)((intptr_t)aiStack_e4 + *(int *)(iVar6 + -0xc)) = *(undefined4 *)(iVar9 + 0xc);
      aiStack_b0[0] = *(int *)(iVar4 + iRam00b0c600) + 8;
      aiStack_e4[0] = iVar6;
      func_0x01845910(aiStack_b0);
    }
  }
  return;
}





static void auto_00b0a640(int param_1, int param_2, undefined4 *param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *(int *)(param_1 + 0x8c) = param_2;
  if ((((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x7c) != 0)) && (0 < param_2)) &&
     (param_2 < *(int *)(param_1 + 0x80))) {
    iStack_44 = param_2;
    iVar1 = func_0x00b0a60c(param_1 + 0xb4,&iStack_44);
    if (param_1 + 0xb8 == iVar1) {
      func_0x00b07ccc(&iStack_40,param_1,iStack_44);
      iVar1 = *(int *)(param_1 + 0x38);
      iVar3 = *(int *)(param_1 + 0x70);
      iVar4 = *(int *)(param_1 + 0x74);
      if (((iVar3 < *(int *)(iVar1 + iRam00b0a79c)) || (*(int *)(iVar1 + 0x568) < iVar3)) ||
         ((iVar4 < *(int *)(iVar1 + iRam00b0a7a0) || (*(int *)(iVar1 + 0x570) < iVar4)))) {
        iStack_34 = iVar3;
        iStack_30 = iVar4;
        piVar2 = (int *)func_0x009ebe50();
      }
      else {
        piVar2 = *(int **)(((iVar4 - *(int *)(iVar1 + iRam00b0a7a0)) * 0x11 +
                            (iVar3 - *(int *)(iVar1 + iRam00b0a79c)) + 0x38) * 4 + iVar1);
      }
      if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
        iVar1 = func_0x006c615c(**(undefined4 **)(iRam00b0a7a8 + 0xb0a6e8),uRam00b0a7a4);
        if (iVar1 != 0) {
          func_0x00b07d9c(param_1,1);
          iStack_2c = *(int *)(param_1 + 0x74) * 0x10 + iStack_38;
          iStack_34 = *(int *)(param_1 + 0x70) * 0x10 + iStack_40;
          iStack_30 = iStack_3c + 1;
          (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                    (*(int **)(param_1 + 0x38),&iStack_34,uRam00b0a7a4,0xc,3,0);
          iStack_2c = *(int *)(param_1 + 0x74) * 0x10 + iStack_38;
          iStack_34 = *(int *)(param_1 + 0x70) * 0x10 + iStack_40;
          iStack_30 = iStack_3c + 1;
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xa4))();
          iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,&iStack_34);
          if ((iVar1 != 0) &&
             (piVar2 = (int *)func_0x018414c4(iVar1,*(undefined4 *)(iRam00b0a7ac + 0xb0a75c),
                                              *(undefined4 *)(iRam00b0a7b0 + 0xb0a75e),0),
             piVar2 != (int *)0x0)) {
            piVar2[0x16] = 0;
            (**(code **)(*piVar2 + 0x9c))(piVar2,*param_3);
            func_0x0070bd64(piVar2);
          }
          func_0x00b07d9c(param_1,0);
        }
      }
    }
  }
  return;
}





static undefined4 auto_00b07f80(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 *param_4){
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = iRam00b0812c + 0xb07f94;
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar6 = *(undefined4 **)(iVar5 + iRam00b08130);
    iVar1 = func_0x00abd76c(*puVar6,param_3,1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1d0) != 0)) {
      iVar2 = func_0x00abd76c(*puVar6,*(int *)(iVar1 + 0x1d0),1);
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0x50);
        if (1 < iVar4) {
          uStack_50 = *param_2;
          iStack_4c = param_2[1] + 1;
          uStack_48 = param_2[2];
          iVar4 = (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))
                            (*(int **)(param_1 + 0x38),&uStack_50);
          if (iVar4 != 0) {
            return 0;
          }
          iVar4 = *(int *)(iVar2 + 0x50);
        }
        if (0 < iVar4) {
          iVar7 = 0;
          do {
            uStack_50 = *param_2;
            iVar4 = iVar4 - iVar7;
            iStack_4c = iVar7 + param_2[1];
            uStack_48 = param_2[2];
            iVar7 = iVar7 + 1;
            (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                      (*(int **)(param_1 + 0x38),&uStack_50,*(undefined4 *)(iVar1 + 0x1d0),
                       iVar4 + -1,3,0);
            iVar4 = *(int *)(iVar2 + 0x50);
          } while (iVar7 < iVar4);
        }
        uStack_5c = *param_2;
        iStack_58 = iVar4 + -1 + param_2[1];
        uStack_54 = param_2[2];
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xa4))();
        iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,&uStack_5c);
        if ((iVar1 != 0) &&
           (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iVar5 + iRam00b08134),
                                    *(undefined4 *)(iVar5 + iRam00b08138),0), iVar1 != 0)) {
          uStack_50 = *param_4;
          func_0x01871e10(&iStack_4c,param_4 + 1);
          uStack_48 = param_4[2];
          uStack_44 = param_4[3];
          uStack_40 = param_4[4];
          uStack_3c = param_4[5];
          uStack_38 = param_4[6];
          uStack_34 = param_4[7];
          uStack_30 = param_4[8];
          uStack_2c = param_4[9];
          func_0x00dd7f00(iVar1,&uStack_50);
          iVar1 = iStack_4c + -0xc;
          if ((iVar1 != *(int *)(iVar5 + iRam00b0813c)) &&
             (iVar5 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iVar1,auStack_60);
            return 1;
          }
        }
      }
      return 1;
    }
  }
  return 0;
}





static void auto_00b08140(int param_1, undefined4 *param_2, undefined4 param_3, int param_4, undefined4 *param_5){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = iRam00b08290 + 0xb0815a;
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 != (int *)0x0) {
    if (param_4 - 1U < 2) {
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
      if (param_4 == 3) {
        iVar5 = 3;
      }
    }
    iVar4 = 1;
    while( true ) {
      uStack_50 = *param_2;
      iStack_4c = iVar4 + param_2[1];
      uStack_48 = param_2[2];
      iVar3 = iVar5 - iVar4;
      iVar4 = iVar4 + 1;
      (**(code **)(*piVar2 + 0x44))(piVar2,&uStack_50,param_3,iVar3,3,0);
      if (iVar5 < iVar4) break;
      piVar2 = *(int **)(param_1 + 0x38);
    }
    uStack_5c = *param_2;
    uStack_54 = param_2[2];
    iStack_58 = iVar5 + param_2[1];
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xa4))();
    iVar5 = (**(code **)(*piVar2 + 0x14))(piVar2,&uStack_5c);
    if (iVar5 != 0) {
      iVar5 = func_0x018414c4(iVar5,*(undefined4 *)(iVar1 + iRam00b08294),
                              *(undefined4 *)(iVar1 + iRam00b08298),0);
      if (iVar5 != 0) {
        uStack_50 = *param_5;
        func_0x01871e10(&iStack_4c,param_5 + 1);
        uStack_48 = param_5[2];
        uStack_44 = param_5[3];
        uStack_40 = param_5[4];
        uStack_3c = param_5[5];
        uStack_38 = param_5[6];
        uStack_34 = param_5[7];
        uStack_30 = param_5[8];
        uStack_2c = param_5[9];
        func_0x00dd7f00(iVar5,&uStack_50);
        iVar5 = iStack_4c + -0xc;
        if ((iVar5 != *(int *)(iVar1 + iRam00b0829c)) &&
           (iVar1 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar5,auStack_60);
        }
      }
    }
  }
  return;
}





static void auto_00b0d5d4(int param_1, undefined4 param_2, undefined4 param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_34 [4];
  int iStack_30;
  int *apiStack_2c [2];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  iStack_30 = func_0x00b07c6c();
  iVar3 = func_0x00b0a60c(param_1 + 0xb4,&iStack_30);
  iVar7 = param_1 + 0xb8;
  if (iVar7 == iVar3) {
    return;
  }
  uVar4 = func_0x00ee6be8();
  uVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))(*(int **)(param_1 + 0x38),param_2);
  if (*(int *)(param_1 + 0xbc) != 0) {
    iVar3 = iVar7;
    iVar2 = *(int *)(param_1 + 0xbc);
    do {
      while (iVar6 = iVar2, *(int *)(iVar6 + 0x10) < iStack_30) {
        piVar1 = (int *)(iVar6 + 0xc);
        iVar6 = iVar3;
        iVar2 = *piVar1;
        if (*piVar1 == 0) goto code_r0x00b0d642;
      }
      iVar3 = iVar6;
      iVar2 = *(int *)(iVar6 + 8);
    } while (*(int *)(iVar6 + 8) != 0);
code_r0x00b0d642:
    bVar8 = iVar7 != iVar6;
    iVar7 = iVar6;
    if ((bVar8) && (*(int *)(iVar6 + 0x10) <= iStack_30)) goto code_r0x00b0d664;
  }
  apiStack_2c[0] = &iStack_30;
  iVar6 = func_0x00b0d470(param_1 + 0xb4,iVar7,iRam00b0d694 + 0xb0d65c,apiStack_2c,auStack_34);
code_r0x00b0d664:
  func_0x00ee677c(uVar4,iRam00b0d69c + 0xb0d67c,iRam00b0d698 + 0xb0d67e,uVar5,
                  *(undefined4 *)(iVar6 + 0x18),param_3,iRam00b0d6a0 + 0xb0d676,iStack_30);
  return;
}





static void auto_00b0ef90(int param_1, int param_2, int param_3, int param_4){
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar1 = func_0x00b06d80();
  iVar12 = iRam00b0f28c + 0xb0efb4;
  if ((param_2 == 0) < uVar1) {
    if ((**(int **)(iVar12 + iRam00b0f290) == 0) ||
       (iVar2 = func_0x009b4088(**(int **)(iVar12 + iRam00b0f290),0), param_2 == iVar2)) {
      FUN_00b0e9b8(param_1,param_2);
      iVar2 = func_0x00b06da4(param_1,param_3,param_4,1);
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
      }
      iVar2 = func_0x00b0a39c(param_1,2,param_3,param_4);
      if (iVar2 == 0) {
        piVar10 = *(int **)(iVar12 + iRam00b0f2a0);
      }
      else {
        uVar3 = func_0x00ee6be8();
        piVar10 = *(int **)(iVar12 + iRam00b0f2a0);
        if (*piVar10 == 0) {
          uVar4 = 0;
        }
        else {
          uVar9 = *(undefined4 *)(param_2 + 8);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          uVar4 = func_0x009ff194();
          uVar4 = func_0x0067d9e8(uVar9,uVar11,uVar4);
        }
        func_0x00ee677c(uVar3,iRam00b0f2dc + 0xb0f26c,iRam00b0f2e0 + 0xb0f26e,uVar4);
      }
      iVar2 = func_0x00b0a39c(param_1,6,param_3,param_4);
      if (((((iVar2 != 0) && (iVar2 = func_0x00846d38(), iVar2 != 0)) &&
           (iVar2 = func_0x00846d38(), *(int *)(iVar2 + 0x90) << 0x1f < 0)) &&
          ((iVar2 = func_0x00afbd88(**(undefined4 **)(iVar12 + iRam00b0f2cc),3,0), iVar2 != 0 &&
           (**(int **)(iVar12 + iRam00b0f2d0) != 0)))) &&
         ((*(int *)(iVar2 + 0xc) == param_3 && (*(int *)(iVar2 + 0x10) == param_4)))) {
        uVar3 = func_0x00ee6be8();
        func_0x00ee677c(uVar3,iRam00b0f2d4 + 0xb0f230,iRam00b0f2d8 + 0xb0f232);
      }
      if ((*piVar10 != 0) &&
         ((*(int *)(*piVar10 + 0xd4) == 0 ||
          (iVar12 = (**(code **)(**(int **)(param_1 + 0x38) + 8))(), iVar12 == 0)))) {
        iStack_28 = 0;
        uVar3 = func_0x00ee6be8();
        func_0x00ee677c(uVar3,iRam00b0f2a4 + 0xb0f054,iRam00b0f2a8 + 0xb0f056,&iStack_28);
        if (0 < iStack_28) {
          FUN_00b07710(param_1,1,iStack_28,param_1 + 0x148,param_3,param_4);
        }
        FUN_00b07710(param_1,2,0,param_1 + 0x150,param_3,param_4);
        FUN_00b07710(param_1,4,0,param_1 + 0x158,param_3,param_4);
        uStack_24 = 0;
        uVar3 = func_0x00ee6be8();
        func_0x00ee677c(uVar3,iRam00b0f2ac + 0xb0f0aa,iRam00b0f2b0 + 0xb0f0ac,&uStack_24);
        FUN_00b07710(param_1,5,uStack_24,param_1 + 0x160,param_3,param_4);
        FUN_00b07710(param_1,6,0,param_1 + 0x168,param_3,param_4);
        FUN_00b07710(param_1,7,0,param_1 + 0x170,param_3,param_4);
        FUN_00b07710(param_1,8,0,param_1 + 0x178,param_3,param_4);
        FUN_00b07710(param_1,9,0,param_1 + 0x180,param_3,param_4);
        FUN_00b07710(param_1,10,0,param_1 + 0x188,param_3,param_4);
        FUN_00b07710(param_1,0xb,0,param_1 + 400,param_3,param_4);
      }
      iVar12 = func_0x00b0a39c(param_1,3,param_3,param_4);
      if (iVar12 != 0) {
        uVar3 = func_0x00ee6be8();
        iVar12 = param_1 + 0x88;
        iVar2 = param_1 + 0x78;
        iVar5 = param_1 + 0x7c;
        iVar6 = param_1 + 0x1a8;
        iVar7 = param_1 + 0x1ac;
        iVar8 = param_1 + 0x90;
        func_0x00ee677c(uVar3,iRam00b0f2bc + 0xb0f19a,iRam00b0f2c0 + 0xb0f19c,param_1 + 0x84,iVar12,
                        iVar2,iVar5,iVar6,iVar7,iVar8);
        func_0x00b07da4(param_1);
        uVar3 = func_0x00ee6be8();
        if (*piVar10 == 0) {
          uVar4 = 0;
        }
        else {
          uVar9 = *(undefined4 *)(param_2 + 8);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          uVar4 = func_0x009ff194();
          uVar4 = func_0x0067d9e8(uVar9,uVar11,uVar4);
        }
        func_0x00ee677c(uVar3,iRam00b0f2c4 + 0xb0f1d6,iRam00b0f2c8 + 0xb0f1d8,uVar4,iVar12,iVar2,
                        iVar5,iVar6,iVar7,iVar8);
      }
      uVar3 = func_0x00ee6be8();
      func_0x00ee677c(uVar3,iRam00b0f2b4 + 0xb0f158,iRam00b0f2b8 + 0xb0f15a,param_3,param_4);
    }
    else {
      func_0x00ed0994(iRam00b0f294 + 0xb0efd4,uRam00b0f298,2);
      func_0x00ed09b4(iRam00b0f29c + 0xb0efdc);
    }
  }
  return;
}





static void auto_00b09d20(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iStack_50;
  undefined1 uStack_44;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    iStack_50 = *(int *)(param_1 + 0x48);
    if (iStack_50 != param_1 + 0x40) {
      iVar5 = *(int *)(iRam00b09ec8 + 0xb09d60);
      do {
        iStack_34 = iRam00b09ecc;
        uStack_30 = uRam00b09ed0;
        iStack_2c = iRam00b09ecc;
        uVar1 = func_0x00997ac0();
        uVar1 = func_0x01885140(uVar1,uRam00b09ed4);
        func_0x01884ef8(uVar1,uRam00b09ed8);
        iVar2 = func_0x0188556c();
        iStack_34 = iVar2 + iStack_34;
        uVar1 = func_0x00997ac0();
        uVar1 = func_0x01885140(uVar1,uRam00b09edc);
        func_0x01884ef8(uVar1,uRam00b09ee0);
        iVar2 = func_0x0188556c();
        iStack_2c = iVar2 + iStack_2c;
        func_0x01871e10(&iStack_38,iStack_50 + 0x10);
        iVar2 = FUN_00b09620(param_1,&iStack_38,iStack_34,uStack_30,iStack_2c);
        iVar3 = func_0x00b09c9c(param_1 + 0x54,&iStack_38);
        if ((iVar3 != param_1 + 0x58) && (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 4 != 0)
           ) {
          uVar8 = 0;
          do {
            uVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0xa8))();
            iVar7 = uVar8 * 0x10;
            iVar4 = func_0x00d68274(uVar1,&iStack_34,
                                    *(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar7 + 8),1,0);
            if (iVar4 != 0) {
              func_0x00d783e0(iVar4,&iStack_38);
              uVar1 = *(undefined4 *)(iVar4 + 0xe4);
              puVar6 = (undefined4 *)(*(int *)(iVar3 + 0x14) + iVar7);
              *puVar6 = *(undefined4 *)(iVar4 + 0xe0);
              puVar6[1] = uVar1;
              *(uint *)(iVar4 + 0x98) = *(uint *)(iVar4 + 0x98) | 2;
            }
            if (iVar2 != 0) {
              puVar6 = (undefined4 *)(iVar7 + *(int *)(iVar3 + 0x14));
              func_0x00d75f54(iVar2,1,*puVar6,puVar6[1]);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uintptr_t)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 4));
        }
        iVar2 = iStack_38 + -0xc;
        if ((iVar2 != iVar5) && (iVar3 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar2,auStack_3c);
        }
        iStack_50 = func_0x0185ead8(iStack_50);
      } while (iStack_50 != param_1 + 0x40);
    }
  }
  uStack_44 = (undefined1)param_2;
  *(undefined1 *)(param_1 + 0x6c) = uStack_44;
  return;
}





static void auto_00b0fadc(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, uint param_9, undefined4 param_10){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = iRam00b0fd6c + 0xb0faf8;
  piVar6 = *(int **)(iVar5 + iRam00b0fd70);
  if ((*piVar6 != 0) && (iVar1 = func_0x00d4fd1c(*piVar6), iVar1 != 0)) {
    func_0x01871e10(&iStack_4c,param_2);
    uVar2 = func_0x009ff194(**(undefined4 **)(iVar5 + iRam00b0fd74));
    iVar1 = func_0x00b083b8(param_1,&iStack_4c,uVar2);
    iVar7 = iStack_4c + -0xc;
    iVar4 = *(int *)(iVar5 + iRam00b0fd78);
    if ((iVar7 != iVar4) && (iVar3 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar7,&iStack_50);
    }
    if (iVar1 != 0) {
      uVar2 = func_0x00d4fd1c(*piVar6);
      iVar1 = func_0x00d669f0(uVar2,param_1 + 0x1d0);
      if ((iVar1 != 0) &&
         (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iVar5 + iRam00b0fd88),
                                  *(undefined4 *)(iVar5 + iRam00b0fd8c),0), iVar1 != 0)) {
        func_0x00684104(iVar1,0);
      }
      func_0x01871e84(param_1 + 0x1d0,param_2);
    }
    if ((**(int **)(iVar5 + iRam00b0fd7c) == 0) || (iVar1 = func_0x009ac230(), iVar1 == 0)) {
      if ((0 < param_3) && (*piVar6 != 0)) {
        if (((param_7 == 0) && (param_8 == 0)) && (param_9 == 0)) {
          func_0x00966784(&iStack_4c);
        }
        else {
          iStack_4c = param_7;
          iStack_48 = param_8;
          uStack_44 = param_9;
        }
        func_0x01871e10(&iStack_50,param_2);
        iVar1 = func_0x00b079a8(param_1,param_3,&iStack_50,0,param_4,param_5,param_6,iStack_4c,
                                iStack_48,uStack_44,param_10);
        iVar7 = iStack_50 + -0xc;
        if ((iVar7 != iVar4) && (iVar3 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar7,auStack_54);
        }
        if ((iVar1 != 0) &&
           (iVar5 = func_0x018414c4(iVar1,*(undefined4 *)(iVar5 + iRam00b0fd88),
                                    *(undefined4 *)(iVar5 + iRam00b0fd8c),0), iVar5 != 0)) {
          func_0x01871e10(&iStack_50,param_2);
          uVar2 = func_0x00b08354(param_1,&iStack_50);
          func_0x00684104(iVar5,uVar2);
          if ((iStack_50 + -0xc != iVar4) &&
             (iVar5 = func_0x018858cc(iStack_50 + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iStack_50 + -0xc,auStack_54);
          }
        }
      }
    }
    else {
      func_0x0088d6f8(&iStack_4c);
      uStack_44 = uStack_44 | 3;
      iStack_38 = param_3;
      if (piStack_3c == (int *)**(int **)(iVar5 + iRam00b0fd80)) {
        piStack_3c = (int *)func_0x01843798(4);
        *piStack_3c = iVar4 + 0xc;
      }
      func_0x01871e84(piStack_3c,param_2);
      uStack_30 = param_5;
      uStack_44 = uStack_44 | 0x1c;
      uStack_2c = param_6;
      uStack_34 = param_4;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam00b0fd84,&iStack_4c,0,3,1);
      func_0x0088d79c(&iStack_4c);
    }
  }
  return;
}





static void auto_00b0c78c(int param_1){
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uStack_44;
  int iStack_40;
  int iStack_30;
  int iStack_2c;
  
  if (((*(uint *)(param_1 + 0xcc) < (uintptr_t)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 3)
       ) && (*(char *)(param_1 + 0xd4) != '\0')) && (*(int *)(param_1 + 0x38) != 0)) {
    piVar13 = *(int **)(iRam00b0caf8 + 0xb0c7c8);
    iVar8 = *piVar13;
    if (((iVar8 != 0) && (iVar8 = func_0x009ac230(iVar8), iVar8 == 0)) &&
       (piVar15 = *(int **)(iRam00b0cafc + 0xb0c7e4), *piVar15 != 0)) {
      iVar8 = func_0x0093eff8();
      iVar9 = *piVar13;
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x68);
      }
      iVar9 = func_0x0093eff8(*piVar15);
      if (*(int *)(param_1 + 0xd0) < 0x10) {
        uVar10 = *(uint *)(param_1 + 0xcc);
      }
      else {
        *(undefined4 *)(param_1 + 0xd0) = 0;
        uVar10 = *(int *)(param_1 + 0xcc) + 1;
        *(uint *)(param_1 + 0xcc) = uVar10;
      }
      if (uVar10 < (uintptr_t)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 3)) {
        piVar13 = (int *)(*(int *)(param_1 + 0xf0) + uVar10 * 8);
        iVar2 = *(int *)(param_1 + 0x38);
        iVar6 = *piVar13;
        iVar7 = piVar13[1];
        if (((iVar6 < *(int *)(iVar2 + iRam00b0cb00)) || (*(int *)(iVar2 + 0x568) < iVar6)) ||
           ((iVar7 < *(int *)(iVar2 + iRam00b0cb04) || (*(int *)(iVar2 + 0x570) < iVar7)))) {
          iStack_30 = iVar6;
          iStack_2c = iVar7;
          piVar13 = (int *)func_0x009ebe50();
        }
        else {
          piVar13 = *(int **)(((iVar7 - *(int *)(iVar2 + iRam00b0cb04)) * 0x11 +
                               (iVar6 - *(int *)(iVar2 + iRam00b0cb00)) + 0x38) * 4 + iVar2);
        }
        if (piVar13 != (int *)0x0) {
          iVar2 = *piVar13;
          bVar12 = false;
          iStack_40 = 0;
          if (iVar2 != 0) {
            do {
              iVar6 = *(int *)((*(int *)(param_1 + 0xd0) + iStack_40 + 0x170) * 4 + iVar2);
              uStack_44 = 0;
              if (iVar6 != 0) {
                do {
                  iVar7 = 0;
                  do {
                    iVar16 = 0;
                    do {
                      while (*(int *)(iVar6 + 0x18) == 0) {
code_r0x00b0ca10:
                        iVar16 = iVar16 + 1;
                        if (iVar16 == 0x10) goto code_r0x00b0ca56;
                      }
                      iVar14 = (iVar16 << 4 | uStack_44 | iVar7 << 8) * 2;
                      uVar1 = *(ushort *)(*(int *)(iVar6 + 0x18) + iVar14);
                      uVar10 = uVar1 & 0xfff;
                      if ((uVar1 & 0xfff) == 0) goto code_r0x00b0ca10;
                      iVar5 = func_0x00af7528(**(undefined4 **)(iRam00b0cb18 + 0xb0ca36),uVar10);
                      if (iVar5 != 0) {
                        if (((*(int *)(iVar5 + 0x2c) != 0x13) && (*(int *)(iVar5 + 0x40) != 0x13))
                           && (*(int *)(iVar5 + 0x54) != 0x13)) {
                          iVar4 = func_0x00b0858c(param_1,uVar10,(intptr_t)(uintptr_t)uVar1 >> 0xc);
                          iStack_30 = 0;
                          uVar3 = func_0x00ee6be8();
                          func_0x00ee677c(uVar3,iRam00b0cb10 + 0xb0c9f8,iRam00b0cb14 + 0xb0c9fa,
                                          uVar10,iVar4,*(undefined4 *)(iVar5 + 4),iVar9 == iVar8,
                                          &iStack_30);
                          if ((iVar4 == 0) || (iStack_30 < 0)) {
                            iVar5 = *(int *)(iVar6 + 0x18);
                            if (iVar5 == 0) {
                              func_0x009d97b8(iVar6);
                              iVar5 = *(int *)(iVar6 + 0x18);
                            }
                            func_0x009c7a58(iVar5 + iVar14,0x65);
                            bVar12 = true;
                          }
                        }
                        goto code_r0x00b0ca10;
                      }
                      iVar5 = *(int *)(iVar6 + 0x18);
                      if (iVar5 == 0) {
                        func_0x009d97b8(iVar6);
                        iVar5 = *(int *)(iVar6 + 0x18);
                      }
                      iVar16 = iVar16 + 1;
                      func_0x009c7a58(iVar5 + iVar14,0x65);
                    } while (iVar16 != 0x10);
code_r0x00b0ca56:
                    iVar7 = iVar7 + 1;
                  } while (iVar7 != 0x10);
                  uStack_44 = uStack_44 + 1;
                } while (uStack_44 != 0x10);
              }
              iStack_40 = iStack_40 + 1;
              if (iStack_40 == 8) {
                func_0x00ed0994(iRam00b0cb1c + 0xb0ca82,uRam00b0cb20,2);
                puVar11 = (undefined4 *)(*(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xcc) * 8);
                func_0x00ed09b4(iRam00b0cb24 + 0xb0caa4,*(int *)(param_1 + 0xcc),*puVar11,puVar11[1]
                                ,*(undefined4 *)(param_1 + 0xd0));
                *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 8;
                if (bVar12) {
                  *(undefined1 *)(iVar2 + iRam00b0cb28) = 1;
                  *(int *)(iVar2 + 0x548) = *(int *)(*(int *)(param_1 + 0x38) + 4) + -200;
                  return;
                }
                return;
              }
            } while( true );
          }
        }
        iVar8 = func_0x00b0a5d8(param_1 + 0xd8,param_1 + 0xcc);
        if (iVar8 == param_1 + 0xdc) {
          piVar13 = (int *)(*(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xcc) * 8);
          iStack_2c = piVar13[1];
          iStack_30 = *piVar13;
          func_0x009ee444(*(undefined4 *)(param_1 + 0x38),iStack_30,iStack_2c,*piVar15 + 0x3f0);
          iVar2 = *(int *)(param_1 + 0xcc);
          func_0x00a66830(&iStack_30,param_1 + 0xd8);
          iVar9 = iStack_2c;
          if (iStack_2c != 0) {
            if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
              bVar12 = iVar2 < *(int *)(iStack_2c + 0x10);
            }
            else {
              bVar12 = true;
            }
            iVar6 = func_0x01843798(0x18);
            *(int *)(iVar6 + 0x10) = iVar2;
            *(undefined1 *)(iVar6 + 0x14) = 1;
            func_0x0185ec2c(bVar12,iVar6,iVar9,iVar8);
            *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
          }
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xd5) = 1;
        FUN_00b093ac(param_1,0);
        uVar3 = func_0x00ee6be8();
        func_0x00ee677c(uVar3,iRam00b0cb08 + 0xb0c958,iRam00b0cb0c + 0xb0c95a);
      }
    }
  }
  return;
}





static void auto_00b0d7cc(int param_1, int param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int aiStack_7c [3];
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return;
  }
  aiStack_7c[0] = param_2;
  func_0x00b07ccc(&iStack_6c,param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x74);
  if ((((iVar6 < *(int *)(iVar1 + iRam00b0d9dc)) || (*(int *)(iVar1 + 0x568) < iVar6)) ||
      (iVar7 < *(int *)(iVar1 + iRam00b0d9ec))) || (*(int *)(iVar1 + 0x570) < iVar7)) {
    iStack_48 = iVar6;
    iStack_44 = iVar7;
    piVar2 = (int *)func_0x009ebe50();
  }
  else {
    piVar2 = *(int **)(((iVar7 - *(int *)(iVar1 + iRam00b0d9ec)) * 0x11 +
                        (iVar6 - *(int *)(iVar1 + iRam00b0d9dc)) + 0x38) * 4 + iVar1);
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 == 0) {
    return;
  }
  func_0x00b07d9c(param_1,1);
  iStack_58 = *(int *)(param_1 + 0x74) * 0x10 + iStack_64;
  piStack_60 = (int *)(*(int *)(param_1 + 0x70) * 0x10 + iStack_6c);
  iStack_5c = iStack_68;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x44))(*(int **)(param_1 + 0x38),&piStack_60,0x66,1,3,0)
  ;
  iStack_48 = 0;
  func_0x018722e4(&iStack_44,iRam00b0d9e0 + 0xb0d87a,&piStack_54);
  uStack_24 = 1;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  iVar1 = param_1 + 0xb8;
  iStack_48 = aiStack_7c[0];
  if (*(int *)(param_1 + 0xbc) == 0) {
    iVar3 = iVar1;
  }
  else {
    iVar6 = iVar1;
    iVar7 = *(int *)(param_1 + 0xbc);
    do {
      while (iVar3 = iVar7, aiStack_7c[0] <= *(int *)(iVar3 + 0x10)) {
        iVar6 = iVar3;
        iVar7 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto code_r0x00b0d8be;
      }
      piVar2 = (int *)(iVar3 + 0xc);
      iVar3 = iVar6;
      iVar7 = *piVar2;
    } while (*piVar2 != 0);
code_r0x00b0d8be:
    if ((iVar1 != iVar3) && (*(int *)(iVar3 + 0x10) <= aiStack_7c[0])) goto code_r0x00b0d8e4;
  }
  piStack_54 = aiStack_7c;
  iVar3 = func_0x00b0d470(param_1 + 0xb4,iVar3,iRam00b0d9e4 + 0xb0d8dc,&piStack_54,auStack_70);
code_r0x00b0d8e4:
  *(int *)(iVar3 + 0x14) = iStack_48;
  func_0x01871e84(iVar3 + 0x18,&iStack_44);
  *(undefined4 *)(iVar3 + 0x1c) = uStack_40;
  *(undefined4 *)(iVar3 + 0x20) = uStack_3c;
  *(undefined4 *)(iVar3 + 0x24) = uStack_38;
  *(undefined4 *)(iVar3 + 0x28) = uStack_34;
  *(undefined4 *)(iVar3 + 0x2c) = uStack_30;
  *(undefined4 *)(iVar3 + 0x30) = uStack_2c;
  *(undefined4 *)(iVar3 + 0x34) = uStack_28;
  *(undefined4 *)(iVar3 + 0x38) = uStack_24;
  piVar2 = *(int **)(param_1 + 0x38);
  iStack_4c = iStack_58;
  piStack_54 = piStack_60;
  iStack_50 = iStack_5c + 1;
  (**(code **)(*piVar2 + 0x44))(piVar2,&piStack_54,*(ushort *)(piVar2 + 8) & 0xfff,0,3,0);
  puVar4 = (undefined4 *)func_0x006a9008(param_1 + 0x114,aiStack_7c);
  *puVar4 = 0;
  puVar5 = (undefined1 *)func_0x00a66950(param_1 + 300,aiStack_7c);
  *puVar5 = 0;
  func_0x00b07d9c(param_1,0);
  iVar1 = iStack_44 + -0xc;
  if ((iVar1 != *(int *)(iRam00b0d9e8 + 0xb0d972)) &&
     (iVar6 = func_0x018858cc(iStack_44 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar1,&piStack_54);
  }
  return;
}





static void auto_00b0d9f4(int param_1, int *param_2){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_78 [4];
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
  
  iVar10 = iRam00b0dd5c + 0xb0da08;
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return;
  }
  func_0x00b07ccc(&iStack_74,param_1,*param_2);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar7 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x74);
  if ((((iVar7 < *(int *)(iVar1 + iRam00b0dd60)) || (*(int *)(iVar1 + 0x568) < iVar7)) ||
      (iVar8 < *(int *)(iVar1 + iRam00b0dd6c))) || (*(int *)(iVar1 + 0x570) < iVar8)) {
    iStack_50 = iVar7;
    iStack_4c = iVar8;
    piVar2 = (int *)func_0x009ebe50();
  }
  else {
    piVar2 = *(int **)(((iVar8 - *(int *)(iVar1 + iRam00b0dd6c)) * 0x11 +
                        (iVar7 - *(int *)(iVar1 + iRam00b0dd60)) + 0x38) * 4 + iVar1);
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 == 0) {
    return;
  }
  iStack_60 = *(int *)(param_1 + 0x74) * 0x10 + iStack_6c;
  iStack_64 = iStack_70;
  iStack_68 = *(int *)(param_1 + 0x70) * 0x10 + iStack_74;
  func_0x00b07d9c(param_1,1);
  (**(code **)(**(int **)(param_1 + 0x38) + 0x44))(*(int **)(param_1 + 0x38),&iStack_68,0x66,1,3,0);
  puVar3 = (undefined4 *)func_0x006a9008(param_1 + 0x114,param_2);
  uVar4 = func_0x009ffecc(**(undefined4 **)(iVar10 + iRam00b0dd64));
  *puVar3 = uVar4;
  puVar5 = (undefined1 *)func_0x00a66950(param_1 + 300,param_2);
  *puVar5 = 0;
  iVar1 = param_1 + 0xb8;
  if (*(int *)(param_1 + 0xbc) == 0) {
    iVar6 = iVar1;
code_r0x00b0daf8:
    iStack_50 = (intptr_t)param_2;
    iVar6 = func_0x00b0d470(param_1 + 0xb4,iVar6,iRam00b0dd68 + 0xb0db0a,&iStack_50,&iStack_5c);
    iVar9 = *param_2;
  }
  else {
    iVar9 = *param_2;
    iVar7 = *(int *)(param_1 + 0xbc);
    iVar8 = iVar1;
    do {
      while (iVar6 = iVar7, *(int *)(iVar6 + 0x10) < iVar9) {
        piVar2 = (int *)(iVar6 + 0xc);
        iVar7 = *piVar2;
        iVar6 = iVar8;
        if (*piVar2 == 0) goto code_r0x00b0daee;
      }
      iVar7 = *(int *)(iVar6 + 8);
      iVar8 = iVar6;
    } while (*(int *)(iVar6 + 8) != 0);
code_r0x00b0daee:
    if ((iVar1 == iVar6) || (iVar9 < *(int *)(iVar6 + 0x10))) goto code_r0x00b0daf8;
  }
  *(int *)(iVar6 + 0x14) = iVar9;
  func_0x01871e84(iVar6 + 0x18,param_2 + 1);
  *(int *)(iVar6 + 0x1c) = param_2[2];
  *(int *)(iVar6 + 0x20) = param_2[3];
  *(int *)(iVar6 + 0x24) = param_2[4];
  *(int *)(iVar6 + 0x28) = param_2[5];
  *(int *)(iVar6 + 0x2c) = param_2[6];
  *(int *)(iVar6 + 0x30) = param_2[7];
  *(int *)(iVar6 + 0x34) = param_2[8];
  *(int *)(iVar6 + 0x38) = param_2[9];
  if (param_2[2] == 0) {
    iVar10 = 1;
    do {
      iStack_50 = iStack_68;
      iStack_4c = iVar10 + iStack_64;
      iVar10 = iVar10 + 1;
      iStack_48 = iStack_60;
      (**(code **)(**(int **)(param_1 + 0x38) + 0x44))(*(int **)(param_1 + 0x38),&iStack_50,0,0,3,0)
      ;
    } while (iVar10 != 6);
  }
  else {
    puVar3 = *(undefined4 **)(iVar10 + iRam00b0dd70);
    iVar1 = func_0x00afc368(*puVar3);
    if (iVar1 != 0) {
      iVar7 = *(int *)(iVar1 + 8);
      if ((uintptr_t)(iVar7 + iRam00b0dd74) < 8) {
        if (param_2[5] == 3) {
          iStack_50 = iStack_68;
          iStack_4c = iStack_64 + 1;
          iStack_48 = iStack_60;
          FUN_00b07f80(param_1,&iStack_50,*(undefined4 *)(iVar1 + 8),param_2);
          goto code_r0x00b0db8e;
        }
      }
      else if (iVar7 == iRam00b0dd84) {
        FUN_00b08140(param_1,&iStack_68,iVar7,param_2[5],param_2);
        goto code_r0x00b0db8e;
      }
      iVar7 = func_0x00b082a0(param_1,param_2[2]);
      if (iVar7 == 0) {
        iVar7 = func_0x00b082d8(param_1,param_2[2]);
        if (iVar7 == 0) {
          iVar7 = func_0x00abd76c(*puVar3,*(undefined4 *)(iVar1 + 8),1);
          if ((param_2[5] == 3) && (*(int *)(iVar7 + 0x1d0) != 0)) {
            iStack_4c = iStack_64 + 1;
            iStack_50 = iStack_68;
            iStack_48 = iStack_60;
            (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                      (*(int **)(param_1 + 0x38),&iStack_50,*(int *)(iVar7 + 0x1d0),0,3,0);
            iVar1 = 1;
          }
          else {
            iStack_50 = iStack_68;
            iStack_4c = iStack_64 + 1;
            iStack_48 = iStack_60;
            (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                      (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),param_2[5],3,
                       0);
            iVar1 = 1;
          }
        }
        else {
          iVar8 = param_2[5];
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = 2;
            while( true ) {
              iStack_50 = iStack_68;
              iStack_4c = iVar7 + iStack_64;
              iStack_48 = iStack_60;
              (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                        (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),4,3,0);
              if ((intptr_t)(3 - (uintptr_t)(iVar8 == 1)) <= iVar7) break;
              iVar7 = 3;
            }
            iVar7 = param_2[5];
          }
          iStack_50 = iStack_68;
          iStack_4c = iStack_64 + 1;
          iStack_48 = iStack_60;
          (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                    (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),iVar7,3,0);
          iVar1 = 1;
        }
      }
      else if (param_2[5] == 0) {
        iStack_50 = iStack_68;
        iStack_4c = iStack_64 + 1;
        iStack_48 = iStack_60;
        (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                  (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),0,3,0);
        iVar1 = 1;
      }
      else if (param_2[5] == 3) {
        iVar7 = func_0x00abd76c(*puVar3,*(undefined4 *)(iVar1 + 8),1);
        iVar1 = 1;
        if (*(int *)(iVar7 + 0x1d0) != 0) {
          iVar8 = func_0x00abd76c(*puVar3,*(int *)(iVar7 + 0x1d0),1);
          if ((iVar8 != 0) && (iVar1 = *(int *)(iVar8 + 0x50), 1 < iVar1)) {
            iVar9 = 2;
            do {
              iStack_50 = iStack_68;
              iStack_4c = iVar9 + iStack_64;
              iStack_48 = iStack_60;
              (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                        (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar7 + 0x1d0),iVar9,3
                         ,0);
              iVar9 = iVar9 + 1;
            } while (iVar9 <= *(int *)(iVar8 + 0x50));
          }
          iStack_50 = iStack_68;
          iStack_4c = iStack_64 + 1;
          iStack_48 = iStack_60;
          (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                    (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar7 + 0x1d0),0,3,0);
        }
      }
      else {
        iStack_50 = iStack_68;
        iStack_4c = iStack_64 + 1;
        iStack_48 = iStack_60;
        (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                  (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),2,3,0);
        iStack_50 = iStack_68;
        iStack_4c = iStack_64 + 2;
        iStack_48 = iStack_60;
        (**(code **)(**(int **)(param_1 + 0x38) + 0x44))
                  (*(int **)(param_1 + 0x38),&iStack_50,*(undefined4 *)(iVar1 + 8),4,3,0);
        iVar1 = 2;
      }
      iStack_58 = iStack_64 + iVar1;
      iStack_5c = iStack_68;
      iStack_54 = iStack_60;
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xa4))();
      iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,&iStack_5c);
      if ((iVar1 != 0) &&
         (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iVar10 + iRam00b0dd78),
                                  *(undefined4 *)(iVar10 + iRam00b0dd7c),0), iVar1 != 0)) {
        iStack_50 = *param_2;
        func_0x01871e10(&iStack_4c,param_2 + 1);
        iStack_48 = param_2[2];
        iStack_44 = param_2[3];
        iStack_40 = param_2[4];
        iStack_3c = param_2[5];
        iStack_38 = param_2[6];
        iStack_34 = param_2[7];
        iStack_30 = param_2[8];
        iStack_2c = param_2[9];
        func_0x00dd7f00(iVar1,&iStack_50);
        if (iStack_4c + -0xc != *(int *)(iVar10 + iRam00b0dd80)) {
          func_0x00b06a50(iStack_4c + -0xc,auStack_78);
        }
      }
    }
  }
code_r0x00b0db8e:
  func_0x00b07d9c(param_1,0);
  return;
}





static void auto_00b09b1c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_50 [8];
  int aiStack_48 [2];
  undefined1 auStack_40 [40];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = func_0x00b0959c(param_1 + 0x3c);
  if (iVar1 == param_1 + 0x40) {
    func_0x01871e10(aiStack_48,param_2);
    func_0x0064237c(auStack_40,&uStack_8,0x28);
    func_0x00b099c0(auStack_50,param_1 + 0x3c,aiStack_48);
    if ((aiStack_48[0] + -0xc != *(int *)(iRam00b09bb0 + 0xb09b78)) &&
       (iVar1 = func_0x018858cc(aiStack_48[0] + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(aiStack_48[0] + -0xc,auStack_50);
    }
  }
  else {
    func_0x0064237c(iVar1 + 0x18,&uStack_8,0x21);
  }
                    /* WARNING: Could not recover jumptable at 0x00b09b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}





static void auto_00b0aae0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, byte param_10){
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_74 [8];
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = (uintptr_t)param_10;
  iVar4 = iRam00b0ad1c + 0xb0ab06;
  iVar1 = func_0x00b0a7b4(param_1 + 0x1b8);
  if (param_1 + 0x1bc == iVar1) {
    if (uVar3 == 0) {
      uStack_6c = uVar3;
      uStack_68 = uVar3;
      uStack_64 = uVar3;
      uStack_60 = uVar3;
      func_0x018722e4(&iStack_5c,iRam00b0ad24 + 0xb0abb4,&iStack_4c);
      uStack_58 = uVar3;
      uStack_54 = uVar3;
      uStack_50 = uVar3;
      func_0x01871e84(&iStack_5c,param_2);
      uStack_54 = param_5;
      uStack_50 = param_6;
      uStack_68 = param_7;
      uStack_64 = param_8;
      uStack_60 = param_9;
      uStack_6c = param_3;
      uStack_58 = param_4;
      func_0x01871e10(&iStack_4c,&iStack_5c);
      uStack_48 = uStack_6c;
      iStack_44 = uStack_68;
      iStack_40 = uStack_64;
      iStack_3c = uStack_60;
      func_0x01871e10(&iStack_38,&iStack_5c);
      uStack_34 = uStack_58;
      uStack_30 = uStack_54;
      uStack_2c = uStack_50;
      func_0x00b0a964(auStack_74,param_1 + 0x1b8,&iStack_4c);
      iVar1 = *(int *)(iVar4 + iRam00b0ad20);
      if ((iStack_38 + -0xc != iVar1) &&
         (iVar4 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iStack_38 + -0xc,auStack_74);
      }
      if ((iStack_4c + -0xc != iVar1) &&
         (iVar4 = func_0x018858cc(iStack_4c + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iStack_4c + -0xc,auStack_74);
      }
      if ((iStack_5c + -0xc != iVar1) &&
         (iVar1 = func_0x018858cc(iStack_5c + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_5c + -0xc,&iStack_4c);
      }
    }
  }
  else if (uVar3 == 0) {
    func_0x01871e84(iVar1 + 0x24,param_2);
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x28) = param_4;
    *(undefined4 *)(iVar1 + 0x2c) = param_5;
    *(undefined4 *)(iVar1 + 0x30) = param_6;
    if ((param_8 != 0 || param_7 != 0) || (param_9 != 0)) {
      *(int *)(iVar1 + 0x18) = param_7;
      *(int *)(iVar1 + 0x1c) = param_8;
      *(int *)(iVar1 + 0x20) = param_9;
    }
  }
  else {
    iVar1 = func_0x0185eda4();
    iVar4 = *(int *)(iVar4 + iRam00b0ad20);
    iVar5 = *(int *)(iVar1 + 0x24) + -0xc;
    if ((iVar5 != iVar4) &&
       (iVar2 = func_0x018858cc(*(int *)(iVar1 + 0x24) + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iVar5,&iStack_4c);
    }
    iVar5 = *(int *)(iVar1 + 0x10) + -0xc;
    if ((iVar5 != iVar4) &&
       (iVar4 = func_0x018858cc(*(int *)(iVar1 + 0x10) + -4,0xffffffff), iVar4 < 1)) {
      func_0x01871148(iVar5,&iStack_4c);
    }
    func_0x018414b4(iVar1);
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + -1;
  }
  return;
}





static void auto_00b0a838(int param_1, undefined4 param_2, undefined4 *param_3, int param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar4 = iRam00b0a958;
  func_0x01871e10(aiStack_2c);
  uVar1 = func_0x009ff194(**(undefined4 **)(iVar4 + 0xb0a85e + iRam00b0a95c));
  iVar2 = func_0x00b083b8(param_1,aiStack_2c,uVar1);
  iVar4 = *(int *)(iVar4 + 0xb0a85e + iRam00b0a960);
  if ((aiStack_2c[0] + -0xc != iVar4) &&
     (iVar5 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(aiStack_2c[0] + -0xc,auStack_30);
  }
  if (iVar2 != 0) {
    iVar2 = func_0x00b0a7b4(param_1 + 0x1b8,param_2);
    if (param_1 + 0x1bc != iVar2) {
      if (param_4 == 0) {
        *(undefined4 *)(iVar2 + 0x18) = *param_3;
        *(undefined4 *)(iVar2 + 0x1c) = param_3[1];
        *(undefined4 *)(iVar2 + 0x20) = param_3[2];
      }
      else {
        iVar2 = func_0x0185eda4();
        iVar5 = *(int *)(iVar2 + 0x24) + -0xc;
        if ((iVar5 != iVar4) &&
           (iVar3 = func_0x018858cc(*(int *)(iVar2 + 0x24) + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar5,aiStack_2c);
        }
        iVar5 = *(int *)(iVar2 + 0x10) + -0xc;
        if ((iVar5 != iVar4) &&
           (iVar4 = func_0x018858cc(*(int *)(iVar2 + 0x10) + -4,0xffffffff), iVar4 < 1)) {
          func_0x01871148(iVar5,aiStack_2c);
        }
        func_0x018414b4(iVar2);
        *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + -1;
      }
    }
  }
  return;
}





static void auto_00b0c6d8(int param_1, undefined4 param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [8];
  int aiStack_48 [2];
  undefined1 auStack_40 [40];
  
  iVar1 = func_0x00b0959c(param_1 + 0x3c);
  if (iVar1 != param_1 + 0x40) {
    iVar3 = param_1 + 0x98;
    iVar2 = func_0x00b0959c(iVar3,param_2);
    if (param_3 == 0) {
      if (iVar2 != param_1 + 0x9c) {
        func_0x00b0c1c0(iVar3,param_2);
      }
    }
    else if (iVar2 == param_1 + 0x9c) {
      func_0x01871e10(aiStack_48,param_2);
      func_0x0064237c(auStack_40,iVar1 + 0x18,0x28);
      func_0x00b099c0(auStack_50,iVar3,aiStack_48);
      if ((aiStack_48[0] + -0xc != *(int *)(iRam00b0c784 + 0xb0c74e)) &&
         (iVar1 = func_0x018858cc(aiStack_48[0] + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(aiStack_48[0] + -0xc,auStack_50);
      }
    }
  }
  return;
}





static void auto_00b07418(int param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_94 = uRam00b07670;
  iVar7 = iRam00b07668 + 0xb07420;
  piVar8 = *(int **)(iVar7 + iRam00b0766c);
  if ((int *)*piVar8 != (int *)0x0) {
    uStack_2c = uRam00b07670;
    (**(code **)(*(int *)*piVar8 + 0xd4))(&iStack_5c);
    piVar10 = *(int **)(iVar7 + iRam00b07674);
    uVar12 = func_0x018846f0(iStack_58 * 10 - piVar10[1]);
    func_0x01884a38((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),uRam00b07660,uRam00b07664);
    uVar1 = func_0x01884e50();
    uVar12 = func_0x018846f0(iStack_54 * 10 - piVar10[2]);
    func_0x01884a38((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),uRam00b07660,uRam00b07664);
    uVar2 = func_0x01884e50();
    uVar12 = func_0x018846f0(iStack_5c * 10 - *piVar10);
    func_0x01884a38((intptr_t)uVar12,(intptr_t)((ulonglong)uVar12 >> 0x20),uRam00b07660,uRam00b07664);
    uStack_44 = func_0x01884e50();
    uStack_40 = uVar1;
    uStack_3c = uVar2;
    func_0x00972490(&iStack_5c,*piVar8);
    iStack_38 = iStack_5c;
    uStack_2c = uRam00b07678;
    iStack_34 = iStack_58;
    iStack_5c = 0;
    iStack_30 = iStack_54;
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    uVar12 = CONCAT44(&iStack_5c,*(int *)(param_1 + 0xa4));
    if (*(int *)(param_1 + 0xa4) != param_1 + 0x9c) {
      piVar10 = *(int **)(iVar7 + iRam00b0767c);
      iVar3 = *piVar10;
      if (iVar3 != 0) {
        do {
          iVar11 = (intptr_t)uVar12;
          uStack_84 = 0;
          iVar3 = func_0x009ac924(iVar3,(intptr_t)((ulonglong)uVar12 >> 0x20),
                                  *(undefined4 *)(iVar11 + 0x30),*(undefined4 *)(iVar11 + 0x34));
          if ((iVar3 != 0) &&
             (iVar3 = func_0x018414c4(iVar3,*(undefined4 *)(iVar7 + iRam00b07680),
                                      *(undefined4 *)(iVar7 + iRam00b07684),0,
                                      *(undefined4 *)(iVar7 + iRam00b07680),
                                      *(undefined4 *)(iVar7 + iRam00b07684)), iVar3 != 0)) {
            func_0x00d76130(iVar3,0);
            (**(code **)(**(int **)(iVar3 + 0xa8) + 0x1c))(*(int **)(iVar3 + 0xa8),&iStack_5c);
            iVar9 = iStack_54;
            iVar6 = iStack_58;
            iVar4 = iStack_5c;
            uStack_80 = func_0x01885094(iStack_5c);
            uStack_7c = func_0x01885094(iVar6);
            uStack_78 = func_0x01885094(iVar9);
            uVar1 = func_0x01885094(iStack_4c + iVar6);
            uVar2 = func_0x01885094(iStack_48 + iVar9);
            uStack_74 = func_0x01885094(iStack_50 + iVar4);
            uStack_70 = uVar1;
            uStack_6c = uVar2;
            iVar4 = func_0x00e5cc98(&uStack_44,&uStack_80,&uStack_74,&uStack_84);
            if (-1 < iVar4) {
              piVar5 = (int *)func_0x00d4fd6c(iVar3);
              iVar4 = piVar5[1];
              iVar9 = *piVar5;
              iVar6 = piVar5[2];
              (**(code **)(*(int *)*piVar8 + 0xd4))(&iStack_68);
              func_0x01885094((iStack_68 - iVar9) * (iStack_68 - iVar9) +
                              (iStack_64 - iVar4) * (iStack_64 - iVar4) +
                              (iStack_60 - iVar6) * (iStack_60 - iVar6));
              uVar1 = func_0x00642544();
              iVar4 = func_0x018854e4(uVar1,uStack_94);
              if (iVar4 != 0) {
                *(int *)(param_1 + 0xb0) = iVar3;
                uStack_94 = uVar1;
              }
            }
          }
          uVar12 = func_0x0185ead8(iVar11);
        } while (((intptr_t)uVar12 != param_1 + 0x9c) && (iVar3 = *piVar10, iVar3 != 0));
      }
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      func_0x00d76130(*(int *)(param_1 + 0xb0),1);
    }
  }
  return;
}





static undefined4 auto_00b0be28(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iStack_24;
  
  iVar1 = func_0x00af9568(**(undefined4 **)(iRam00b0bfd8 + 0xb0be3a));
  if (iVar1 == 0) {
    return 1;
  }
  iVar6 = *(int *)(iVar1 + 4);
  if (iVar6 == 1) {
    iVar6 = *(int *)(iVar1 + 8);
    iVar1 = func_0x00b0a37c(param_1,1);
    if (iVar1 < iVar6) {
      puVar10 = (undefined4 *)param_4[1];
      iStack_24 = 5;
      if (puVar10 == (undefined4 *)param_4[2]) {
        func_0x006a76cc(param_4,&iStack_24);
      }
      else {
        iVar1 = 0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 5;
          iVar1 = param_4[1];
        }
        param_4[1] = iVar1 + 4;
      }
      uVar3 = 5;
    }
    else {
      iStack_24 = func_0x00b0a37c(param_1,1);
      if (iStack_24 != 1) {
        return 1;
      }
      puVar10 = (undefined4 *)param_4[1];
      if (puVar10 == (undefined4 *)param_4[2]) {
        func_0x006a76cc(param_4,&iStack_24);
      }
      else {
        iVar1 = 0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 1;
          iVar1 = param_4[1];
        }
        param_4[1] = iVar1 + 4;
      }
      uVar3 = 100;
    }
    goto code_r0x00b0be6e;
  }
  piVar8 = (int *)param_4[1];
  if (piVar8 == (int *)param_4[2]) {
    piVar4 = (int *)*param_4;
    iVar9 = (intptr_t)piVar8 - (intptr_t)piVar4;
    uVar11 = iVar9 >> 2;
    if (uVar11 == 0) {
      iVar12 = 4;
code_r0x00b0bef6:
      piVar2 = (int *)func_0x01843798(iVar12);
      piVar4 = (int *)*param_4;
      piVar13 = piVar2 + 1;
      piVar8 = (int *)param_4[1];
      iVar9 = (intptr_t)piVar8 - (intptr_t)piVar4;
      iVar6 = *(int *)(iVar1 + 4);
    }
    else {
      uVar5 = uVar11 * 2;
      if (uVar5 < uVar11) {
        iVar12 = -4;
        goto code_r0x00b0bef6;
      }
      iVar12 = -4;
      if ((uRam00b0bfdc < uVar5) || (iVar12 = uVar11 << 3, uVar5 != 0)) goto code_r0x00b0bef6;
      piVar13 = (int *)&UndefinedInstruction;
      piVar2 = (int *)0x0;
    }
    if ((int *)((intptr_t)piVar2 + iVar9) != (int *)0x0) {
      *(int *)((intptr_t)piVar2 + iVar9) = iVar6;
      piVar4 = (int *)*param_4;
      piVar8 = (int *)param_4[1];
    }
    if (piVar4 != piVar8) {
      piVar13 = piVar2;
      piVar7 = piVar4;
      do {
        if (piVar13 != (int *)0x0) {
          *piVar13 = *piVar7;
        }
        piVar7 = piVar7 + 1;
        piVar13 = piVar13 + 1;
      } while (piVar8 != piVar7);
      uVar11 = (intptr_t)piVar8 - (intptr_t)(piVar4 + 1);
      piVar8 = (int *)*param_4;
      piVar13 = (int *)((uVar11 & 0xfffffffc) + 8 + (intptr_t)piVar2);
    }
    if (piVar8 != (int *)0x0) {
      func_0x018414b4(piVar8);
    }
    *param_4 = (undefined4)(uintptr_t)(piVar2);
    param_4[1] = (undefined4)(uintptr_t)(piVar13);
    param_4[2] = (intptr_t)piVar2 + iVar12;
  }
  else {
    iVar9 = 0;
    if (piVar8 != (int *)0x0) {
      *piVar8 = iVar6;
      iVar9 = param_4[1];
    }
    param_4[1] = iVar9 + 4;
  }
  uVar3 = *(undefined4 *)(iVar1 + 4);
  if (*(int *)(iVar1 + 4) - 2U < 2) {
    puVar10 = (undefined4 *)param_4[1];
    iStack_24 = 1;
    if (puVar10 == (undefined4 *)param_4[2]) {
      func_0x006a76cc(param_4,&iStack_24);
      uVar3 = *(undefined4 *)(iVar1 + 4);
    }
    else {
      iVar6 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 1;
        iVar6 = param_4[1];
      }
      param_4[1] = iVar6 + 4;
      uVar3 = *(undefined4 *)(iVar1 + 4);
    }
  }
code_r0x00b0be6e:
  iStack_24 = func_0x00b0a37c(param_1,uVar3);
  piVar8 = (int *)param_4[1];
  if (piVar8 == (int *)param_4[2]) {
    func_0x006a76cc(param_4,&iStack_24);
  }
  else {
    iVar1 = 0;
    if (piVar8 != (int *)0x0) {
      *piVar8 = iStack_24;
      iVar1 = param_4[1];
    }
    param_4[1] = iVar1 + 4;
  }
  return 1;
}





static void auto_00b0ade8(int param_1){
  undefined1 *puVar1;
  int *piVar2;
  code *pcVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  ushort *puVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint *puVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined1 uStack00000000;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000018;
  undefined1 uStack0000001c;
  undefined1 uStack00000020;
  undefined1 uStack00000024;
  undefined1 uStack00000028;
  undefined1 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 uStack00000034;
  undefined1 uStack00000038;
  undefined1 uStack0000003c;
  undefined1 uStack00000040;
  undefined1 uStack00000044;
  undefined1 uStack00000048;
  undefined1 uStack0000004c;
  undefined1 uStack00000050;
  undefined1 uStack00000054;
  uint auStack_224 [128];
  
  iVar6 = iRam00b0b0b4;
  iVar16 = *(int *)(param_1 + 0x38);
  iVar12 = iRam00b0b0b4 + 0x200;
  iVar17 = iRam00b0b0b4 + 0x200;
  iVar27 = iRam00b0b0b8 + 0xb0ae00;
  if (iVar16 == 0) {
    return;
  }
  uVar22 = *(undefined4 *)(iVar16 + 8);
  uVar25 = *(undefined4 *)(iVar16 + 0xc);
  uVar7 = func_0x009ff194(**(undefined4 **)(iVar27 + iRam00b0b0bc));
  iVar16 = func_0x0067d9e8(uVar22,uVar25,uVar7);
  if (iVar16 == 0) {
    return;
  }
  func_0x018722e4(&uStack0000001c + iVar6,iRam00b0b0c0 + 0xb0ae2a,&uStack00000054 + iVar6);
  puVar26 = *(undefined4 **)(iVar27 + iRam00b0b0c4);
  iVar16 = func_0x00ea5b8c(*puVar26,*(undefined4 *)(&uStack0000001c + iVar6));
  if (iVar16 == 0) {
    func_0x00ea57b8(*puVar26,*(undefined4 *)(&uStack0000001c + iVar6));
  }
  func_0x0064240c(&uStack00000054 + iVar6,0,0x200);
  puVar1 = &uStack00000054 + iVar6;
  func_0x00642460(puVar1,0x200,iRam00b0b0c8 + 0xb0ae58,*(undefined4 *)(&uStack0000001c + iVar6));
  iVar16 = func_0x00998a68(puVar1,&uStack00000020 + iVar6);
  *(int *)(&uStack00000008 + iVar6) = iVar16;
  if (iVar16 == 0) goto code_r0x00b0aea2;
  *(undefined4 *)(&uStack00000044 + iVar6) = 0;
  *(undefined4 *)(&uStack0000004c + iVar6) = 0;
  *(int *)(&uStack0000003c + iVar6) = iVar16;
  iVar16 = iVar16 + *(uint *)(&uStack00000020 + iVar6);
  *(int *)(&uStack00000040 + iVar6) = iVar16;
  *(undefined4 *)(&uStack00000048 + iVar6) = 0x40;
  *(undefined4 *)(&uStack00000050 + iVar6) = uRam00b0b0cc;
  if ((*(uint *)(&uStack00000020 + iVar6) < 4) || (iVar16 - 4U < *(uint *)(&uStack00000008 + iVar6))
     ) {
code_r0x00b0ae86:
    func_0x00ed0994(iRam00b0b0d0 + 0xb0ae90,uRam00b0b0d4,4);
    func_0x00ed09b4(iRam00b0b0d8 + 0xb0ae9a,puVar1);
  }
  else {
    piVar18 = *(int **)(&uStack00000008 + iVar6);
    iVar16 = *piVar18;
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) = iVar16;
    iVar16 = func_0x00b06ab0(iVar16 + (intptr_t)piVar18);
    if (iVar16 == 0) goto code_r0x00b0ae86;
    piVar18 = *(int **)(&uStack00000008 + iVar6);
    iVar16 = *piVar18;
    *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) = iVar16;
    piVar18 = (int *)(iVar16 + (intptr_t)piVar18);
    if (piVar18 == (int *)0x0) {
      func_0x00ed0994(iRam00b0b36c + 0xb0b306,uRam00b0b370,4);
      func_0x00ed09b4(iRam00b0b374 + 0xb0b310,puVar1);
    }
    else {
      puVar19 = (ushort *)((intptr_t)piVar18 - *piVar18);
      if ((6 < *puVar19) && (piVar13 = (int *)((intptr_t)piVar18 + (uintptr_t)puVar19[3]), puVar19[3] != 0)) {
        iVar16 = *piVar13;
        piVar2 = (int *)(&uStack00000024 + iVar6);
        *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x220) = 0;
        if ((intptr_t)piVar13 + iVar16 != 0) {
          do {
            piVar13 = (int *)((intptr_t)piVar18 + (uintptr_t)puVar19[3]);
            if (puVar19[3] == 0) break;
            puVar23 = (uint *)((intptr_t)piVar13 + *piVar13);
            if (*puVar23 <= *(uint *)((intptr_t)auStack_224 + iVar6 + 0x220)) goto code_r0x00b0ae9c;
            puVar23 = puVar23 + *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 1;
            piVar13 = (int *)((intptr_t)puVar23 + *puVar23);
            puVar26 = (undefined4 *)0x0;
            if ((8 < *(ushort *)((intptr_t)piVar13 - *piVar13)) &&
               (uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[4],
               piVar14 = (int *)((intptr_t)piVar13 + uVar9), uVar9 != 0)) {
              puVar26 = (undefined4 *)((intptr_t)piVar14 + *piVar14);
            }
            func_0x018720b8(piVar2,puVar26 + 1,*puVar26,&uStack00000018 + iVar6);
            if (*(int **)(param_1 + 0x38) == (int *)0x0) {
              *(int *)(&uStack00000000 + iVar6) = param_1 + 0x1bc;
              goto code_r0x00b0afcc;
            }
            uVar7 = (**(code **)(**(int **)(param_1 + 0x38) + 0xa8))();
            iVar16 = func_0x00d669f0(uVar7,piVar2);
            if (iVar16 == 0) {
code_r0x00b0b0e8:
              if ((**(int **)(iVar27 + iRam00b0b364) != 0) &&
                 (iVar16 = func_0x009ac2bc(), iVar16 != 0)) goto code_r0x00b0b238;
              uVar20 = *(uint *)(*(int *)(param_1 + 0x1d0) + -0xc);
              uVar21 = *(uint *)(*piVar2 + -0xc);
              uVar9 = uVar21;
              if (uVar20 < uVar21) {
                uVar9 = uVar20;
              }
              iVar16 = func_0x006423b8(*(int *)(param_1 + 0x1d0),*piVar2,uVar9);
              if ((iVar16 != 0) ||
                 (*(int *)(&uStack00000000 + iVar6) = param_1 + 0x1bc, uVar20 != uVar21)) {
                iVar16 = func_0x00b0a7b4(param_1 + 0x1b8,piVar2);
                *(int *)(&uStack00000000 + iVar6) = param_1 + 0x1bc;
                if (param_1 + 0x1bc != iVar16) {
                  if (*(ushort *)((intptr_t)piVar13 - *piVar13) < 7) {
                    *(undefined4 *)(&uStack00000010 + iVar6) = 0;
                  }
                  else {
                    uVar9 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[3];
                    *(undefined4 *)(&uStack00000010 + iVar6) = 0;
                    if (uVar9 != 0) {
                      *(undefined4 *)(&uStack00000010 + iVar6) =
                           *(undefined4 *)((intptr_t)piVar13 + uVar9);
                    }
                  }
                  piVar14 = (int *)(&uStack00000028 + iVar6);
                  func_0x01871e10(piVar14,piVar2);
                  puVar19 = (ushort *)((intptr_t)piVar13 - *piVar13);
                  uVar4 = *puVar19;
                  if (uVar4 < 0xb) {
                    uVar7 = 0;
                    *(undefined4 *)(&uStack0000000c + iVar6) = 0;
code_r0x00b0b2c0:
                    *(undefined4 *)(&uStack00000004 + iVar6) = 0;
                    if (uVar4 < 5) break;
                  }
                  else {
                    uVar5 = puVar19[5];
                    *(undefined4 *)(&uStack0000000c + iVar6) = 0;
                    if (uVar5 != 0) {
                      *(undefined4 *)(&uStack0000000c + iVar6) =
                           *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)uVar5);
                    }
                    if (uVar4 < 0xd) {
                      uVar7 = 0;
                      goto code_r0x00b0b2c0;
                    }
                    uVar7 = 0;
                    if (puVar19[6] != 0) {
                      uVar7 = *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[6]);
                    }
                    if (uVar4 < 0xf) goto code_r0x00b0b2c0;
                    uVar4 = puVar19[7];
                    *(undefined4 *)(&uStack00000004 + iVar6) = 0;
                    if (uVar4 != 0) {
                      *(undefined4 *)(&uStack00000004 + iVar6) =
                           *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)uVar4);
                    }
                  }
                  puVar26 = (undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[2]);
                  if (puVar19[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)software_udf(0xff,0xb0b2e0);
                    (*pcVar3)();
                  }
                  uVar22 = puVar26[1];
                  uVar25 = puVar26[2];
                  uVar10 = *puVar26;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar17) =
                       *(undefined4 *)(&uStack0000000c + iVar6);
                  *(undefined4 *)(&uStack00000030 + iVar6) = uVar10;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x20c) = uVar10;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x204) = uVar7;
                  *(undefined4 *)(&uStack00000034 + iVar6) = uVar22;
                  *(undefined4 *)(&uStack00000038 + iVar6) = uVar25;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x208) =
                       *(undefined4 *)(&uStack00000004 + iVar6);
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar22;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x214) = uVar25;
                  *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x218) = 0;
                  func_0x00b079a8(param_1,*(undefined4 *)(&uStack00000010 + iVar6),piVar14);
                  iVar16 = *piVar14 + -0xc;
                  *(int *)(&uStack00000004 + iVar6) = iVar16;
                  if ((iVar16 != *(int *)(iVar27 + iRam00b0b368)) &&
                     (iVar16 = func_0x018858cc(*piVar14 + -4,0xffffffff), iVar16 < 1)) {
                    func_0x01871148(*(undefined4 *)(&uStack00000004 + iVar6),&uStack00000030 + iVar6
                                   );
                  }
                }
              }
code_r0x00b0afcc:
              iVar16 = func_0x00b0a7b4(param_1 + 0x1b8,piVar2);
              if (*(int *)(&uStack00000000 + iVar6) == iVar16) {
                iVar16 = *(int *)(iVar27 + iRam00b0b368);
              }
              else {
                piVar14 = (int *)(&uStack0000002c + iVar6);
                func_0x01871e10(piVar14,piVar2);
                puVar19 = (ushort *)((intptr_t)piVar13 - *piVar13);
                uVar4 = *puVar19;
                if (uVar4 < 7) {
                  uVar7 = 0;
                  *(undefined4 *)(&uStack00000000 + iVar6) = 0;
                  uVar22 = 0;
code_r0x00b0b26c:
                  uVar25 = 0;
                  if (uVar4 < 5) break;
                }
                else {
                  uVar5 = puVar19[3];
                  *(undefined4 *)(&uStack00000000 + iVar6) = 0;
                  if (uVar5 != 0) {
                    *(undefined4 *)(&uStack00000000 + iVar6) =
                         *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)uVar5);
                  }
                  if (uVar4 < 0xb) {
                    uVar7 = 0;
code_r0x00b0b268:
                    uVar22 = 0;
                    goto code_r0x00b0b26c;
                  }
                  uVar7 = 0;
                  if (puVar19[5] != 0) {
                    uVar7 = *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[5]);
                  }
                  if (uVar4 < 0xd) goto code_r0x00b0b268;
                  uVar22 = 0;
                  if (puVar19[6] != 0) {
                    uVar22 = *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[6]);
                  }
                  if (uVar4 < 0xf) goto code_r0x00b0b26c;
                  uVar25 = 0;
                  if (puVar19[7] != 0) {
                    uVar25 = *(undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[7]);
                  }
                }
                puVar26 = (undefined4 *)((intptr_t)piVar13 + (uintptr_t)puVar19[2]);
                if (puVar19[2] == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)software_udf(0xff,0xb0b264);
                  (*pcVar3)();
                }
                uVar10 = puVar26[1];
                uVar15 = *puVar26;
                uVar11 = puVar26[2];
                *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x208) = uVar15;
                *(undefined4 *)(&uStack00000030 + iVar6) = uVar15;
                *(undefined4 *)(&uStack00000038 + iVar6) = uVar11;
                *(undefined4 *)(&uStack00000034 + iVar6) = uVar10;
                *(undefined4 *)((intptr_t)auStack_224 + iVar12) = uVar22;
                *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x204) = uVar25;
                *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x210) = uVar11;
                *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x214) = 0;
                *(undefined4 *)((intptr_t)auStack_224 + iVar6 + 0x20c) = uVar10;
                FUN_00b0aae0(param_1,piVar14,*(undefined4 *)(&uStack00000000 + iVar6),uVar7);
                iVar16 = *(int *)(iVar27 + iRam00b0b0dc);
                iVar8 = *piVar14 + -0xc;
                if ((iVar8 != iVar16) &&
                   (iVar24 = func_0x018858cc(*piVar14 + -4,0xffffffff), iVar24 < 1)) {
                  func_0x01871148(iVar8,&uStack00000030 + iVar6);
                }
              }
              iVar8 = *piVar2;
              iVar24 = iVar8 + -0xc;
              if (iVar24 != iVar16) goto code_r0x00b0b248;
            }
            else {
              *(undefined4 *)(&uStack00000000 + iVar6) = *(undefined4 *)(iVar27 + iRam00b0b0e0);
              uVar7 = *(undefined4 *)(iVar27 + iRam00b0b0e4);
              *(undefined4 *)(&uStack00000004 + iVar6) = uVar7;
              iVar16 = func_0x018414c4(iVar16,*(undefined4 *)(&uStack00000000 + iVar6),uVar7,0);
              if (iVar16 == 0) goto code_r0x00b0b0e8;
              iVar8 = func_0x00b0a7b4(param_1 + 0x1b8,piVar2);
              *(int *)(&uStack00000000 + iVar6) = param_1 + 0x1bc;
              if (param_1 + 0x1bc != iVar8) goto code_r0x00b0afcc;
              func_0x00d4fbec(iVar16,0);
code_r0x00b0b238:
              iVar8 = *piVar2;
              iVar24 = iVar8 + -0xc;
              if (iVar24 != *(int *)(iVar27 + iRam00b0b368)) {
code_r0x00b0b248:
                iVar16 = func_0x018858cc(iVar8 + -4,0xffffffff);
                if (iVar16 < 1) {
                  func_0x01871148(iVar24,&uStack00000030 + iVar6);
                }
              }
            }
            *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) =
                 *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) + 1;
            puVar19 = (ushort *)((intptr_t)piVar18 - *piVar18);
          } while (6 < *puVar19);
                    /* WARNING: Does not return */
          pcVar3 = (code *)software_udf(0xff,0xb0b0b0);
          (*pcVar3)();
        }
      }
    }
  }
code_r0x00b0ae9c:
  func_0x006424a8(*(undefined4 *)(&uStack00000008 + iVar6));
code_r0x00b0aea2:
  iVar17 = *(int *)(&uStack0000001c + iVar6);
  iVar12 = *(int *)(iVar27 + iRam00b0b0dc);
  iVar16 = iVar17 + -0xc;
  *(int *)((intptr_t)auStack_224 + iVar6 + 0x220) = iVar12;
  if ((iVar16 != iVar12) && (iVar12 = func_0x018858cc(iVar17 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar16,&uStack00000030 + iVar6);
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static int * auto_00b07ef4(int *param_1, int param_2, int param_3, undefined4 param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0x104) != 0) {
    iVar2 = *(int *)(param_2 + 0x104);
    iVar3 = param_2 + 0x100;
    do {
      while (iVar4 = iVar2, param_3 <= *(int *)(iVar4 + 0x10)) {
        iVar2 = *(int *)(iVar4 + 8);
        iVar3 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto code_r0x00b07f1e;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar2 = *piVar1;
      iVar4 = iVar3;
    } while (*piVar1 != 0);
code_r0x00b07f1e:
    if ((param_2 + 0x100 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_3)) {
      iVar3 = *(int *)(iVar4 + 0x18);
      iVar2 = *(int *)(iVar4 + 0x14);
      *param_1 = 0;
      param_1[1] = 0;
      iVar3 = iVar3 - iVar2;
      param_1[2] = 0;
      if (iVar3 >> 3 == 0) {
        iVar2 = 0;
      }
      else {
        if (uRam00b07f7c < (uintptr_t)(iVar3 >> 3)) {
          func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar2 = func_0x01843798(iVar3);
      }
      *param_1 = iVar2;
      param_1[1] = iVar2;
      param_1[2] = iVar2 + iVar3;
      iVar3 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14);
      if (iVar3 >> 3 != 0) {
        FUN_006424e4(iVar2,*(int *)(iVar4 + 0x14),iVar3,iVar3 >> 3,param_4);
      }
      param_1[1] = iVar2 + iVar3;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00b0d188(int param_1, int param_2, undefined4 param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar4 = param_1 + 8;
  iVar2 = *(int *)(param_1 + 0xc);
  iVar7 = iVar4;
  iVar5 = iVar4;
  if (*(int *)(param_1 + 0xc) == 0) {
code_r0x00b0d1e4:
    iVar2 = func_0x01843798(0x18);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x10) = param_2;
    func_0x00977b90(&iStack_34,param_1 + 4,iVar5,iVar2 + 0x10);
    if (iStack_30 == 0) {
      func_0x018414b4(iVar2);
      iVar5 = iStack_34;
      goto code_r0x00b0d1cc;
    }
    if ((iStack_34 == 0) && (iVar4 != iStack_30)) {
      bVar8 = param_2 < *(int *)(iStack_30 + 0x10);
    }
    else {
      bVar8 = true;
    }
    func_0x0185ec2c(bVar8,iVar2,iStack_30,iVar4);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(iVar2 + 0x14) = param_3;
  }
  else {
    do {
      while (iVar5 = iVar2, *(int *)(iVar5 + 0x10) < param_2) {
        piVar1 = (int *)(iVar5 + 0xc);
        iVar2 = *piVar1;
        iVar5 = iVar7;
        if (*piVar1 == 0) goto code_r0x00b0d1c2;
      }
      iVar2 = *(int *)(iVar5 + 8);
      iVar7 = iVar5;
    } while (*(int *)(iVar5 + 8) != 0);
code_r0x00b0d1c2:
    if ((iVar4 == iVar5) || (param_2 < *(int *)(iVar5 + 0x10))) goto code_r0x00b0d1e4;
code_r0x00b0d1cc:
    *(undefined4 *)(iVar5 + 0x14) = param_3;
  }
  if (param_2 == 1) {
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    func_0x00af9700(**(undefined4 **)(iRam00b0d3e4 + 0xb0d24a),1,param_3,param_1 + 0xf0,&iStack_2c);
    func_0x00e284c4(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0xf0,0,0x1e,0x19);
    func_0x00e284e4(*(undefined4 *)(param_1 + 0x1b0),&iStack_2c,1,0x1f,0x19);
    goto joined_r0x00b0d28a;
  }
  if (param_2 != 2) {
    return;
  }
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  func_0x00af9700(**(undefined4 **)(iRam00b0d3e8 + 0xb0d29a),2,0,&iStack_2c,0);
  uStack_3c = 2;
  iVar5 = param_1 + 0x100;
  iVar2 = iVar5;
  iVar7 = *(int *)(param_1 + 0x104);
  if (*(int *)(param_1 + 0x104) == 0) {
code_r0x00b0d322:
    puStack_38 = &uStack_3c;
    iVar4 = func_0x00b0d098(param_1 + 0xfc,iVar5,iRam00b0d3ec + 0xb0d334,&puStack_38,auStack_40);
  }
  else {
    do {
      while (iVar4 = iVar7, *(int *)(iVar4 + 0x10) < 2) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar4 = iVar2;
        iVar7 = *piVar1;
        if (*piVar1 == 0) goto code_r0x00b0d2d4;
      }
      iVar2 = iVar4;
      iVar7 = *(int *)(iVar4 + 8);
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00b0d2d4:
    bVar8 = iVar5 == iVar4;
    iVar5 = iVar4;
    if ((bVar8) || (2 < *(int *)(iVar4 + 0x10))) goto code_r0x00b0d322;
  }
  iVar2 = iStack_2c;
  if (&iStack_2c == (int *)(iVar4 + 0x14)) goto joined_r0x00b0d28a;
  iVar5 = *(int *)(iVar4 + 0x14);
  iVar7 = iStack_28 - iStack_2c;
  uVar6 = iVar7 >> 3;
  if ((uintptr_t)(*(int *)(iVar4 + 0x1c) - iVar5 >> 3) < uVar6) {
    iVar3 = 0;
    if (uVar6 != 0) {
      if (uRam00b0d3f0 < uVar6) {
        func_0x018700cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar3 = func_0x01843798(iVar7);
      if (uVar6 != 0) {
        FUN_006424e4(iVar3,iVar2,iVar7);
      }
    }
    if (*(int *)(iVar4 + 0x14) != 0) {
      func_0x018414b4();
    }
    iVar5 = iVar3 + iVar7;
    *(int *)(iVar4 + 0x14) = iVar3;
    *(int *)(iVar4 + 0x1c) = iVar5;
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x18);
    iVar3 = iVar2 - iVar5;
    if ((uintptr_t)(iVar3 >> 3) < uVar6) {
      if (iVar3 >> 3 != 0) {
        FUN_006424e4(iVar5,iStack_2c);
        iVar5 = *(int *)(iVar4 + 0x14);
        iVar2 = *(int *)(iVar4 + 0x18);
        iVar3 = iVar2 - iVar5;
      }
      if (iStack_28 - (iStack_2c + iVar3) >> 3 == 0) goto code_r0x00b0d310;
      FUN_006424e4(iVar2,iStack_2c + iVar3);
      iVar5 = iVar7 + *(int *)(iVar4 + 0x14);
    }
    else if (uVar6 == 0) {
code_r0x00b0d310:
      iVar5 = iVar5 + iVar7;
    }
    else {
      FUN_006424e4(iVar5,iStack_2c,iVar7);
      iVar5 = iVar7 + *(int *)(iVar4 + 0x14);
    }
  }
  *(int *)(iVar4 + 0x18) = iVar5;
joined_r0x00b0d28a:
  if (iStack_2c != 0) {
    func_0x018414b4();
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00b0a118(int param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, char param_7){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar6;
  uint extraout_r1_02;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined8 in_d24;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined1 auStack_54 [8];
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = iRam00b0a364 + 0xb0a13c;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar14 = CONCAT44(param_2,param_1);
  if (*(int *)(*param_2 + -0xc) != 0) {
    piVar7 = *(int **)(iVar10 + iRam00b0a368);
    uVar14 = CONCAT44(param_2,param_1);
    if (*piVar7 != 0) {
      uVar12 = func_0x00d4fd1c(*piVar7);
      uVar14 = uVar12 & 0xffffffff00000000;
      if ((intptr_t)uVar12 != 0) {
        if (param_7 != '\0') {
          uVar4 = func_0x00d4fd1c(*piVar7);
          iVar8 = func_0x00d669f0(uVar4,param_2);
          if ((iVar8 != 0) &&
             (iVar8 = func_0x018414c4(iVar8,*(undefined4 *)(iVar10 + iRam00b0a36c),
                                      *(undefined4 *)(iVar10 + iRam00b0a370),0), iVar8 != 0)) {
            piVar5 = (int *)func_0x00d4fd6c();
            iStack_40 = *piVar5;
            iStack_3c = piVar5[1];
            iStack_38 = piVar5[2];
            uVar4 = func_0x00d4fd1c(*piVar7);
            iVar3 = func_0x00d68274(uVar4,&iStack_40,param_5,1,0);
            if (iVar3 != 0) {
              func_0x00d783e0(iVar3,param_2);
              uStack_8 = *(undefined4 *)(iVar3 + 0xe0);
              uStack_4 = *(undefined4 *)(iVar3 + 0xe4);
              *(uint *)(iVar3 + 0x98) = *(uint *)(iVar3 + 0x98) | 2;
            }
            func_0x00d75f54(iVar8,1,uStack_8,uStack_4);
          }
        }
        uVar13 = func_0x00b09c9c(param_1 + 0x54,param_2);
        uVar4 = (uintptr_t)((ulonglong)uVar13 >> 0x20);
        iVar8 = (intptr_t)uVar13;
        if (iVar8 == param_1 + 0x58) {
          iStack_48 = 0;
          uStack_44 = 0;
          iStack_4c = 0;
          func_0x00b09ee4(&iStack_4c,&uStack_8);
          func_0x01871e10(&iStack_40,param_2);
          iStack_3c = 0;
          iStack_38 = 0;
          iVar8 = iStack_48 - iStack_4c;
          iStack_34 = 0;
          if (iVar8 >> 4 == 0) {
            iVar3 = 0;
          }
          else {
            if (uRam00b0a378 < (uintptr_t)(iVar8 >> 4)) {
              auto_set_sub_bytes(&auVar11, 0, 4, (uintptr_t)(func_0x018700cc()));
              auto_set_sub_bytes(&auVar11, 4, 12, (uintptr_t)(extraout_var));
              VectorUnsignedFixedToFloat(auVar11,1);
              VectorShiftLeft(in_d24,0x1f,0x20,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            iVar3 = func_0x01843798(iVar8);
          }
          iVar2 = iStack_48;
          iVar1 = iStack_4c;
          iStack_34 = iVar8 + iVar3;
          iStack_3c = iVar3;
          if (iStack_4c != iStack_48) {
            iVar8 = iVar3;
            iVar9 = iStack_4c;
            iStack_38 = iVar3;
            do {
              if (iVar8 != 0) {
                func_0x0064237c(iVar8,iVar9,0x10);
              }
              iVar9 = iVar9 + 0x10;
              iVar8 = iVar8 + 0x10;
            } while (iVar2 != iVar9);
            iVar3 = iVar3 + (((uintptr_t)(iVar2 - (iVar1 + 0x10)) >> 4) + 1) * 0x10;
          }
          iStack_38 = iVar3;
          func_0x00b09fa4(auStack_54,param_1 + 0x54,&iStack_40);
          uVar6 = extraout_r1_00;
          if (iStack_3c != 0) {
            func_0x018414b4();
            uVar6 = extraout_r1_01;
          }
          iVar8 = iStack_40 + -0xc;
          if (iVar8 != *(int *)(iVar10 + iRam00b0a374)) {
            uVar13 = func_0x018858cc(iStack_40 + -4,0xffffffff);
            uVar6 = (uintptr_t)((ulonglong)uVar13 >> 0x20);
            if ((intptr_t)uVar13 < 1) {
              func_0x01871148(iVar8,auStack_54);
              uVar6 = extraout_r1_02;
            }
          }
          if (iStack_4c == 0) {
            uVar14 = (ulonglong)uVar6 << 0x20;
          }
          else {
            uVar14 = func_0x018414b4();
          }
        }
        else {
          iVar10 = *(int *)(iVar8 + 0x18);
          if (iVar10 == *(int *)(iVar8 + 0x1c)) {
            uVar14 = func_0x00b09ee4(iVar8 + 0x14,&uStack_8);
          }
          else {
            iVar3 = 0;
            if (iVar10 != 0) {
              func_0x0064237c(iVar10,&uStack_8,0x10);
              iVar3 = *(int *)(iVar8 + 0x18);
              uVar4 = extraout_r1;
            }
            uVar14 = CONCAT44(uVar4,iVar3);
            *(int *)(iVar8 + 0x18) = iVar3 + 0x10;
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00b0a1a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar14,(intptr_t)(uVar14 >> 0x20),unaff_r8);
  return;
}



