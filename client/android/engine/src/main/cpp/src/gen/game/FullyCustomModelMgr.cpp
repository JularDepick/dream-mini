/* class: FullyCustomModelMgr */
#include "gen/game/FullyCustomModelMgr.h"
#include <new>
#include "gen/game/ActorBody.h"
#include "gen/game/WCoord.h"
#include "gen/game/PackingFullyCustomModelMgr.h"
#include "gen/game/FullyCustomModel.h"
#include "gen/game/CustomModelMgr.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/render/Ogre_Entity.h"
#include "ogre/core/OgreFixedString.h"
#include "gen/render/Ogre_Model.h"
#include "gen/render/render_ptr_slot.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/RoomSyncResMgr.h"
#include "gen/net/GameNetManager.h"
#include "game/ClientAccountMgr.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"
#include <cstdio>
#include <cstring>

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
static void auto_00765b4c(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined4 param_16 = 0, undefined4 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x00764508(...);
extern "C" int func_0x00764964(...);
extern "C" int func_0x007664b4(...);
extern "C" int func_0x00766586(...);
extern "C" int func_0x007669a0(...);
extern "C" int func_0x00766a04(...);
extern "C" int func_0x00766a22(...);
extern "C" int func_0x00766a40(...);
extern "C" int func_0x00766a5e(...);
extern "C" int func_0x00766b10(...);
extern "C" int func_0x00766b2e(...);
extern "C" int func_0x00766b4c(...);
extern "C" int func_0x00766b6a(...);
extern "C" int func_0x00766b96(...);
extern "C" int func_0x00766ba4(...);
extern "C" int func_0x00766bc2(...);
extern "C" int func_0x00766be0(...);
extern "C" int func_0x00766c0c(...);
extern "C" int func_0x00766c14(...);
extern "C" int func_0x00766c1c(...);
extern "C" int func_0x00766c24(...);
extern "C" int func_0x00766c2c(...);
extern "C" int func_0x00766c90(...);
extern "C" int func_0x00766cae(...);
extern "C" int func_0x00766ccc(...);
extern "C" int func_0x00766cea(...);
extern "C" int func_0x00766d08(...);
extern "C" int func_0x00766e50(...);
extern "C" int func_0x00766efc(...);
extern "C" int func_0x00766f06(...);
extern "C" int func_0x00766f10(...);
extern "C" int func_0x00766f1c(...);
extern "C" int func_0x00766f26(...);
extern "C" int func_0x00971364(...);
extern "C" int func_0x009ad500(...);
extern "C" int func_0x009b4088(...);
extern "C" int func_0x00a68e14(...);
extern "C" int func_0x00a68e60(...);
extern "C" int func_0x00d67310(...);
extern "C" int func_0x00ea59fc(...);
extern "C" int func_0x00ea5f58(...);
extern "C" int FUN_0075b1f4(...);
extern "C" int FUN_00762fd0(...);
static uintptr_t iRam00765d50 = 0;
static uintptr_t iRam00765d54 = 0;
static uintptr_t iRam00765d58 = 0;
static uintptr_t iRam00765d5c = 0;
static uintptr_t iRam00765d60 = 0;
static uintptr_t iRam00765d64 = 0;
static uintptr_t iRam00765d68 = 0;
static uintptr_t iRam00765d6c = 0;
static uintptr_t iRam00765d70 = 0;
static uintptr_t iRam00765d78 = 0;
static uintptr_t iRam00765d7c = 0;
static uintptr_t iRam00765f50 = 0;
static uintptr_t iRam00765f54 = 0;
static uintptr_t iRam00765f58 = 0;
static uintptr_t iRam00765f5c = 0;
static uintptr_t iRam00765f60 = 0;
static uintptr_t iRam00765f64 = 0;
static uintptr_t iRam00765f68 = 0;
static uintptr_t iRam00766230 = 0;
static uintptr_t iRam00766234 = 0;
static uintptr_t iRam00766238 = 0;
static uintptr_t iRam00766240 = 0;
static uintptr_t iRam00766244 = 0;
static uintptr_t iRam0076624c = 0;
static uintptr_t iRam007665f8 = 0;
static uintptr_t iRam007665fc = 0;
static uintptr_t iRam00766600 = 0;
static uintptr_t iRam00766604 = 0;
static uintptr_t iRam00766608 = 0;
static uintptr_t iRam0076660c = 0;
static uintptr_t iRam00766610 = 0;
static uintptr_t iRam00766614 = 0;
static uintptr_t iRam00766618 = 0;
static uintptr_t iRam0076661c = 0;
static uintptr_t iRam00766620 = 0;
static uintptr_t iRam00766628 = 0;
static uintptr_t iRam007669dc = 0;
static uintptr_t iRam007669e0 = 0;
static uintptr_t iRam007669e4 = 0;
static uintptr_t iRam007669e8 = 0;
static uintptr_t iRam007669ec = 0;
static uintptr_t iRam007669f0 = 0;
static uintptr_t iRam007669f4 = 0;
static uintptr_t iRam007669f8 = 0;
static uintptr_t iRam007669fc = 0;
static uintptr_t iRam00766a00 = 0;
static uintptr_t iRam00766f38 = 0;
static uintptr_t iRam00766f3c = 0;
static uintptr_t uRam00765d74 = 0;
static uintptr_t uRam0076623c = 0;
static uintptr_t uRam00766248 = 0;
static uintptr_t extraout_r3_00 = 0;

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
static void auto_00763664(int *param_1 = 0, int param_2 = 0, uint param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0);
extern "C" int func_0x00768778(...);
extern "C" int func_0x00a37b54(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163ec50(...);
extern "C" int FUN_007630a0(...);
static uintptr_t iRam0076394c = 0;
static uintptr_t iRam00763950 = 0;
static uintptr_t iRam00763954 = 0;
static uintptr_t iRam00763958 = 0;
static uintptr_t iRam0076395c = 0;
static uintptr_t iRam00763960 = 0;
static uintptr_t iRam00763964 = 0;
static uintptr_t iRam00763d18 = 0;
static uintptr_t iRam00763d1c = 0;
static uintptr_t iRam00763d20 = 0;
static uintptr_t iRam00763d24 = 0;
static uintptr_t iRam00763d28 = 0;
static uintptr_t iRam00763d2c = 0;
static uintptr_t iRam00763d30 = 0;
static uintptr_t iRam00763d34 = 0;
static uintptr_t iRam00763d38 = 0;
static uintptr_t iRam007640a8 = 0;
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

static void auto_0075a888(int *param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, short param_5 = 0, short param_6 = 0, short param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0);
extern "C" int func_0x0074e238(...);
extern "C" int func_0x00ec3530(...);
static uintptr_t iRam0075a9cc = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00759ea4(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, short param_5 = 0, short param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0);
extern "C" int func_0x0074dee4(...);
extern "C" int func_0x00ec33e0(...);
static uintptr_t iRam00759fd4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 * auto_0075fa50(undefined4 *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined4 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0);
extern "C" int func_0x00753d0c(...);
extern "C" int func_0x0093f8dc(...);
static uintptr_t iRam0075fd3c = 0;
static uintptr_t iRam0075fd40 = 0;
static uintptr_t iRam0075fd44 = 0;
static uintptr_t iRam0075fd48 = 0;
static uintptr_t iRam0075fd4c = 0;
static uintptr_t iRam0075fd50 = 0;
static uintptr_t iRam0075fd54 = 0;
static uintptr_t iRam0075fd58 = 0;
static uintptr_t iRam0075fd5c = 0;
static uintptr_t iRam0075fd60 = 0;
static uintptr_t iRam0075fd64 = 0;
static uintptr_t iRam0075fd68 = 0;
static uintptr_t iRam007600ac = 0;
static uintptr_t iRam007600b0 = 0;
static uintptr_t iRam007600b4 = 0;
static uintptr_t iRam007600b8 = 0;
static uintptr_t iRam007600bc = 0;
static uintptr_t iRam007600c4 = 0;
static uintptr_t iRam007600c8 = 0;
static uintptr_t iRam007600cc = 0;
static uintptr_t iRam007600d0 = 0;
static uintptr_t iRam007600d4 = 0;
static uintptr_t iRam007600d8 = 0;
static uintptr_t iRam007600dc = 0;
static uintptr_t iRam007600e0 = 0;
static uintptr_t iRam00760418 = 0;
static uintptr_t uRam007600c0 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00767314(int param_1 = 0, int *param_2 = 0, int param_3 = 0, undefined2 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00759b08(...);
extern "C" int func_0x0076485c(...);
extern "C" int func_0x00765a9c(...);
extern "C" int func_0x0086288c(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37b30(...);
extern "C" int func_0x00a37b48(...);
extern "C" int func_0x00a37b6c(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int FUN_00765b4c(...);
static uintptr_t iRam00767670 = 0;
static uintptr_t iRam00767674 = 0;
static uintptr_t iRam00767678 = 0;
static uintptr_t iRam0076767c = 0;
static uintptr_t iRam00767680 = 0;
static uintptr_t iRam00767684 = 0;
static uintptr_t iRam00767688 = 0;
static uintptr_t iRam0076768c = 0;
static uintptr_t iRam00767690 = 0;
static uintptr_t iRam00767694 = 0;
static uintptr_t iRam00767698 = 0;
static uintptr_t iRam0076769c = 0;
static uintptr_t iRam007676a0 = 0;
static uintptr_t iRam007676a4 = 0;
static uintptr_t iRam007676a8 = 0;
static uintptr_t iRam007676ac = 0;
static uintptr_t iRam007676b0 = 0;
static uintptr_t iRam00767a3c = 0;
static uintptr_t iRam00767a40 = 0;
static uintptr_t iRam00767a44 = 0;
static uintptr_t iRam00767a48 = 0;
static uintptr_t iRam00767a4c = 0;
static uintptr_t iRam00767a50 = 0;
static uintptr_t iRam00767a54 = 0;
static uintptr_t iRam00767a58 = 0;
static uintptr_t iRam00767a5c = 0;
static uintptr_t iRam00767a60 = 0;
static uintptr_t iRam00767a64 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00762018(int param_1 = 0);
extern "C" int func_0x00a37e30(...);
extern "C" int func_0x00afd720(...);
extern "C" int FUN_00a37a00(...);
static uintptr_t iRam0076236c = 0;
static uintptr_t iRam00762370 = 0;
static uintptr_t iRam00762374 = 0;
static uintptr_t iRam00762378 = 0;
static uintptr_t iRam0076237c = 0;
static uintptr_t iRam00762380 = 0;
static uintptr_t iRam00762384 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075ca28(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0);
extern "C" int func_0x0067cd0c(...);
extern "C" int func_0x0075424c(...);
extern "C" int func_0x00771544(...);
static uintptr_t iRam0075cd80 = 0;
static uintptr_t iRam0075cd84 = 0;
static uintptr_t iRam0075cd88 = 0;
static uintptr_t iRam0075cd8c = 0;
static uintptr_t iRam0075cd90 = 0;
static uintptr_t iRam0075cd94 = 0;
static uintptr_t iRam0075cd98 = 0;
static uintptr_t iRam0075cd9c = 0;
static uintptr_t iRam0075cda0 = 0;
static uintptr_t iRam0075cda4 = 0;
static uintptr_t iRam0075cda8 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075e66c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined4 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0);
extern "C" int func_0x00771a70(...);
static uintptr_t iRam0075e784 = 0;
static uintptr_t iRam0075e788 = 0;
static uintptr_t iRam0075e78c = 0;
static uintptr_t iRam0075e790 = 0;
static uintptr_t iRam0075e794 = 0;
static uintptr_t iRam0075e798 = 0;
static uintptr_t iRam0075e79c = 0;
static uintptr_t iRam0075e7a0 = 0;
static uintptr_t iRam0075eb18 = 0;
static uintptr_t iRam0075eb1c = 0;
static uintptr_t iRam0075eb20 = 0;
static uintptr_t iRam0075eb24 = 0;
static uintptr_t iRam0075eb28 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075a73c(int *param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, short param_5 = 0, short param_6 = 0, short param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0);
extern "C" int func_0x00756cd8(...);
extern "C" int func_0x00ec35cc(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam0075a880 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00762990(int param_1 = 0, int *param_2 = 0, int param_3 = 0, int *param_4 = 0, int *param_5 = 0, int *param_6 = 0, int *param_7 = 0, uint *param_8 = 0, uint *param_9 = 0, uint *param_10 = 0);
extern "C" int func_0x007343c8(...);
extern "C" int func_0x00738f64(...);
extern "C" int func_0x0075ce7c(...);
extern "C" int func_0x007628e0(...);
static uintptr_t iRam00762c0c = 0;
static uintptr_t iRam00762c10 = 0;
static uintptr_t iRam00762c14 = 0;
static uintptr_t iRam00762c18 = 0;
static uintptr_t iRam00762c1c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075b67c(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0);
extern "C" int func_0x0074f438(...);
extern "C" int func_0x007b226c(...);
extern "C" int func_0x008130e4(...);
extern "C" int FUN_007b20e4(...);
extern "C" int FUN_007c0d0c(...);
static uintptr_t iRam0075b9e8 = 0;
static uintptr_t iRam0075b9ec = 0;
static uintptr_t iRam0075b9f0 = 0;
static uintptr_t iRam0075b9f4 = 0;
static uintptr_t iRam0075b9f8 = 0;
static uintptr_t iRam0075b9fc = 0;
static uintptr_t iRam0075ba00 = 0;
static uintptr_t iRam0075ba04 = 0;
static uintptr_t iRam0075ba08 = 0;
static uintptr_t iRam0075ba0c = 0;
static uintptr_t iRam0075ba14 = 0;
static uintptr_t iRam0075ba18 = 0;
static uintptr_t iRam0075ba1c = 0;
static uintptr_t iRam0075ba20 = 0;
static uintptr_t iRam0075ba24 = 0;
static uintptr_t iRam0075ba28 = 0;
static uintptr_t iRam0075ba2c = 0;
static uintptr_t iRam0075ba30 = 0;
static uintptr_t iRam0075ba34 = 0;
static uintptr_t iRam0075bc84 = 0;
static uintptr_t iRam0075bc88 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075b33c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined4 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0);
extern "C" int func_0x0074f274(...);
extern "C" int func_0x008131bc(...);
extern "C" int func_0x0081345c(...);
extern "C" int func_0x00819318(...);
extern "C" int func_0x0082585c(...);
extern "C" int func_0x00ea5a2c(...);
static uintptr_t iRam0075b640 = 0;
static uintptr_t iRam0075b644 = 0;
static uintptr_t iRam0075b648 = 0;
static uintptr_t iRam0075b64c = 0;
static uintptr_t iRam0075b650 = 0;
static uintptr_t iRam0075b654 = 0;
static uintptr_t iRam0075b658 = 0;
static uintptr_t iRam0075b65c = 0;
static uintptr_t iRam0075b660 = 0;
static uintptr_t iRam0075b664 = 0;
static uintptr_t iRam0075b668 = 0;
static uintptr_t iRam0075b670 = 0;
static uintptr_t iRam0075b674 = 0;
static uintptr_t iRam0075b678 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00762388(int param_1 = 0);
extern "C" int func_0x00773d14(...);
extern "C" int FUN_0075fa50(...);
extern "C" int FUN_00762018(...);
static uintptr_t iRam007625a4 = 0;
static uintptr_t iRam007625a8 = 0;
static uintptr_t iRam007625ac = 0;
static uintptr_t iRam007625b0 = 0;
static uintptr_t iRam007625b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075f51c(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x0074fa40(...);
extern "C" int func_0x00759770(...);
static uintptr_t iRam0075f868 = 0;
static uintptr_t iRam0075f86c = 0;
static uintptr_t iRam0075f870 = 0;
static uintptr_t iRam0075f874 = 0;
static uintptr_t iRam0075f87c = 0;
static uintptr_t iRam0075f880 = 0;
static uintptr_t iRam0075f884 = 0;
static uintptr_t iRam0075f888 = 0;
static uintptr_t iRam0075f88c = 0;
static uintptr_t iRam0075f890 = 0;
static uintptr_t iRam0075fa44 = 0;
static uintptr_t uRam0075f878 = 0;
static uintptr_t uRam0075fa48 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_0075c824(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x007592bc(...);
extern "C" int func_0x00759cd0(...);
static uintptr_t iRam0075c8d0 = 0;
static uintptr_t iRam0075c8d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00764abc(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x007653cc(...);
extern "C" int func_0x00862adc(...);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x0095bd78(...);
extern "C" int func_0x009ac804(...);
extern "C" int func_0x00a37b08(...);
extern "C" int func_0x00a37bcc(...);
extern "C" int func_0x00afe600(...);
extern "C" int func_0x00ea5968(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
static uintptr_t iRam00764e30 = 0;
static uintptr_t iRam00764e34 = 0;
static uintptr_t iRam00764e38 = 0;
static uintptr_t iRam00764e3c = 0;
static uintptr_t iRam00764e44 = 0;
static uintptr_t iRam00764e48 = 0;
static uintptr_t iRam00764e4c = 0;
static uintptr_t iRam00764e50 = 0;
static uintptr_t iRam00764e54 = 0;
static uintptr_t iRam00764e58 = 0;
static uintptr_t iRam00764e5c = 0;
static uintptr_t iRam00764e60 = 0;
static uintptr_t iRam00764e64 = 0;
static uintptr_t iRam00764e68 = 0;
static uintptr_t iRam00764e6c = 0;
static uintptr_t iRam00764e70 = 0;
static uintptr_t iRam00764e74 = 0;
static uintptr_t iRam00764e78 = 0;
static uintptr_t iRam00764e7c = 0;
static uintptr_t iRam00764e80 = 0;
static uintptr_t iRam007651ec = 0;
static uintptr_t iRam007651f0 = 0;
static uintptr_t iRam007651f4 = 0;
static uintptr_t iRam007651fc = 0;
static uintptr_t iRam00765200 = 0;
static uintptr_t iRam00765208 = 0;
static uintptr_t iRam0076520c = 0;
static uintptr_t iRam00765210 = 0;
static uintptr_t uRam00764e40 = 0;
static uintptr_t uRam007651f8 = 0;
static uintptr_t uRam00765204 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00767e50(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int FUN_00767bb8(...);
static uintptr_t iRam00768180 = 0;
static uintptr_t iRam00768184 = 0;
static uintptr_t iRam00768188 = 0;
static uintptr_t iRam0076818c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00768778(int param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00764238(...);
extern "C" int func_0x00764664(...);
extern "C" int func_0x007648e0(...);
extern "C" int func_0x007686c8(...);
extern "C" int func_0x008129b8(...);
extern "C" int func_0x00861f8c(...);
extern "C" int func_0x00a379f4(...);
extern "C" int FUN_006a8958(...);
extern "C" int FUN_00764abc(...);
static uintptr_t iRam007689e4 = 0;
static uintptr_t iRam007689e8 = 0;
static uintptr_t iRam007689ec = 0;
static uintptr_t iRam007689f0 = 0;
static uintptr_t iRam007689f4 = 0;
static uintptr_t iRam007689f8 = 0;
static uintptr_t iRam007689fc = 0;
static uintptr_t iRam00768a00 = 0;
static uintptr_t iRam00768a04 = 0;
static uintptr_t iRam00768d58 = 0;
static uintptr_t iRam00768d5c = 0;
static uintptr_t iRam00768d60 = 0;
static uintptr_t iRam00768d64 = 0;
static uintptr_t iRam00768d68 = 0;
static uintptr_t iRam00768d6c = 0;
static uintptr_t iRam00768d70 = 0;
static uintptr_t iRam00768d74 = 0;
static uintptr_t iRam00768d78 = 0;
static uintptr_t iRam00768d7c = 0;
static uintptr_t iRam00768d80 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075b1f4(int param_1 = 0, int param_2 = 0, int *param_3 = 0);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam0075b2d4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075bc90(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0);
extern "C" int func_0x0074e728(...);
extern "C" int func_0x0074f6f4(...);
extern "C" int func_0x007b25a0(...);
static uintptr_t iRam0075be74 = 0;
static uintptr_t iRam0075be78 = 0;
static uintptr_t iRam0075be7c = 0;
static uintptr_t iRam0075be80 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00767bb8(int param_1 = 0);
extern "C" int FUN_00764400(...);
extern "C" int FUN_00767314(...);
static uintptr_t iRam00767cdc = 0;
static uintptr_t iRam00767ce0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075e58c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x0075c430(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int FUN_0075e1f0(...);
static uintptr_t iRam0075e654 = 0;
static uintptr_t iRam0075e658 = 0;
static uintptr_t iRam0075e65c = 0;
static uintptr_t iRam0075e660 = 0;
static uintptr_t iRam0075e664 = 0;
static uintptr_t iRam0075e668 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075bfa0(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x00767314(...);
extern "C" int func_0x00afe5dc(...);
extern "C" int func_0x00afe624(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
static uintptr_t iRam0075c168 = 0;
static uintptr_t iRam0075c170 = 0;
static uintptr_t iRam0075c174 = 0;
static uintptr_t iRam0075c178 = 0;
static uintptr_t iRam0075c17c = 0;
static uintptr_t iRam0075c180 = 0;
static uintptr_t iRam0075c184 = 0;
static uintptr_t uRam0075c16c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075d5e0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, int param_7 = 0);
extern "C" int func_0x00745894(...);
static uintptr_t iRam0075d930 = 0;
static uintptr_t iRam0075d934 = 0;
static uintptr_t iRam0075d938 = 0;
static uintptr_t iRam0075d93c = 0;
static uintptr_t iRam0075d940 = 0;
static uintptr_t iRam0075d944 = 0;
static uintptr_t iRam0075d948 = 0;
static uintptr_t iRam0075d94c = 0;
static uintptr_t iRam0075d950 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007630a0(undefined4 param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0, undefined4 param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00730acc(...);
extern "C" int func_0x0075ab90(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008ff1a8(...);
extern "C" int func_0x008ff268(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009535c8(...);
extern "C" int func_0x009c2048(...);
extern "C" int func_0x00a47358(...);
extern "C" int func_0x00aef328(...);
extern "C" int func_0x00b120cc(...);
extern "C" int func_0x00d692a8(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x016657d0(...);
extern "C" int FUN_007469b4(...);
static uintptr_t iRam00763428 = 0;
static uintptr_t iRam0076342c = 0;
static uintptr_t iRam00763430 = 0;
static uintptr_t iRam00763434 = 0;
static uintptr_t iRam00763438 = 0;
static uintptr_t iRam0076343c = 0;
static uintptr_t iRam00763440 = 0;
static uintptr_t iRam00763444 = 0;
static uintptr_t iRam00763448 = 0;
static uintptr_t iRam0076344c = 0;
static uintptr_t iRam00763458 = 0;
static uintptr_t uRam00763450 = 0;
static uintptr_t uRam00763454 = 0;
static uintptr_t uRam0076345c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075df4c(int param_1 = 0, undefined4 *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00772b40(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00ea6074(...);
static uintptr_t iRam0075e1d0 = 0;
static uintptr_t iRam0075e1d4 = 0;
static uintptr_t iRam0075e1d8 = 0;
static uintptr_t iRam0075e1dc = 0;
static uintptr_t iRam0075e1e0 = 0;
static uintptr_t iRam0075e1e4 = 0;
static uintptr_t iRam0075e1e8 = 0;
static uintptr_t iRam0075e1ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075d9dc(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, char param_5 = 0);
extern "C" int func_0x0075ac3c(...);
static uintptr_t iRam0075dc20 = 0;
static uintptr_t iRam0075dc24 = 0;
static uintptr_t iRam0075dc28 = 0;
static uintptr_t iRam0075dc2c = 0;
static uintptr_t iRam0075dc30 = 0;
static uintptr_t iRam0075dc34 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075f16c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00671678(...);
extern "C" int func_0x0072e548(...);
extern "C" int func_0x0073df70(...);
extern "C" int func_0x00751e68(...);
extern "C" int func_0x007522e0(...);
extern "C" int func_0x007563d0(...);
extern "C" int func_0x0075c4c0(...);
extern "C" int func_0x0075d53c(...);
extern "C" int func_0x00771fe8(...);
extern "C" int func_0x00a379e8(...);
extern "C" int func_0x00a37b14(...);
extern "C" int func_0x00a37bc0(...);
extern "C" int func_0x00e956dc(...);
extern "C" int func_0x00ea5998(...);
extern "C" int func_0x00ea5b8c(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam0075f4c4 = 0;
static uintptr_t iRam0075f4c8 = 0;
static uintptr_t iRam0075f4cc = 0;
static uintptr_t iRam0075f4d0 = 0;
static uintptr_t iRam0075f4d4 = 0;
static uintptr_t iRam0075f4d8 = 0;
static uintptr_t iRam0075f4dc = 0;
static uintptr_t iRam0075f4e0 = 0;
static uintptr_t iRam0075f4e4 = 0;
static uintptr_t uRam0075f4e8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075a9d4(int *param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined2 *param_5 = 0, undefined2 *param_6 = 0, undefined2 *param_7 = 0, undefined4 *param_8 = 0, undefined4 *param_9 = 0, undefined4 *param_10 = 0, undefined4 *param_11 = 0);
extern "C" int func_0x00ec3578(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0075a650(int *param_1 = 0, undefined4 *param_2 = 0, undefined2 *param_3 = 0, undefined2 *param_4 = 0, undefined2 *param_5 = 0, undefined4 *param_6 = 0, undefined4 *param_7 = 0, undefined4 *param_8 = 0, undefined4 *param_9 = 0);
extern "C" int func_0x00e5a828(...);
extern "C" int func_0x00ed7e24(...);
extern "C" int FUN_00a37bb4(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00762d40(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00751d10(...);
extern "C" int func_0x00a37978(...);
extern "C" int func_0x00cdb76c(...);
extern "C" int FUN_0075b2d8(...);
extern "C" int FUN_00762c20(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam00762fb8 = 0;
static uintptr_t iRam00762fbc = 0;
static uintptr_t iRam00762fc0 = 0;
static uintptr_t iRam00762fc4 = 0;
static uintptr_t iRam00762fc8 = 0;
static uintptr_t iRam00762fcc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00767ce4(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00764358(...);
extern "C" int func_0x00764474(...);
extern "C" int func_0x0076473c(...);
extern "C" int func_0x00767bb8(...);
extern "C" int func_0x00a37a18(...);
static uintptr_t iRam00767e4c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00759cd4(int *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00757bc4(...);
extern "C" int func_0x00a3795c(...);
extern "C" int func_0x00a3796c(...);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00cd5d38(...);
extern "C" int func_0x00e5b780(...);
extern "C" int func_0x00ec3380(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam00759e9c = 0;
static uintptr_t iRam00759ea0 = 0;

FullyCustomModelMgr::FullyCustomModelMgr()
{
  Ogre::Singleton<FullyCustomModelMgr>::ms_Singleton = this;
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint8_t *)((char *)this + 0xbc) = 0;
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
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
}

FullyCustomModelMgr::~FullyCustomModelMgr()
{
  if (Ogre::Singleton<FullyCustomModelMgr>::ms_Singleton == this) {
    Ogre::Singleton<FullyCustomModelMgr>::ms_Singleton = 0;
  }
}

void FullyCustomModelMgr::addCustomBone(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00759cd4((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

void FullyCustomModelMgr::addDownload(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00767ce4((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void FullyCustomModelMgr::afterLoadMapPackingFcm(long long a1, int a2, int a3)
{
  /* 打包管理器存在时把同一组参数转交给它, 原库只做这一次转发. */
  if (f00c0_u32 != 0) {
    reinterpret_cast<PackingFullyCustomModelMgr*>(static_cast<uintptr_t>(f00c0_u32))
        ->loadMapPackingFcm(a1, a2, a3);
  }
  return;
}

void FullyCustomModelMgr::changeBindModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2)
{
  if (f0000_u32 != 0 && f0004_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    /* 原库先取 GOT 槽 0x01bb6ee8 指向的 Ogre::Singleton<CustomModelMgr>::ms_Singleton, 非空才绑定模型. */
    if (entity != 0 && Ogre::Singleton<CustomModelMgr>::ms_Singleton != nullptr) {
      reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
          ->changeBindModel(entity, a1, a2);
    }
  }
  return;
}

void FullyCustomModelMgr::changeCustomBoneFather(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2)
{
  if (f0000_u32 != 0 && f0004_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      Ogre::Model *const model = Ogre::RenderSlot::Ptr<Ogre::Model>(
          entity, 0x184, entity->mModelSlot);
      if (model != 0) {
        model->changeCustomBoneFather(Ogre::FixedString(a1.c_str()), Ogre::FixedString(a2.c_str()));
        reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
            ->changeCustomBoneFather(a1, a2);
      }
    }
  }
  return;
}

void FullyCustomModelMgr::changeCustomBoneName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2)
{
  if (f0000_u32 != 0 && f0004_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      entity->changeCustomBoneName(Ogre::FixedString(a1.c_str()), Ogre::FixedString(a2.c_str()));
      reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
          ->changeCustomBoneName(a1, a2);
    }
  }
  return;
}

void FullyCustomModelMgr::changeCustomBoneStandard(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, bool a2)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->changeCustomBoneStandard(a1, a2);
  }
  return;
}

int FullyCustomModelMgr::checkVersionByClientEdit(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (int)0;
}

// ---- clearEquipResFullyModels @ 0075c4c0
void FullyCustomModelMgr::clearEquipResFullyModels()
{
  uint32_t *begin = (uint32_t *)f0020_u32;
  uint32_t *end = (uint32_t *)f0024_ptr;
  if (end - begin > 3) {
    for (uint32_t *it = begin; it != end; ++it) {
      if (*it) { delete reinterpret_cast<FullyCustomModel *>((uintptr_t)*it); *it = 0; begin = (uint32_t *)f0020_u32; end = (uint32_t *)f0024_ptr; }
    }
  }
  f0024_ptr = (uint32_t)(uintptr_t)begin;
  return;
}

// ---- clearMapFullyModels @ 0075c430
void FullyCustomModelMgr::clearMapFullyModels()
{
  uint32_t *begin = (uint32_t *)f0008_ptr;
  uint32_t *end = (uint32_t *)f000c_ptr;
  if (end - begin > 3) {
    for (uint32_t *it = begin; it != end; ++it) {
      if (*it) { delete reinterpret_cast<FullyCustomModel *>((uintptr_t)*it); *it = 0; begin = (uint32_t *)f0008_ptr; end = (uint32_t *)f000c_ptr; }
    }
  }
  f000c_ptr = (uint32_t)(uintptr_t)begin;
  return;
}

// ---- clearResFullyModels @ 0075c478
void FullyCustomModelMgr::clearResFullyModels()
{
  uint32_t *begin = (uint32_t *)f0014_ptr;
  uint32_t *end = (uint32_t *)f0018_ptr;
  if (end - begin > 3) {
    for (uint32_t *it = begin; it != end; ++it) {
      if (*it) { delete reinterpret_cast<FullyCustomModel *>((uintptr_t)*it); *it = 0; begin = (uint32_t *)f0014_ptr; end = (uint32_t *)f0018_ptr; }
    }
  }
  f0018_ptr = (uint32_t)(uintptr_t)begin;
  return;
}

// ---- clearPreviewResFullyModels @ 0075c508
void FullyCustomModelMgr::clearPreviewResFullyModels()
{
  uint32_t *begin = (uint32_t *)f002c_ptr;
  uint32_t *end = (uint32_t *)f0030_ptr;
  if (end - begin > 3) {
    for (uint32_t *it = begin; it != end; ++it) {
      if (*it) { delete reinterpret_cast<FullyCustomModel *>((uintptr_t)*it); *it = 0; begin = (uint32_t *)f002c_ptr; end = (uint32_t *)f0030_ptr; }
    }
  }
  f0030_ptr = (uint32_t)(uintptr_t)begin;
  return;
}

void FullyCustomModelMgr::clientSaveEditModelByResult(int arg0)
{
  auto_00762d40((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void FullyCustomModelMgr::closeEditModelUI(ClientPlayer* arg0, int arg1, WCoord arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4)
{
  auto_00763664((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4));
}

void FullyCustomModelMgr::copyModelFileByMod(long long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2)
{
  auto_0075b33c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)));
}

void FullyCustomModelMgr::copyModelFileByModDir(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, GameMod* arg2)
{
  auto_0075b67c((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)arg2));
}

void FullyCustomModelMgr::createObjectByCurEditModel(ClientPlayer* arg0, WCoord& arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5)
{
  auto_007630a0((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined4)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4), (undefined4)((uintptr_t)&arg5));
}

void FullyCustomModelMgr::delCustomBone(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  if (f0000_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      entity->delCustomBone(Ogre::FixedString(a1.c_str()));
      if (f0004_u32 != 0) {
        reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
            ->delCustomBone(entity, a1, 0);
      }
    }
  }
  return;
}

void FullyCustomModelMgr::delCustomKeyFrame(int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2, int a3)
{
  if (f0000_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      entity->delCustomKeyFrame(a1, Ogre::FixedString(a2.c_str()), static_cast<unsigned int>(a3));
      if (f0004_u32 != 0) {
        reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
            ->delCustomKeyFrame(a1, a2, a3);
      }
    }
  }
  return;
}

undefined4 FullyCustomModelMgr::findFullyCustomModel(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, bool)
{
  return (undefined4)0;
}

undefined4 FullyCustomModelMgr::genModelTexture(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int&, int, int&, int)
{
  return (undefined4)0;
}

void FullyCustomModelMgr::getBoneData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, short& arg1, short& arg2, short& arg3, float& arg4, float& arg5, float& arg6, float& arg7)
{
  auto_0075a650((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined2 *)((uintptr_t)&arg1), (undefined2 *)((uintptr_t)&arg2), (undefined2 *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)&arg4), (undefined4 *)((uintptr_t)&arg5), (undefined4 *)((uintptr_t)&arg6), (undefined4 *)((uintptr_t)&arg7));
}

int FullyCustomModelMgr::getCurEditActorBody(bool)
{
  return (int)0;
}

// ---- getCurEditFullyCustomModel @ 00759cd0
undefined4 FullyCustomModelMgr::getCurEditFullyCustomModel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x4));
}

void FullyCustomModelMgr::getCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, short& arg3, short& arg4, short& arg5, float& arg6, float& arg7, float& arg8, float& arg9)
{
  auto_0075a9d4((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (undefined2 *)((uintptr_t)&arg3), (undefined2 *)((uintptr_t)&arg4), (undefined2 *)((uintptr_t)&arg5), (undefined4 *)((uintptr_t)&arg6), (undefined4 *)((uintptr_t)&arg7), (undefined4 *)((uintptr_t)&arg8), (undefined4 *)((uintptr_t)&arg9));
}

uint FullyCustomModelMgr::getDownloadResInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (uint)0;
}

undefined4 FullyCustomModelMgr::getEntity(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const*, bool)
{
  return (undefined4)0;
}

int * FullyCustomModelMgr::getEntityByResClass(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_map_std_basic_string_char_std_char_traits_char_std_allocator_char_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData_std_less_std_basic_string_char_std_char_traits_char_std_allocator_char_std_allocator_std_pair_std_basic_string_char_std_char_traits_char_std_allocator_char_const_std_vector_CustomAvatarModelData_std_allocator_CustomAvatarModelData const*, bool)
{
  return 0;
}

int FullyCustomModelMgr::getFreeId(int)
{
  return (int)0;
}

// ---- getFullyCustomModelByIndex @ 00759bc4
undefined4 FullyCustomModelMgr::getFullyCustomModelByIndex(int a1, int a2)
{
  if (a1 == 2 && (f0024_ptr - f0020_u32) / 4 != 0) { return *(undefined4 *)((uintptr_t)f0020_u32 + a2 * 4); } return 0;
}

// ---- getFullyCustomModelNum @ 00759bdc
int FullyCustomModelMgr::getFullyCustomModelNum(int p1)
{
  int v = 0; if (p1 == 0) v = ((int)f000c_ptr - (int)f0008_ptr) / 4; else if (p1 == 1) v = ((int)f0018_ptr - (int)f0014_ptr) / 4; else if (p1 == 2) v = ((int)f0024_ptr - (int)f0020_u32) / 4; else if (p1 == 3) v = ((int)f0030_ptr - (int)f002c_ptr) / 4; return v;
}

void FullyCustomModelMgr::getModelIcon(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, int& arg2, int& arg3, int& arg4, int& arg5, int& arg6, int& arg7, int& arg8)
{
  auto_00762990((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3), (int *)((uintptr_t)&arg4), (int *)((uintptr_t)&arg5), (uint *)((uintptr_t)&arg6), (uint *)((uintptr_t)&arg7), (uint *)((uintptr_t)&arg8));
}

// ---- getPackingFCMMgr @ 0075c428
undefined4 FullyCustomModelMgr::getPackingFCMMgr()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc0));
}

void FullyCustomModelMgr::getResPath(int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2, bool a3, char* a4)
{
  /* 0=broadcast 包, 1=资源包; 布尔值选择 packing 或普通路径. */
  if (a1 == 0) {
    int32_t const lo = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0xb0);
    int32_t const hi = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0xb4);
    if (hi > 0 || (hi == 0 && lo != 0)) {
      long long const world = static_cast<long long>(
          static_cast<uint64_t>(static_cast<uint32_t>(lo)) |
          (static_cast<uint64_t>(static_cast<uint32_t>(hi)) << 32));
      if (a3) {
        std::sprintf(a4, "data/w%lld/custommodel/fully/packing/%s.pfcm", world, a2.c_str());
      } else {
        std::sprintf(a4, "data/w%lld/custommodel/fully/%s.fcm", world, a2.c_str());
      }
    }
  } else if (a1 == 1) {
    if (a3) {
      std::sprintf(a4, "data/custommodel/fully/%s.fcm", a2.c_str());
    } else {
      std::sprintf(a4, "data/custommodel/fully/packing/%s.pfcm", a2.c_str());
    }
  }
  return;
}

void FullyCustomModelMgr::insertCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, short arg3, short arg4, short arg5, float arg6, float arg7, float arg8, float arg9)
{
  auto_0075a73c((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (short)((uintptr_t)&arg5), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (undefined4)((uintptr_t)(arg9)));
}

undefined4 FullyCustomModelMgr::isDownloadFCM(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

undefined4 FullyCustomModelMgr::isEdited(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (undefined4)0;
}

void FullyCustomModelMgr::leaveWorld()
{
  clearEquipResFullyModels();
  clearMapFullyModels();
  clearPreviewResFullyModels();
  clearResFullyModels();
}

undefined4 FullyCustomModelMgr::loadCusMotion(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int)
{
  return (undefined4)0;
}

void FullyCustomModelMgr::loadEquipFullyCustomModel(bool arg0)
{
  auto_0075f16c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void FullyCustomModelMgr::loadMapFullyCustomModelData(long long arg0, int arg1, int arg2)
{
  auto_0075e66c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void FullyCustomModelMgr::loadOneMapFullyCustomModelData(long long arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, int arg3)
{
  auto_0075d5e0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)));
}

void FullyCustomModelMgr::loadOneModFullyCustomRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, bool arg3)
{
  auto_0075d9dc((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)&arg2), (char)((uintptr_t)(arg3)));
}

void FullyCustomModelMgr::loadResFullyCustomModel()
{
  volatile unsigned int _keep = 0u;
  (void)_keep;
}

int FullyCustomModelMgr::moveFcmRes(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, FullyCustomModel*, ResourceFolderSetInfo*)
{
  return (int)0;
}

void FullyCustomModelMgr::moveMapFullyCustomModelToRes(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, bool arg1)
{
  auto_0075df4c((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

int FullyCustomModelMgr::moveResFullyCustomModelToMap(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, int, bool)
{
  return (int)0;
}

// ---- onSwitchAccountSucceed @ 0075f4fc ----
void FullyCustomModelMgr::onSwitchAccountSucceed(int)
{
  /* 原库先清 +0xbc 的字节标志, 再清空资源侧模型表并重新装载资源与装备侧模型
     (装备侧的第二实参为 false). */
  f00bc_u8 = 0;
  clearResFullyModels();
  loadResFullyCustomModel();
  loadEquipFullyCustomModel(false);
  return;
}

void FullyCustomModelMgr::openEditUI2Client(ContainerFullyCustomModel* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, bool arg2, int arg3, int arg4)
{
  auto_0075bfa0((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (int)((uintptr_t)(arg4)));
}

void FullyCustomModelMgr::pauseMotion(bool a1, int a2)
{
  /* 存在角色体与实体时, 经 Ogre::Entity::resetUpdate 复位更新状态. */
  if (f0000_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      if (a1) {
        entity->resetUpdate(true, static_cast<unsigned int>(a2));
      } else {
        entity->resetUpdate(false, 0xffffffffu);
      }
    }
  }
  return;
}

void FullyCustomModelMgr::preMapFullyCustomModelData(long long arg0, int arg1)
{
  auto_0075e58c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void FullyCustomModelMgr::preReqDownload()
{
  auto_00767bb8((int)((uintptr_t)this));
}

void FullyCustomModelMgr::reEncryptFullyCustomModelData(long long arg0, int arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, int arg4)
{
  auto_0075ca28((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)(arg4)));
}

void FullyCustomModelMgr::refreshIcon()
{
  auto_00762018((int)((uintptr_t)this));
}

// ---- removeEditFailModel @ 0075b2d8 ----
void FullyCustomModelMgr::removeEditFailModel()
{
  /* 在 f0008..f000c 的模型指针数组中查找 f0004 指向的模型: 命中则析构释放该模型,
     置空后把后续元素前移并收缩尾指针; 首处命中即返回. */
  uint32_t *const begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0008_ptr));
  uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f000c_ptr));
  if (begin == end) {
    return;
  }
  uint32_t const target = f0004_u32;
  for (uint32_t *it = begin; it != end; ++it) {
    if (*it == target) {
      if (target != 0) {
        delete reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(target));
      }
      *it = 0;
      uint32_t *const next = it + 1;
      if (end != next) {
        std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(uint32_t));
      }
      end -= 1;
      f000c_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end));
      return;
    }
  }
  return;
}

void FullyCustomModelMgr::removeFCMByMod(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, GameMod* arg1)
{
  auto_0075bc90((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (int)((uintptr_t)arg1));
}

void FullyCustomModelMgr::removeOldFullyCustomModel(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0075b1f4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1));
}

uint FullyCustomModelMgr::removeResByResourceCenter(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return (uint)0;
}

void FullyCustomModelMgr::reqDownloadFile(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_00767314((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined2)((uintptr_t)(arg2)), (int *)((uintptr_t)&arg3));
}

// ---- reqDownloadUrl @ 00764400 ----
void FullyCustomModelMgr::reqDownloadUrl(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  RoomSyncResMgr *const mgr = netrt::roomSyncResMgr();
  if (mgr == 0) {
    return;
  }
  mgr->reqDownloadUrlToHost(static_cast<RoomResType>(1), a1);
}

void FullyCustomModelMgr::reqUploadFullyCustomModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, int arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4)
{
  auto_00768778((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4));
}

void FullyCustomModelMgr::respDownloadFile(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2)
{
  auto_00765b4c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)));
}

void FullyCustomModelMgr::respDownloadUrl(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00767e50((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1));
}

void FullyCustomModelMgr::respUploadFullyCustomModel(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3)
{
  auto_00764abc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3));
}

void FullyCustomModelMgr::saveCurEditModel(ClientPlayer* arg0, FCD_SAVE_TYPE arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, int arg4)
{
  auto_0075fa50((undefined4 *)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)(arg4)));
}

void FullyCustomModelMgr::saveCusMotion(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_0075c824((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

void FullyCustomModelMgr::setBindModelOffset(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, short a2, short a3, short a4)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setBindModelOffset(a1, a2, a3, a4);
  }
  return;
}

void FullyCustomModelMgr::setBindModelRotate(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, float a2, float a3, float a4)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setBindModelRotate(a1, a2, a3, a4);
  }
  return;
}

void FullyCustomModelMgr::setBindModelScale(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, float a2)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setBindModelScale(a1, a2);
  }
  return;
}

void FullyCustomModelMgr::setCurEditModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1)
{
  auto_0075f51c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)));
}

void FullyCustomModelMgr::setCurSelectBoneEffect(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1)
{
  if (f0000_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0 && f0004_u32 != 0) {
      reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
          ->setCurSelectBoneEffect(entity, a1);
    }
  }
  return;
}

void FullyCustomModelMgr::setCustomBone(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, float arg1, short arg2, short arg3, short arg4, float arg5, float arg6, float arg7)
{
  auto_00759ea4((int *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (undefined4)((uintptr_t)(arg5)), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)));
}

void FullyCustomModelMgr::setCustomKeyFrame(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, int arg2, short arg3, short arg4, short arg5, float arg6, float arg7, float arg8, float arg9)
{
  auto_0075a888((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4 *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (short)((uintptr_t)&arg3), (short)((uintptr_t)&arg4), (short)((uintptr_t)&arg5), (undefined4)((uintptr_t)(arg6)), (undefined4)((uintptr_t)(arg7)), (undefined4)((uintptr_t)(arg8)), (undefined4)((uintptr_t)(arg9)));
}

void FullyCustomModelMgr::setCustomSequenceEndtime(int a1, int a2)
{
  /* 原库在角色实体与模型均存在时, 同时设置两者的自定义序列结束时间. */
  if (f0000_u32 != 0 && f0004_u32 != 0) {
    ActorBody *const body = reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32));
    Ogre::Entity *const entity = reinterpret_cast<Ogre::Entity *>(body->getEntity());
    if (entity != 0) {
      entity->setCustomSequenceEndtime(a1, a2);
    }
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setCustomSequenceEndtime(a1, a2, 0);
  }
  return;
}

void FullyCustomModelMgr::setModelOverlayColor(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, bool a2)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setModelOverlayColor(a1, a2);
  }
  return;
}

void FullyCustomModelMgr::setModelShow(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a1, bool a2)
{
  if (f0004_u32 != 0) {
    reinterpret_cast<FullyCustomModel *>(static_cast<uintptr_t>(f0004_u32))
        ->setModelShow(a1, a2);
  }
  return;
}

void FullyCustomModelMgr::syncCloseUI2Client(int a1, int a2, WCoord pos, int a4,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char skey)
{
  /* 收件人编号非正才不下发; 组装关闭编辑界面消息(结果/地图编号/容器坐标/口令)上交客户端. */
  if (a1 <= 0) {
    return;
  }
  game::hc::PB_CloseFullyCustomModelUIHC pb;
  pb.set_Result(a2);
  pb.set_MapID(a4);
  game::common::PB_Vector3 *const cpos = pb.mutable_ContainerPos();
  cpos->set_X(pos.x);
  cpos->set_Y(pos.y);
  cpos->set_Z(pos.z);
  pb.set_Skey(skey);
  GameNetManager::getInstance()->sendToClient(
      a1, game::common::PB_CLOSE_FULLYCUSTOMMODEL_UI_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
  return;
}

// ---- syncCloseUI2Host @ 00762c20 ----
void FullyCustomModelMgr::syncCloseUI2Host(
    int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2, int a3,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a4,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a5,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a6)
{
  /* 账号状态不为 2 时不发消息; 否则组装 CriticalHit 关闭自定义模型编辑界面消息上交宿主. */
  ClientAccountMgr *const acct = netrt::accountMgr();
  if (acct == 0 || acct->fld_0xd4_u32() != 2) {
    return;
  }
  game::ch::PB_CloseFullyCustomModelUICH pb;
  pb.set_OperateType(a1);
  pb.set_Url(a2);
  pb.set_version(a3);
  pb.set_Skey(a4);
  pb.set_Name(a5);
  pb.set_Desc(a6);
  GameNetManager::getInstance()->sendToHost(
      game::common::PB_CLOSE_FULLYCUSTOMMODEL_UI_CH,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
  return;
}

void FullyCustomModelMgr::syncPreOpenEditUI2Client(int a1, int a2)
{
  /* 收件人编号非正才不下发; 组装 PreOpen 编辑界面消息广播给对应客户端. */
  if (a1 <= 0) {
    return;
  }
  game::hc::PB_PreOpenEditFCMUIHC pb;
  pb.set_State(a2);
  GameNetManager::getInstance()->sendToClient(
      a1, game::common::PB_PRE_OPEN_EDIT_FCM_UI,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
  return;
}

void FullyCustomModelMgr::tick()
{
  auto_00762388((int)((uintptr_t)this));
}

// ---- update @ 0075ab80 ----
void FullyCustomModelMgr::update(float dt)
{
  // 原库: r0 = *(this+0) (本类非多态, f0000 是真指针字段), 非空时按 ActorBody 调 update(dt).
    if (f0000_u32 != 0) {
      reinterpret_cast<ActorBody *>(static_cast<uintptr_t>(f0000_u32))->update(dt);
    }
    return;
}

static_assert(sizeof(FullyCustomModelMgr_layout32) == 280, "sizeof mismatch for FullyCustomModelMgr");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00bc_u8) == 188, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_0080) == 128, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_0098) == 152, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_00bd) == 189, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_00dc) == 220, "offset mismatch");
static_assert(offsetof(FullyCustomModelMgr_layout32, _pad_00f4) == 244, "offset mismatch");

void FullyCustomModelMgr::loadResFullyCustomModel(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}


static void auto_00759cd4(int *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_5c;
  int iStack_58;
  int aiStack_54 [12];
  
  iVar3 = iRam00759e9c + 0x759ce8;
  if (((*param_1 != 0) && (iVar2 = func_0x00cd5d38(*param_1), iVar2 != 0)) && (param_1[1] != 0)) {
    piVar1 = aiStack_54 + 7;
    aiStack_54[6] = 0x3f800000;
    aiStack_54[3] = 0;
    aiStack_54[4] = 0;
    aiStack_54[5] = 0;
    func_0x00e5b780(piVar1,0,0);
    aiStack_54[3] = aiStack_54[7];
    aiStack_54[4] = aiStack_54[8];
    aiStack_54[5] = aiStack_54[9];
    aiStack_54[6] = aiStack_54[10];
    iStack_5c = FUN_00ea7038(*param_2,0xffffffff);
    iStack_58 = FUN_00ea7038(*param_3,0xffffffff);
    aiStack_54[0] = 0x3f800000;
    aiStack_54[1] = 0x3f800000;
    aiStack_54[2] = 0x3f800000;
    aiStack_54[8] = 0;
    aiStack_54[9] = 0;
    aiStack_54[7] = 0;
    func_0x00ec3380(iVar2,&iStack_5c,&iStack_58,aiStack_54,aiStack_54 + 3,piVar1,1);
    FUN_00ea7180(iStack_58);
    FUN_00ea7180(iStack_5c);
    iVar4 = param_1[1];
    func_0x00a37990(&iStack_5c,param_2);
    func_0x00a37990(&iStack_58,param_3);
    func_0x00a37990(aiStack_54,param_4);
    aiStack_54[8] = 0;
    aiStack_54[9] = 0;
    aiStack_54[7] = 0;
    func_0x00757bc4(iVar4,iVar2,&iStack_5c,&iStack_58,aiStack_54,aiStack_54 + 3,piVar1,0x3f800000);
    iVar3 = *(int *)(iVar3 + iRam00759ea0);
    iVar2 = aiStack_54[0] + -0xc;
    if ((iVar2 != iVar3) && (iVar4 = func_0x00a3795c(aiStack_54[0] + -4,0xffffffff), iVar4 < 1)) {
      func_0x00a3796c(iVar2,piVar1);
    }
    iVar2 = iStack_58 + -0xc;
    if ((iVar2 != iVar3) && (iVar4 = func_0x00a3795c(iStack_58 + -4,0xffffffff), iVar4 < 1)) {
      func_0x00a3796c(iVar2,piVar1);
    }
    iVar2 = iStack_5c + -0xc;
    if ((iVar2 != iVar3) && (iVar3 = func_0x00a3795c(iStack_5c + -4,0xffffffff), iVar3 < 1)) {
      func_0x00a3796c(iVar2,piVar1);
    }
  }
  return;
}





static void auto_00767ce4(int param_1, int *param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  int aiStack_28 [3];
  
  piVar2 = (int *)(*(int *)(param_1 + 0x4c) + 4);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar4 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x50);
  while (iVar3 != iVar5) {
    while( true ) {
      if ((*(int *)(*(int *)(iVar3 + 0x18) + -0xc) == *(int *)(*param_2 + -0xc)) &&
         (iVar1 = func_0x006423b8(), iVar1 == 0)) {
        return;
      }
      iVar3 = iVar3 + 0x20;
      if (iVar4 != iVar3) break;
      iVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      iVar4 = iVar3 + 0x200;
      if (iVar3 == iVar5) goto code_r0x00767d40;
    }
  }
code_r0x00767d40:
  func_0x00764358(auStack_40);
  func_0x00a37a18(aiStack_28,param_2);
  uStack_3c = 0;
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 == *(int *)(param_1 + 0x58) + -0x20) {
    func_0x0076473c(param_1 + 0x38,auStack_40);
    iVar4 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar4 = 0;
    if (iVar3 != 0) {
      func_0x00764474(iVar3,auStack_40);
      iVar4 = *(int *)(param_1 + 0x50);
    }
    iVar4 = iVar4 + 0x20;
    *(int *)(param_1 + 0x50) = iVar4;
  }
  if (((*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x4c) >> 2) + -1) * 0x10 +
      (iVar4 - *(int *)(param_1 + 0x54) >> 5) +
      (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x40) >> 5) == 1) {
    func_0x00767bb8(param_1);
  }
  iVar3 = *(int *)(iRam00767e4c + 0x767da6);
  if ((aiStack_28[0] + -0xc != iVar3) &&
     (iVar4 = func_0x00a3795c(aiStack_28[0] + -4,0xffffffff), iVar4 < 1)) {
    func_0x00a3796c(aiStack_28[0] + -0xc,auStack_44);
  }
  if ((iStack_2c + -0xc != iVar3) && (iVar4 = func_0x00a3795c(iStack_2c + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x00a3796c(iStack_2c + -0xc,auStack_44);
  }
  if ((iStack_34 + -0xc != iVar3) && (iVar4 = func_0x00a3795c(iStack_34 + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x00a3796c(iStack_34 + -0xc,auStack_44);
  }
  if ((iStack_38 + -0xc != iVar3) && (iVar3 = func_0x00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x00a3796c(iStack_38 + -0xc,auStack_44);
  }
  return;
}





static void auto_00762d40(int *param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar5 = *param_1;
  iVar4 = iRam00762fb8 + 0x762d56;
  if (iVar5 != 0) {
    func_0x00cdb76c(iVar5);
    FUN_00a379c4(iVar5);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    func_0x00a37990(&iStack_3c,param_1[1] + 0xc);
    iVar5 = iStack_3c;
    if ((int *)param_1[0x28] != (int *)0x0) {
      uVar8 = *(uint *)(iStack_3c + -0xc);
      piVar2 = (int *)param_1[0x28];
      piVar9 = param_1 + 0x27;
      do {
        while( true ) {
          piVar10 = piVar2;
          uVar7 = *(uint *)(piVar10[4] + -0xc);
          uVar6 = uVar7;
          if (uVar8 < uVar7) {
            uVar6 = uVar8;
          }
          iVar3 = func_0x006423b8(piVar10[4],iVar5,uVar6);
          if (iVar3 == 0) {
            iVar3 = uVar7 - uVar8;
          }
          if (-1 < iVar3) break;
          piVar1 = piVar10 + 3;
          piVar2 = (int *)*piVar1;
          piVar10 = piVar9;
          if ((int *)*piVar1 == (int *)0x0) goto code_r0x00762dca;
        }
        piVar2 = (int *)piVar10[2];
        piVar9 = piVar10;
      } while ((int *)piVar10[2] != (int *)0x0);
code_r0x00762dca:
      if (param_1 + 0x27 != piVar10) {
        uVar6 = *(uint *)(piVar10[4] + -0xc);
        if (uVar8 < uVar6) {
          iVar5 = func_0x006423b8(iVar5,piVar10[4],uVar8);
        }
        else {
          iVar5 = func_0x006423b8(iVar5);
        }
        if (iVar5 == 0) {
          iVar5 = uVar8 - uVar6;
        }
        if ((-1 < iVar5) && (param_2 == 1)) {
          *(int *)(param_1[1] + 0x20) = *(int *)(param_1[1] + 0x20) + 1;
          *(short *)(piVar10 + 9) = (short)piVar10[9] + 1;
        }
      }
    }
    func_0x00751d10(param_1[1],0);
    if (param_2 == 2) {
      FUN_0075b2d8(param_1);
      func_0x00a37978(&iStack_38,iRam00762fc0 + 0x762e74,auStack_50);
      func_0x00a37978(&iStack_34,iRam00762fc4 + 0x762e82,auStack_4c);
      func_0x00a37978(&iStack_30,iRam00762fc8 + 0x762e90,auStack_48);
      func_0x00a37978(aiStack_2c,iRam00762fcc + 0x762e9e,auStack_44);
      FUN_00762c20(param_1,0xfffffffe,&iStack_38,1,&iStack_34,&iStack_30,aiStack_2c);
      iVar4 = *(int *)(iVar4 + iRam00762fbc);
      if ((aiStack_2c[0] + -0xc != iVar4) &&
         (iVar5 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_40);
      }
      if ((iStack_30 + -0xc != iVar4) &&
         (iVar5 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
      }
      if ((iStack_34 + -0xc != iVar4) &&
         (iVar5 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_34 + -0xc,aiStack_2c);
      }
      if ((iStack_38 + -0xc != iVar4) &&
         (iVar5 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar5 < 1)) {
        FUN_00a3796c(iStack_38 + -0xc,aiStack_2c);
      }
    }
    else {
      iVar4 = *(int *)(iVar4 + iRam00762fbc);
    }
    param_1[1] = 0;
    if ((iStack_3c + -0xc != iVar4) && (iVar4 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar4 < 1))
    {
      FUN_00a3796c(iStack_3c + -0xc,aiStack_2c);
    }
  }
  return;
}





static void auto_0075a650(int *param_1, undefined4 *param_2, undefined2 *param_3, undefined2 *param_4, undefined2 *param_5, undefined4 *param_6, undefined4 *param_7, undefined4 *param_8, undefined4 *param_9){
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((*param_1 != 0) && (iVar2 = func_0x00cd5d38(), iVar2 != 0)) &&
     (iVar2 = *(int *)(iVar2 + 0x184), iVar2 != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    uStack_3c = FUN_00ea7038(*param_2,0xffffffff);
    func_0x00ed7e24(iVar2,&uStack_3c,&uStack_54,&uStack_30,auStack_48);
    FUN_00ea7180(uStack_3c);
    uVar1 = FUN_00a37bb4(uStack_54);
    *param_3 = uVar1;
    uVar1 = FUN_00a37bb4(uStack_50);
    *param_4 = uVar1;
    uVar1 = FUN_00a37bb4(uStack_4c);
    *param_5 = uVar1;
    func_0x00e5a828(&uStack_30,&uStack_38,&uStack_3c,&uStack_34);
    *param_6 = uStack_38;
    *param_7 = uStack_3c;
    *param_8 = uStack_34;
    *param_9 = auStack_48[0];
  }
  return;
}





static void auto_0075a9d4(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined2 *param_5, undefined2 *param_6, undefined2 *param_7, undefined4 *param_8, undefined4 *param_9, undefined4 *param_10, undefined4 *param_11){
  undefined2 uVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*param_1 != 0) && (iVar2 = func_0x00cd5d38(), iVar2 != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    uStack_3c = FUN_00ea7038(*param_3,0xffffffff);
    func_0x00ec3578(iVar2,param_2,&uStack_3c,param_4,&uStack_54,&uStack_30,auStack_48,0);
    FUN_00ea7180(uStack_3c);
    uVar1 = FUN_00a37bb4(uStack_54);
    *param_5 = uVar1;
    uVar1 = FUN_00a37bb4(uStack_50);
    *param_6 = uVar1;
    uVar1 = FUN_00a37bb4(uStack_4c);
    *param_7 = uVar1;
    func_0x00e5a828(&uStack_30,&uStack_38,&uStack_3c,&uStack_34);
    *param_8 = uStack_38;
    *param_9 = uStack_3c;
    *param_10 = uStack_34;
    *param_11 = auStack_48[0];
  }
  return;
}





static void auto_0075f16c(int param_1, int param_2){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined1 uStack00000004;
  undefined1 uStack00000008;
  undefined1 uStack0000000c;
  undefined1 uStack00000010;
  undefined1 uStack00000014;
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
  undefined1 uStack0000014c;
  undefined1 uStack00000150;
  undefined1 uStack00000154;
  undefined1 uStack00000158;
  undefined1 uStack0000015c;
  undefined1 uStack00000160;
  undefined1 uStack00000164;
  undefined1 uStack00000168;
  undefined1 uStack00000169;
  int aiStack_224 [128];
  
  iVar6 = iRam0075f4c4;
  iVar5 = iRam0075f4c4 + 0x200;
  if (param_2 == 0) {
    if (*(char *)(iRam0075f4c8 + 0x75f186) != '\0') {
      return;
    }
    *(char *)(iRam0075f4c8 + 0x75f186) = '\x01';
  }
  puVar14 = (undefined4 *)(&uStack0000014c + iVar6);
  *(undefined4 **)((intptr_t)aiStack_224 + iVar6 + 0x214) = puVar14;
  uVar10 = *(undefined4 *)(iRam0075f4cc + 0x75f1b4);
  uVar12 = *(undefined4 *)(iRam0075f4cc + 0x75f1b8);
  *puVar14 = *(undefined4 *)(iRam0075f4cc + 0x75f1b0);
  *(undefined4 *)(&uStack00000150 + iVar6) = uVar10;
  *(undefined4 *)(&uStack00000154 + iVar6) = uVar12;
  uVar10 = *(undefined4 *)(iRam0075f4cc + 0x75f1c0);
  uVar12 = *(undefined4 *)(iRam0075f4cc + 0x75f1c4);
  *(undefined4 *)(&uStack00000158 + iVar6) = *(undefined4 *)(iRam0075f4cc + 0x75f1bc);
  *(undefined4 *)(&uStack0000015c + iVar6) = uVar10;
  *(undefined4 *)(&uStack00000160 + iVar6) = uVar12;
  *(undefined4 *)(&uStack00000164 + iVar6) = *(undefined4 *)(iRam0075f4cc + 0x75f1c8);
  (&uStack00000168)[iVar6] = *(undefined1 *)(iRam0075f4cc + 0x75f1cc);
  func_0x0064240c(&uStack00000169 + iVar6,0,0xe3);
  puVar11 = (undefined4 *)(iRam0075f4d4 + 0x75f1e0);
  func_0x00642448(&uStack0000004c + iVar6,iRam0075f4d0 + 0x75f1dc,puVar14);
  puVar11 = (undefined4 *)*puVar11;
  iVar7 = func_0x00ea5b8c(*puVar11,&uStack0000004c + iVar6);
  if (iVar7 != 0) {
    piVar13 = (int *)(iRam0075f4d8 + 0x75f1f8);
    func_0x0075c4c0(param_1);
    iVar7 = *piVar13;
    puVar1 = &uStack0000001c + iVar6;
    *(undefined1 **)((intptr_t)aiStack_224 + iVar6 + 0x21c) = puVar1;
    *(int *)(&uStack00000020 + iVar6) = iVar7 + 0xc;
    *(int *)(&uStack00000024 + iVar6) = iVar7 + 0xc;
    uVar10 = *puVar11;
    *(int *)(&uStack0000001c + iVar6) = *(int *)(iRam0075f4dc + 0x75f212) + 8;
    *(undefined4 *)(&uStack00000034 + iVar6) = 0;
    *(undefined4 *)(&uStack00000038 + iVar6) = 0;
    *(undefined4 *)(&uStack0000003c + iVar6) = 0;
    *(undefined4 *)(&uStack00000040 + iVar6) = 0;
    *(undefined4 *)(&uStack00000044 + iVar6) = 0;
    *(undefined4 *)(&uStack00000048 + iVar6) = 0;
    uVar10 = func_0x00ea5998(uVar10);
    func_0x0072e548(puVar1,uVar10);
    uVar12 = *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x214);
    uVar10 = func_0x00642430(uVar12);
    func_0x00a37b14(&uStack00000024 + iVar6,uVar12,uVar10);
    *(undefined4 *)(&uStack00000028 + iVar6) = 1;
    *(undefined4 *)(&uStack0000002c + iVar6) = 0;
    *(undefined4 *)(&uStack00000030 + iVar6) = 0;
    func_0x00e956dc(puVar1,uVar12);
    piVar13 = (int *)(&uStack00000004 + iVar6);
    piVar2 = (int *)(&uStack00000008 + iVar6);
    puVar14 = *(undefined4 **)(&uStack00000040 + iVar6);
    piVar3 = (int *)(&uStack00000018 + iVar6);
    if (puVar14 != *(undefined4 **)(&uStack00000044 + iVar6)) {
      do {
        while( true ) {
          func_0x00a37978(piVar13,*puVar14,piVar3);
          func_0x00a37978(piVar2,*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x214),piVar3);
          piVar4 = (int *)(&uStack0000000c + iVar6);
          func_0x0073df70(piVar4,iRam0075f4e0 + 0x75f2cc,piVar13);
          piVar8 = (int *)func_0x00a379e8(piVar4,iRam0075f4e4 + 0x75f2d8,4);
          *piVar3 = *piVar8;
          *piVar8 = iVar7 + 0xc;
          func_0x00a37bc0(piVar2,piVar3);
          iVar15 = *piVar3 + -0xc;
          if ((iVar15 != iVar7) && (iVar9 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar9 < 1)) {
            FUN_00a3796c(iVar15,&uStack00000014 + iVar6);
          }
          iVar15 = *piVar4 + -0xc;
          if ((iVar15 != iVar7) && (iVar9 = FUN_00a3795c(*piVar4 + -4,0xffffffff), iVar9 < 1)) {
            FUN_00a3796c(iVar15,piVar3);
          }
          uVar10 = FUN_00a37a0c(0x94);
          func_0x00751e68();
          *(undefined4 *)(&uStack00000010 + iVar6) = uVar10;
          *(undefined1 **)((intptr_t)aiStack_224 + iVar6 + 0x210) = &uStack00000014 + iVar6;
          func_0x00a37990(&uStack00000014 + iVar6,piVar2);
          func_0x00a37990(piVar3,piVar13);
          *(undefined4 *)((intptr_t)aiStack_224 + iVar5) = 0;
          *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x204) = 0;
          *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x208) = 0;
          *(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x20c) = 0;
          iVar15 = func_0x007563d0(uVar10,*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x210),piVar3,
                                   uRam0075f4e8);
          iVar9 = *piVar3;
          iVar16 = iVar9 + -0xc;
          *(int *)((intptr_t)aiStack_224 + iVar6 + 0x218) = iVar16;
          if ((iVar16 != iVar7) && (iVar9 = FUN_00a3795c(iVar9 + -4,0xffffffff), iVar9 < 1)) {
            FUN_00a3796c(*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x218),piVar4);
          }
          iVar9 = **(int **)((intptr_t)aiStack_224 + iVar6 + 0x210);
          iVar16 = iVar9 + -0xc;
          if ((iVar16 != iVar7) && (iVar9 = FUN_00a3795c(iVar9 + -4,0xffffffff), iVar9 < 1)) {
            FUN_00a3796c(iVar16,piVar3);
          }
          if (iVar15 == 0) break;
          puVar11 = *(undefined4 **)(param_1 + 0x24);
          if (puVar11 == *(undefined4 **)(param_1 + 0x28)) {
            func_0x0075d53c(param_1 + 0x20,&uStack00000010 + iVar6);
          }
          else {
            iVar15 = 0;
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = *(undefined4 *)(&uStack00000010 + iVar6);
              iVar15 = *(int *)(param_1 + 0x24);
            }
            *(int *)(param_1 + 0x24) = iVar15 + 4;
          }
code_r0x0075f288:
          iVar15 = *piVar2;
          iVar9 = iVar15 + -0xc;
          if (iVar9 == iVar7) goto code_r0x0075f296;
code_r0x0075f394:
          iVar15 = FUN_00a3795c(iVar15 + -4,0xffffffff);
          if (0 < iVar15) goto code_r0x0075f296;
          FUN_00a3796c(iVar9,piVar3);
          iVar15 = *piVar13;
          iVar9 = iVar15 + -0xc;
          if (iVar9 != iVar7) goto code_r0x0075f3ba;
code_r0x0075f2a4:
          puVar14 = puVar14 + 1;
          if (*(undefined4 **)(&uStack00000044 + iVar6) == puVar14) goto code_r0x0075f3dc;
        }
        iVar15 = *(int *)(&uStack00000010 + iVar6);
        if (iVar15 == 0) goto code_r0x0075f288;
        func_0x007522e0(iVar15);
        FUN_00a379c4(iVar15);
        *(undefined4 *)(&uStack00000010 + iVar6) = 0;
        iVar15 = *piVar2;
        iVar9 = iVar15 + -0xc;
        if (iVar9 != iVar7) goto code_r0x0075f394;
code_r0x0075f296:
        iVar15 = *piVar13;
        iVar9 = iVar15 + -0xc;
        if (iVar9 == iVar7) goto code_r0x0075f2a4;
code_r0x0075f3ba:
        iVar15 = FUN_00a3795c(iVar15 + -4,0xffffffff);
        if (0 < iVar15) goto code_r0x0075f2a4;
        FUN_00a3796c(iVar9,piVar3);
        puVar14 = puVar14 + 1;
      } while (*(undefined4 **)(&uStack00000044 + iVar6) != puVar14);
    }
code_r0x0075f3dc:
    if (*(int *)(param_1 + 0xc0) != 0) {
      func_0x00771fe8();
    }
    func_0x00671678(*(undefined4 *)((intptr_t)aiStack_224 + iVar6 + 0x21c));
  }
  return;
}





static void auto_0075d9dc(int param_1, undefined4 *param_2, undefined4 param_3, undefined4 *param_4, char param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  char cStack_12c;
  int aiStack_128 [65];
  
  iVar3 = iRam0075dc20;
  func_0x00a37990(aiStack_128);
  iVar1 = func_0x0075ac3c(param_1,0,aiStack_128,0);
  iVar4 = *(int *)(iVar3 + 0x75da0e + iRam0075dc24);
  if ((aiStack_128[0] + -0xc != iVar4) &&
     (iVar2 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(aiStack_128[0] + -0xc,&uStack_134);
  }
  if (iVar1 == 0) {
    func_0x00642448(aiStack_128,iRam0075dc28 + 0x75da5e,*param_4,*param_2);
    iVar3 = func_0x00ea5b8c(**(undefined4 **)(iVar3 + 0x75da0e + iRam0075dc2c),aiStack_128);
    if (iVar3 == 0) {
      func_0x00642448(aiStack_128,iRam0075dc34 + 0x75db64,*param_4,*param_2);
    }
    iVar3 = FUN_00a37a0c(0x94);
    func_0x00751e68();
    uStack_134 = 0;
    iStack_140 = iVar3;
    func_0x00a37978(&iStack_130,iRam0075dc30 + 0x75da90,&iStack_138);
    cStack_12c = 0;
    uStack_134 = param_3;
    func_0x00a37a18(&iStack_130,param_4);
    iVar3 = iStack_140;
    cStack_12c = param_5;
    func_0x00a37978(&iStack_13c,aiStack_128,auStack_148);
    func_0x00a37990(&iStack_138,param_2);
    iVar3 = func_0x007563d0(iVar3,&iStack_13c,&iStack_138,param_3,0,0,&uStack_134,0);
    if ((iStack_138 + -0xc != iVar4) &&
       (iVar1 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_138 + -0xc,auStack_144);
    }
    if ((iStack_13c + -0xc != iVar4) &&
       (iVar1 = FUN_00a3795c(iStack_13c + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_13c + -0xc,&iStack_138);
    }
    iVar1 = iStack_140;
    if (iVar3 == 0) {
      if (iStack_140 != 0) {
        func_0x007522e0(iStack_140);
        FUN_00a379c4(iVar1);
        iStack_140 = 0;
      }
    }
    else if (param_5 == '\0') {
      piVar5 = *(int **)(param_1 + 0xc);
      if (piVar5 == *(int **)(param_1 + 0x10)) {
        func_0x0075d53c(param_1 + 8,&iStack_140);
      }
      else {
        iVar3 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_140;
          iVar3 = *(int *)(param_1 + 0xc);
        }
        *(int *)(param_1 + 0xc) = iVar3 + 4;
      }
    }
    else {
      piVar5 = *(int **)(param_1 + 0x18);
      if (*(int **)(param_1 + 0x1c) == piVar5) {
        func_0x0075d53c(param_1 + 0x14,&iStack_140);
      }
      else {
        iVar3 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_140;
          iVar3 = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x18) = iVar3 + 4;
      }
    }
    if ((iStack_130 + -0xc != iVar4) &&
       (iVar3 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar3 < 1)) {
      FUN_00a3796c(iStack_130 + -0xc,&iStack_138);
    }
  }
  return;
}





static void auto_0075df4c(int param_1, undefined4 *param_2, int param_3){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int aiStack_144 [3];
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined1 auStack_128 [128];
  int aiStack_a8 [33];
  
  iVar3 = iRam0075e1d0 + 0x75df64;
  if (param_3 == 0) {
    func_0x00a37978(&iStack_150,iRam0075e1d8 + 0x75dfbc,aiStack_a8);
    if (*(int *)(param_1 + 0xb8) == 1) {
      func_0x00a379e8(&iStack_150,iRam0075e1ec + 0x75e0f6,0x1a);
    }
    func_0x00642448(auStack_128,iRam0075e1dc + 0x75dfe4,iStack_150,*param_2,
                    *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),*param_2);
    func_0x00642448(aiStack_a8,iRam0075e1e0 + 0x75dff6,*param_2);
    func_0x00ea6074(**(undefined4 **)(iVar3 + iRam0075e1e4),auStack_128,aiStack_a8);
    iVar5 = *(int *)(iVar3 + iRam0075e1d4);
    iStack_130 = iVar5 + 0xc;
    aiStack_144[1] = 0;
    uStack_138 = *(undefined4 *)(param_1 + 0xb0);
    uStack_134 = *(undefined4 *)(param_1 + 0xb4);
    iVar4 = FUN_00a37a0c(0x94);
    func_0x00751e68();
    iStack_14c = iVar4;
    func_0x00a37978(&iStack_148,aiStack_a8,auStack_158);
    func_0x00a37990(aiStack_144,param_2);
    uVar1 = func_0x009ff194(**(undefined4 **)(iVar3 + iRam0075e1e8));
    iVar3 = func_0x007563d0(iVar4,&iStack_148,aiStack_144,uVar1,aiStack_144 + 1,0,0,
                            *(undefined4 *)(param_1 + 0xb8));
    if ((aiStack_144[0] + -0xc != iVar5) &&
       (iVar4 = FUN_00a3795c(aiStack_144[0] + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(aiStack_144[0] + -0xc,auStack_154);
    }
    if ((iStack_148 + -0xc != iVar5) &&
       (iVar4 = FUN_00a3795c(iStack_148 + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iStack_148 + -0xc,aiStack_144);
    }
    iVar4 = iStack_14c;
    if (iVar3 == 0) {
      if (iStack_14c != 0) {
        func_0x007522e0(iStack_14c);
        FUN_00a379c4(iVar4);
        iStack_14c = 0;
      }
    }
    else {
      piVar2 = *(int **)(param_1 + 0x18);
      if (*(int **)(param_1 + 0x1c) == piVar2) {
        func_0x0075d53c(param_1 + 0x14,&iStack_14c);
      }
      else {
        iVar3 = 0;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iStack_14c;
          iVar3 = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x18) = iVar3 + 4;
      }
    }
    iVar3 = iStack_130 + -0xc;
    if ((iVar3 != iVar5) && (iVar4 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar3,aiStack_144);
    }
    if ((iStack_150 + -0xc != iVar5) &&
       (iVar3 = FUN_00a3795c(iStack_150 + -4,0xffffffff), iVar3 < 1)) {
      FUN_00a3796c(iStack_150 + -0xc,aiStack_144 + 1);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc0);
    if (iVar4 != 0) {
      func_0x00a37990(aiStack_a8);
      func_0x00772b40(iVar4,aiStack_a8,*(undefined4 *)(param_1 + 0xb0),
                      *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
      if ((aiStack_a8[0] + -0xc != *(int *)(iVar3 + iRam0075e1d4)) &&
         (iVar3 = FUN_00a3795c(aiStack_a8[0] + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(aiStack_a8[0] + -0xc,auStack_128);
      }
    }
  }
  return;
}





static void auto_007630a0(undefined4 param_1, int param_2, int *param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iStack_a4;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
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
  
  iVar1 = func_0x0075ab90(param_1,param_4);
  iVar8 = iRam00763428 + 0x7630c4;
  if ((iVar1 < 1) ||
     ((iStack_a4 = 0, param_4 == 0x66 && (iStack_a4 = func_0x0075ab90(param_1,0x65), iStack_a4 < 1))
     )) {
    func_0x009535c8(param_2,1,uRam0076345c,0,0);
    return;
  }
  piVar5 = *(int **)(iVar8 + iRam0076342c);
  iVar7 = *piVar5;
  func_0x00a37990(&iStack_8c,param_5);
  func_0x00a37978(&iStack_88,iRam00763430 + 0x7630f4,&iStack_94);
  iVar9 = (intptr_t)(short)iStack_a4;
  FUN_007469b4(iVar7,iVar1,&iStack_8c,&iStack_88,param_4,iVar9,0);
  iVar7 = *(int *)(iVar8 + iRam00763434);
  if (iStack_88 + -0xc == iVar7) {
    piVar11 = &iStack_90;
  }
  else {
    iVar3 = FUN_00a3795c(iStack_88 + -4,0xffffffff);
    piVar11 = &iStack_90;
    if (iVar3 < 1) {
      FUN_00a3796c(iStack_88 + -0xc,piVar11);
    }
  }
  iVar3 = iStack_8c + -0xc;
  if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_8c + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iVar3,&iStack_88);
  }
  uVar6 = **(undefined4 **)(iVar8 + iRam00763438);
  func_0x00a37990(&iStack_94,param_5);
  func_0x00a37990(piVar11,param_6);
  func_0x00a37990(&iStack_8c,param_7);
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_88 = 0;
  func_0x00aef328(uVar6,iVar1,param_4,&iStack_94,piVar11,&iStack_8c,&iStack_88,iVar9);
  iVar3 = iStack_8c + -0xc;
  if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_8c + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iVar3,&iStack_88);
  }
  iVar3 = iStack_90 + -0xc;
  if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_90 + -4,0xffffffff), iVar4 < 1)) {
    FUN_00a3796c(iVar3,&iStack_88);
  }
  if ((iStack_94 + -0xc != iVar7) && (iVar3 = FUN_00a3795c(iStack_94 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_94 + -0xc,&iStack_88);
  }
  piVar10 = *(int **)(iVar8 + iRam0076343c);
  if (*piVar10 != 0) {
    func_0x00a37990(&iStack_88,param_6);
    func_0x00a379e8(&iStack_88,iRam00763440 + 0x7631bc,1);
    piVar2 = (int *)func_0x00a37bc0(&iStack_88,param_7);
    iStack_90 = *piVar2;
    *piVar2 = iVar7 + 0xc;
    iVar3 = iStack_88 + -0xc;
    if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_88 + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar3,&iStack_8c);
    }
    iVar3 = *piVar10;
    func_0x00a37990(&iStack_8c,param_5);
    func_0x00a37990(&iStack_88,piVar11);
    func_0x00b120cc(iVar3,&iStack_8c,&iStack_88,6,0,0,0);
    iVar3 = iStack_88 + -0xc;
    if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_88 + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar3,&iStack_94);
    }
    if ((iStack_8c + -0xc != iVar7) && (iVar3 = FUN_00a3795c(iStack_8c + -4,0xffffffff), iVar3 < 1))
    {
      FUN_00a3796c(iStack_8c + -0xc,&iStack_88);
    }
    iVar3 = iStack_90 + -0xc;
    if ((iVar3 != iVar7) && (iVar4 = FUN_00a3795c(iStack_90 + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(iVar3,&iStack_88);
    }
  }
  iVar3 = (**(code **)(**(int **)(param_2 + 0x90) + 8))();
  if (iVar3 == 0) {
    func_0x008ff1a8(&iStack_88);
    if (iStack_74 == iStack_70) {
      func_0x00730acc(&iStack_78,iStack_74 + 1);
    }
    iVar3 = iStack_74 + 1;
    *(int *)(iStack_74 * 4 + iStack_78) = iVar1;
    iStack_74 = iVar3;
    if (iStack_68 < iStack_64) {
      uVar6 = *(undefined4 *)(iStack_68 * 4 + iStack_6c);
    }
    else {
      if (iStack_64 == iStack_60) {
        func_0x01665760(&iStack_6c,iStack_64 + 1);
      }
      uVar6 = func_0x016657d0();
      iStack_64 = iStack_64 + 1;
      *(undefined4 *)(iStack_68 * 4 + iStack_6c) = uVar6;
    }
    iStack_68 = iStack_68 + 1;
    func_0x00a37a18(uVar6,param_5);
    if (iStack_58 < iStack_54) {
      uVar6 = *(undefined4 *)(iStack_58 * 4 + iStack_5c);
    }
    else {
      if (iStack_54 == iStack_50) {
        func_0x01665760(&iStack_5c,iStack_54 + 1);
      }
      uVar6 = func_0x016657d0();
      iStack_54 = iStack_54 + 1;
      *(undefined4 *)(iStack_58 * 4 + iStack_5c) = uVar6;
    }
    iStack_58 = iStack_58 + 1;
    func_0x00a37b14(uVar6,iRam0076344c + 0x763326,7);
    if (iStack_30 == iStack_2c) {
      func_0x00730acc(&iStack_34,iStack_30 + 1);
    }
    iVar3 = iStack_30 + 1;
    *(undefined4 *)(iStack_30 * 4 + iStack_34) = 0;
    iStack_30 = iVar3;
    if (iStack_48 == iStack_44) {
      func_0x00730acc(&iStack_4c,iStack_48 + 1);
    }
    iVar3 = iStack_48 + 1;
    *(int *)(iStack_48 * 4 + iStack_4c) = param_4;
    iStack_48 = iVar3;
    if (iStack_3c == iStack_38) {
      func_0x00730acc(&iStack_40,iStack_3c + 1);
    }
    *(int *)(iStack_3c * 4 + iStack_40) = iStack_a4;
    iStack_3c = iStack_3c + 1;
    uVar6 = func_0x00846d38();
    func_0x008497e8(uVar6,uRam00763450,&iStack_88,0,1,3);
    func_0x008ff268(&iStack_88);
  }
  if (param_4 == 0x66) {
    iVar3 = (**(code **)(**(int **)(param_2 + 0x90) + 0xa8))();
    if ((iVar3 != 0) && (0 < param_3[1])) {
      iStack_88 = *param_3 * 100;
      iStack_84 = param_3[1] * 100;
      iStack_80 = param_3[2] * 100;
      func_0x00d692a8(iVar3,&iStack_88,iVar1,0,0,uRam00763454,0,iVar9,param_3[2]);
    }
    uVar6 = func_0x0093dbb4(param_2);
    func_0x009c2048(uVar6,iStack_a4,1,0xffffffff,0,0,0,iRam00763458 + 0x7633f0);
  }
  else {
    uVar6 = func_0x0093dbb4(param_2);
    func_0x009c2048(uVar6,iVar1,1,0xffffffff,0,0,0,iRam00763444 + 0x76325e);
  }
  if ((*piVar5 != 0) && (iVar1 = **(int **)(iVar8 + iRam00763448), iVar1 != 0)) {
    func_0x00a37990(&iStack_88,param_5);
    func_0x00a47358(iVar1,&iStack_88,1,0,0,0);
    iVar1 = iStack_88 + -0xc;
    if ((iVar1 != iVar7) && (iVar8 = FUN_00a3795c(iStack_88 + -4,0xffffffff), iVar8 < 1)) {
      FUN_00a3796c(iVar1,&iStack_8c);
    }
  }
  return;
}





static void auto_0075d5e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7){
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar3 = iRam0075d934 + 0x75d5fc;
  func_0x00a37978(&iStack_158,iRam0075d930 + 0x75d604,auStack_128);
  iVar4 = param_7;
  if (param_7 == 1) {
    func_0x00a379e8(&iStack_158,iRam0075d950 + 0x75d80c,0x1a);
    iVar4 = extraout_r3;
  }
  func_0x00642448(auStack_128,iRam0075d938 + 0x75d61c,iStack_158,iVar4,param_3,param_4);
  func_0x00a37978(&iStack_154,auStack_128,&iStack_134);
  func_0x0073df70(&iStack_150,iRam0075d940 + 0x75d640,param_6);
  piVar1 = (int *)func_0x00a379e8(&iStack_150,iRam0075d944 + 0x75d64c,4);
  iStack_134 = *piVar1;
  iVar4 = *(int *)(iVar3 + iRam0075d93c);
  *piVar1 = iVar4 + 0xc;
  func_0x00a37bc0(&iStack_154,&iStack_134);
  iVar6 = iStack_134 + -0xc;
  if ((iVar6 != iVar4) && (iVar2 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar6,&iStack_138);
  }
  if ((iStack_150 + -0xc != iVar4) && (iVar6 = FUN_00a3795c(iStack_150 + -4,0xffffffff), iVar6 < 1))
  {
    FUN_00a3796c(iStack_150 + -0xc,&iStack_134);
  }
  iVar6 = FUN_00a37a0c(0x94);
  func_0x00751e68();
  iStack_14c = iVar6;
  func_0x00a37990(&iStack_148,&iStack_154);
  func_0x00a37990(&iStack_144,param_6);
  iVar6 = func_0x007563d0(iVar6,&iStack_148,&iStack_144,param_5,0,0,0,param_7);
  if ((iStack_144 + -0xc != iVar4) && (iVar2 = FUN_00a3795c(iStack_144 + -4,0xffffffff), iVar2 < 1))
  {
    FUN_00a3796c(iStack_144 + -0xc,&iStack_134);
  }
  if ((iStack_148 + -0xc != iVar4) && (iVar2 = FUN_00a3795c(iStack_148 + -4,0xffffffff), iVar2 < 1))
  {
    FUN_00a3796c(iStack_148 + -0xc,&iStack_134);
  }
  iVar2 = iStack_14c;
  if (iVar6 == 0) {
    if (iStack_14c != 0) {
      func_0x007522e0(iStack_14c);
      FUN_00a379c4(iVar2);
      iStack_14c = 0;
    }
  }
  else {
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 == *(int **)(param_1 + 0x10)) {
      func_0x0075d53c(param_1 + 8,&iStack_14c);
    }
    else {
      iVar6 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iStack_14c;
        iVar6 = *(int *)(param_1 + 0xc);
      }
      *(int *)(param_1 + 0xc) = iVar6 + 4;
    }
    uVar5 = **(undefined4 **)(iVar3 + iRam0075d948);
    func_0x00a37990(&iStack_134,iStack_14c + 0xc);
    piVar1 = (int *)func_0x00745894(uVar5,&iStack_134,0);
    iVar6 = iStack_134 + -0xc;
    if ((iVar6 != iVar4) && (iVar2 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar2 < 1)) {
      FUN_00a3796c(iVar6,&iStack_138);
    }
    if ((piVar1 != (int *)0x0) && (iVar6 = *piVar1, 0 < iVar6)) {
      uVar5 = **(undefined4 **)(iVar3 + iRam0075d94c);
      iVar3 = piVar1[4];
      func_0x00a37990(&iStack_138,param_6);
      func_0x00a37990(&iStack_140,iStack_14c);
      func_0x00a37990(&iStack_13c,iStack_14c + 8);
      uStack_130 = 0;
      uStack_12c = 0;
      iStack_134 = 0;
      func_0x00aef328(uVar5,iVar6,iVar3,&iStack_138,&iStack_140,&iStack_13c,&iStack_134,
                      (intptr_t)(short)piVar1[5]);
      if ((iStack_13c + -0xc != iVar4) &&
         (iVar3 = FUN_00a3795c(iStack_13c + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_13c + -0xc,&iStack_134);
      }
      if ((iStack_140 + -0xc != iVar4) &&
         (iVar3 = FUN_00a3795c(iStack_140 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_140 + -0xc,&iStack_134);
      }
      if ((iStack_138 + -0xc != iVar4) &&
         (iVar3 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_138 + -0xc,&iStack_134);
      }
    }
  }
  if ((iStack_154 + -0xc != iVar4) && (iVar3 = FUN_00a3795c(iStack_154 + -4,0xffffffff), iVar3 < 1))
  {
    FUN_00a3796c(iStack_154 + -0xc,&iStack_134);
  }
  if ((iStack_158 + -0xc != iVar4) && (iVar4 = FUN_00a3795c(iStack_158 + -4,0xffffffff), iVar4 < 1))
  {
    FUN_00a3796c(iStack_158 + -0xc,&iStack_134);
  }
  return;
}





static void auto_0075bfa0(undefined4 param_1, int *param_2, int *param_3, undefined4 param_4, int param_5, int param_6){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  func_0x00ed0994(iRam0075c168 + 0x75bfba,uRam0075c16c,2);
  iVar3 = iRam0075c174;
  func_0x00ed09b4(iRam0075c170 + 0x75bfcc,param_6,*param_3,param_5);
  iVar3 = iVar3 + 0x75bfd8;
  if (((param_6 != 0) || (param_2 == (int *)0x0)) || (*(int *)(*param_3 + -0xc) == 0)) {
    func_0x00afe624(**(undefined4 **)(iVar3 + iRam0075c180),1);
    return;
  }
  func_0x00a37990(&iStack_38,param_2 + 0x15);
  if (*(int *)(iStack_38 + -0xc) == 0) {
    iVar4 = *(int *)(iVar3 + iRam0075c178);
  }
  else {
    func_0x00a37990(&iStack_34,&iStack_38);
    iVar1 = func_0x0075ac3c(param_1,0,&iStack_34,0);
    iVar4 = *(int *)(iVar3 + iRam0075c178);
    if ((iStack_34 + -0xc != iVar4) && (iVar2 = FUN_00a3795c(iStack_34 + -4,0xffffffff), iVar2 < 1))
    {
      FUN_00a3796c(iStack_34 + -0xc,aiStack_2c);
    }
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) < param_5)) {
      func_0x00a37990(&iStack_30,param_3);
      func_0x00a37978(aiStack_2c,iRam0075c184 + 0x75c0b2,auStack_3c);
      func_0x00767314(param_1,&iStack_30,1,param_5,aiStack_2c);
      if ((aiStack_2c[0] + -0xc != iVar4) &&
         (iVar3 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(aiStack_2c[0] + -0xc,&iStack_34);
      }
      if ((iStack_30 + -0xc != iVar4) &&
         (iVar3 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_30 + -0xc,aiStack_2c);
      }
      goto code_r0x0075c01e;
    }
  }
  (**(code **)(*param_2 + 0x5c))(param_2,**(undefined4 **)(iVar3 + iRam0075c17c));
  func_0x00afe5dc(**(undefined4 **)(iVar3 + iRam0075c180),param_4);
code_r0x0075c01e:
  if ((iStack_38 + -0xc != iVar4) && (iVar3 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
    FUN_00a3796c(iStack_38 + -0xc,aiStack_2c);
  }
  return;
}





static void auto_0075e58c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  int iVar1;
  int iVar2;
  int extraout_r3;
  undefined4 *puVar3;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined1 auStack_118 [256];
  
  iVar2 = iRam0075e654 + 0x75e5a0;
  FUN_0075e1f0();
  *(undefined4 *)(param_1 + 0xb0) = param_3;
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  *(int *)(param_1 + 0xb8) = param_5;
  func_0x0075c430(param_1);
  func_0x00a37978(&iStack_11c,iRam0075e658 + 0x75e5c4,auStack_118);
  if (param_5 == 1) {
    func_0x00a379e8(&iStack_11c,iRam0075e668 + 0x75e61c,0x1a);
    param_5 = extraout_r3;
  }
  func_0x00642448(auStack_118,iRam0075e65c + 0x75e5da,iStack_11c,param_5,param_3,param_4);
  puVar3 = *(undefined4 **)(iVar2 + iRam0075e660);
  iVar1 = func_0x00ea5b8c(*puVar3,auStack_118);
  if (iVar1 == 0) {
    func_0x00ea57b8(*puVar3,auStack_118);
  }
  if ((iStack_11c + -0xc != *(int *)(iVar2 + iRam0075e664)) &&
     (iVar2 = FUN_00a3795c(iStack_11c + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iStack_11c + -0xc,auStack_120);
  }
  return;
}





static void auto_00767bb8(int param_1){
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = iRam00767cdc + 0x767bc8;
  if (*(int *)(param_1 + 0x50) != iVar1) {
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + -1;
    if (*(int *)(*(int *)(iVar1 + 8) + -0xc) == 0) {
      *(undefined4 *)(iVar1 + 4) = 1;
      func_0x00a37990(&iStack_1c,iVar1 + 0x18);
      FUN_00764400(param_1,&iStack_1c);
      if ((iStack_1c + -0xc != *(int *)(iVar2 + iRam00767ce0)) &&
         (iVar1 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iStack_1c + -0xc,&iStack_20);
      }
    }
    else {
      *(undefined4 *)(iVar1 + 4) = 2;
      func_0x00a37990(&iStack_20,iVar1 + 8);
      func_0x00a37990(&iStack_1c,iVar1 + 0x18);
      FUN_00767314(param_1,&iStack_20,0,0,&iStack_1c);
      iVar1 = *(int *)(iVar2 + iRam00767ce0);
      if ((iStack_1c + -0xc != iVar1) &&
         (iVar2 = FUN_00a3795c(iStack_1c + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iStack_1c + -0xc,auStack_24);
      }
      if ((iStack_20 + -0xc != iVar1) &&
         (iVar1 = FUN_00a3795c(iStack_20 + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iStack_20 + -0xc,&iStack_1c);
      }
    }
  }
  return;
}





static void auto_0075bc90(int param_1, undefined4 *param_2, int param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_138 [4];
  undefined1 auStack_134 [4];
  undefined1 auStack_130 [4];
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int aiStack_120 [64];
  
  if (param_3 == 0) {
    return;
  }
  func_0x00a37990(aiStack_120);
  iVar1 = func_0x0075ac3c(param_1,1,aiStack_120,1);
  iVar3 = *(int *)(iRam0075be74 + 0x75bcca);
  iVar4 = aiStack_120[0] + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = FUN_00a3795c(aiStack_120[0] + -4,0xffffffff), iVar2 < 1)) {
    FUN_00a3796c(iVar4,&iStack_124);
  }
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xb4) < 0) {
      return;
    }
    func_0x00a37990(aiStack_120,param_2);
    iVar1 = func_0x0075ac3c(param_1,0,aiStack_120,1);
    if ((aiStack_120[0] + -0xc != iVar3) &&
       (iVar4 = FUN_00a3795c(aiStack_120[0] + -4,0xffffffff), iVar4 < 1)) {
      FUN_00a3796c(aiStack_120[0] + -0xc,&iStack_124);
    }
    if (iVar1 == 0) {
      return;
    }
  }
  func_0x0074f6f4(iVar1,param_3,0);
  func_0x0064240c(aiStack_120,0,0x100);
  iVar1 = func_0x0074e728(iVar1);
  if (iVar1 == 0) {
    func_0x00642448(aiStack_120,iRam0075be78 + 0x75bcfe,*(undefined4 *)(param_3 + 0x34),*param_2);
  }
  else {
    func_0x00642448(aiStack_120,iRam0075be80 + 0x75bd6a,*(undefined4 *)(param_3 + 0x34),*param_2);
  }
  func_0x00a37990(&iStack_12c,param_2);
  func_0x00a37978(&iStack_128,aiStack_120,auStack_138);
  func_0x00a37978(&iStack_124,iRam0075be7c + 0x75bd28,auStack_134);
  func_0x007b25a0(param_3,&iStack_12c,&iStack_128,&iStack_124);
  if ((iStack_124 + -0xc != iVar3) && (iVar1 = FUN_00a3795c(iStack_124 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_124 + -0xc,auStack_130);
  }
  if ((iStack_128 + -0xc != iVar3) && (iVar1 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_128 + -0xc,&iStack_124);
  }
  if ((iStack_12c + -0xc != iVar3) && (iVar1 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar1 < 1))
  {
    FUN_00a3796c(iStack_12c + -0xc,&iStack_124);
  }
  return;
}





static void auto_0075b1f4(int param_1, int param_2, int *param_3){
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  if ((param_2 == 0) && (piVar4 = *(int **)(param_1 + 8), piVar4 != *(int **)(param_1 + 0xc))) {
    piVar3 = *(int **)(iRam0075b2d4 + 0x75b21c);
    do {
      func_0x00a37990(aiStack_2c,*piVar4 + 0xc);
      iVar2 = aiStack_2c[0];
      piVar5 = (int *)(aiStack_2c[0] + -0xc);
      bVar6 = false;
      if (*piVar5 == *(int *)(*param_3 + -0xc)) {
        iVar1 = func_0x006423b8(aiStack_2c[0]);
        bVar6 = iVar1 == 0;
        if (piVar5 != piVar3) goto code_r0x0075b26c;
code_r0x0075b22c:
        if (bVar6) {
code_r0x0075b286:
          iVar2 = *piVar4;
          if (iVar2 != 0) {
            func_0x007522e0(iVar2);
            FUN_00a379c4(iVar2);
            *piVar4 = 0;
          }
          piVar3 = *(int **)(param_1 + 0xc);
          if ((piVar4 + 1 == piVar3) || ((intptr_t)piVar3 - (intptr_t)(piVar4 + 1) >> 2 == 0)) {
            *(int **)(param_1 + 0xc) = piVar3 + -1;
            return;
          }
          FUN_006424e4(piVar4);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -4;
          return;
        }
      }
      else {
        if (piVar5 == piVar3) goto code_r0x0075b22c;
code_r0x0075b26c:
        iVar2 = FUN_00a3795c(iVar2 + -4,0xffffffff);
        if (0 < iVar2) goto code_r0x0075b22c;
        FUN_00a3796c(piVar5,auStack_30);
        if (bVar6) goto code_r0x0075b286;
      }
      piVar4 = piVar4 + 1;
    } while (*(int **)(param_1 + 0xc) != piVar4);
  }
  return;
}





static void auto_00768778(int param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5, undefined4 param_6){
  int iVar1;
  int iVar2;
  int extraout_r2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 auStack_16c [2];
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int *piStack_140;
  int iStack_13c;
  code *pcStack_138;
  undefined4 *puStack_134;
  undefined2 uStack_130;
  int iStack_12c;
  undefined1 auStack_128 [260];
  
  iVar7 = iRam007689e4 + 0x768790;
  piVar9 = *(int **)(iVar7 + iRam007689e8);
  if (*piVar9 == 0) {
    return;
  }
  if (**(int **)(iVar7 + iRam007689ec) == 0) {
    return;
  }
  auStack_16c[0] = param_4;
  func_0x0064240c(auStack_128,0,0x100);
  iVar1 = iRam007689f0 + 0x7687c0;
  func_0x00a37978(&iStack_164,iVar1,&piStack_140);
  if (param_5 == 2) {
    piVar6 = *(int **)(iVar7 + iRam007689f4);
    piStack_140 = piVar6 + 3;
    iStack_13c = 0;
    pcStack_138 = (code *)0x0;
    puStack_134 = (undefined4 *)0x0;
    func_0x00a37b14(&piStack_140,iVar1,0);
    uStack_130 = 0;
    if ((code *)puStack_134 == pcStack_138) {
      FUN_006a8958(&iStack_13c,auStack_16c);
    }
    else {
      if (pcStack_138 != (code *)0x0) {
        *(undefined4 *)pcStack_138 = auStack_16c[0];
      }
      pcStack_138 = (code *)((intptr_t)((uintptr_t)pcStack_138) + 4);
    }
    iStack_12c = 2;
    iVar7 = func_0x007686c8(param_1 + 0x98,param_2);
    func_0x00a37a18(iVar7,&piStack_140);
    func_0x00764664(iVar7 + 4,&iStack_13c);
    *(undefined2 *)(iVar7 + 0x10) = uStack_130;
    *(int *)(iVar7 + 0x14) = iStack_12c;
    func_0x00a37a18(&iStack_164,param_6);
    func_0x00642448(auStack_128,iRam007689f8 + 0x7688aa,*param_3);
    if (iStack_13c != 0) {
      FUN_00a379c4();
    }
    piVar8 = piStack_140 + -3;
    if ((piVar8 != piVar6) && (iVar7 = FUN_00a3795c(piStack_140 + -1,0xffffffff), iVar7 < 1)) {
      FUN_00a3796c(piVar8,&iStack_144);
    }
code_r0x007688c2:
    iVar1 = *piVar9;
    func_0x00a37978(&iStack_14c,auStack_128,&iStack_154);
    func_0x00a37990(&iStack_148,param_2);
    func_0x00a37990(&iStack_144,&iStack_164);
    pcStack_138 = (code *)0x0;
    piStack_140 = (int *)FUN_00a37a0c(4);
    iVar7 = iRam007689fc;
    *piStack_140 = param_1;
    puStack_134 = (undefined4 *)(iVar7 + 0x768900);
    pcStack_138 = (code *)(iRam00768a00 + 0x768908);
    func_0x00861f8c(iVar1,4,&iStack_14c,&iStack_148,&iStack_144,&piStack_140);
    if (pcStack_138 != (code *)0x0) {
      (*pcStack_138)(&piStack_140,&piStack_140,3);
    }
    if (((int *)(iStack_144 + -0xc) != piVar6) &&
       (iVar7 = FUN_00a3795c(iStack_144 + -4,0xffffffff), iVar7 < 1)) {
      FUN_00a3796c((int *)(iStack_144 + -0xc),&piStack_140);
    }
    if (((int *)(iStack_148 + -0xc) != piVar6) &&
       (iVar7 = FUN_00a3795c(iStack_148 + -4,0xffffffff), iVar7 < 1)) {
      FUN_00a3796c((int *)(iStack_148 + -0xc),&piStack_140);
    }
    piVar9 = (int *)(iStack_14c + -0xc);
    if (piVar9 == piVar6) goto code_r0x0076881e;
code_r0x00768948:
    iVar7 = FUN_00a3795c(iStack_14c + -4,0xffffffff);
    if (iVar7 < 1) {
      FUN_00a3796c(piVar9,&piStack_140);
    }
  }
  else {
    iVar1 = func_0x007648e0(param_1 + 0x98,param_2);
    if (iVar1 == param_1 + 0x9c) {
      if ((0 < *(int *)(param_1 + 0xb4)) ||
         ((*(int *)(param_1 + 0xb4) == 0 && (*(int *)(param_1 + 0xb0) != 0)))) {
        func_0x00a37978(&iStack_144,iRam00768d5c + 0x768a28,&piStack_140,
                        *(undefined4 *)(iVar7 + iRam00768d58));
        if (*(int *)(param_1 + 0xb8) == 1) {
          func_0x00a379e8(&iStack_144,iRam00768d7c + 0x768c58,0x1a);
        }
        iVar2 = *(int *)(param_1 + 0xb0);
        uVar4 = *(undefined4 *)(param_1 + 0xb4);
        uVar5 = *param_3;
        func_0x00642448(auStack_128,iRam00768d60 + 0x768a4e,iStack_144,uVar5,iVar2,uVar4,uVar5);
        iVar1 = func_0x00ea5b8c(**(undefined4 **)(iVar7 + iRam00768d64),auStack_128);
        if (iVar1 == 0) {
          func_0x00a37978(&piStack_140,iRam00768d6c + 0x768b62,&iStack_148);
          iVar1 = **(int **)(iVar7 + iRam00768d70);
          if (iVar1 == 0) {
            piVar6 = *(int **)(iVar7 + iRam00768d58);
          }
          else {
            func_0x00a37990(&iStack_154,param_2,&iStack_154,*(undefined4 *)(iVar7 + iRam00768d58));
            func_0x008129b8(&iStack_150,iVar1,&iStack_154);
            func_0x00a379f4(&piStack_140,&iStack_150);
            piVar6 = *(int **)(iVar7 + iRam00768d58);
            if ((int *)(iStack_150 + -0xc) != piVar6) {
              func_0x00764238((int *)(iStack_150 + -0xc),&iStack_148);
            }
            if ((int *)(iStack_154 + -0xc) != piVar6) {
              func_0x00764238((int *)(iStack_154 + -0xc),&iStack_148);
            }
          }
          if (piStack_140[-3] == 0) {
            func_0x00ed0994(iRam00768d74 + 0x768bd0,0x1bd,2);
            func_0x00ed09b4(iRam00768d78 + 0x768bdc,*param_2);
            if (piStack_140 + -3 != piVar6) {
              func_0x00764238(piStack_140 + -3,&iStack_148);
            }
            if ((int *)(iStack_144 + -0xc) != piVar6) {
              func_0x00764238((int *)(iStack_144 + -0xc),&piStack_140);
            }
            goto code_r0x0076881e;
          }
          func_0x00642448(auStack_128,iRam00768d80 + 0x768c6a,piStack_140,*param_3,iVar2,uVar4,uVar5
                         );
          if (piStack_140 + -3 != piVar6) {
            func_0x00764238(piStack_140 + -3,&iStack_148);
          }
        }
        else {
          piVar6 = *(int **)(iVar7 + iRam00768d58);
        }
        piStack_140 = piVar6 + 3;
        iStack_13c = 0;
        pcStack_138 = (code *)0x0;
        puStack_134 = (undefined4 *)0x0;
        func_0x00a37b14(&piStack_140,iRam00768d68 + 0x768a7a,0);
        uStack_130 = 0;
        if ((code *)puStack_134 == pcStack_138) {
          FUN_006a8958(&iStack_13c,auStack_16c);
        }
        else {
          if (pcStack_138 != (code *)0x0) {
            *(undefined4 *)pcStack_138 = auStack_16c[0];
          }
          pcStack_138 = (code *)((intptr_t)((uintptr_t)pcStack_138) + 4);
        }
        iStack_12c = param_5;
        iVar7 = func_0x007686c8(param_1 + 0x98,param_2);
        func_0x00a37a18(iVar7,&piStack_140);
        func_0x00764664(iVar7 + 4,&iStack_13c);
        *(undefined2 *)(iVar7 + 0x10) = uStack_130;
        *(int *)(iVar7 + 0x14) = iStack_12c;
        if (iStack_13c != 0) {
          FUN_00a379c4();
        }
        piVar8 = piStack_140 + -3;
        if ((piVar8 != piVar6) && (iVar7 = FUN_00a3795c(piStack_140 + -1,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c(piVar8,&iStack_148);
        }
        piVar8 = (int *)(iStack_144 + -0xc);
        if ((piVar8 != piVar6) && (iVar7 = FUN_00a3795c(iStack_144 + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c(piVar8,&piStack_140);
        }
        goto code_r0x007688c2;
      }
    }
    else {
      puVar3 = *(undefined4 **)(iVar1 + 0x1c);
      if (puVar3 == *(undefined4 **)(iVar1 + 0x20)) {
        FUN_006a8958(iVar1 + 0x18,auStack_16c,*(undefined4 **)(iVar1 + 0x20),
                     *(undefined4 *)(iVar7 + iRam00768d58));
        iVar2 = extraout_r2;
      }
      else {
        iVar2 = 0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = auStack_16c[0];
          iVar2 = *(int *)(iVar1 + 0x1c);
        }
        *(int *)(iVar1 + 0x1c) = iVar2 + 4;
        iVar2 = iVar1;
      }
      if (*(int *)(*(int *)(iVar1 + 0x14) + -0xc) != 0) {
        func_0x00a37990(&iStack_160,iVar1 + 0x14,iVar2,*(undefined4 *)(iVar7 + iRam007689f4));
        func_0x00a37990(&iStack_15c,param_2);
        func_0x00a37978(&iStack_158,iRam00768a04 + 0x7689a6,&iStack_144);
        FUN_00764abc(param_1,0,&iStack_160,&iStack_15c,&iStack_158);
        piVar6 = *(int **)(iVar7 + iRam007689f4);
        if (((int *)(iStack_158 + -0xc) != piVar6) &&
           (iVar7 = FUN_00a3795c(iStack_158 + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c((int *)(iStack_158 + -0xc),&piStack_140);
        }
        if (((int *)(iStack_15c + -0xc) != piVar6) &&
           (iVar7 = FUN_00a3795c(iStack_15c + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c((int *)(iStack_15c + -0xc),&piStack_140);
        }
        piVar9 = (int *)(iStack_160 + -0xc);
        iStack_14c = iStack_160;
        if (piVar9 == piVar6) goto code_r0x0076881e;
        goto code_r0x00768948;
      }
    }
    piVar6 = *(int **)(iVar7 + iRam007689f4);
  }
code_r0x0076881e:
  if (((int *)(iStack_164 + -0xc) != piVar6) &&
     (iVar7 = FUN_00a3795c(iStack_164 + -4,0xffffffff), iVar7 < 1)) {
    FUN_00a3796c((int *)(iStack_164 + -0xc),&piStack_140);
  }
  return;
}





static void auto_00767e50(int param_1, undefined4 param_2, int *param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = iRam00768180 + 0x767e64;
  if (*(int *)(*param_3 + -0xc) == 0) {
    if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x40)) {
      func_0x00764474(aiStack_38);
      if (0 < iStack_1c) {
        iVar1 = *(int *)(param_1 + 0x50);
        if (iVar1 == *(int *)(param_1 + 0x58) + -0x20) {
          func_0x0076473c(param_1 + 0x38,aiStack_38);
        }
        else {
          iVar4 = 0;
          if (iVar1 != 0) {
            func_0x00764474(iVar1,aiStack_38);
            iVar4 = *(int *)(param_1 + 0x50);
          }
          *(int *)(param_1 + 0x50) = iVar4 + 0x20;
        }
      }
      iVar1 = *(int *)(param_1 + 0x40);
      if (iVar1 == *(int *)(param_1 + 0x48) + -0x20) {
        iVar3 = *(int *)(iVar3 + iRam00768184);
        iVar4 = *(int *)(iVar1 + 0x18) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0x18) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 0x14) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0x14) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 0xc) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0xc) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 8) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar1 = FUN_00a3795c(*(int *)(iVar1 + 8) + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        FUN_00a379c4(*(undefined4 *)(param_1 + 0x44));
        iVar1 = *(int *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x4c) = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        *(int *)(param_1 + 0x44) = iVar1;
        *(int *)(param_1 + 0x48) = iVar1 + 0x200;
        *(int *)(param_1 + 0x40) = iVar1;
      }
      else {
        iVar3 = *(int *)(iVar3 + iRam00768184);
        iVar4 = *(int *)(iVar1 + 0x18) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0x18) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 0x14) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0x14) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 0xc) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar2 = FUN_00a3795c(*(int *)(iVar1 + 0xc) + -4,0xffffffff), iVar2 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        iVar4 = *(int *)(iVar1 + 8) + -0xc;
        if ((iVar4 != iVar3) &&
           (iVar1 = FUN_00a3795c(*(int *)(iVar1 + 8) + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar4,&iStack_3c);
        }
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x20;
      }
      FUN_00767bb8(param_1);
      func_0x00ed0994(iRam00768188 + 0x767efc,0x50,2);
      func_0x00ed09b4(iRam0076818c + 0x767f06);
      if ((iStack_20 + -0xc != iVar3) &&
         (iVar1 = FUN_00a3795c(iStack_20 + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iStack_20 + -0xc,&iStack_3c);
      }
      if ((iStack_24 + -0xc != iVar3) &&
         (iVar1 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iStack_24 + -0xc,&iStack_3c);
      }
      if ((iStack_2c + -0xc != iVar3) &&
         (iVar1 = FUN_00a3795c(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(iStack_2c + -0xc,&iStack_3c);
      }
      if ((iStack_30 + -0xc != iVar3) &&
         (iVar3 = FUN_00a3795c(iStack_30 + -4,0xffffffff), iVar3 < 1)) {
        FUN_00a3796c(iStack_30 + -0xc,&iStack_3c);
      }
    }
  }
  else {
    func_0x00a37990(&iStack_3c,param_3);
    func_0x00a37990(aiStack_38,param_2);
    FUN_00767314(param_1,&iStack_3c,0,0,aiStack_38);
    iVar3 = *(int *)(iVar3 + iRam00768184);
    if ((aiStack_38[0] + -0xc != iVar3) &&
       (iVar1 = FUN_00a3795c(aiStack_38[0] + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(aiStack_38[0] + -0xc,auStack_40);
    }
    if ((iStack_3c + -0xc != iVar3) && (iVar3 = FUN_00a3795c(iStack_3c + -4,0xffffffff), iVar3 < 1))
    {
      FUN_00a3796c(iStack_3c + -0xc,aiStack_38);
    }
  }
  return;
}





static void auto_00764abc(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5){
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  int iStack_18c;
  undefined4 uStack_180;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [256];
  
  iVar15 = iRam00764e30 + 0x764ade;
  iVar6 = iRam00764e34 + 0x764ae0;
  func_0x00ed0994(iVar15,0x1d4,2);
  func_0x00ed09b4(iRam00764e38 + 0x764afc,param_2,*param_3,*param_4,*param_5);
  iVar1 = func_0x007648e0(param_1 + 0x98,param_4);
  if (param_1 + 0x9c == iVar1) {
    func_0x00ed0994(iVar15,uRam00765204,2);
    func_0x00ed09b4(iRam00765208 + 0x764f72);
  }
  else {
    iVar17 = iVar1 + 0x10;
    func_0x00a37a18(iVar1 + 0x14,param_3);
    iVar11 = *(int *)(iVar1 + 0x28);
    func_0x00ed0994(iVar15,0x1df,2);
    func_0x00ed09b4(iRam00764e3c + 0x764b4c,iVar11);
    if (iVar11 == 2) {
      if (param_2 == 0) {
        func_0x00a37990(&iStack_128,iVar17);
        iVar15 = func_0x0075ac3c(param_1,0,&iStack_128,0);
        iVar11 = *(int *)(iVar6 + iRam00764e50);
        if ((iStack_128 + -0xc != iVar11) &&
           (iVar13 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar13 < 1)) {
          FUN_00a3796c(iStack_128 + -0xc,&iStack_12c);
        }
        if (iVar15 == 0) {
          iStack_18c = 0;
        }
        else {
          iStack_18c = *(int *)(iVar15 + 0x20) + 1;
          func_0x0064240c(&iStack_128,0,0x100);
          func_0x00642448(&iStack_128,iRam00764e54 + 0x764c50,*(undefined4 *)(iVar15 + 0x28));
          func_0x00ea5968(**(undefined4 **)(iVar6 + iRam00764e58),&iStack_128);
        }
        func_0x00a37990(&iStack_16c,iVar17);
        func_0x00a37990(&iStack_168,iVar1 + 0x14);
        func_0x00a37978(&iStack_164,iRam00764e5c + 0x764c7e,&iStack_128);
        func_0x00a37978(&iStack_160,iRam00764e60 + 0x764c8c,&iStack_128);
        func_0x00a37978(&iStack_15c,iRam00764e64 + 0x764c9c,&iStack_128);
        func_0x01639e3c(&iStack_128);
        iVar6 = func_0x0163e324(&iStack_128,param_5);
        if (iVar6 == 0) {
          uStack_180 = 0xffffffff;
        }
        else {
          func_0x00a37978(&iStack_158,iRam00764e68 + 0x764cc2,&iStack_130);
          puVar2 = (undefined1 *)func_0x00676918(&iStack_128,&iStack_158);
          if (auStack_124 == puVar2) {
            bVar18 = false;
          }
          else {
            bVar18 = **(int **)(puVar2 + 0x14) == 0;
          }
          if ((iStack_158 + -0xc != iVar11) &&
             (iVar6 = FUN_00a3795c(iStack_158 + -4,0xffffffff), iVar6 < 1)) {
            FUN_00a3796c(iStack_158 + -0xc,&iStack_12c);
          }
          if (bVar18) {
            func_0x00a37978(&iStack_154,iRam00765210 + 0x76518e,&iStack_130);
            puVar5 = (undefined4 *)func_0x00676a20(&iStack_128,&iStack_154);
            uStack_180 = func_0x00a37bcc(*puVar5,puVar5[1]);
            if ((iStack_154 + -0xc != iVar11) &&
               (iVar6 = FUN_00a3795c(iStack_154 + -4,0xffffffff), iVar6 < 1)) {
              FUN_00a3796c(iStack_154 + -0xc,&iStack_12c);
            }
          }
          else {
            uStack_180 = 0xffffffff;
          }
          func_0x00a37978(&iStack_150,iRam00764e6c + 0x764d06,&iStack_130);
          puVar2 = (undefined1 *)func_0x00676918(&iStack_128,&iStack_150);
          if (auStack_124 == puVar2) {
            bVar18 = false;
          }
          else {
            bVar18 = **(int **)(puVar2 + 0x14) == 1;
          }
          if ((iStack_150 + -0xc != iVar11) &&
             (iVar6 = FUN_00a3795c(iStack_150 + -4,0xffffffff), iVar6 < 1)) {
            FUN_00a3796c(iStack_150 + -0xc,&iStack_12c);
          }
          if (bVar18) {
            func_0x00a37978(&iStack_14c,iRam00764e70 + 0x764d40,&iStack_130);
            uVar9 = func_0x00676ddc(&iStack_128,&iStack_14c);
            func_0x00a37a18(&iStack_164,uVar9);
            if ((iStack_14c + -0xc != iVar11) &&
               (iVar6 = FUN_00a3795c(iStack_14c + -4,0xffffffff), iVar6 < 1)) {
              FUN_00a3796c(iStack_14c + -0xc,&iStack_12c);
            }
          }
          func_0x00a37978(&iStack_148,iRam00764e74 + 0x764d6a,&iStack_130);
          puVar2 = (undefined1 *)func_0x00676918(&iStack_128,&iStack_148);
          if (auStack_124 == puVar2) {
            bVar18 = false;
          }
          else {
            bVar18 = **(int **)(puVar2 + 0x14) == 1;
          }
          if ((iStack_148 + -0xc != iVar11) &&
             (iVar6 = FUN_00a3795c(iStack_148 + -4,0xffffffff), iVar6 < 1)) {
            FUN_00a3796c(iStack_148 + -0xc,&iStack_12c);
          }
          if (bVar18) {
            func_0x00a37978(&iStack_144,iRam00764e78 + 0x764da4,&iStack_130);
            uVar9 = func_0x00676ddc(&iStack_128,&iStack_144);
            func_0x00a37a18(&iStack_160,uVar9);
            if ((iStack_144 + -0xc != iVar11) &&
               (iVar6 = FUN_00a3795c(iStack_144 + -4,0xffffffff), iVar6 < 1)) {
              FUN_00a3796c(iStack_144 + -0xc,&iStack_12c);
            }
          }
          func_0x00a37978(&iStack_140,iRam00764e7c + 0x764dce,&iStack_130);
          puVar2 = (undefined1 *)func_0x00676918(&iStack_128,&iStack_140);
          if (auStack_124 == puVar2) {
            bVar18 = false;
          }
          else {
            bVar18 = **(int **)(puVar2 + 0x14) == 1;
          }
          if ((iStack_140 + -0xc != iVar11) &&
             (iVar6 = FUN_00a3795c(iStack_140 + -4,0xffffffff), iVar6 < 1)) {
            FUN_00a3796c(iStack_140 + -0xc,&iStack_12c);
          }
          if (bVar18) {
            func_0x00a37978(&iStack_13c,iRam00764e80 + 0x764e0a,&iStack_130);
            uVar9 = func_0x00676ddc(&iStack_128,&iStack_13c);
            func_0x00a37a18(&iStack_15c,uVar9);
            if (iStack_13c + -0xc != iVar11) {
              func_0x00764238(iStack_13c + -0xc,&iStack_12c);
            }
          }
        }
        func_0x00a37990(&iStack_138,&iStack_168);
        func_0x00a37990(&iStack_134,&iStack_15c);
        func_0x00a37990(&iStack_130,&iStack_164);
        func_0x00a37990(&iStack_12c,&iStack_160);
        FUN_00762c20(param_1,uStack_180,&iStack_138,iStack_18c,&iStack_134,&iStack_130,&iStack_12c);
        if ((iStack_12c + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_12c + -0xc,&iStack_13c);
        }
        if ((iStack_130 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_130 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_130 + -0xc,&iStack_12c);
        }
        if ((iStack_134 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_134 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_134 + -0xc,&iStack_12c);
        }
        if ((iStack_138 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_138 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_138 + -0xc,&iStack_12c);
        }
        func_0x0163c89c(&iStack_128);
        if ((iStack_15c + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_15c + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_15c + -0xc,&iStack_12c);
        }
        if ((iStack_160 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_160 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_160 + -0xc,&iStack_12c);
        }
        if ((iStack_164 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_164 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_164 + -0xc,&iStack_12c);
        }
        if ((iStack_168 + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_168 + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_168 + -0xc,&iStack_12c);
        }
        if ((iStack_16c + -0xc != iVar11) &&
           (iVar6 = FUN_00a3795c(iStack_16c + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_16c + -0xc,&iStack_12c);
        }
      }
      else {
        func_0x00afe600(**(undefined4 **)(iVar6 + iRam007651fc),3);
        iVar11 = *(int *)(iVar6 + iRam00765200);
      }
      iVar1 = func_0x00a37b08(iVar1,param_1 + 0x9c);
      if (*(int *)(iVar1 + 0x18) != 0) {
        FUN_00a379c4();
      }
      iVar6 = *(int *)(iVar1 + 0x14) + -0xc;
      if ((iVar6 != iVar11) &&
         (iVar15 = FUN_00a3795c(*(int *)(iVar1 + 0x14) + -4,0xffffffff), iVar15 < 1)) {
        FUN_00a3796c(iVar6,&iStack_128);
      }
      iVar6 = *(int *)(iVar1 + 0x10) + -0xc;
      if ((iVar6 != iVar11) &&
         (iVar15 = FUN_00a3795c(*(int *)(iVar1 + 0x10) + -4,0xffffffff), iVar15 < 1)) {
        FUN_00a3796c(iVar6,&iStack_128);
      }
      FUN_00a379c4(iVar1);
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
    }
    else {
      if (iVar11 == 0) {
        if (param_2 == 0) {
          func_0x00ed0994(iVar15,0x210,2);
          func_0x00ed09b4(iRam007651ec + 0x764e94);
          piVar7 = *(int **)(iVar6 + iRam007651f0);
          iVar11 = *piVar7;
          if (iVar11 == 0) {
            return;
          }
          iVar13 = *(int *)(iVar1 + 0x18);
          uVar12 = 0;
          if (*(int *)(iVar1 + 0x1c) - iVar13 >> 2 != 0) {
            uVar14 = 0;
            iVar11 = iRam007651f4 + 0x764ebc;
            do {
              func_0x00ed0994(iVar15,uRam007651f8,2);
              func_0x00ed09b4(iVar11,*(undefined4 *)(uVar14 * 4 + *(int *)(iVar1 + 0x18)));
              iVar13 = *(int *)(iVar1 + 0x18);
              uVar14 = uVar14 + 1;
              uVar12 = *(int *)(iVar1 + 0x1c) - iVar13 >> 2;
            } while (uVar14 < uVar12);
            iVar11 = *piVar7;
          }
          func_0x00a37990(&iStack_12c,iVar17);
          func_0x00a37990(&iStack_128,param_3);
          func_0x00862adc(iVar11,iVar13,uVar12,1,&iStack_12c,&iStack_128);
        }
        else {
          func_0x00ed0994(iVar15,uRam00764e40,2);
          func_0x00ed09b4(iRam00764e44 + 0x764b90,param_2);
          iVar11 = *(int *)(iVar1 + 0x18);
          uVar9 = **(undefined4 **)(iVar6 + iRam00764e48);
          iVar15 = *(int *)(iVar1 + 0x1c);
          func_0x00a37990(&iStack_12c,iVar17);
          func_0x00a37978(&iStack_128,iRam00764e4c + 0x764bb4,&iStack_134);
          func_0x00862adc(uVar9,iVar11,iVar15 - iVar11 >> 2,1,&iStack_12c,&iStack_128);
        }
        iVar6 = *(int *)(iVar6 + iRam00764e50);
        if ((iStack_128 + -0xc != iVar6) &&
           (iVar15 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar15 < 1)) {
          FUN_00a3796c(iStack_128 + -0xc,&iStack_130);
        }
        if ((iStack_12c + -0xc != iVar6) &&
           (iVar6 = FUN_00a3795c(iStack_12c + -4,0xffffffff), iVar6 < 1)) {
          FUN_00a3796c(iStack_12c + -0xc,&iStack_128);
        }
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
      }
      else if (iVar11 == 1) {
        iVar15 = *(int *)(iVar1 + 0x18);
        if (3 < *(int *)(iVar1 + 0x1c) - iVar15) {
          piVar7 = *(int **)(iVar6 + iRam0076520c);
          iVar11 = *piVar7;
          if (iVar11 != 0) {
            iVar13 = 0;
            do {
              iVar15 = func_0x009ac804(iVar11,*(undefined4 *)(iVar13 * 4 + iVar15));
              if (iVar15 != 0) {
                func_0x00a37990(&iStack_128,iVar17);
                iVar11 = func_0x0075ac3c(param_1,0,&iStack_128,0);
                iVar8 = *(int *)(iVar6 + iRam00765200);
                iVar16 = iStack_128 + -0xc;
                if ((iVar16 != iVar8) &&
                   (iVar4 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar4 < 1)) {
                  FUN_00a3796c(iVar16,&iStack_12c);
                }
                if (iVar11 != 0) {
                  uVar9 = *(undefined4 *)(iVar11 + 0x20);
                  *(short *)(iVar1 + 0x24) = (short)uVar9;
                  iVar11 = *(int *)(*(int *)(iVar11 + 0xc) + -0xc);
                  func_0x00a37990(&iStack_128,param_3);
                  func_0x0095bd78(iVar15,iVar15 + 0x228,iVar11 != 0,&iStack_128,uVar9,0);
                  iVar11 = iStack_128 + -0xc;
                  if ((iVar11 != iVar8) &&
                     (iVar8 = FUN_00a3795c(iStack_128 + -4,0xffffffff), iVar8 < 1)) {
                    FUN_00a3796c(iVar11,&iStack_12c);
                  }
                  if (param_2 != 0) {
                    piVar3 = (int *)(**(code **)(**(int **)(iVar15 + 0x90) + 0xa4))();
                    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,iVar15 + 0x228);
                    if (piVar3 != (int *)0x0) {
                      pcVar10 = *(code **)(*piVar3 + 0x84);
                      uVar9 = func_0x0093eff8(iVar15);
                      (*pcVar10)(piVar3,uVar9);
                    }
                    *(undefined4 *)(iVar15 + 0x22c) = 0xffffffff;
                  }
                }
              }
              iVar15 = *(int *)(iVar1 + 0x18);
              iVar13 = iVar13 + 1;
            } while ((iVar13 < *(int *)(iVar1 + 0x1c) - iVar15 >> 2) &&
                    (iVar11 = *piVar7, iVar11 != 0));
          }
        }
        *(int *)(iVar1 + 0x1c) = iVar15;
      }
      if (param_2 != 0) {
        func_0x007653cc();
      }
    }
  }
  return;
}





static undefined4 auto_0075c824(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar1 = func_0x00759cd0(param_2);
  if (iVar1 == 0) {
    func_0x00a37978(param_1,iRam0075c8d4 + 0x75c89a,aiStack_2c);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0xb0);
    uVar3 = *(undefined4 *)(param_2 + 0xb4);
    func_0x00a37990(aiStack_2c,param_4);
    func_0x007592bc(param_1,iVar1,param_3,*(undefined4 *)(param_2 + 0xb8),uVar2,uVar3,aiStack_2c,
                    *(undefined4 *)(param_2 + 0xb8));
    if ((aiStack_2c[0] + -0xc != *(int *)(iRam0075c8d0 + 0x75c87c)) &&
       (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(aiStack_2c[0] + -0xc,auStack_30);
    }
  }
  return param_1;
}





static void auto_0075f51c(int param_1, int *param_2, int param_3){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_128 [65];
  
  iVar7 = iRam0075f868 + 0x75f532;
  if (**(int **)(iVar7 + iRam0075f86c) == 0) {
    uVar6 = uRam0075f878;
  }
  else {
    uVar6 = *(undefined4 *)(**(int **)(iVar7 + iRam0075f86c) + 0x68);
  }
  if (param_3 == 0) {
    if (*(int *)(*param_2 + -0xc) == 0) {
      iVar7 = *(int *)(iVar7 + iRam0075f870);
    }
    else {
      func_0x00a37990(aiStack_128,param_2);
      uVar5 = func_0x0075ac3c(param_1,0,aiStack_128,0);
      iVar1 = iRam0075f870;
      *(undefined4 *)(param_1 + 4) = uVar5;
      iVar7 = *(int *)(iVar7 + iVar1);
      if ((aiStack_128[0] + -0xc != iVar7) &&
         (iVar1 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c(aiStack_128[0] + -0xc,&iStack_12c);
      }
    }
  }
  else {
    iVar7 = *(int *)(iVar7 + iRam0075f870);
  }
  func_0x00a37978(&iStack_158,iRam0075f874 + 0x75f558,aiStack_128);
  if (*(int *)(param_1 + 0xb8) == 1) {
    func_0x00a379e8(&iStack_158,iRam0075f87c + 0x75f634,0x1a);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) goto code_r0x0075f56c;
  iVar1 = FUN_00a37a0c(0x94);
  func_0x00751e68();
  *(int *)(param_1 + 4) = iVar1;
  if (param_3 == 1) {
    func_0x0064240c(aiStack_128,0,0x100);
    func_0x00642448(aiStack_128,iRam0075fa44 + 0x75f8aa,*param_2);
    uVar6 = *(undefined4 *)(param_1 + 4);
    func_0x00a37978(&iStack_154,aiStack_128,&iStack_130);
    func_0x00a37990(&iStack_150,param_2);
    func_0x007563d0(uVar6,&iStack_154,&iStack_150,uRam0075fa48,0,0,0,0);
    if ((iStack_150 + -0xc != iVar7) &&
       (iVar1 = FUN_00a3795c(iStack_150 + -4,0xffffffff), iVar1 < 1)) {
      FUN_00a3796c(iStack_150 + -0xc,&iStack_12c);
    }
    if ((iStack_154 + -0xc == iVar7) ||
       (iVar1 = FUN_00a3795c(iStack_154 + -4,0xffffffff), 0 < iVar1)) {
code_r0x0075f764:
      iVar1 = *(int *)(param_1 + 4);
    }
    else {
      FUN_00a3796c(iStack_154 + -0xc,&iStack_12c);
      iVar1 = *(int *)(param_1 + 4);
    }
  }
  else if (param_3 == 2) {
    iVar3 = *(int *)(param_1 + 0xb0);
    iVar4 = *(int *)(param_1 + 0xb4);
    if ((0 < iVar4) || ((iVar4 == 0 && (iVar3 != 0)))) {
      func_0x0064240c(aiStack_128,0,0x100);
      func_0x00642448(aiStack_128,iRam0075f880 + 0x75f68c,iStack_158,*param_2,iVar3,iVar4,*param_2);
      uVar5 = *(undefined4 *)(param_1 + 4);
      func_0x00a37978(&iStack_14c,aiStack_128,&iStack_130);
      func_0x00a37990(&iStack_148,param_2);
      iVar1 = func_0x007563d0(uVar5,&iStack_14c,&iStack_148,uVar6,0,1,0,
                              *(undefined4 *)(param_1 + 0xb8));
      if (iStack_148 + -0xc != iVar7) {
        func_0x00759770(iStack_148 + -0xc,&iStack_12c);
      }
      if (iStack_14c + -0xc != iVar7) {
        func_0x00759770(iStack_14c + -0xc,&iStack_12c);
      }
      if (iVar1 == 0) {
        func_0x00642448(aiStack_128,iRam0075f884 + 0x75f6f4,*param_2);
        uVar5 = *(undefined4 *)(param_1 + 4);
        func_0x00a37978(&iStack_144,aiStack_128,&iStack_130);
        func_0x00a37990(&iStack_140,param_2);
        func_0x007563d0(uVar5,&iStack_144,&iStack_140,uVar6,0,1,0,0);
        if (iStack_140 + -0xc != iVar7) {
          func_0x00759770(iStack_140 + -0xc,&iStack_12c);
        }
        if (iStack_144 + -0xc != iVar7) {
          func_0x00759770(iStack_144 + -0xc,&iStack_12c);
        }
      }
      iVar1 = *(int *)(param_1 + 4);
      func_0x00a37978(&iStack_13c,iRam0075f888 + 0x75f74a,&iStack_130);
      func_0x00a37a18(iVar1 + 0xc,&iStack_13c);
      if (iStack_13c + -0xc == iVar7) goto code_r0x0075f764;
      func_0x00759770(iStack_13c + -0xc,&iStack_12c);
      iVar1 = *(int *)(param_1 + 4);
    }
  }
  else if (param_3 == 3) {
    iVar3 = *(int *)(param_1 + 0xb0);
    iVar4 = *(int *)(param_1 + 0xb4);
    if ((0 < iVar4) || ((iVar4 == 0 && (iVar3 != 0)))) {
      func_0x0064240c(aiStack_128,0,0x100);
      func_0x00642448(aiStack_128,iRam0075f88c + 0x75f7ac,iStack_158,*param_2,iVar3,iVar4,*param_2);
      uVar5 = *(undefined4 *)(param_1 + 4);
      func_0x00a37978(&iStack_138,aiStack_128);
      func_0x00a37990(&iStack_134,param_2);
      iVar1 = func_0x007563d0(uVar5,&iStack_138,&iStack_134,uVar6,0,1,0,
                              *(undefined4 *)(param_1 + 0xb8));
      if (iStack_134 + -0xc != iVar7) {
        func_0x00759770(iStack_134 + -0xc,&iStack_12c);
      }
      if (iStack_138 + -0xc != iVar7) {
        func_0x00759770(iStack_138 + -0xc,&iStack_12c);
      }
      if (iVar1 == 0) {
        func_0x00642448(aiStack_128,iRam0075f890 + 0x75f814,*param_2);
        uVar5 = *(undefined4 *)(param_1 + 4);
        func_0x00a37978(&iStack_130,aiStack_128,&iStack_138);
        func_0x00a37990(&iStack_12c,param_2);
        func_0x007563d0(uVar5,&iStack_130,&iStack_12c,uVar6,0,1,0,0);
        if (iStack_12c + -0xc != iVar7) {
          func_0x00759770(iStack_12c + -0xc,&iStack_134);
        }
        if (iStack_130 + -0xc != iVar7) {
          func_0x00759770(iStack_130 + -0xc,&iStack_12c);
        }
      }
      func_0x0074fa40(*(undefined4 *)(param_1 + 4));
      iVar1 = *(int *)(param_1 + 4);
    }
  }
  *(undefined1 *)(iVar1 + 0x24) = 1;
  piVar2 = *(int **)(param_1 + 0xc);
  if (*(int **)(param_1 + 0x10) == piVar2) {
    func_0x0075d53c(param_1 + 8,param_1 + 4);
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar1 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 0xc) = iVar3 + 4;
  }
code_r0x0075f56c:
  func_0x00751d10(iVar1,1);
  if ((iStack_158 + -0xc != iVar7) && (iVar7 = FUN_00a3795c(iStack_158 + -4,0xffffffff), iVar7 < 1))
  {
    FUN_00a3796c(iStack_158 + -0xc,aiStack_128);
  }
  return;
}





static void auto_00762388(int param_1){
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar4 = iRam007625a4 + 0x7623a0;
  if (*(int *)(param_1 + 0xc0) != 0) {
    func_0x00773d14();
  }
  iVar1 = *(int *)(param_1 + 0x10c) + 1;
  if (iVar1 < 0x14) {
    *(int *)(param_1 + 0x10c) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    FUN_00762018(param_1);
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(**(int **)(iVar4 + iRam007625a8) + 0xd4) == 0)) {
    piVar5 = *(int **)(iVar4 + iRam007625ac);
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x114) + 1;
      if (iVar2 < 200) {
        *(int *)(param_1 + 0x114) = iVar2;
      }
      else {
        *(undefined4 *)(param_1 + 0x114) = 0;
        if (((*(char *)(*(int *)(param_1 + 4) + 0x24) != '\0') &&
            (piVar6 = *(int **)(iVar1 + 0x90), piVar6 != (int *)0x0)) &&
           (iVar1 = (**(code **)(*piVar6 + 0xa4))(piVar6), iVar1 != 0)) {
          piVar6 = (int *)(**(code **)(*piVar6 + 0xa4))(piVar6);
          piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(piVar6,*piVar5 + 0x228);
          if (piVar6 != (int *)0x0) {
            iVar1 = *piVar5;
            iVar2 = iRam007625b0 + 0x762436;
            func_0x00a37978(&iStack_2c,iVar2,auStack_38);
            func_0x00a37978(&iStack_28,iVar2,auStack_34);
            FUN_0075fa50(&iStack_24,param_1,iVar1,0,&iStack_2c,&iStack_28,0xffffffff);
            iVar4 = *(int *)(iVar4 + iRam007625b4);
            iVar1 = iStack_24 + -0xc;
            if ((iVar1 != iVar4) && (iVar2 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar2 < 1)) {
              FUN_00a3796c(iVar1,auStack_30);
            }
            iVar1 = iStack_28 + -0xc;
            if ((iVar1 != iVar4) && (iVar2 = FUN_00a3795c(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
              FUN_00a3796c(iVar1,&iStack_24);
            }
            if ((iStack_2c + -0xc != iVar4) &&
               (iVar1 = FUN_00a3795c(iStack_2c + -4,0xffffffff), iVar1 < 1)) {
              FUN_00a3796c(iStack_2c + -0xc,&iStack_24);
            }
            func_0x00a37990(&iStack_28,*(int *)(param_1 + 4) + 0xc);
            pcVar3 = *(code **)(*piVar6 + 100);
            func_0x00a37990(&iStack_24,&iStack_28);
            (*pcVar3)(piVar6,&iStack_24);
            if ((iStack_24 + -0xc != iVar4) &&
               (iVar1 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar1 < 1)) {
              FUN_00a3796c(iStack_24 + -0xc,&iStack_2c);
            }
            if ((iStack_28 + -0xc != iVar4) &&
               (iVar4 = FUN_00a3795c(iStack_28 + -4,0xffffffff), iVar4 < 1)) {
              FUN_00a3796c(iStack_28 + -0xc,&iStack_24);
            }
          }
        }
      }
    }
  }
  return;
}





static void auto_0075b33c(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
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
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  undefined1 uStack00000000;
  undefined1 uStack00000114;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar8 = iRam0075b640;
  iVar9 = iRam0075b640 + 0x7fffffd8;
  iVar11 = iRam0075b640 + 0x7fffffd8;
  iVar3 = iRam0075b640 + 0x7fffffd8;
  iVar4 = iRam0075b640 + 0x7fffffd8;
  iVar5 = iRam0075b640 + 0x7fffffd8;
  iVar6 = iRam0075b640 + 0x7fffffd8;
  iVar7 = iRam0075b640 + 0x7fffffd8;
  iVar15 = iRam0075b644 + 0x75b358;
  piVar16 = *(int **)(iVar15 + iRam0075b648);
  if (*piVar16 != 0) {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0075b640 + 0x7fffffe8) = param_3;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0075b640 + 0x7fffffec) = param_4;
    puVar1 = &param_7 + iRam0075b640;
    *(int *)((intptr_t)aiStack_7ffffffc + iRam0075b640 + 0x7ffffff8) =
         (intptr_t)register0x00000054 + iRam0075b640 + 0x314;
    func_0x00a37978(puVar1,iRam0075b64c + 0x75b372,(intptr_t)register0x00000054 + iRam0075b640 + 0x314);
    if (*(int *)((intptr_t)register0x00000054 + iVar8 + 0x440) == 1) {
      func_0x00a379e8(puVar1,iRam0075b678 + 0x75b5b6,0x1a);
    }
    uVar12 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
    puVar1 = &param_10 + iVar8;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
    func_0x00642448(puVar1,iRam0075b650 + 0x75b394,*(undefined4 *)(&param_7 + iVar8));
    puVar13 = *(undefined4 **)(iVar15 + iRam0075b654);
    iVar9 = func_0x00ea5a2c(*puVar13,puVar1);
    if (iVar9 == 0) {
      func_0x00ea57b8(*puVar13,puVar1);
    }
    puVar2 = &uStack00000114 + iVar8;
    func_0x0064240c(puVar2,0,0x100);
    iVar9 = (intptr_t)register0x00000054 + iVar8 + 0x214;
    func_0x0064240c(iVar9,0,0x100);
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4) = &param_8 + iVar8;
    func_0x00a37990(&param_8 + iVar8,*(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x43c));
    iVar10 = func_0x0075ac3c(param_1,1,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4),1
                            );
    iVar17 = *(int *)(&param_8 + iVar8) + -0xc;
    *(int *)(&param_5 + iVar8) = iVar17;
    iVar15 = *(int *)(iVar15 + iRam0075b658);
    if ((iVar17 != iVar15) &&
       (iVar17 = FUN_00a3795c(*(int *)(&param_8 + iVar8) + -4,0xffffffff), iVar17 < 1)) {
      FUN_00a3796c(*(undefined4 *)(&param_5 + iVar8),
                   *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8));
    }
    if (iVar10 == 0) {
      iVar9 = *(int *)(&param_7 + iVar8) + -0xc;
      if ((iVar9 != iVar15) &&
         (iVar11 = FUN_00a3795c(*(int *)(&param_7 + iVar8) + -4,0xffffffff), iVar11 < 1)) {
        FUN_00a3796c(iVar9,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8));
      }
    }
    else {
      func_0x0064240c(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8),0,0x100);
      uVar12 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) =
           *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
      func_0x00642448((intptr_t)register0x00000054 + iVar8 + 0x314,iRam0075b65c + 0x75b436,
                      *(undefined4 *)(&param_7 + iVar8));
      uVar18 = func_0x0081345c(*piVar16,extraout_r1,
                               *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),
                               *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec));
      uVar12 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
      if ((intptr_t)uVar18 == 0) {
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3) =
             *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x440);
        func_0x0082585c(*piVar16,uVar12,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec));
        uVar12 = extraout_r1_00;
      }
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x440);
      func_0x0074f274(iVar10,uVar12,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec));
      iVar11 = func_0x0074e728(iVar10);
      uVar12 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) =
           *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
      if (iVar11 == 0) {
        uVar12 = *(undefined4 *)(&param_7 + iVar8);
        uVar14 = **(undefined4 **)((intptr_t)register0x00000054 + iVar8 + 0x43c);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar14;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8) = uVar14;
        func_0x00642448(puVar2,iRam0075b670 + 0x75b584,uVar12);
        uVar12 = **(undefined4 **)((intptr_t)register0x00000054 + iVar8 + 0x43c);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8) = uVar12;
        func_0x00642448(iVar9,iRam0075b674 + 0x75b598,uVar12);
      }
      else {
        func_0x00642448(puVar1,iRam0075b660 + 0x75b48a,*(undefined4 *)(&param_7 + iVar8));
        iVar11 = func_0x00ea5b8c(*puVar13,puVar1);
        if (iVar11 == 0) {
          func_0x00ea57b8(*puVar13,puVar1);
        }
        uVar12 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) =
             *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
        uVar12 = *(undefined4 *)(&param_7 + iVar8);
        uVar14 = **(undefined4 **)((intptr_t)register0x00000054 + iVar8 + 0x43c);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = uVar14;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8) = uVar14;
        func_0x00642448(puVar2,iRam0075b664 + 0x75b4b6,uVar12);
        uVar12 = **(undefined4 **)((intptr_t)register0x00000054 + iVar8 + 0x43c);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8) = uVar12;
        func_0x00642448(iVar9,iRam0075b668 + 0x75b4ce,uVar12);
      }
      uVar18 = func_0x00ea5b8c(*puVar13,puVar2);
      uVar12 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
      if ((intptr_t)uVar18 == 0) {
        func_0x00ea6074(*puVar13,iVar9,puVar2);
        iVar9 = *piVar16;
        func_0x00a37990(&param_9 + iVar8,*(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x43c));
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar7) = &param_9 + iVar8;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = 0;
        func_0x00819318(iVar9,extraout_r1_01,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec));
        iVar9 = *(int *)(&param_9 + iVar8) + -0xc;
        uVar12 = extraout_r1_02;
        if (iVar9 != iVar15) {
          uVar18 = FUN_00a3795c(*(int *)(&param_9 + iVar8) + -4,0xffffffff);
          uVar12 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
          if ((intptr_t)uVar18 < 1) {
            FUN_00a3796c(iVar9,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4));
            uVar12 = extraout_r1_03;
          }
        }
      }
      func_0x008131bc(*piVar16,uVar12,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe8),
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec));
      iVar9 = *(int *)(&param_7 + iVar8) + -0xc;
      if ((iVar9 != iVar15) &&
         (iVar11 = FUN_00a3795c(*(int *)(&param_7 + iVar8) + -4,0xffffffff), iVar11 < 1)) {
        FUN_00a3796c(iVar9,&param_9 + iVar8);
      }
    }
  }
  return;
}





static void auto_0075b67c(undefined4 param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18){
  undefined4 *puVar1;
  undefined1 *puVar2;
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
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  undefined1 uStack00000000;
  undefined1 uStack00000124;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar6 = iRam0075b9ec;
  iVar17 = iRam0075b9e8 + 0x75b692;
  iVar9 = iRam0075b9ec + 0x7fffffd8;
  iVar10 = iRam0075b9ec + 0x7fffffd8;
  iVar11 = iRam0075b9ec + 0x7fffffd8;
  iVar3 = iRam0075b9ec + 0x7fffffd8;
  iVar4 = iRam0075b9ec + 0x7fffffd8;
  iVar5 = iRam0075b9ec + 0x7fffffd8;
  piVar13 = *(int **)(iVar17 + iRam0075b9f0);
  *(int **)((intptr_t)aiStack_7ffffffc + iRam0075b9ec + 0x7ffffff8) = piVar13;
  iVar14 = *piVar13;
  *(int *)((intptr_t)aiStack_7ffffffc + iRam0075b9ec + 0x7fffffec) = iVar14;
  if (iVar14 == 0) {
    return;
  }
  if (**(int **)(iVar17 + iRam0075b9f4) == 0) {
    return;
  }
  *(undefined4 *)(&param_5 + iRam0075b9ec) = param_4;
  puVar1 = (undefined4 *)(&param_14 + iRam0075b9ec);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0075b9ec + 0x7ffffff4) = param_1;
  func_0x0064240c(puVar1,0,0x100);
  func_0x00642448(puVar1,iRam0075b9f8 + 0x75b6cc,*param_2);
  puVar12 = *(undefined4 **)(iVar17 + iRam0075b9fc);
  iVar14 = func_0x00ea5a2c(*puVar12,puVar1);
  if (iVar14 == 0) {
    func_0x00ea57b8(*puVar12,puVar1);
  }
  *(undefined1 **)(&param_6 + iVar6) = &uStack00000124 + iVar6;
  func_0x0064240c(&uStack00000124 + iVar6,0,0x100);
  iVar14 = (intptr_t)register0x00000054 + iVar6 + 0x224;
  iVar15 = (intptr_t)register0x00000054 + iVar6 + 0x424;
  func_0x0064240c(iVar14,0,0x100);
  func_0x00a37990(iVar15,param_3);
  uVar7 = func_0x0075ac3c(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4),1,iVar15,1);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = uVar7;
  iVar8 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424);
  iVar18 = iVar8 + -0xc;
  iVar17 = *(int *)(iVar17 + iRam0075ba00);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0) = iVar17;
  if ((iVar18 != iVar17) && (iVar17 = FUN_00a3795c(iVar8 + -4,0xffffffff), iVar17 < 1)) {
    FUN_00a3796c(iVar18,(intptr_t)register0x00000054 + iVar6 + 0x324);
  }
  if (*(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) == 0) {
    iVar17 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
    if (*(int *)(iVar17 + 0xb4) < 0) {
      return;
    }
    func_0x00a37990(iVar15,param_3);
    uVar7 = func_0x0075ac3c(iVar17,0,iVar15,1);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) = uVar7;
    iVar17 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
    if ((iVar17 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
       (iVar8 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff),
       iVar8 < 1)) {
      FUN_00a3796c(iVar17,(intptr_t)register0x00000054 + iVar6 + 0x324);
    }
    if (*(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec) == 0) {
      return;
    }
  }
  iVar17 = func_0x0074e728(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec));
  *(int *)(&param_7 + iVar6) = iVar17;
  if (iVar17 == 0) {
    func_0x00642448(iVar14,iRam0075ba04 + 0x75b756,*param_3);
  }
  else {
    func_0x00642448(iVar14,iRam0075ba14 + 0x75b822,*param_3);
  }
  uVar7 = **(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
  func_0x00a37990(iVar15,param_2);
  uVar20 = func_0x008130e4(uVar7,iVar15);
  *(int *)(&param_9 + iVar6) = (intptr_t)uVar20;
  iVar17 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424);
  iVar8 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0);
  iVar18 = iVar17 + -0xc;
  *(int *)(&param_8 + iVar6) = (intptr_t)((ulonglong)uVar20 >> 0x20);
  if ((iVar18 != iVar8) && (iVar17 = FUN_00a3795c(iVar17 + -4,0xffffffff), iVar17 < 1)) {
    FUN_00a3796c(iVar18,(intptr_t)register0x00000054 + iVar6 + 0x324);
  }
  iVar17 = func_0x00ea5b8c(*puVar12,iVar14);
  if (iVar17 == 0) {
    iVar17 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
    puVar19 = (undefined4 *)(iVar17 + 0xb0);
    if (*(int *)(iVar17 + 0xb4) < 0) {
      return;
    }
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = (intptr_t)register0x00000054 + iVar6 + 0x324;
    func_0x00a37978(iVar15,iRam0075ba08 + 0x75b7b6,(intptr_t)register0x00000054 + iVar6 + 0x324);
    if (*(int *)(iVar17 + 0xb8) == 1) {
      func_0x00a379e8(iVar15,iRam0075bc88 + 0x75bb26,0x1a);
    }
    if (*(int *)(&param_7 + iVar6) == 0) {
      uVar7 = *(undefined4 *)(iVar17 + 0xb4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) = *puVar19;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar7;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = *param_3;
      func_0x00642448(iVar14,iRam0075ba2c + 0x75b9a8,
                      *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x424));
    }
    else {
      uVar7 = *(undefined4 *)(iVar17 + 0xb4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) = *puVar19;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar7;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = *param_3;
      func_0x00642448(iVar14,iRam0075ba0c + 0x75b7e4,
                      *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x424));
    }
    iVar9 = func_0x00ea5b8c(*puVar12,iVar14);
    if (iVar9 == 0) {
      iVar9 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
      if (iVar9 == *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) {
        return;
      }
      iVar10 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff);
      if (iVar10 < 1) {
        FUN_00a3796c(iVar9,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4));
        return;
      }
      return;
    }
    uVar7 = *(undefined4 *)(iVar17 + 0xb4);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4) = *puVar19;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar7;
    func_0x00642448(puVar1,iRam0075bc84 + 0x75ba86,
                    *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x424));
    iVar9 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
    if ((iVar9 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
       (iVar11 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff),
       iVar11 < 1)) {
      FUN_00a3796c(iVar9,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4));
    }
  }
  else {
    uVar7 = *(undefined4 *)(iRam0075ba18 + 0x75b83e);
    uVar16 = *(undefined4 *)(iRam0075ba18 + 0x75b842);
    *puVar1 = *(undefined4 *)(iRam0075ba18 + 0x75b83a);
    *(undefined4 *)(&param_15 + iVar6) = uVar7;
    *(undefined4 *)(&param_16 + iVar6) = uVar16;
    *(undefined4 *)(&param_17 + iVar6) = *(undefined4 *)(iRam0075ba18 + 0x75b846);
    *(undefined2 *)(&param_18 + iVar6) = *(undefined2 *)(iRam0075ba18 + 0x75b84a);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = (intptr_t)register0x00000054 + iVar6 + 0x324;
  }
  func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4),
                  iRam0075ba1c + 0x75b852,*param_2);
  if (*(int *)(&param_5 + iVar6) == 0) {
    if (*(int *)(&param_8 + iVar6) < 0) {
      return;
    }
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) =
         **(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
    uVar7 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar3) = *(undefined4 *)(&param_5 + iVar6);
    func_0x0082585c(uVar7,extraout_r1,*(undefined4 *)(&param_9 + iVar6));
  }
  puVar2 = &param_13 + iVar6;
  func_0x00a37990(puVar2,param_2);
  func_0x00a37978(iVar15,puVar1,&param_11 + iVar6);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) = 0;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = *(undefined4 *)(&param_9 + iVar6);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = *(undefined4 *)(&param_8 + iVar6);
  func_0x0074f438(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffec),puVar2,iVar15,
                  *(undefined4 *)(&param_5 + iVar6));
  iVar9 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
  if ((iVar9 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
     (iVar10 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff),
     iVar10 < 1)) {
    FUN_00a3796c(iVar9,&param_12 + iVar6);
  }
  iVar9 = *(int *)(&param_13 + iVar6) + -0xc;
  if ((iVar9 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
     (iVar10 = FUN_00a3795c(*(int *)(&param_13 + iVar6) + -4,0xffffffff), iVar10 < 1)) {
    FUN_00a3796c(iVar9,iVar15);
  }
  if (*(int *)(&param_7 + iVar6) == 0) {
    func_0x00642448(*(undefined4 *)(&param_6 + iVar6),iRam0075ba30 + 0x75b9ba,*param_2,*param_3);
    func_0x00642448(iVar14,iRam0075ba34 + 0x75b9c4,puVar1,*param_3);
  }
  else {
    func_0x0064240c(iVar15,0,0x100);
    iVar10 = (intptr_t)register0x00000054 + iVar6 + 0x424;
    func_0x00642448(iVar10,iRam0075ba20 + 0x75b8d6,*param_2);
    iVar9 = func_0x00ea5a2c(*puVar12,iVar10);
    if (iVar9 == 0) {
      func_0x00ea57b8(*puVar12,iVar10);
    }
    func_0x00642448(*(undefined4 *)(&param_6 + iVar6),iRam0075ba24 + 0x75b8f6,*param_2,*param_3);
    func_0x00642448(iVar14,iRam0075ba28 + 0x75b902,puVar1,*param_3);
  }
  iVar9 = (intptr_t)register0x00000054 + iVar6 + 0x424;
  iVar10 = *(int *)(&param_5 + iVar6);
  if (iVar10 == 0) {
    uVar20 = func_0x00ea5b8c(*puVar12,*(undefined4 *)(&param_6 + iVar6));
    uVar7 = (uintptr_t)((ulonglong)uVar20 >> 0x20);
    if ((intptr_t)uVar20 == 0) {
      func_0x00ea6074(*puVar12,iVar14,*(undefined4 *)(&param_6 + iVar6));
      uVar16 = **(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
      func_0x00a37990(iVar9,param_3);
      uVar7 = *(undefined4 *)(&param_5 + iVar6);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar5) = iVar9;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = uVar7;
      func_0x00819318(uVar16,extraout_r1_00,*(undefined4 *)(&param_9 + iVar6),
                      *(undefined4 *)(&param_8 + iVar6));
      iVar9 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
      uVar7 = extraout_r1_01;
      if (iVar9 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) {
        func_0x00759770(iVar9,puVar2);
        uVar7 = extraout_r1_02;
      }
    }
    func_0x008131bc(**(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8),uVar7,
                    *(undefined4 *)(&param_9 + iVar6),*(undefined4 *)(&param_8 + iVar6));
  }
  else {
    func_0x00a37990(iVar9,param_3);
    FUN_007c0d0c(iVar10,2,iVar9,0);
    iVar10 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
    if ((iVar10 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
       (iVar11 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff),
       iVar11 < 1)) {
      FUN_00a3796c(iVar10,puVar2);
    }
    iVar10 = func_0x00ea5b8c(*puVar12,*(undefined4 *)(&param_6 + iVar6));
    if (iVar10 == 0) {
      func_0x00ea6074(*puVar12,iVar14,*(undefined4 *)(&param_6 + iVar6));
      func_0x00a37990(iVar9,param_3);
      FUN_007b20e4(*(undefined4 *)(&param_5 + iVar6),iVar9,0);
      iVar9 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -0xc;
      if ((iVar9 != *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff0)) &&
         (iVar10 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x424) + -4,0xffffffff),
         iVar10 < 1)) {
        FUN_00a3796c(iVar9,puVar2);
      }
    }
    func_0x007b226c(*(undefined4 *)(&param_5 + iVar6));
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00762990(int param_1, int *param_2, int param_3, int *param_4, int *param_5, int *param_6, int *param_7, uint *param_8, uint *param_9, uint *param_10){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_14c;
  int iStack_148;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int aiStack_128 [65];
  
  iVar7 = iRam00762c0c + 0x7629a4;
  if (*(int *)(*param_2 + -0xc) == 0) {
code_r0x00762a1e:
    uVar2 = 0;
  }
  else {
    iVar8 = param_1 + 0xc4;
    iVar1 = func_0x007343c8(iVar8);
    if (iVar1 == param_1 + 200) {
      iVar9 = param_1 + 0xdc;
      iVar1 = func_0x007343c8(iVar9,param_2);
      if (iVar1 == param_1 + 0xe0) {
        func_0x00a37990(aiStack_128,param_2);
        piVar3 = (int *)func_0x0075ce7c(param_1,aiStack_128,&iStack_14c,param_3,&iStack_148,0);
        if (aiStack_128[0] + -0xc != *(int *)(iVar7 + iRam00762c10)) {
          func_0x00759770(aiStack_128[0] + -0xc,auStack_144);
        }
        if (piVar3 != (int *)0x0) {
          piVar4 = (int *)FUN_00a37a0c(0x30);
          *piVar4 = 0;
          piVar4[3] = 0;
          piVar4[4] = 0;
          piVar4[5] = 0;
          piVar4[6] = 0;
          *(undefined1 *)(piVar4 + 9) = 0;
          piVar4[10] = 0;
          piVar4[7] = 0;
          piVar4[8] = 0;
          piVar4[0xb] = 1;
          *(undefined1 *)((intptr_t)piVar4 + 7) = 0xff;
          *(undefined1 *)(piVar4 + 1) = 0xff;
          *(undefined1 *)((intptr_t)piVar4 + 5) = 0xff;
          piVar4[2] = (intptr_t)piVar3;
          *(undefined1 *)((intptr_t)piVar4 + 6) = 0xff;
          iStack_140 = 1;
          iStack_13c = 1;
          uStack_138 = 1;
          uStack_134 = 1;
          (**(code **)(*piVar3 + 0x20))(piVar3,auStack_144);
          piVar4[4] = 1;
          piVar4[3] = 1;
          piVar4[5] = iStack_140 + -2;
          piVar4[6] = iStack_13c + -2;
          if (iStack_140 + -2 < 1) {
            piVar4[5] = 1;
          }
          if (iStack_13c + -2 < 1) {
            piVar4[6] = 1;
          }
          *(bool *)(piVar4 + 9) = param_3 == 0;
          iVar1 = 1;
          if (*piVar4 == 0) {
            func_0x00642448(aiStack_128,iRam00762c14 + 0x762b96,*param_2);
            puVar5 = *(undefined4 **)(iVar7 + iRam00762c18);
            piVar3 = (int *)*puVar5;
            iVar1 = (**(code **)(*piVar3 + 0x50))(piVar3,aiStack_128,piVar4[2],0,0,0);
            *piVar4 = iVar1;
            if (iVar1 == 0) {
              piVar6 = *(int **)**(undefined4 **)(iVar7 + iRam00762c1c);
              (**(code **)(*piVar6 + 8))(piVar6);
              piVar3 = (int *)*puVar5;
              iVar7 = (**(code **)(*piVar3 + 0x50))(piVar3,aiStack_128,piVar6,0,0,0);
              *piVar4 = iVar7;
            }
            iVar1 = piVar4[3];
          }
          *param_4 = iVar1;
          *param_5 = piVar4[4];
          *param_6 = piVar4[5];
          *param_7 = piVar4[6];
          *param_8 = (uintptr_t)*(byte *)((intptr_t)piVar4 + 6);
          *param_9 = (uintptr_t)*(byte *)((intptr_t)piVar4 + 5);
          *param_10 = (uintptr_t)*(byte *)(piVar4 + 1);
          if (0 < iStack_14c) {
            piVar3 = (int *)func_0x007628e0(param_1 + 0xf4,param_2);
            *piVar3 = iStack_14c;
            piVar3[1] = 100;
          }
          if (iStack_148 == 1) {
            puVar5 = (undefined4 *)func_0x00738f64(iVar8,param_2);
            *puVar5 = (undefined4)(uintptr_t)(piVar4);
            puVar5 = (undefined4 *)func_0x00738f64(iVar8,param_2);
            return *(undefined4 *)*puVar5;
          }
          puVar5 = (undefined4 *)func_0x00738f64(iVar9,param_2);
          *puVar5 = (undefined4)(uintptr_t)(piVar4);
          puVar5 = (undefined4 *)func_0x00738f64(iVar9,param_2);
          return *(undefined4 *)*puVar5;
        }
        goto code_r0x00762a1e;
      }
    }
    *param_4 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
    *param_5 = *(int *)(*(int *)(iVar1 + 0x14) + 0x10);
    *param_6 = *(int *)(*(int *)(iVar1 + 0x14) + 0x14);
    *param_7 = *(int *)(*(int *)(iVar1 + 0x14) + 0x18);
    *param_8 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 6);
    *param_9 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 5);
    *param_10 = (uintptr_t)*(byte *)(*(int *)(iVar1 + 0x14) + 4);
    uVar2 = **(undefined4 **)(iVar1 + 0x14);
  }
  return uVar2;
}





static void auto_0075a73c(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, short param_5, short param_6, short param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11){
  int iVar1;
  int iVar2;
  undefined1 auStack_5c [4];
  int iStack_58;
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
  
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    iVar1 = func_0x00cd5d38(*param_1);
    if (iVar1 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0x3f800000;
      func_0x00e5b780(&uStack_38,param_9,param_8,param_10);
      uStack_48 = uStack_38;
      uStack_44 = uStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_54 = FUN_00a379d0((intptr_t)param_5);
      uStack_50 = FUN_00a379d0((intptr_t)param_6);
      uStack_4c = FUN_00a379d0((intptr_t)param_7);
      uStack_38 = param_11;
      uStack_34 = param_11;
      uStack_30 = param_11;
      iStack_58 = FUN_00ea7038(*param_3,0xffffffff);
      func_0x00ec35cc(iVar1,param_2,&iStack_58,param_4,&uStack_54,&uStack_48,&uStack_38);
      FUN_00ea7180(iStack_58);
      iVar1 = param_1[1];
      func_0x00a37990(&iStack_58,param_3);
      func_0x00756cd8(iVar1,param_2,&iStack_58,param_4,(intptr_t)param_5,(intptr_t)param_6,(intptr_t)param_7,
                      &uStack_48,param_11);
      iVar1 = iStack_58 + -0xc;
      if ((iVar1 != *(int *)(iRam0075a880 + 0x75a830)) &&
         (iVar2 = FUN_00a3795c(iStack_58 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar1,auStack_5c);
      }
    }
  }
  return;
}





static void auto_0075e66c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined4 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 uStack00000000;
  undefined1 uStack0000006c;
  undefined1 uStack00000070;
  undefined1 uStack00000074;
  undefined1 uStack00000078;
  undefined1 uStack0000007c;
  undefined1 uStack00000080;
  undefined1 uStack00000084;
  undefined1 uStack00000184;
  int aiStack_7ffffffc [536870902];
  
  iVar9 = iRam0075e784;
  iVar10 = iRam0075e784 + 0x7fffffd8;
  iVar14 = iRam0075e784 + 0x7fffffd8;
  iVar6 = iRam0075e784 + 0x7fffffd8;
  iVar7 = iRam0075e784 + 0x7fffffd8;
  iVar8 = iRam0075e784 + 0x7fffffd8;
  *(undefined4 *)(&param_8 + iRam0075e784) = param_3;
  *(undefined4 *)(&param_9 + iRam0075e784) = param_4;
  *(int *)((intptr_t)aiStack_7ffffffc + iRam0075e784 + 0x7ffffff8) = iRam0075e788 + 0x75e68c;
  FUN_0075e1f0();
  *(undefined4 *)(param_1 + 0xb0) = param_3;
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2b0);
  func_0x0075c430(param_1);
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4) = &uStack00000184 + iVar9;
  func_0x00a37978(&param_13 + iVar9,iRam0075e78c + 0x75e6b8,&uStack00000184 + iVar9);
  if (*(int *)((intptr_t)register0x00000054 + iVar9 + 0x2b0) == 1) {
    func_0x00a379e8(&param_13 + iVar9,iRam0075eb28 + 0x75eaf8,0x1a);
  }
  uVar13 = *(undefined4 *)(&param_9 + iVar9);
  puVar1 = &uStack00000084 + iVar9;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar10) = *(undefined4 *)(&param_8 + iVar9);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar13;
  func_0x00642448(puVar1,iRam0075e790 + 0x75e6d4,*(undefined4 *)(&param_13 + iVar9));
  puVar15 = *(undefined4 **)(*(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) + iRam0075e794);
  iVar10 = func_0x00ea5b8c(*puVar15,puVar1);
  if (iVar10 == 0) {
    func_0x00ea57b8(*puVar15,puVar1);
  }
  uVar13 = *(undefined4 *)(&param_9 + iVar9);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar14) = *(undefined4 *)(&param_8 + iVar9);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar13;
  func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),
                  iRam0075e798 + 0x75e702,*(undefined4 *)(&param_13 + iVar9));
  *(undefined1 **)(&param_11 + iVar9) = &param_26 + iVar9;
  iVar10 = *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8);
  uVar13 = *puVar15;
  iVar14 = *(int *)(iVar10 + iRam0075e79c);
  *(int *)(&param_27 + iVar9) = iVar14 + 0xc;
  *(int *)(&param_28 + iVar9) = iVar14 + 0xc;
  iVar10 = *(int *)(iVar10 + iRam0075e7a0);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec) = iVar10;
  *(int *)(&param_26 + iVar9) = iVar10 + 8;
  *(undefined4 *)(&uStack0000006c + iVar9) = 0;
  *(undefined4 *)(&uStack00000070 + iVar9) = 0;
  *(undefined4 *)(&uStack00000074 + iVar9) = 0;
  *(undefined4 *)(&uStack00000078 + iVar9) = 0;
  *(undefined4 *)(&uStack0000007c + iVar9) = 0;
  *(undefined4 *)(&uStack00000080 + iVar9) = 0;
  uVar13 = func_0x00ea5998(uVar13);
  func_0x0072e548(&param_26 + iVar9,uVar13);
  uVar16 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4);
  uVar13 = func_0x00642430(uVar16);
  func_0x00a37b14(&param_28 + iVar9,uVar16,uVar13);
  iVar10 = *(int *)(&param_11 + iVar9);
  *(undefined4 *)(iVar10 + 0xc) = 1;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  func_0x00e956dc(iVar10,uVar16);
  piVar2 = (int *)(&param_14 + iVar9);
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec) = &param_15 + iVar9;
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0) = &param_16 + iVar9;
  puVar15 = *(undefined4 **)(&uStack00000078 + iVar9);
  piVar3 = (int *)(&param_23 + iVar9);
  uVar13 = extraout_r1;
  if (*(undefined4 **)(&uStack0000007c + iVar9) != puVar15) {
    do {
      while( true ) {
        func_0x00a37978(piVar2,*puVar15,piVar3);
        uVar13 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
        func_0x00a37978(uVar13,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff4),piVar3);
        uVar16 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0);
        func_0x0073df70(uVar16,iRam0075eb20 + 0x75e8ca,piVar2);
        piVar11 = (int *)func_0x00a379e8(uVar16,iRam0075eb24 + 0x75e8d4,4);
        *piVar3 = *piVar11;
        *piVar11 = iVar14 + 0xc;
        func_0x00a37bc0(uVar13,piVar3);
        iVar10 = *piVar3 + -0xc;
        if ((iVar10 != iVar14) && (iVar12 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar12 < 1)) {
          FUN_00a3796c(iVar10,&param_22 + iVar9);
        }
        iVar10 = **(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff0);
        iVar12 = iVar10 + -0xc;
        if ((iVar12 != iVar14) && (iVar10 = FUN_00a3795c(iVar10 + -4,0xffffffff), iVar10 < 1)) {
          FUN_00a3796c(iVar12,piVar3);
        }
        uVar13 = FUN_00a37a0c(0x94);
        func_0x00751e68();
        piVar11 = (int *)(&param_18 + iVar9);
        uVar16 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
        *(undefined4 *)(&param_17 + iVar9) = uVar13;
        func_0x00a37990(piVar11,uVar16);
        piVar4 = (int *)(&param_19 + iVar9);
        func_0x00a37990(piVar4,piVar2);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) =
             *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2b0);
        uVar17 = func_0x007563d0(uVar13,piVar11,piVar4,
                                 *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2ac));
        uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
        iVar10 = *piVar4 + -0xc;
        if (iVar10 != iVar14) {
          uVar18 = FUN_00a3795c(*piVar4 + -4,0xffffffff);
          uVar13 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
          if ((intptr_t)uVar18 < 1) {
            FUN_00a3796c(iVar10,piVar3);
            uVar13 = extraout_r1_05;
          }
        }
        iVar10 = *piVar11 + -0xc;
        if (iVar10 != iVar14) {
          uVar18 = FUN_00a3795c(*piVar11 + -4,0xffffffff);
          uVar13 = (uintptr_t)((ulonglong)uVar18 >> 0x20);
          if ((intptr_t)uVar18 < 1) {
            FUN_00a3796c(iVar10,piVar3);
            uVar13 = extraout_r1_04;
          }
        }
        if ((intptr_t)uVar17 == 0) break;
        piVar11 = *(int **)(param_1 + 0xc);
        if (piVar11 == *(int **)(param_1 + 0x10)) {
          func_0x0075d53c(param_1 + 8,&param_17 + iVar9);
          iVar12 = *(int *)(&param_17 + iVar9);
        }
        else {
          iVar12 = *(int *)(&param_17 + iVar9);
          iVar10 = 0;
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar12;
            iVar12 = *(int *)(&param_17 + iVar9);
            iVar10 = *(int *)(param_1 + 0xc);
          }
          *(int *)(param_1 + 0xc) = iVar10 + 4;
        }
        uVar13 = **(undefined4 **)
                   (*(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) + iRam0075eb18);
        func_0x00a37990(piVar3,iVar12 + 0xc);
        uVar17 = func_0x00745894(uVar13,piVar3,0);
        uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
        piVar11 = (int *)uVar17;
        iVar10 = *piVar3 + -0xc;
        if (iVar10 != iVar14) {
          uVar17 = FUN_00a3795c(*piVar3 + -4,0xffffffff);
          uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
          if ((intptr_t)uVar17 < 1) {
            FUN_00a3796c(iVar10,&param_22 + iVar9);
            uVar13 = extraout_r1_06;
          }
        }
        if ((piVar11 != (int *)0x0) &&
           (iVar10 = *piVar11, *(int *)(&param_6 + iVar9) = iVar10, 0 < iVar10)) {
          piVar4 = (int *)(&param_22 + iVar9);
          *(undefined4 *)(&param_7 + iVar9) =
               **(undefined4 **)
                 (*(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7ffffff8) + iRam0075eb1c);
          *(int *)(&param_10 + iVar9) = piVar11[4];
          func_0x00a37990(piVar4,piVar2);
          piVar5 = (int *)(&param_20 + iVar9);
          func_0x00a37990(piVar5,*(undefined4 *)(&param_17 + iVar9));
          *(undefined1 **)(&param_5 + iVar9) = &param_21 + iVar9;
          func_0x00a37990(&param_21 + iVar9,*(int *)(&param_17 + iVar9) + 8);
          uVar13 = *(undefined4 *)(&param_5 + iVar9);
          *piVar3 = 0;
          *(undefined4 *)(&param_24 + iVar9) = 0;
          *(undefined4 *)(&param_25 + iVar9) = 0;
          *(int **)((intptr_t)aiStack_7ffffffc + iVar6) = piVar5;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) = uVar13;
          *(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe0) = piVar3;
          uVar13 = *(undefined4 *)(&param_7 + iVar9);
          uVar16 = *(undefined4 *)(&param_6 + iVar9);
          *(int *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffe4) = (intptr_t)(short)piVar11[5];
          func_0x00aef328(uVar13,uVar16,*(undefined4 *)(&param_10 + iVar9),piVar4);
          iVar10 = **(int **)(&param_5 + iVar9) + -0xc;
          uVar13 = extraout_r1_00;
          if (iVar10 != iVar14) {
            uVar17 = FUN_00a3795c(**(int **)(&param_5 + iVar9) + -4,0xffffffff);
            uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
            if ((intptr_t)uVar17 < 1) {
              FUN_00a3796c(iVar10,piVar3);
              uVar13 = extraout_r1_09;
            }
          }
          iVar10 = *piVar5 + -0xc;
          if (iVar10 != iVar14) {
            uVar17 = FUN_00a3795c(*piVar5 + -4,0xffffffff);
            uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
            if ((intptr_t)uVar17 < 1) {
              FUN_00a3796c(iVar10,piVar3);
              uVar13 = extraout_r1_08;
            }
          }
          iVar10 = *piVar4 + -0xc;
          if (iVar10 != iVar14) {
            uVar17 = FUN_00a3795c(*piVar4 + -4,0xffffffff);
            uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
            if ((intptr_t)uVar17 < 1) {
              FUN_00a3796c(iVar10,piVar3);
              uVar13 = extraout_r1_07;
            }
          }
        }
code_r0x0075e880:
        iVar10 = **(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
        iVar12 = iVar10 + -0xc;
        if (iVar12 == iVar14) goto code_r0x0075e88e;
code_r0x0075e98e:
        uVar17 = FUN_00a3795c(iVar10 + -4,0xffffffff);
        uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
        if (0 < (intptr_t)uVar17) goto code_r0x0075e88e;
        FUN_00a3796c(iVar12,piVar3);
        iVar10 = *piVar2;
        iVar12 = iVar10 + -0xc;
        uVar13 = extraout_r1_02;
        if (iVar12 != iVar14) goto code_r0x0075e9b4;
code_r0x0075e89c:
        puVar15 = puVar15 + 1;
        if (*(undefined4 **)(&uStack0000007c + iVar9) == puVar15) goto code_r0x0075e9d6;
      }
      iVar10 = *(int *)(&param_17 + iVar9);
      if (iVar10 == 0) goto code_r0x0075e880;
      func_0x007522e0(iVar10);
      FUN_00a379c4(iVar10);
      piVar11 = *(int **)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffec);
      *(undefined4 *)(&param_17 + iVar9) = 0;
      iVar10 = *piVar11;
      iVar12 = iVar10 + -0xc;
      uVar13 = extraout_r1_01;
      if (iVar12 != iVar14) goto code_r0x0075e98e;
code_r0x0075e88e:
      iVar10 = *piVar2;
      iVar12 = iVar10 + -0xc;
      if (iVar12 == iVar14) goto code_r0x0075e89c;
code_r0x0075e9b4:
      uVar17 = FUN_00a3795c(iVar10 + -4,0xffffffff);
      uVar13 = (uintptr_t)((ulonglong)uVar17 >> 0x20);
      if (0 < (intptr_t)uVar17) goto code_r0x0075e89c;
      FUN_00a3796c(iVar12,piVar3);
      puVar15 = puVar15 + 1;
      uVar13 = extraout_r1_03;
    } while (*(undefined4 **)(&uStack0000007c + iVar9) != puVar15);
  }
code_r0x0075e9d6:
  iVar10 = *(int *)(param_1 + 0xc0);
  if (iVar10 != 0) {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2ac);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9 + 0x7fffffdc) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar9 + 0x2b0);
    func_0x00771a70(iVar10,uVar13,*(undefined4 *)(&param_8 + iVar9),
                    *(undefined4 *)(&param_9 + iVar9));
  }
  func_0x00671678(*(undefined4 *)(&param_11 + iVar9));
  iVar10 = *(int *)(&param_13 + iVar9) + -0xc;
  if ((iVar10 != iVar14) &&
     (iVar14 = FUN_00a3795c(*(int *)(&param_13 + iVar9) + -4,0xffffffff), iVar14 < 1)) {
    FUN_00a3796c(iVar10,&param_23 + iVar9);
  }
  return;
}





static void auto_0075ca28(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28){
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined1 uStack00000000;
  undefined1 uStack0000015c;
  int aiStack_7ffffffc [536870902];
  
  iVar14 = iRam0075cd88;
  iVar8 = iRam0075cd80;
  iVar9 = iRam0075cd80 + 0x7fffffd8;
  iVar11 = iRam0075cd80 + 0x7fffffd8;
  iVar13 = iRam0075cd80 + 0x7fffffd8;
  iVar6 = iRam0075cd80 + 0x7fffffd8;
  iVar7 = iRam0075cd80 + 0x7fffffd8;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0075cd80 + 0x7ffffff8) = param_3;
  *(undefined4 *)(&param_5 + iRam0075cd80) = param_4;
  puVar1 = &param_8 + iRam0075cd80;
  *(undefined4 *)(&param_6 + iRam0075cd80) = param_1;
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iRam0075cd80 + 0x7ffffff4) =
       &uStack0000015c + iRam0075cd80;
  func_0x00a37978(puVar1,iRam0075cd84 + 0x75ca4e,&uStack0000015c + iRam0075cd80);
  iVar14 = iVar14 + 0x75ca58;
  if (*(int *)((intptr_t)register0x00000054 + iVar8 + 0x290) == 1) {
    func_0x00a379e8(puVar1,iRam0075cda8 + 0x75cd78,0x1a);
  }
  uVar12 = *(undefined4 *)(&param_5 + iVar8);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) =
       *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
  func_0x00642448(&param_28 + iVar8,iRam0075cd8c + 0x75ca6e,*(undefined4 *)(&param_8 + iVar8));
  iVar9 = func_0x0067cd0c(&param_28 + iVar8);
  if (iVar9 == 0) {
    iVar11 = *(int *)(&param_8 + iVar8);
    iVar9 = *(int *)(iVar14 + iRam0075cd90);
    iVar13 = iVar11 + -0xc;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec) = iVar9;
    if ((iVar13 != iVar9) && (iVar9 = FUN_00a3795c(iVar11 + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar13,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4));
    }
  }
  else {
    uVar15 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4);
    uVar12 = *(undefined4 *)(&param_5 + iVar8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) =
         *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = uVar12;
    func_0x00642448(uVar15,iRam0075cd94 + 0x75cab2,*(undefined4 *)(&param_8 + iVar8));
    puVar1 = &param_16 + iVar8;
    *(undefined1 **)(&param_7 + iVar8) = puVar1;
    iVar11 = *(int *)(iVar14 + iRam0075cd90);
    *(int *)(&param_17 + iVar8) = iVar11 + 0xc;
    *(int *)(&param_18 + iVar8) = iVar11 + 0xc;
    iVar9 = *(int *)(iVar14 + iRam0075cd98);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec) = iVar9;
    *(int *)(&param_16 + iVar8) = iVar9 + 8;
    *(undefined4 *)(&param_22 + iVar8) = 0;
    *(undefined4 *)(&param_23 + iVar8) = 0;
    *(undefined4 *)(&param_24 + iVar8) = 0;
    *(undefined4 *)(&param_25 + iVar8) = 0;
    *(undefined4 *)(&param_26 + iVar8) = 0;
    *(undefined4 *)(&param_27 + iVar8) = 0;
    uVar12 = func_0x00ea5998(**(undefined4 **)(iVar14 + iRam0075cd9c));
    func_0x0072e548(puVar1,uVar12);
    uVar12 = func_0x00642430(uVar15);
    func_0x00a37b14(&param_18 + iVar8,uVar15,uVar12);
    *(undefined4 *)(&param_19 + iVar8) = 1;
    *(undefined4 *)(&param_20 + iVar8) = 0;
    *(undefined4 *)(&param_21 + iVar8) = 0;
    func_0x00e956dc(puVar1,uVar15);
    piVar2 = (int *)(&param_9 + iVar8);
    piVar3 = (int *)(&param_10 + iVar8);
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec) = &param_11 + iVar8;
    puVar16 = *(undefined4 **)(&param_25 + iVar8);
    piVar4 = (int *)(&param_15 + iVar8);
    if (puVar16 != *(undefined4 **)(&param_26 + iVar8)) {
      do {
        while( true ) {
          func_0x00a37978(piVar2,*puVar16,piVar4);
          uVar12 = FUN_00a37a0c(0x94);
          func_0x00751e68();
          func_0x00a37978(piVar3,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff4),piVar4)
          ;
          uVar15 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
          func_0x0073df70(uVar15,iRam0075cda0 + 0x75cb8a,piVar2);
          piVar10 = (int *)func_0x00a379e8(uVar15,iRam0075cda4 + 0x75cb96,4);
          *piVar4 = *piVar10;
          *piVar10 = iVar11 + 0xc;
          func_0x00a37bc0(piVar3,piVar4);
          iVar9 = *piVar4 + -0xc;
          if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar4 + -4,0xffffffff), iVar14 < 1)) {
            FUN_00a3796c(iVar9,&param_14 + iVar8);
          }
          iVar9 = **(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffec);
          iVar14 = iVar9 + -0xc;
          if ((iVar14 != iVar11) && (iVar9 = FUN_00a3795c(iVar9 + -4,0xffffffff), iVar9 < 1)) {
            FUN_00a3796c(iVar14,piVar4);
          }
          piVar10 = (int *)(&param_12 + iVar8);
          func_0x00a37990(piVar10,piVar3);
          piVar5 = (int *)(&param_13 + iVar8);
          func_0x00a37990(piVar5,piVar2);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar13) = 0;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = 0;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = 0;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) =
               *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x290);
          uVar15 = func_0x007563d0(uVar12,piVar10,piVar5,
                                   *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x284));
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0) = uVar15;
          iVar9 = *piVar5 + -0xc;
          if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar5 + -4,0xffffffff), iVar14 < 1)) {
            FUN_00a3796c(iVar9,piVar4);
          }
          iVar9 = *piVar10 + -0xc;
          if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar10 + -4,0xffffffff), iVar14 < 1)) {
            FUN_00a3796c(iVar9,piVar4);
          }
          if (*(int *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff0) != 0) {
            piVar10 = (int *)(&param_14 + iVar8);
            func_0x00a37990(piVar10,*(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x28c));
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) =
                 *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x288);
            *(int **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) = piVar10;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) =
                 *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x290);
            func_0x0075424c(uVar12,extraout_r1,
                            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8),
                            *(undefined4 *)(&param_5 + iVar8));
            iVar9 = *piVar10 + -0xc;
            if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar10 + -4,0xffffffff), iVar14 < 1))
            {
              FUN_00a3796c(iVar9,piVar4);
            }
          }
          func_0x007522e0(uVar12);
          FUN_00a379c4(uVar12);
          iVar9 = *piVar3 + -0xc;
          if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar3 + -4,0xffffffff), iVar14 < 1)) {
            FUN_00a3796c(iVar9,piVar4);
          }
          iVar9 = *piVar2 + -0xc;
          if ((iVar9 != iVar11) && (iVar14 = FUN_00a3795c(*piVar2 + -4,0xffffffff), iVar14 < 1))
          break;
          puVar16 = puVar16 + 1;
          if (*(undefined4 **)(&param_26 + iVar8) == puVar16) goto code_r0x0075ccf4;
        }
        FUN_00a3796c(iVar9,piVar4);
        puVar16 = puVar16 + 1;
      } while (*(undefined4 **)(&param_26 + iVar8) != puVar16);
    }
code_r0x0075ccf4:
    iVar9 = *(int *)(*(int *)(&param_6 + iVar8) + 0xc0);
    if (iVar9 != 0) {
      func_0x00a37990(&param_15 + iVar8,*(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x28c));
      uVar12 = *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x284);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe0) = &param_15 + iVar8;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = uVar12;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffdc) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x288);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7fffffe4) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar8 + 0x290);
      func_0x00771544(iVar9,extraout_r1_00,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8 + 0x7ffffff8),
                      *(undefined4 *)(&param_5 + iVar8));
      iVar9 = *(int *)(&param_15 + iVar8) + -0xc;
      if ((iVar9 != iVar11) &&
         (iVar13 = FUN_00a3795c(*(int *)(&param_15 + iVar8) + -4,0xffffffff), iVar13 < 1)) {
        FUN_00a3796c(iVar9,&param_14 + iVar8);
      }
    }
    func_0x00671678(*(undefined4 *)(&param_7 + iVar8));
    iVar9 = *(int *)(&param_8 + iVar8) + -0xc;
    if ((iVar9 != iVar11) &&
       (iVar11 = FUN_00a3795c(*(int *)(&param_8 + iVar8) + -4,0xffffffff), iVar11 < 1)) {
      FUN_00a3796c(iVar9,&param_15 + iVar8);
    }
  }
  return;
}





static void auto_00762018(int param_1){
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int aiStack_128 [65];
  
  iVar9 = iRam0076236c + 0x76202e;
  bVar1 = false;
  iVar8 = param_1 + 0xf8;
  iVar5 = *(int *)(param_1 + 0x100);
  do {
    while( true ) {
      if (iVar5 == iVar8) {
        if (bVar1) {
          func_0x00afd720(**(undefined4 **)(iVar9 + iRam00762374),0xffffffff);
        }
        return;
      }
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
      iVar13 = iVar5 + 0x10;
      iStack_14c = 0;
      uStack_148 = 0;
      func_0x00a37990(aiStack_128,iVar13);
      piVar2 = (int *)func_0x0075ce7c(param_1,aiStack_128,&iStack_14c,0x65,&uStack_148,
                                      *(undefined4 *)(iVar5 + 0x14));
      iVar10 = *(int *)(iVar9 + iRam00762370);
      iVar12 = aiStack_128[0] + -0xc;
      if ((iVar12 != iVar10) && (iVar4 = FUN_00a3795c(aiStack_128[0] + -4,0xffffffff), iVar4 < 1)) {
        FUN_00a3796c(iVar12,auStack_144);
      }
      if (iStack_14c < *(int *)(iVar5 + 0x14)) break;
      if (*(int *)(iVar5 + 0x18) < 1) {
        iVar12 = FUN_00a37a00(iVar5);
        iVar5 = func_0x00a37b08(iVar5,iVar8);
        iVar13 = *(int *)(iVar5 + 0x10) + -0xc;
        if ((iVar13 != iVar10) &&
           (iVar10 = FUN_00a3795c(*(int *)(iVar5 + 0x10) + -4,0xffffffff), iVar10 < 1)) {
          FUN_00a3796c(iVar13,aiStack_128);
        }
        FUN_00a379c4(iVar5);
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
      }
      else {
        iVar12 = FUN_00a37a00(iVar5);
      }
      iVar5 = iVar12;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
    *(int *)(iVar5 + 0x14) = iStack_14c;
    iVar12 = func_0x007343c8(param_1 + 0xdc,iVar13);
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)FUN_00a37a0c(0x30);
      *piVar3 = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      *(undefined1 *)(piVar3 + 9) = 0;
      *(undefined1 *)((intptr_t)piVar3 + 7) = 0xff;
      *(undefined1 *)(piVar3 + 1) = 0xff;
      *(undefined1 *)((intptr_t)piVar3 + 5) = 0xff;
      *(undefined1 *)((intptr_t)piVar3 + 6) = 0xff;
      piVar3[0xb] = 1;
      piVar3[10] = 0;
      piVar3[7] = 0;
      piVar3[8] = 0;
      piVar3[2] = (intptr_t)piVar2;
      iStack_140 = 1;
      iStack_13c = 1;
      uStack_138 = 1;
      uStack_134 = 1;
      (**(code **)(*piVar2 + 0x20))(piVar2,auStack_144);
      piVar3[4] = 1;
      piVar3[3] = 1;
      piVar3[5] = iStack_140 + -2;
      iVar4 = iStack_13c + -2;
      piVar3[6] = iVar4;
      if (iStack_140 + -2 < 1) {
        piVar3[5] = 1;
        if (0 < iVar4) goto code_r0x00762156;
code_r0x00762280:
        piVar3[6] = 1;
        if (param_1 + 0xe0 != iVar12) goto code_r0x00762162;
code_r0x00762290:
        *(undefined1 *)(piVar3 + 9) = 0;
        iVar12 = *piVar3;
      }
      else {
        if (iVar4 < 1) goto code_r0x00762280;
code_r0x00762156:
        if (param_1 + 0xe0 == iVar12) goto code_r0x00762290;
code_r0x00762162:
        *(undefined1 *)(piVar3 + 9) = *(undefined1 *)(*(int *)(iVar12 + 0x14) + 0x24);
        puVar11 = *(undefined4 **)(iVar12 + 0x14);
        if ((int *)puVar11[2] != (int *)0x0) {
          (**(code **)(*(int *)puVar11[2] + 4))();
          puVar11 = *(undefined4 **)(iVar12 + 0x14);
        }
        (**(code **)(*(int *)**(undefined4 **)(iVar9 + iRam00762378) + 0x5c))
                  ((int *)**(undefined4 **)(iVar9 + iRam00762378),*puVar11);
        if (*(int *)(iVar12 + 0x14) != 0) {
          FUN_00a379c4();
          *(undefined4 *)(iVar12 + 0x14) = 0;
        }
        iVar12 = func_0x00a37b08(iVar12,param_1 + 0xe0);
        iVar4 = *(int *)(iVar12 + 0x10) + -0xc;
        if ((iVar4 != iVar10) &&
           (iVar7 = FUN_00a3795c(*(int *)(iVar12 + 0x10) + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c(iVar4,aiStack_128);
        }
        FUN_00a379c4(iVar12);
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -1;
        iVar12 = *piVar3;
      }
      if (iVar12 == 0) {
        func_0x00642448(aiStack_128,iRam0076237c + 0x7622a2,*(undefined4 *)(iVar5 + 0x10));
        puVar11 = *(undefined4 **)(iVar9 + iRam00762378);
        piVar2 = (int *)*puVar11;
        iVar12 = (**(code **)(*piVar2 + 0x50))(piVar2,aiStack_128,piVar3[2],0,0,0);
        *piVar3 = iVar12;
        if (iVar12 == 0) {
          piVar2 = *(int **)**(undefined4 **)(iVar9 + iRam00762380);
          if (*(code **)(*piVar2 + 8) == *(code **)(iVar9 + iRam00762384)) {
            func_0x00a37e30(piVar2 + 1,1);
          }
          else {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          piVar6 = (int *)*puVar11;
          iVar12 = (**(code **)(*piVar6 + 0x50))(piVar6,aiStack_128,piVar2,0,0,0);
          *piVar3 = iVar12;
        }
      }
      puVar11 = (undefined4 *)func_0x00738f64(param_1 + 0xdc,iVar13);
      bVar1 = true;
      *puVar11 = (undefined4)(uintptr_t)(piVar3);
    }
    if ((iStack_14c < 1) || (*(int *)(iVar5 + 0x18) < 1)) {
      iVar12 = FUN_00a37a00(iVar5);
      iVar5 = func_0x00a37b08(iVar5,iVar8);
      iVar13 = *(int *)(iVar5 + 0x10) + -0xc;
      if ((iVar13 != iVar10) &&
         (iVar10 = FUN_00a3795c(*(int *)(iVar5 + 0x10) + -4,0xffffffff), iVar10 < 1)) {
        FUN_00a3796c(iVar13,aiStack_128);
      }
      FUN_00a379c4(iVar5);
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
      iVar5 = iVar12;
    }
    else {
      iVar5 = FUN_00a37a00(iVar5);
    }
  } while( true );
}





static void auto_00767314(int param_1, int *param_2, int param_3, undefined2 param_4, int *param_5){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piStack_c4;
  int *piStack_b8;
  undefined1 auStack_b0 [4];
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
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *apiStack_68 [2];
  code *pcStack_60;
  int iStack_5c;
  int *apiStack_58 [2];
  code *pcStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam00767670 + 0x767334;
  func_0x00ed0994(iRam00767674 + 0x767338,0x57,2);
  func_0x00ed09b4(iRam00767678 + 0x767346);
  piVar8 = *(int **)(iVar7 + iRam0076767c);
  if (*piVar8 == 0) {
    return;
  }
  piStack_c4 = &iStack_ac;
  func_0x00a37978(piStack_c4,iRam00767680 + 0x767366,&piStack_48);
  iVar1 = func_0x00a37b6c(param_2,iRam00767688 + 0x76737a,0,5);
  if (iVar1 == -1) {
    piStack_48 = (int *)0x0;
    uStack_44 = 0;
    pcStack_40 = (code *)0x0;
    iStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uVar3 = func_0x0064249c(0);
    func_0x00642448(&piStack_48,iRam00767698 + 0x767534,uVar3);
    uVar3 = func_0x00642430(&piStack_48);
    func_0x00a37b14(piStack_c4,&piStack_48,uVar3,*(undefined4 *)(iVar7 + iRam00767684));
    piVar9 = *(int **)(iVar7 + iRam00767684);
code_r0x007673ce:
    if (param_3 == 1) {
      func_0x00a37a18(param_1 + 0x6c,piStack_c4);
      func_0x0073df70(&iStack_a4,iRam0076769c + 0x767572,piStack_c4);
      piVar4 = (int *)func_0x00a379e8(&iStack_a4,iRam007676a0 + 0x76757e,4);
      iVar1 = *piVar4;
      *piVar4 = (intptr_t)(piVar9 + 3);
      if (((int *)(iStack_a4 + -0xc) != piVar9) &&
         (iVar6 = FUN_00a3795c(iStack_a4 + -4,0xffffffff), iVar6 < 1)) {
        FUN_00a3796c((int *)(iStack_a4 + -0xc),&piStack_48);
      }
      *(undefined2 *)(param_1 + 0x70) = param_4;
      iVar6 = func_0x00ea5ac8(**(undefined4 **)(iVar7 + iRam00767694),iVar1);
      if (iVar6 == 0) {
        func_0x00afe624(**(undefined4 **)(iVar7 + iRam007676a4),2);
        iVar7 = *piVar8;
        func_0x00a37990(&iStack_9c,param_2);
        func_0x00a37978(&iStack_98,iVar1,&iStack_6c);
        func_0x00a37978(&iStack_94,iRam007676a8 + 0x7675f0,apiStack_58);
        pcStack_60 = (code *)0x0;
        apiStack_68[0] = (int *)FUN_00a37a0c(4);
        iStack_5c = iRam007676ac;
        *apiStack_68[0] = param_1;
        iStack_5c = iStack_5c + 0x76760c;
        pcStack_60 = (code *)(iRam007676b0 + 0x767616);
        func_0x0086288c(iVar7,&iStack_9c,&iStack_98,1,&iStack_94,apiStack_68);
        if (pcStack_60 != (code *)0x0) {
          (*pcStack_60)(apiStack_68,apiStack_68,3);
        }
        if (((int *)(iStack_94 + -0xc) != piVar9) &&
           (iVar7 = FUN_00a3795c(iStack_94 + -4,0xffffffff), iVar7 < 1)) {
          FUN_00a3796c((int *)(iStack_94 + -0xc),&piStack_48);
        }
        iStack_78 = iStack_9c;
        if (((int *)(iStack_98 + -0xc) != piVar9) &&
           (iVar7 = FUN_00a3795c(iStack_98 + -4,0xffffffff), iStack_78 = iStack_9c, iVar7 < 1)) {
          FUN_00a3796c((int *)(iStack_98 + -0xc),&piStack_48);
          iStack_78 = iStack_9c;
        }
      }
      else {
        func_0x00a37978(&iStack_a0,iRam00767a50 + 0x767858,apiStack_58);
        FUN_00765b4c(param_1,0,&iStack_a0,1);
        iStack_78 = iStack_a0;
      }
joined_r0x007674bc:
      if (((int *)(iStack_78 + -0xc) != piVar9) &&
         (iVar7 = FUN_00a3795c(iStack_78 + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c((int *)(iStack_78 + -0xc),&piStack_48);
      }
      if (((int *)(iVar1 + -0xc) != piVar9) &&
         (iVar7 = FUN_00a3795c(iVar1 + -4,0xffffffff), iVar7 < 1)) {
        FUN_00a3796c((int *)(iVar1 + -0xc),&piStack_48);
      }
      goto code_r0x007674ca;
    }
    if (param_3 != 2) {
      if (param_3 == 0) {
        iVar1 = *(int *)(param_1 + 0x48);
        iVar10 = *(int *)(param_1 + 0x40);
        iVar6 = *(int *)(param_1 + 0x50);
        piStack_b8 = (int *)(*(int *)(param_1 + 0x4c) + 4);
        while (iVar6 != iVar10) {
          while( true ) {
            if ((*(int *)(*(int *)(iVar10 + 0x18) + -0xc) == *(int *)(*param_5 + -0xc)) &&
               (iVar2 = func_0x006423b8(), iVar2 == 0)) {
              func_0x00a37a18(iVar10 + 0xc,piStack_c4);
              func_0x00a37a18(iVar10 + 8,param_2);
              *(undefined4 *)(iVar10 + 4) = 2;
              *(undefined2 *)(iVar10 + 0x10) = param_4;
              func_0x00a37a18(iVar10 + 0x14,param_5);
              func_0x0073df70(&iStack_7c,iRam0076768c + 0x767462,piStack_c4);
              piVar4 = (int *)func_0x00a379e8(&iStack_7c,iRam00767690 + 0x76746e,4);
              iVar1 = *piVar4;
              *piVar4 = (intptr_t)(piVar9 + 3);
              if (((int *)(iStack_7c + -0xc) != piVar9) &&
                 (iVar6 = FUN_00a3795c(iStack_7c + -4,0xffffffff), iVar6 < 1)) {
                FUN_00a3796c((int *)(iStack_7c + -0xc),&piStack_48);
              }
              iVar7 = func_0x00ea5ac8(**(undefined4 **)(iVar7 + iRam00767694),iVar1);
              if (iVar7 == 0) {
                iVar7 = *piVar8;
                func_0x00a37990(&iStack_74,param_2);
                func_0x00a37978(&iStack_70,iVar1,apiStack_68);
                func_0x00a37990(&iStack_6c,param_5);
                pcStack_40 = (code *)0x0;
                piStack_48 = (int *)FUN_00a37a0c(4);
                iStack_3c = iRam00767a48;
                *piStack_48 = param_1;
                iStack_3c = iStack_3c + 0x767808;
                pcStack_40 = (code *)(iRam00767a4c + 0x767812);
                func_0x0086288c(iVar7,&iStack_74,&iStack_70,0,&iStack_6c,&piStack_48);
                if (pcStack_40 != (code *)0x0) {
                  (*pcStack_40)(&piStack_48,&piStack_48,3);
                }
                if (((int *)(iStack_6c + -0xc) != piVar9) &&
                   (iVar7 = FUN_00a3795c(iStack_6c + -4,0xffffffff), iVar7 < 1)) {
                  FUN_00a3796c((int *)(iStack_6c + -0xc),&piStack_48);
                }
                iStack_78 = iStack_74;
                if (((int *)(iStack_70 + -0xc) != piVar9) &&
                   (iVar7 = FUN_00a3795c(iStack_70 + -4,0xffffffff), iStack_78 = iStack_74,
                   iVar7 < 1)) {
                  FUN_00a3796c((int *)(iStack_70 + -0xc),&piStack_48);
                  iStack_78 = iStack_74;
                }
              }
              else {
                func_0x00a37990(&iStack_78,param_5);
                FUN_00765b4c(param_1,0,&iStack_78,0);
              }
              goto joined_r0x007674bc;
            }
            iVar10 = iVar10 + 0x20;
            if (iVar1 != iVar10) break;
            iVar10 = *piStack_b8;
            piStack_b8 = piStack_b8 + 1;
            iVar1 = iVar10 + 0x200;
            if (iVar6 == iVar10) goto code_r0x007674ca;
          }
        }
      }
      goto code_r0x007674ca;
    }
    iVar1 = func_0x0076485c(param_1 + 0x80,param_2);
    if (param_1 + 0x84 != iVar1) goto code_r0x007674ca;
    func_0x00764358(&piStack_48);
    func_0x00a37a18(&iStack_3c,piStack_c4);
    func_0x0073df70(&iStack_90,iRam00767a3c + 0x7676e6,piStack_c4);
    piVar4 = (int *)func_0x00a379e8(&iStack_90,iRam00767a40 + 0x7676f4,4);
    piStack_c4 = (int *)*piVar4;
    *piVar4 = (intptr_t)(piVar9 + 3);
    if ((int *)(iStack_90 + -0xc) != piVar9) {
      func_0x00764238((int *)(iStack_90 + -0xc),apiStack_58);
    }
    uStack_38 = CONCAT22(((uint16_t)((uint32_t)(uStack_38) >> (8*2))),param_4);
    func_0x00a37a18(&uStack_34,param_5);
    puVar5 = (undefined4 *)func_0x00765a9c(param_1 + 0x80,param_2);
    *puVar5 = (undefined4)(uintptr_t)(piStack_48);
    puVar5[1] = uStack_44;
    func_0x00a37a18(puVar5 + 2,&pcStack_40);
    func_0x00a37a18(puVar5 + 3,&iStack_3c);
    *(undefined2 *)(puVar5 + 4) = (undefined2)uStack_38;
    func_0x00a37a18(puVar5 + 5,&uStack_34);
    func_0x00a37a18(puVar5 + 6,&uStack_30);
    puVar5[7] = uStack_2c;
    iVar7 = func_0x00ea5ac8(**(undefined4 **)(iVar7 + iRam00767a44),piStack_c4);
    if (iVar7 == 0) {
      iVar7 = *piVar8;
      func_0x00a37990(&iStack_88,param_2);
      func_0x00a37978(&iStack_84,piStack_c4,&iStack_6c);
      func_0x00a37990(&iStack_80,param_2);
      pcStack_50 = (code *)0x0;
      apiStack_58[0] = (int *)FUN_00a37a0c(4);
      iStack_4c = iRam00767a54;
      *apiStack_58[0] = param_1;
      iStack_4c = iStack_4c + 0x767968;
      pcStack_50 = (code *)(iRam00767a58 + 0x767970);
      func_0x0086288c(iVar7,&iStack_88,&iStack_84,2,&iStack_80,apiStack_58);
      if (pcStack_50 != (code *)0x0) {
        (*pcStack_50)(apiStack_58,apiStack_58,3);
      }
      if ((int *)(iStack_80 + -0xc) != piVar9) {
        func_0x00764238((int *)(iStack_80 + -0xc),apiStack_58);
      }
      if ((int *)(iStack_84 + -0xc) != piVar9) {
        func_0x00764238((int *)(iStack_84 + -0xc),apiStack_58);
      }
      if ((int *)(iStack_88 + -0xc) != piVar9) {
        func_0x00764238((int *)(iStack_88 + -0xc),apiStack_58);
      }
    }
    else {
      func_0x00a37990(&iStack_8c,param_2);
      FUN_00765b4c(param_1,0,&iStack_8c,2);
      piVar8 = (int *)(iStack_8c + -0xc);
      if (piVar8 != piVar9) goto code_r0x007679e6;
    }
  }
  else {
    if (iVar1 + 5U <= *(uint *)(*param_2 + -0xc)) {
      func_0x00a37b30(&iStack_a8,param_2,iVar1 + 5U,0xffffffff);
      func_0x00a379f4(piStack_c4,&iStack_a8);
      piVar9 = *(int **)(iVar7 + iRam00767684);
      if (((int *)(iStack_a8 + -0xc) != piVar9) &&
         (iVar1 = FUN_00a3795c(iStack_a8 + -4,0xffffffff), iVar1 < 1)) {
        FUN_00a3796c((int *)(iStack_a8 + -0xc),&piStack_48);
      }
      goto code_r0x007673ce;
    }
    piVar9 = *(int **)(iVar7 + iRam00767a5c);
    func_0x00a37b48(iRam00767a60 + 0x7679d0,iRam00767a64 + 0x7679d2);
    if ((int *)(iStack_ac + -0xc) != piVar9) {
      func_0x00764238((int *)(iStack_ac + -0xc),auStack_b0);
    }
    piVar8 = (int *)func_0x00a37984();
code_r0x007679e6:
    func_0x00764238(piVar8,apiStack_58);
  }
  if (piStack_c4 + -3 != piVar9) {
    func_0x00764238(piStack_c4 + -3,apiStack_58);
  }
  func_0x00759b08(&piStack_48);
code_r0x007674ca:
  if (((int *)(iStack_ac + -0xc) != piVar9) &&
     (iVar7 = FUN_00a3795c(iStack_ac + -4,0xffffffff), iVar7 < 1)) {
    FUN_00a3796c((int *)(iStack_ac + -0xc),&piStack_48);
  }
  return;
}





static undefined4 * auto_0075fa50(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined4 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  undefined1 uStack00000000;
  undefined1 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 uStack000000b4;
  undefined1 uStack000000b8;
  undefined1 uStack000000bc;
  undefined1 uStack000000c0;
  undefined1 uStack000001ac;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar4 = iRam0075fd3c;
  iVar10 = *(int *)(param_2 + 4);
  iVar5 = iRam0075fd3c + 0x7fffffd8;
  iVar8 = iRam0075fd3c + 0x7fffffd8;
  iVar17 = iRam0075fd3c + 0x7fffffd8;
  iVar9 = iRam0075fd3c + 0x7fffffd8;
  iVar1 = iRam0075fd3c + 0x7fffffd8;
  iVar2 = iRam0075fd3c + 0x7fffffd8;
  iVar3 = iRam0075fd3c + 0x7fffffd8;
  iVar16 = iRam0075fd40 + 0x75fa6a;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam0075fd3c + 0x7fffffec) = param_4;
  if (iVar10 == 0) {
    func_0x00a37978(param_1,iRam007600d8 + 0x75fff8,(intptr_t)register0x00000054 + iRam0075fd3c + 0x2ac);
    return param_1;
  }
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iRam0075fd3c + 0x7ffffff0) = &param_13 + iRam0075fd3c;
  func_0x00a37990(&param_13 + iRam0075fd3c,iVar10 + 0xc);
  if (*(int *)(*(int *)(&param_13 + iVar4) + -0xc) == 0) {
    iVar10 = (intptr_t)register0x00000054 + iVar4 + 0x2ac;
    func_0x0064240c(iVar10,0,0x40);
    uVar6 = func_0x0093eff8(param_3);
    uVar7 = func_0x0064249c(0);
    func_0x00642448(iVar10,iRam0075fd60 + 0x75fcfe,uVar6,uVar7);
    uVar6 = func_0x00642430(iVar10);
    func_0x00a37b14(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0),iVar10,uVar6);
  }
  else {
    iVar10 = (intptr_t)register0x00000054 + iVar4 + 0x2ac;
  }
  func_0x00a37978(&param_14 + iVar4,iRam0075fd44 + 0x75fa9a,iVar10);
  if (*(int *)(param_2 + 0xb8) == 1) {
    func_0x00a379e8(&param_14 + iVar4,iRam007600d0 + 0x75ffce,0x1a);
  }
  puVar14 = (undefined4 *)(&uStack000000ac + iVar4);
  func_0x0064240c(puVar14,0,0x100);
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) = &uStack000001ac + iVar4;
  func_0x0064240c(&uStack000001ac + iVar4,0,0x100);
  if (*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) == 0) {
    iVar12 = *(int *)(param_2 + 0xb4);
    iVar11 = *(int *)(param_2 + 0xb0);
    if ((iVar12 < 1) && ((iVar12 != 0 || (iVar11 == 0)))) {
      func_0x00a37978(param_1,iRam007600d4 + 0x75ffe6,iVar10);
      iVar5 = *(int *)(iVar16 + iRam007600ac);
      goto code_r0x0075ff20;
    }
    *(int *)((intptr_t)aiStack_7ffffffc + iVar5) = iVar11;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = iVar12;
    func_0x00642448(puVar14,iRam0075fd48 + 0x75fae6,*(undefined4 *)(&param_14 + iVar4));
    uVar6 = *(undefined4 *)(param_2 + 0xb4);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar8) = *(int *)(param_2 + 0xb0);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar6;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = *(undefined4 *)(&param_13 + iVar4)
    ;
    func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8),
                    iRam0075fd4c + 0x75fafe,*(undefined4 *)(&param_14 + iVar4));
  }
  else if (*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) == 1) {
    uVar6 = *(undefined4 *)(iRam0075fd64 + 0x75fd2a);
    uVar7 = *(undefined4 *)(iRam0075fd64 + 0x75fd2e);
    *puVar14 = *(undefined4 *)(iRam0075fd64 + 0x75fd26);
    *(undefined4 *)(&uStack000000b0 + iVar4) = uVar6;
    *(undefined4 *)(&uStack000000b4 + iVar4) = uVar7;
    uVar6 = *(undefined4 *)(iRam0075fd64 + 0x75fd36);
    uVar7 = *(undefined4 *)(iRam0075fd64 + 0x75fd3a);
    *(undefined4 *)(&uStack000000b8 + iVar4) = *(undefined4 *)(iRam0075fd64 + 0x75fd32);
    *(undefined4 *)(&uStack000000bc + iVar4) = uVar6;
    *(undefined4 *)(&uStack000000c0 + iVar4) = uVar7;
    func_0x00642448(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8),
                    iRam0075fd68 + 0x75fd36,*(undefined4 *)(&param_13 + iVar4),
                    iRam0075fd64 + 0x75fd3e);
  }
  puVar13 = *(undefined4 **)(iVar16 + iRam0075fd50);
  iVar5 = func_0x00ea5a2c(*puVar13,puVar14);
  if (iVar5 == 0) {
    func_0x00ea57b8(*puVar13,puVar14);
  }
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = &param_15 + iVar4;
  func_0x00a37978(&param_15 + iVar4,iRam0075fd54 + 0x75fb2a,iVar10);
  if (*(int *)((intptr_t)register0x00000054 + iVar4 + 0x3dc) < 100) {
    func_0x00a37a18(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4),
                    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0));
    iVar5 = *(int *)(iVar16 + iRam007600ac);
code_r0x0075fd7c:
    if ((*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) == 0) &&
       (*(int *)((intptr_t)register0x00000054 + iVar4 + 0x3dc) == 99)) {
      func_0x0064240c(iVar10,0,0x100);
      iVar8 = func_0x00ea5b8c(*puVar13,iRam007600b0 + 0x75fda6);
      if (iVar8 == 0) {
        func_0x00ea57b8(*puVar13,iRam007600c8 + 0x75ff7c);
      }
      uVar6 = func_0x0064249c(0);
      func_0x00642448(iVar10,iRam007600b4 + 0x75fdbc,uVar6);
      uVar7 = *(undefined4 *)(param_2 + 4);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) = &param_23 + iVar4;
      func_0x00a37978(&param_23 + iVar4,iVar10,&param_29 + iVar4);
      func_0x00a37978(&param_24 + iVar4,iRam007600b8 + 0x75fddc,&param_30 + iVar4);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = &param_25 + iVar4;
      func_0x00a37978(&param_25 + iVar4,iRam007600bc + 0x75fdea,&param_31 + iVar4);
      puVar15 = &param_26 + iVar4;
      func_0x00a37990(puVar15,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d4));
      uVar6 = *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d8);
      *(undefined1 **)(&param_5 + iVar4) = &param_27 + iVar4;
      func_0x00a37990(&param_27 + iVar4,uVar6);
      uVar6 = *(undefined4 *)(&param_5 + iVar4);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = puVar15;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar1) =
           *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = uVar6;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = 99;
      func_0x00753d0c(uVar7,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec),
                      &param_24 + iVar4,uRam007600c0);
      iVar8 = *(int *)(&param_27 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_27 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_32 + iVar4);
      }
      iVar8 = *(int *)(&param_26 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_26 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_32 + iVar4);
      }
      iVar8 = *(int *)(&param_25 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_25 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_32 + iVar4);
      }
      iVar8 = *(int *)(&param_24 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_24 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_32 + iVar4);
      }
      iVar8 = *(int *)(&param_23 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_23 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_32 + iVar4);
      }
    }
    else {
      puVar15 = &param_26 + iVar4;
    }
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) = *(undefined4 *)(param_2 + 4);
    func_0x00a37978(&param_28 + iVar4,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8),
                    puVar15);
    uVar6 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
    *(undefined1 **)(&param_5 + iVar4) = &param_29 + iVar4;
    func_0x00a37990(&param_29 + iVar4,uVar6);
    uVar6 = func_0x0093eff8(param_3);
    uVar7 = func_0x0093f8dc(param_3);
    *(undefined1 **)(&param_6 + iVar4) = &param_30 + iVar4;
    func_0x00a37978(&param_30 + iVar4,uVar7,&param_27 + iVar4);
    func_0x00a37990(&param_31 + iVar4,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d4));
    puVar15 = &param_32 + iVar4;
    func_0x00a37990(puVar15,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d8));
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar2) = *(undefined4 *)(&param_6 + iVar4);
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = &param_31 + iVar4;
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) = 0xffffffff;
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = puVar15;
    iVar8 = func_0x00753d0c(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec),
                            &param_28 + iVar4,*(undefined4 *)(&param_5 + iVar4),uVar6);
    iVar17 = *(int *)(&param_32 + iVar4) + -0xc;
    if ((iVar17 != iVar5) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_32 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,iVar10);
    }
    iVar17 = *(int *)(&param_31 + iVar4) + -0xc;
    if ((iVar17 != iVar5) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_31 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,iVar10);
    }
    iVar17 = *(int *)(&param_30 + iVar4) + -0xc;
    if ((iVar17 != iVar5) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_30 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,iVar10);
    }
    iVar17 = *(int *)(&param_29 + iVar4) + -0xc;
    if ((iVar17 != iVar5) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_29 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,iVar10);
    }
    iVar17 = *(int *)(&param_28 + iVar4) + -0xc;
    if ((iVar17 != iVar5) &&
       (iVar9 = FUN_00a3795c(*(int *)(&param_28 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
      FUN_00a3796c(iVar17,iVar10);
    }
    if (iVar8 != 0) {
      iVar8 = *(int *)(param_2 + 4);
      func_0x00a37990(iVar10,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0));
      func_0x00a37a18(iVar8 + 0x28,iVar10);
      iVar8 = *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2ac) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar4 + 0x2ac) + -4,0xffffffff),
         iVar17 < 1)) {
        FUN_00a3796c(iVar8,puVar15);
      }
    }
    *param_1 = *(undefined4 *)(&param_15 + iVar4);
    iVar8 = iVar5 + 0xc;
    *(int *)(&param_15 + iVar4) = iVar8;
  }
  else {
    puVar15 = &param_32 + iVar4;
    func_0x0064240c(puVar15,0,0x40);
    func_0x0064240c(iVar10,0,0x100);
    uVar6 = func_0x0093eff8(param_3);
    uVar7 = func_0x0064249c(0);
    func_0x00642448(puVar15,iRam0075fd5c + 0x75fb70,uVar6,uVar7);
    uVar6 = func_0x00642430(puVar15);
    func_0x00a37b14(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4),puVar15,uVar6);
    if (*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) == 0) {
      iVar5 = *(int *)(param_2 + 0xb0);
      iVar8 = *(int *)(param_2 + 0xb4);
      if ((0 < iVar8) || ((iVar8 == 0 && (iVar5 != 0)))) {
        *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = iVar8;
        uVar6 = *(undefined4 *)(&param_15 + iVar4);
        *(int *)((intptr_t)aiStack_7ffffffc + iVar3) = iVar5;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = uVar6;
        func_0x00642448(iVar10,iRam007600c4 + 0x75ff6c,*(undefined4 *)(&param_14 + iVar4));
        goto code_r0x0075fb98;
      }
      func_0x00a37978(param_1,iRam007600e0 + 0x760082,&param_31 + iVar4);
      iVar5 = *(int *)(iVar16 + iRam007600ac);
      iVar8 = *(int *)(&param_15 + iVar4);
    }
    else {
      if (*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffec) == 1) {
        func_0x00642448(iVar10,iRam00760418 + 0x7601d6,*(undefined4 *)(&param_15 + iVar4));
      }
code_r0x0075fb98:
      *(undefined4 *)(&param_7 + iVar4) = *(undefined4 *)(param_2 + 4);
      *(undefined1 **)(&param_5 + iVar4) = &param_29 + iVar4;
      *(undefined1 **)(&param_9 + iVar4) = &param_16 + iVar4;
      func_0x00a37978(&param_16 + iVar4,iVar10,&param_29 + iVar4);
      func_0x00a37990(&param_17 + iVar4,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4))
      ;
      uVar6 = func_0x0093eff8(param_3);
      *(undefined4 *)(&param_8 + iVar4) = uVar6;
      uVar6 = func_0x0093f8dc(param_3);
      *(undefined1 **)(&param_6 + iVar4) = &param_30 + iVar4;
      *(undefined1 **)(&param_10 + iVar4) = &param_18 + iVar4;
      func_0x00a37978(&param_18 + iVar4,uVar6);
      uVar6 = *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d4);
      *(undefined1 **)(&param_11 + iVar4) = &param_19 + iVar4;
      func_0x00a37990(&param_19 + iVar4,uVar6);
      func_0x00a37990(&param_20 + iVar4,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3d8));
      uVar7 = *(undefined4 *)(&param_10 + iVar4);
      uVar6 = *(undefined4 *)(&param_11 + iVar4);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = &param_20 + iVar4;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar17) = uVar7;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar6;
      uVar6 = *(undefined4 *)(&param_7 + iVar4);
      uVar7 = *(undefined4 *)(&param_9 + iVar4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x3dc);
      uVar6 = func_0x00753d0c(uVar6,uVar7,&param_17 + iVar4,*(undefined4 *)(&param_8 + iVar4));
      *(undefined4 *)(&param_7 + iVar4) = uVar6;
      iVar5 = *(int *)(iVar16 + iRam0075fd58);
      iVar8 = *(int *)(&param_20 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_20 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_31 + iVar4);
      }
      iVar8 = *(int *)(&param_19 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_19 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_31 + iVar4);
      }
      iVar8 = *(int *)(&param_18 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_18 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_31 + iVar4);
      }
      iVar8 = *(int *)(&param_17 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_17 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_31 + iVar4);
      }
      iVar8 = *(int *)(&param_16 + iVar4) + -0xc;
      if ((iVar8 != iVar5) &&
         (iVar17 = FUN_00a3795c(*(int *)(&param_16 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
        FUN_00a3796c(iVar8,&param_31 + iVar4);
      }
      if (*(int *)(&param_7 + iVar4) == 0) {
        func_0x00a37978(param_1,iRam007600cc + 0x75ff88,&param_31 + iVar4);
        iVar8 = *(int *)(&param_15 + iVar4);
      }
      else {
        uVar6 = FUN_00a37a0c(0x94);
        func_0x00751e68();
        *(undefined4 *)(&param_31 + iVar4) = uVar6;
        *(undefined1 **)(&param_7 + iVar4) = &param_21 + iVar4;
        func_0x00a37978(&param_21 + iVar4,iVar10,*(undefined4 *)(&param_5 + iVar4));
        func_0x00a37990(&param_22 + iVar4,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4));
        uVar7 = func_0x0093eff8(param_3);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar9) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
             *(undefined4 *)(param_2 + 0xb8);
        iVar8 = func_0x007563d0(uVar6,*(undefined4 *)(&param_7 + iVar4),&param_22 + iVar4,uVar7);
        iVar17 = *(int *)(&param_22 + iVar4) + -0xc;
        if ((iVar17 != iVar5) &&
           (iVar9 = FUN_00a3795c(*(int *)(&param_22 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
          FUN_00a3796c(iVar17,*(undefined4 *)(&param_6 + iVar4));
        }
        iVar17 = *(int *)(&param_21 + iVar4) + -0xc;
        if ((iVar17 != iVar5) &&
           (iVar9 = FUN_00a3795c(*(int *)(&param_21 + iVar4) + -4,0xffffffff), iVar9 < 1)) {
          FUN_00a3796c(iVar17,*(undefined4 *)(&param_6 + iVar4));
        }
        if (iVar8 != 0) {
          puVar14 = *(undefined4 **)(param_2 + 0xc);
          if (*(undefined4 **)(param_2 + 0x10) == puVar14) {
            func_0x0075d53c(param_2 + 8,&param_31 + iVar4);
          }
          else {
            iVar8 = 0;
            if (puVar14 != (undefined4 *)0x0) {
              *puVar14 = *(undefined4 *)(&param_31 + iVar4);
              iVar8 = *(int *)(param_2 + 0xc);
            }
            *(int *)(param_2 + 0xc) = iVar8 + 4;
          }
          goto code_r0x0075fd7c;
        }
        iVar8 = *(int *)(&param_31 + iVar4);
        if (iVar8 != 0) {
          func_0x007522e0(iVar8);
          FUN_00a379c4(iVar8);
          *(undefined4 *)(&param_31 + iVar4) = 0;
        }
        func_0x00a37978(param_1,iRam007600dc + 0x76004c,*(undefined4 *)(&param_6 + iVar4));
        iVar8 = *(int *)(&param_15 + iVar4);
      }
    }
  }
  if ((iVar8 + -0xc != iVar5) && (iVar17 = FUN_00a3795c(iVar8 + -4,0xffffffff), iVar17 < 1)) {
    FUN_00a3796c(iVar8 + -0xc,iVar10);
  }
code_r0x0075ff20:
  iVar8 = *(int *)(&param_14 + iVar4) + -0xc;
  if ((iVar8 != iVar5) &&
     (iVar17 = FUN_00a3795c(*(int *)(&param_14 + iVar4) + -4,0xffffffff), iVar17 < 1)) {
    FUN_00a3796c(iVar8,iVar10);
  }
  iVar8 = *(int *)(&param_13 + iVar4) + -0xc;
  if ((iVar8 != iVar5) &&
     (iVar5 = FUN_00a3795c(*(int *)(&param_13 + iVar4) + -4,0xffffffff), iVar5 < 1)) {
    FUN_00a3796c(iVar8,iVar10);
  }
  return param_1;
}





static void auto_00759ea4(int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4, short param_5, short param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9){
  int iVar1;
  int iVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    iVar1 = func_0x00cd5d38(*param_1);
    if (iVar1 != 0) {
      iStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0x3f800000;
      func_0x00e5b780(&iStack_38,param_8,param_7,param_9);
      iStack_48 = iStack_38;
      uStack_44 = uStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_58 = FUN_00ea7038(*param_2,0xffffffff);
      uStack_54 = param_3;
      uStack_50 = param_3;
      uStack_4c = param_3;
      iStack_38 = FUN_00a379d0(param_4);
      uStack_34 = FUN_00a379d0((intptr_t)param_5);
      uStack_30 = FUN_00a379d0((intptr_t)param_6);
      func_0x00ec33e0(iVar1,&uStack_58,&uStack_54,&iStack_48,&iStack_38);
      FUN_00ea7180(uStack_58);
      iVar2 = param_1[1];
      func_0x00a37990(&iStack_38,param_2);
      func_0x0074dee4(iVar2,iVar1,&iStack_38,param_3,param_4,(intptr_t)param_5,(intptr_t)param_6,&iStack_48);
      iVar1 = iStack_38 + -0xc;
      if ((iVar1 != *(int *)(iRam00759fd4 + 0x759f84)) &&
         (iVar2 = FUN_00a3795c(iStack_38 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar1,&uStack_54);
      }
    }
  }
  return;
}





static void auto_0075a888(int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, short param_5, short param_6, short param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11){
  int iVar1;
  int iVar2;
  undefined1 auStack_5c [4];
  int iStack_58;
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
  
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    iVar1 = func_0x00cd5d38(*param_1);
    if (iVar1 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0x3f800000;
      func_0x00e5b780(&uStack_38,param_9,param_8,param_10);
      uStack_48 = uStack_38;
      uStack_44 = uStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      uStack_54 = FUN_00a379d0((intptr_t)param_5);
      uStack_50 = FUN_00a379d0((intptr_t)param_6);
      uStack_4c = FUN_00a379d0((intptr_t)param_7);
      uStack_38 = param_11;
      uStack_34 = param_11;
      uStack_30 = param_11;
      iStack_58 = FUN_00ea7038(*param_3,0xffffffff);
      func_0x00ec3530(iVar1,param_2,&iStack_58,param_4,&uStack_54,&uStack_48,&uStack_38);
      FUN_00ea7180(iStack_58);
      iVar1 = param_1[1];
      func_0x00a37990(&iStack_58,param_3);
      func_0x0074e238(iVar1,param_2,&iStack_58,param_4,(intptr_t)param_5,(intptr_t)param_6,(intptr_t)param_7,
                      &uStack_48,param_11);
      iVar1 = iStack_58 + -0xc;
      if ((iVar1 != *(int *)(iRam0075a9cc + 0x75a97c)) &&
         (iVar2 = FUN_00a3795c(iStack_58 + -4,0xffffffff), iVar2 < 1)) {
        FUN_00a3796c(iVar1,auStack_5c);
      }
    }
  }
  return;
}





static void auto_00763664(int *param_1, int param_2, uint param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8){
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 unaff_r8;
  int *piVar8;
  int *piVar9;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar10;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  int *piStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int aiStack_d0 [2];
  undefined4 *puStack_c8;
  int aiStack_c0 [2];
  undefined4 *puStack_b8;
  int aiStack_b0 [2];
  undefined4 *puStack_a8;
  int aiStack_a0 [2];
  undefined4 *puStack_98;
  int aiStack_90 [2];
  undefined8 uStack_88;
  int aiStack_80 [2];
  undefined4 *puStack_78;
  int aiStack_70 [2];
  undefined4 *puStack_68;
  int aiStack_60 [2];
  undefined4 *puStack_58;
  int aiStack_4c [8];
  undefined4 uStack_4;
  
  iVar2 = iRam0076394c + 0x763680;
  piVar8 = param_1;
  iVar4 = 0;
  uStack_4 = param_4;
  uStack_88 = CONCAT44(auto_get_sub_bytes(&uStack_88, 4, 4),(uintptr_t)uStack_88);
  if (param_2 != 0) {
    uVar10 = (**(code **)(**(int **)(param_2 + 0x90) + 8))();
    iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
    piVar8 = (int *)uVar10;
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)(**(code **)(**(int **)(param_2 + 0x90) + 0xa4))();
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))(piVar8,&uStack_4);
      if (param_1[1] != 0) {
        func_0x00a37978(aiStack_d0,iRam0076395c + 0x76378c);
        if (((intptr_t)param_3 < 0) && (iVar4 = param_1[1], *(char *)(iVar4 + 0x24) == '\0')) {
          iVar5 = *(int *)(iVar2 + iRam007640a8);
        }
        else {
          uVar3 = **(undefined4 **)(iVar2 + iRam00763960);
          func_0x00a37990(aiStack_c0,param_7);
          func_0x00a37990(aiStack_b0,param_8);
          FUN_0075fa50(aiStack_a0,param_1,uVar3,0,aiStack_c0,aiStack_b0,param_3);
          func_0x00a379f4(aiStack_d0,aiStack_a0);
          iVar5 = *(int *)(iVar2 + iRam00763958);
          iVar4 = aiStack_a0[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_a0[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
          iVar4 = aiStack_b0[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_b0[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
          iVar4 = aiStack_c0[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_c0[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
          *(undefined1 *)(param_1[1] + 0x24) = 0;
          iVar4 = param_1[1];
        }
        func_0x00a37990(aiStack_90,iVar4 + 0xc);
        *(int *)(param_1[1] + 0x20) = *(int *)(param_1[1] + 0x20) + 1;
        if ((piVar8 != (int *)0x0) &&
           ((((intptr_t)param_3 >> 0x1f) + 1 + (uintptr_t)(0xfffffffe < param_3) & 0xff) != 0)) {
          pcVar7 = *(code **)(*piVar8 + 100);
          func_0x00a37990(aiStack_80,aiStack_90);
          (*pcVar7)(piVar8,aiStack_80);
          iVar4 = aiStack_80[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_80[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
        }
        if ((99 < (intptr_t)param_3) && (*(int *)(aiStack_d0[0] + -0xc) != 0)) {
          func_0x00a37990(aiStack_70,aiStack_d0);
          func_0x00a37990(aiStack_60,param_7);
          func_0x00a37990(aiStack_4c,param_8);
          FUN_007630a0(param_1,param_2,&uStack_4,param_3,aiStack_70,aiStack_60,aiStack_4c);
          if ((aiStack_4c[0] + -0xc != iVar5) &&
             (iVar4 = FUN_00a3795c(aiStack_4c[0] + -4,0xffffffff), iVar4 < 1)) {
            FUN_00a3796c(aiStack_4c[0] + -0xc,aiStack_80);
          }
          iVar4 = aiStack_60[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_60[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
          iVar4 = aiStack_70[0] + -0xc;
          if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_70[0] + -4,0xffffffff), iVar1 < 1))
          {
            FUN_00a3796c(iVar4,aiStack_4c);
          }
        }
        func_0x00751d10(param_1[1],0);
        param_1[1] = 0;
        iVar4 = aiStack_90[0] + -0xc;
        if ((iVar4 != iVar5) && (iVar1 = FUN_00a3795c(aiStack_90[0] + -4,0xffffffff), iVar1 < 1)) {
          FUN_00a3796c(iVar4,aiStack_4c);
        }
        iVar4 = aiStack_d0[0] + -0xc;
        if ((iVar4 != iVar5) && (iVar5 = FUN_00a3795c(aiStack_d0[0] + -4,0xffffffff), iVar5 < 1)) {
          FUN_00a3796c(iVar4,aiStack_4c);
        }
      }
      if (piVar8 != (int *)0x0) {
        pcVar7 = *(code **)(*piVar8 + 0x84);
        uVar3 = func_0x0093eff8(param_2);
        (*pcVar7)(piVar8,uVar3);
      }
      uVar10 = func_0x00afe600(**(undefined4 **)(iVar2 + iRam00763964),1);
      iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
      piVar8 = (int *)uVar10;
      iVar2 = *param_1;
      if (iVar2 != 0) {
        func_0x00cdb76c(iVar2);
        uVar10 = FUN_00a379c4(iVar2);
        iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
        piVar8 = (int *)uVar10;
        *param_1 = 0;
      }
    }
    else {
      if (param_1[1] == 0) {
        if (-1 < (intptr_t)param_3) goto code_r0x00763750;
      }
      else if ((*(char *)(param_1[1] + 0x24) != '\0') || (-1 < (intptr_t)param_3)) {
        iVar5 = *(int *)(**(int **)(iVar2 + iRam00763950) + 0xb4);
        uStack_88 = CONCAT44(auto_get_sub_bytes(&uStack_88, 4, 4),(uintptr_t)uStack_88);
        if (iVar5 != 0) {
          piVar8 = (int *)0x0;
          iVar4 = iVar2;
          uStack_88 = CONCAT44(auto_get_sub_bytes(&uStack_88, 4, 4),(uintptr_t)uStack_88);
          if (**(int **)(iVar2 + iRam00763954) != 0) {
            uVar3 = *(undefined4 *)(iVar5 + 0x8c);
            uVar10 = func_0x009ac804(**(int **)(iVar2 + iRam00763954),uVar3);
            iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
            piVar8 = (int *)0x0;
            if ((intptr_t)uVar10 != 0) {
              func_0x00a37990(aiStack_60,param_7);
              func_0x00a37990(aiStack_4c,param_8);
              FUN_0075fa50(&piStack_f4,param_1,(intptr_t)uVar10,1,aiStack_60,aiStack_4c,param_3);
              piVar6 = *(int **)(iVar2 + iRam00763958);
              iVar4 = iVar2;
              if ((int *)(aiStack_4c[0] + -0xc) != piVar6) {
                uVar10 = FUN_00a3795c(aiStack_4c[0] + -4,0xffffffff);
                iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                if ((intptr_t)uVar10 < 1) {
                  FUN_00a3796c((int *)(aiStack_4c[0] + -0xc),aiStack_70);
                  iVar4 = extraout_r1_00;
                }
              }
              piVar8 = (int *)(aiStack_60[0] + -0xc);
              if (piVar8 != piVar6) {
                uVar10 = FUN_00a3795c(aiStack_60[0] + -4,0xffffffff);
                iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                if ((intptr_t)uVar10 < 1) {
                  FUN_00a3796c(piVar8,aiStack_4c);
                  iVar4 = extraout_r1;
                }
              }
              piVar9 = piStack_f4 + -3;
              if (*piVar9 == 0) {
                piVar8 = piStack_f4;
                if (piVar9 != piVar6) {
                  uVar10 = FUN_00a3795c(piStack_f4 + -1,0xffffffff);
                  iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                  piVar8 = (int *)uVar10;
                  if ((intptr_t)piVar8 < 1) {
                    uVar10 = FUN_00a3796c(piVar9,aiStack_4c);
                    iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                    piVar8 = (int *)uVar10;
                  }
                }
              }
              else {
                func_0x00a37990(&iStack_f0,param_1[1] + 0xc);
                func_0x01639e3c(aiStack_4c);
                aiStack_d0[0] = 6;
                func_0x00a37978(&iStack_e0,iRam00763d2c + 0x763a7a,auStack_104);
                func_0x0163c934(aiStack_d0);
                aiStack_d0[0] = 1;
                puStack_c8 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_c8 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_c8,&iStack_e0);
                if (((int *)(iStack_e0 + -0xc) != piVar6) &&
                   (iVar4 = FUN_00a3795c(iStack_e0 + -4,0xffffffff), iVar4 < 1)) {
                  FUN_00a3796c((int *)(iStack_e0 + -0xc),aiStack_60);
                }
                func_0x0163ec50(aiStack_4c,aiStack_d0);
                func_0x0163c934(aiStack_d0);
                aiStack_90[0] = 6;
                func_0x0163c934(aiStack_90);
                aiStack_90[0] = 0;
                uStack_88 = func_0x00a37b54(param_3);
                func_0x0163ec50(aiStack_4c,aiStack_90);
                func_0x0163c934(aiStack_90);
                aiStack_c0[0] = 6;
                func_0x00a37978(&iStack_dc,iRam00763d30 + 0x763afe,auStack_100);
                func_0x0163c934(aiStack_c0);
                aiStack_c0[0] = 1;
                puStack_b8 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_b8 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_b8,&iStack_dc);
                if ((int *)(iStack_dc + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_dc + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_dc + -0xc),aiStack_60);
                  }
                }
                func_0x0163ec50(aiStack_4c,aiStack_c0);
                func_0x0163c934(aiStack_c0);
                aiStack_80[0] = 6;
                func_0x0163c934(aiStack_80);
                aiStack_80[0] = 1;
                puStack_78 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_78 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_78,param_7);
                func_0x0163ec50(aiStack_4c,aiStack_80);
                func_0x0163c934(aiStack_80);
                aiStack_b0[0] = 6;
                func_0x00a37978(&iStack_d8,iRam00763d34 + 0x763b86,auStack_fc);
                func_0x0163c934(aiStack_b0);
                aiStack_b0[0] = 1;
                puStack_a8 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_a8 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_a8,&iStack_d8);
                if ((int *)(iStack_d8 + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_d8 + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_d8 + -0xc),aiStack_60);
                  }
                }
                func_0x0163ec50(aiStack_4c,aiStack_b0);
                func_0x0163c934(aiStack_b0);
                aiStack_70[0] = 6;
                func_0x0163c934(aiStack_70);
                aiStack_70[0] = 1;
                puStack_68 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_68 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_68,param_8);
                func_0x0163ec50(aiStack_4c,aiStack_70);
                func_0x0163c934(aiStack_70);
                aiStack_a0[0] = 6;
                func_0x00a37978(&iStack_d4,iRam00763d38 + 0x763c0c,auStack_f8);
                func_0x0163c934(aiStack_a0);
                aiStack_a0[0] = 1;
                puStack_98 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_98 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_98,&iStack_d4);
                if ((int *)(iStack_d4 + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_d4 + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_d4 + -0xc),aiStack_60);
                  }
                }
                func_0x0163ec50(aiStack_4c,aiStack_a0);
                func_0x0163c934(aiStack_a0);
                aiStack_60[0] = 6;
                func_0x0163c934(aiStack_60);
                aiStack_60[0] = 1;
                puStack_58 = (undefined4 *)FUN_00a37a0c(4);
                *puStack_58 = (undefined4)(uintptr_t)(piVar6 + 3);
                func_0x00a37a18(puStack_58,&piStack_f4);
                func_0x0163ec50(aiStack_4c,aiStack_60);
                func_0x0163c934(aiStack_60);
                func_0x00a37990(&iStack_e8,&iStack_f0);
                func_0x00a37990(&iStack_e4,param_1[1] + 0x28);
                func_0x0163c9f4(&iStack_ec,aiStack_4c);
                func_0x00768778(param_1,&iStack_e8,&iStack_e4,uVar3,2,&iStack_ec);
                if ((int *)(iStack_ec + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_ec + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_ec + -0xc),aiStack_60);
                  }
                }
                if ((int *)(iStack_e4 + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_e4 + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_e4 + -0xc),aiStack_60);
                  }
                }
                if ((int *)(iStack_e8 + -0xc) != piVar6) {
                  iVar4 = FUN_00a3795c(iStack_e8 + -4,0xffffffff);
                  if (iVar4 < 1) {
                    FUN_00a3796c((int *)(iStack_e8 + -0xc),aiStack_60);
                  }
                }
                uVar10 = func_0x0163c89c(aiStack_4c);
                if ((int *)(iStack_f0 + -0xc) != piVar6) {
                  uVar10 = FUN_00a3795c(iStack_f0 + -4,0xffffffff);
                  if ((intptr_t)uVar10 < 1) {
                    uVar10 = FUN_00a3796c((int *)(iStack_f0 + -0xc),aiStack_60);
                  }
                }
                iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                piVar8 = (int *)uVar10;
                if (piStack_f4 + -3 != piVar6) {
                  uVar10 = FUN_00a3795c(piStack_f4 + -1,0xffffffff);
                  iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                  piVar8 = (int *)uVar10;
                  if ((intptr_t)piVar8 < 1) {
                    uVar10 = FUN_00a3796c(piStack_f4 + -3,aiStack_60);
                    iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
                    piVar8 = (int *)uVar10;
                  }
                }
              }
            }
          }
        }
        goto code_r0x00763750;
      }
      func_0x00a37978(aiStack_a0,iRam00763d18 + 0x763978);
      if (param_1[1] == 0) {
        iVar2 = *(int *)(iVar2 + iRam007640a8);
      }
      else {
        func_0x00a37990(aiStack_90,param_1[1] + 0xc);
        func_0x00a379f4(aiStack_a0,aiStack_90);
        iVar4 = aiStack_90[0] + -0xc;
        iVar2 = *(int *)(iVar2 + iRam00763d1c);
        if ((iVar4 != iVar2) && (iVar5 = FUN_00a3795c(aiStack_90[0] + -4,0xffffffff), iVar5 < 1)) {
          FUN_00a3796c(iVar4,aiStack_4c);
        }
      }
      func_0x00a37978(aiStack_80,iRam00763d20 + 0x7639be,aiStack_d0);
      func_0x00a37990(aiStack_70,aiStack_a0);
      func_0x00a37978(aiStack_60,iRam00763d24 + 0x7639da,aiStack_c0);
      func_0x00a37978(aiStack_4c,iRam00763d28 + 0x7639e6,aiStack_b0);
      uVar10 = FUN_00762c20(param_1,0xfffffffe,aiStack_80,1,aiStack_70,aiStack_60,aiStack_4c);
      if ((aiStack_4c[0] + -0xc != iVar2) &&
         (uVar10 = FUN_00a3795c(aiStack_4c[0] + -4,0xffffffff), (intptr_t)uVar10 < 1)) {
        uVar10 = FUN_00a3796c(aiStack_4c[0] + -0xc,aiStack_90);
      }
      iVar4 = aiStack_60[0] + -0xc;
      if ((iVar4 != iVar2) &&
         (uVar10 = FUN_00a3795c(aiStack_60[0] + -4,0xffffffff), (intptr_t)uVar10 < 1)) {
        uVar10 = FUN_00a3796c(iVar4,aiStack_4c);
      }
      iVar4 = aiStack_70[0] + -0xc;
      if ((iVar4 != iVar2) &&
         (uVar10 = FUN_00a3795c(aiStack_70[0] + -4,0xffffffff), (intptr_t)uVar10 < 1)) {
        uVar10 = FUN_00a3796c(iVar4,aiStack_4c);
      }
      iVar4 = aiStack_80[0] + -0xc;
      if ((iVar4 != iVar2) &&
         (uVar10 = FUN_00a3795c(aiStack_80[0] + -4,0xffffffff), (intptr_t)uVar10 < 1)) {
        uVar10 = FUN_00a3796c(iVar4,aiStack_4c);
      }
      iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
      piVar8 = (int *)uVar10;
      iVar5 = aiStack_a0[0] + -0xc;
      if (iVar5 != iVar2) {
        uVar10 = FUN_00a3795c(aiStack_a0[0] + -4,0xffffffff);
        iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
        piVar8 = (int *)uVar10;
        if ((intptr_t)piVar8 < 1) {
          uVar10 = FUN_00a3796c(iVar5,aiStack_4c);
          piVar8 = (int *)uVar10;
          iVar4 = (intptr_t)((ulonglong)uVar10 >> 0x20);
          uStack_88 = CONCAT44(auto_get_sub_bytes(&uStack_88, 4, 4),(uintptr_t)uStack_88);
        }
      }
    }
  }
code_r0x00763750:
                    /* WARNING: Could not recover jumptable at 0x00763762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar8,iVar4,unaff_r8);
  return;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00766992: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0076699c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007669ae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007669ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007669cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007669d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766ace: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766ad8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766542: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766554: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766560: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766582: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766594: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665b2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x007665f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00765b9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00766000: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00765bde: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00765c60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00765cb0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00766586) */
/* WARNING: Removing unreachable block (ram,0x00766598) */
/* WARNING: Removing unreachable block (ram,0x00766594) */
/* WARNING: Removing unreachable block (ram,0x00766adc) */
/* WARNING: Removing unreachable block (ram,0x00766aec) */
/* WARNING: Removing unreachable block (ram,0x00766aea) */
/* WARNING: Removing unreachable block (ram,0x00766520) */
/* WARNING: Removing unreachable block (ram,0x00766546) */
/* WARNING: Removing unreachable block (ram,0x00766558) */
/* WARNING: Removing unreachable block (ram,0x00766554) */
/* WARNING: Removing unreachable block (ram,0x00766542) */
/* WARNING: Removing unreachable block (ram,0x007669dc) */
/* WARNING: Removing unreachable block (ram,0x007669a0) */
/* WARNING: Removing unreachable block (ram,0x007669b2) */
/* WARNING: Removing unreachable block (ram,0x007669ae) */
/* WARNING: Removing unreachable block (ram,0x007665f8) */

static void auto_00765b4c(int param_1, int param_2, int *param_3, int param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined4 param_16, undefined4 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 uVar25;
  int iVar26;
  code *pcVar27;
  int iVar28;
  undefined1 uStack00000000;
  undefined1 uStack000000cc;
  undefined1 uStack0000010c;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar11 = iRam00765d54;
  iVar23 = iRam00765d50 + 0x765b68;
  iVar14 = iRam00765d54 + 0x7fffffd8;
  iVar26 = iRam00765d54 + 0x7fffffd8;
  iVar16 = iRam00765d54 + 0x7fffffd8;
  iVar28 = iRam00765d54 + 0x7fffffd8;
  iVar13 = iRam00765d54 + 0x7fffffd8;
  iVar4 = iRam00765d54 + 0x7fffffd8;
  iVar5 = iRam00765d54 + 0x7fffffd8;
  iVar6 = iRam00765d54 + 0x7fffffd8;
  iVar7 = iRam00765d54 + 0x7fffffd8;
  iVar8 = iRam00765d54 + 0x7fffffd8;
  iVar9 = iRam00765d54 + 0x7fffffd8;
  iVar10 = iRam00765d54 + 0x7fffffd8;
  iVar24 = iRam00765d58 + 0x765b72;
  func_0x00ed0994(iVar24,0xb2,2);
  func_0x00ed09b4(iRam00765d5c + 0x765b82,param_2,*param_3);
  if (param_4 == 1) {
    if (param_2 == 0) {
      iVar26 = (intptr_t)register0x00000054 + iVar11 + 0x20c;
      func_0x0073df70(iVar26,iRam00765d68 + 0x765c36,param_1 + 0x6c);
      piVar12 = (int *)func_0x00a379e8(iVar26,iRam00765d6c + 0x765c42,4);
      *(int *)(&param_47 + iVar11) = *piVar12;
      iVar16 = *(int *)(iVar23 + iRam00765d70);
      *piVar12 = iVar16 + 0xc;
      iVar28 = *(int *)((intptr_t)register0x00000054 + iVar11 + 0x20c) + -0xc;
      if ((iVar28 != iVar16) &&
         (iVar13 = FUN_00a3795c(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x20c) + -4,0xffffffff),
         iVar13 < 1)) {
        FUN_00a3796c(iVar28,&uStack0000010c + iVar11);
      }
      uVar19 = FUN_00a37a0c(0x94);
      func_0x00751e68();
      *(undefined4 *)(&param_48 + iVar11) = uVar19;
      func_0x00a37990(&param_49 + iVar11,&param_47 + iVar11);
      func_0x00a37990(&uStack000000cc + iVar11,param_1 + 0x6c);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar14) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = 0;
      iVar14 = func_0x007563d0(uVar19,&param_49 + iVar11,&uStack000000cc + iVar11,uRam00765d74);
      iVar28 = *(int *)(&uStack000000cc + iVar11) + -0xc;
      if ((iVar28 != iVar16) &&
         (iVar13 = FUN_00a3795c(*(int *)(&uStack000000cc + iVar11) + -4,0xffffffff), iVar13 < 1)) {
        FUN_00a3796c(iVar28,iVar26);
      }
      if (*(int *)(&param_49 + iVar11) + -0xc != iVar16) {
        func_0x00766586();
      }
      if (iVar14 != 0) {
        func_0x007664b4();
      }
      iVar28 = *(int *)(&param_48 + iVar11);
      if (iVar28 != 0) {
        func_0x007522e0(iVar28);
        FUN_00a379c4(iVar28);
        *(int *)(&param_48 + iVar11) = iVar14;
      }
      iVar14 = *(int *)(&param_47 + iVar11) + -0xc;
      if ((iVar14 != iVar16) &&
         (iVar16 = FUN_00a3795c(*(int *)(&param_47 + iVar11) + -4,0xffffffff), iVar16 < 1)) {
        FUN_00a3796c(iVar14,iVar26);
      }
    }
    else {
      func_0x00afe624(**(undefined4 **)(iVar23 + iRam00765d78),3);
      func_0x00ed0994(iVar24,0xca,2);
      func_0x00ed09b4(iRam00765d7c + 0x765d4c);
    }
  }
  else if (param_4 == 2) {
    iVar14 = (intptr_t)register0x00000054 + iVar11 + 0x20c;
    iVar28 = iRam00765f50 + 0x765d8e;
    *(undefined1 **)(&param_6 + iVar11) = &param_18 + iVar11;
    func_0x00a37978(&param_18 + iVar11,iVar28);
    *(undefined1 **)(&param_7 + iVar11) = &param_19 + iVar11;
    func_0x00a37978(&param_19 + iVar11,iVar28,iVar14);
    *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0) = &param_20 + iVar11;
    func_0x00a37978(&param_20 + iVar11,iRam00765f54 + 0x765dac,iVar14);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) = param_1 + 0x80;
    iVar28 = func_0x0076485c(param_1 + 0x80,param_3);
    puVar1 = &param_49 + iVar11;
    func_0x01639e3c(puVar1);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) = param_1 + 0x84;
    if ((param_1 + 0x84 == iVar28) || (iVar24 = func_0x0163e324(puVar1,iVar28 + 0x28), iVar24 == 0))
    {
      *(undefined4 *)(&param_5 + iVar11) = 0xffffffff;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) = 0xffffffff;
      iVar24 = *(int *)(iVar23 + iRam00765f58);
    }
    else {
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = &uStack0000010c + iVar11;
      func_0x00a37978(&param_21 + iVar11,iRam007665fc + 0x766266,&uStack0000010c + iVar11);
      puVar17 = (undefined1 *)func_0x00676918(puVar1,&param_21 + iVar11);
      *(undefined1 **)(&param_8 + iVar11) = &param_50 + iVar11;
      if (&param_50 + iVar11 == puVar17) {
        puVar17 = (undefined1 *)func_0x00766c0c();
      }
      *(uint *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) =
           (uintptr_t)(**(int **)(puVar17 + 0x14) == 0);
      iVar24 = *(int *)(iVar23 + iRam007665f8);
      if (*(int *)(&param_21 + iVar11) + -0xc != iVar24) {
        func_0x00766c90();
      }
      if (*(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) == 0) {
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) = 0xffffffff;
      }
      else {
        func_0x00a37978(&param_22 + iVar11,iRam00766600 + 0x7662ac,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
        puVar20 = (undefined4 *)func_0x00676a20(puVar1,&param_22 + iVar11);
        uVar19 = func_0x00a37bcc(*puVar20,puVar20[1]);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec) = uVar19;
        if (*(int *)(&param_22 + iVar11) + -0xc != iVar24) {
          func_0x00766f1c();
        }
      }
      func_0x00a37978(&param_23 + iVar11,iRam00766604 + 0x7662d8,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
      iVar18 = func_0x00676918(puVar1,&param_23 + iVar11);
      if (*(int *)(&param_8 + iVar11) == iVar18) {
        iVar18 = func_0x00766c14();
      }
      *(uint *)(&param_5 + iVar11) = (uintptr_t)(**(int **)(iVar18 + 0x14) == 0);
      if (*(int *)(&param_23 + iVar11) + -0xc != iVar24) {
        func_0x00766cea();
      }
      if (*(int *)(&param_5 + iVar11) == 0) {
        *(undefined4 *)(&param_5 + iVar11) = 0xffffffff;
      }
      else {
        func_0x00a37978(&param_24 + iVar11,iRam00766608 + 0x766318,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
        puVar20 = (undefined4 *)func_0x00676a20(puVar1,&param_24 + iVar11);
        uVar19 = func_0x00a37bcc(*puVar20,puVar20[1]);
        *(undefined4 *)(&param_5 + iVar11) = uVar19;
        if (*(int *)(&param_24 + iVar11) + -0xc != iVar24) {
          func_0x00766efc();
        }
      }
      func_0x00a37978(&param_25 + iVar11,iRam0076660c + 0x766344,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
      iVar18 = func_0x00676918(puVar1,&param_25 + iVar11);
      if (*(int *)(&param_8 + iVar11) == iVar18) {
        iVar18 = func_0x00766c24();
      }
      *(uint *)(&param_9 + iVar11) = (uintptr_t)(**(int **)(iVar18 + 0x14) == 1);
      if (*(int *)(&param_25 + iVar11) + -0xc != iVar24) {
        func_0x00766ccc();
      }
      if (*(int *)(&param_9 + iVar11) != 0) {
        func_0x00a37978(&param_26 + iVar11,iRam00766610 + 0x766384,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
        uVar19 = func_0x00676ddc(puVar1,&param_26 + iVar11);
        func_0x00a37a18(*(undefined4 *)(&param_6 + iVar11),uVar19);
        if (*(int *)(&param_26 + iVar11) + -0xc != iVar24) {
          func_0x00766f26();
        }
      }
      func_0x00a37978(&param_27 + iVar11,iRam00766614 + 0x7663ae,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
      iVar18 = func_0x00676918(puVar1,&param_27 + iVar11);
      if (*(int *)(&param_8 + iVar11) == iVar18) {
        iVar18 = func_0x00766c2c();
      }
      *(uint *)(&param_9 + iVar11) = (uintptr_t)(**(int **)(iVar18 + 0x14) == 1);
      if (*(int *)(&param_27 + iVar11) + -0xc != iVar24) {
        func_0x00766cae();
      }
      if (*(int *)(&param_9 + iVar11) != 0) {
        func_0x00a37978(&param_28 + iVar11,iRam00766618 + 0x7663ee,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
        uVar19 = func_0x00676ddc(puVar1,&param_28 + iVar11);
        func_0x00a37a18(*(undefined4 *)(&param_7 + iVar11),uVar19);
        if (*(int *)(&param_28 + iVar11) + -0xc != iVar24) {
          func_0x00766f06();
        }
      }
      func_0x00a37978(&param_29 + iVar11,iRam0076661c + 0x766418,
                      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
      iVar18 = func_0x00676918(puVar1,&param_29 + iVar11);
      if (*(int *)(&param_8 + iVar11) == iVar18) {
        iVar18 = func_0x00766c1c();
      }
      *(uint *)(&param_8 + iVar11) = (uintptr_t)(**(int **)(iVar18 + 0x14) == 1);
      if (*(int *)(&param_29 + iVar11) + -0xc != iVar24) {
        func_0x00766d08();
      }
      if (*(int *)(&param_8 + iVar11) != 0) {
        func_0x00a37978(&param_30 + iVar11,iRam00766620 + 0x76645a,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
        uVar19 = func_0x00676ddc(puVar1,&param_30 + iVar11);
        func_0x00a37a18(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0),uVar19);
        if (*(int *)(&param_30 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_30 + iVar11) + -0xc,iVar14);
        }
      }
    }
    if (param_2 == 0) {
      puVar17 = &param_31 + iVar11;
      *(int *)(&param_8 + iVar11) = iVar28 + 0x10;
      *(undefined1 **)(&param_10 + iVar11) = puVar17;
      *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = iVar28 + 0x20;
      func_0x0073df70(puVar17,iRam00765f5c + 0x765e1e,iVar28 + 0x20);
      piVar12 = (int *)func_0x00a379e8(puVar17,iRam00765f60 + 0x765e2c,4);
      *(int *)(&param_30 + iVar11) = *piVar12;
      *piVar12 = iVar24 + 0xc;
      if (*(int *)(&param_31 + iVar11) + -0xc != iVar24) {
        func_0x00766b6a();
      }
      uVar19 = FUN_00a37a0c(0x94);
      func_0x00751e68();
      *(undefined4 *)(&param_31 + iVar11) = uVar19;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0) = &param_32 + iVar11;
      func_0x00a37990(&param_32 + iVar11,&param_30 + iVar11);
      puVar17 = &param_36 + iVar11;
      func_0x00a37990(puVar17,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
      puVar20 = *(undefined4 **)(iVar23 + iRam00765f64);
      *(undefined4 **)(&param_9 + iVar11) = puVar20;
      uVar21 = *puVar20;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = uVar21;
      uVar21 = func_0x009ff194(uVar21);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar26) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = 0;
      iVar26 = func_0x007563d0(uVar19,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0),
                               puVar17,uVar21);
      iVar13 = *(int *)(&param_36 + iVar11);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = iVar13 + -0xc;
      if (iVar13 + -0xc != iVar24) {
        func_0x00766b4c();
      }
      iVar13 = *(int *)(&param_32 + iVar11);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = iVar13 + -0xc;
      if (iVar13 + -0xc != iVar24) {
        func_0x00766b2e();
      }
      if (iVar26 == 0) {
        iVar26 = *(int *)(&param_31 + iVar11);
        if (iVar26 != 0) {
          func_0x007522e0(iVar26);
          FUN_00a379c4(iVar26);
          *(undefined4 *)(&param_31 + iVar11) = 0;
        }
        *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210) = 0xffffffff;
        *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214) = 0;
        *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c) = 0;
        func_0x00a37978(&uStack000000cc + iVar11,iRam00765f68 + 0x765ef4,&param_48 + iVar11);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = &uStack000000cc + iVar11;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar16) =
             *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
             *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214);
        FUN_00762fd0(param_1,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec),6,
                     *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c));
        if (*(int *)(&uStack000000cc + iVar11) + -0xc != iVar24) {
          func_0x00766ba4();
        }
      }
      else {
        uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0);
        *(int *)(*(int *)(&param_31 + iVar11) + 0x20) = (intptr_t)*(short *)(iVar28 + 0x24);
        func_0x00a37990(uVar19);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) =
             **(undefined4 **)(iVar23 + iRam007669dc);
        func_0x00a37990(&param_33 + iVar11,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0));
        iVar26 = func_0x00764964(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8),
                                 &param_33 + iVar11);
        if (*(int *)(&param_33 + iVar11) + -0xc != iVar24) {
          func_0x00766e50();
        }
        if (iVar26 != 0) {
          func_0x00a37a18(iVar26,*(undefined4 *)(&param_8 + iVar11));
          *(undefined2 *)(iVar26 + 0x10) = *(undefined2 *)(iVar28 + 0x24);
        }
        func_0x00a37990(&param_34 + iVar11,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0));
        FUN_0075b1f4(param_1,0,&param_34 + iVar11);
        if (*(int *)(&param_34 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_34 + iVar11) + -0xc,iVar14);
        }
        puVar22 = *(undefined4 **)(param_1 + 0x10);
        *(int *)(&param_14 + iVar11) = param_1 + 8;
        puVar20 = *(undefined4 **)(param_1 + 0xc);
        if (puVar20 == puVar22) {
          func_0x00766f10();
          puVar20 = extraout_r3_00;
        }
        iVar26 = 0;
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = *(undefined4 *)(&param_31 + iVar11);
          iVar26 = *(int *)(param_1 + 0xc);
        }
        *(int *)(param_1 + 0xc) = iVar26 + 4;
        func_0x0073df70(&param_35 + iVar11,iRam007669e0 + 0x7666c6,
                        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0));
        piVar12 = (int *)func_0x00a379e8(&param_35 + iVar11,iRam007669e4 + 0x7666d2,4);
        *(int *)(&param_8 + iVar11) = *piVar12;
        *piVar12 = iVar24 + 0xc;
        if (*(int *)(&param_35 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_35 + iVar11) + -0xc,iVar14);
        }
        uVar19 = *(undefined4 *)(&param_30 + iVar11);
        puVar20 = *(undefined4 **)(iVar23 + iRam007669e8);
        uVar21 = *(undefined4 *)(&param_8 + iVar11);
        *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = puVar20;
        uVar25 = *puVar20;
        *(undefined4 *)(&param_10 + iVar11) = uVar25;
        func_0x00ea59fc(uVar25,uVar19,uVar21);
        func_0x00a37978(puVar17,iRam007669ec + 0x766708,iVar14);
        if (*(int *)(param_1 + 0xb8) == 1) {
          func_0x00a379e8(puVar17,iRam00766f38 + 0x766b90,0x1a);
        }
        puVar17 = &uStack0000010c + iVar11;
        *(undefined1 **)(&param_12 + iVar11) = puVar17;
        func_0x0064240c(puVar17,0,0x100);
        *(undefined4 **)(&param_13 + iVar11) = (undefined4 *)(param_1 + 0xb0);
        uVar21 = *(undefined4 *)(param_1 + 0xb4);
        uVar19 = *(undefined4 *)(param_1 + 0xb0);
        *(undefined4 *)(&param_10 + iVar11) = uVar19;
        *(undefined4 *)(&param_11 + iVar11) = uVar21;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4) = uVar19;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = uVar21;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) =
             *(undefined4 *)(&param_32 + iVar11);
        func_0x00642448(puVar17,iRam007669f0 + 0x766746,*(undefined4 *)(&param_36 + iVar11));
        uVar19 = **(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8);
        *(undefined4 *)(&param_10 + iVar11) = uVar19;
        func_0x00ea5f58(uVar19,*(undefined4 *)(&param_8 + iVar11),puVar17);
        if (*(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) == iVar28) {
          *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210) = 0xffffffff;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214) = 0;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c) = 0;
          func_0x00a37978(&param_48 + iVar11,iRam00766f3c + 0x766c58,&param_47 + iVar11);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
          *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = &param_48 + iVar11;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar8) =
               *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
               *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214);
          FUN_00762fd0(param_1,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec),4,
                       *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c));
          if (*(int *)(&param_48 + iVar11) + -0xc != iVar24) {
            func_0x00764238(*(int *)(&param_48 + iVar11) + -0xc,&uStack000000cc + iVar11);
          }
        }
        else {
          iVar26 = func_0x00a37b08(iVar28);
          iVar16 = *(int *)(iVar26 + 0x2c) + -0xc;
          if ((iVar16 != iVar24) &&
             (iVar28 = FUN_00a3795c(*(int *)(iVar26 + 0x2c) + -4,0xffffffff), iVar28 < 1)) {
            FUN_00a3796c(iVar16,iVar14);
          }
          iVar16 = *(int *)(iVar26 + 0x28) + -0xc;
          if ((iVar16 != iVar24) &&
             (iVar28 = FUN_00a3795c(*(int *)(iVar26 + 0x28) + -4,0xffffffff), iVar28 < 1)) {
            FUN_00a3796c(iVar16,iVar14);
          }
          iVar16 = *(int *)(iVar26 + 0x20) + -0xc;
          if ((iVar16 != iVar24) &&
             (iVar28 = FUN_00a3795c(*(int *)(iVar26 + 0x20) + -4,0xffffffff), iVar28 < 1)) {
            FUN_00a3796c(iVar16,iVar14);
          }
          iVar16 = *(int *)(iVar26 + 0x1c) + -0xc;
          if ((iVar16 != iVar24) &&
             (iVar28 = FUN_00a3795c(*(int *)(iVar26 + 0x1c) + -4,0xffffffff), iVar28 < 1)) {
            FUN_00a3796c(iVar16,iVar14);
          }
          iVar16 = *(int *)(iVar26 + 0x10) + -0xc;
          if ((iVar16 != iVar24) &&
             (iVar28 = FUN_00a3795c(*(int *)(iVar26 + 0x10) + -4,0xffffffff), iVar28 < 1)) {
            FUN_00a3796c(iVar16,iVar14);
          }
          FUN_00a379c4(iVar26);
          iVar26 = *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8);
          uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec);
          iVar16 = *(int *)(iVar26 + 0x14);
          *(int *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) = iVar16;
          *(int *)(iVar26 + 0x14) = iVar16 + -1;
          iVar26 = func_0x009ac804(**(undefined4 **)(iVar23 + iRam007669f4),uVar19);
          *(int *)(&param_10 + iVar11) = iVar26;
          if ((iVar26 == 0) || (*(int *)(&param_5 + iVar11) < 100)) {
            if (*(int *)(&param_10 + iVar11) == 0) {
              if (*(int *)(&param_36 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_36 + iVar11) + -0xc,iVar14);
              }
              if (*(int *)(&param_8 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_8 + iVar11) + -0xc,iVar14);
              }
              if (*(int *)(&param_32 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_32 + iVar11) + -0xc,iVar14);
              }
              if (*(int *)(&param_30 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_30 + iVar11) + -0xc,iVar14);
              }
              func_0x0163c89c(puVar1);
              if (*(int *)(&param_20 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_20 + iVar11) + -0xc,iVar14);
              }
              if (*(int *)(&param_19 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_19 + iVar11) + -0xc,iVar14);
              }
              if (*(int *)(&param_18 + iVar11) + -0xc == iVar24) {
                return;
              }
              func_0x00764238(*(int *)(&param_18 + iVar11) + -0xc,iVar14);
              return;
            }
          }
          else {
            iVar26 = **(int **)(iVar23 + iRam007669f8);
            *(int **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) =
                 *(int **)(iVar23 + iRam007669f8);
            if (iVar26 != 0) {
              func_0x0064240c(iVar14,0,0x100);
              if (*(int *)(*(int *)(&param_20 + iVar11) + -0xc) == 0) {
                uVar19 = func_0x0093eff8(iVar26);
                uVar21 = func_0x0064249c(0);
                puVar17 = &uStack000000cc + iVar11;
                func_0x00642448(puVar17,iRam007669fc + 0x766824,uVar19,uVar21);
              }
              else {
                puVar17 = &uStack000000cc + iVar11;
                func_0x006424d8(puVar17);
              }
              uVar19 = (*(undefined4 **)(&param_13 + iVar11))[1];
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) = **(undefined4 **)(&param_13 + iVar11)
              ;
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = uVar19;
              *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = puVar17;
              func_0x00642448(iVar14,iRam00766a00 + 0x76683c,*(undefined4 *)(&param_36 + iVar11));
              func_0x00ea5f58(**(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8),
                              *(undefined4 *)(&param_12 + iVar11),iVar14);
              uVar19 = FUN_00a37a0c(0x94);
              func_0x00751e68();
              *(undefined4 *)(&param_48 + iVar11) = uVar19;
              *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = &param_45 + iVar11;
              func_0x00a37978(&param_37 + iVar11,iVar14,&param_45 + iVar11);
              *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) = &param_46 + iVar11;
              func_0x00a37978(&param_38 + iVar11,puVar17,&param_46 + iVar11);
              uVar21 = func_0x009ff194(**(undefined4 **)(&param_9 + iVar11));
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6) = 0;
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
              *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) =
                   *(undefined4 *)(param_1 + 0xb8);
              iVar26 = func_0x007563d0(uVar19,&param_37 + iVar11,&param_38 + iVar11,uVar21);
              if (*(int *)(&param_38 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_38 + iVar11) + -0xc,&param_47 + iVar11);
              }
              if (*(int *)(&param_37 + iVar11) + -0xc != iVar24) {
                func_0x00764238(*(int *)(&param_37 + iVar11) + -0xc,&param_47 + iVar11);
              }
              if (iVar26 == 0) {
                iVar26 = *(int *)(&param_48 + iVar11);
                if (iVar26 != 0) {
                  func_0x007522e0(iVar26);
                  FUN_00a379c4(iVar26);
                }
              }
              else {
                puVar2 = &param_44 + iVar11;
                *(undefined1 **)(&param_13 + iVar11) = &param_41 + iVar11;
                func_0x00a37978(&param_41 + iVar11,iVar14,puVar2);
                *(undefined1 **)(&param_15 + iVar11) = &param_42 + iVar11;
                func_0x00a37978(&param_42 + iVar11,puVar17,
                                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8));
                puVar20 = *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8);
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) = *puVar20;
                uVar19 = func_0x0093eff8();
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) = uVar19;
                uVar19 = func_0x0093f8dc(*puVar20);
                puVar3 = &param_43 + iVar11;
                func_0x00a37978(puVar3,uVar19,
                                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4));
                *(undefined1 **)(&param_9 + iVar11) = &param_39 + iVar11;
                func_0x00a37990(&param_39 + iVar11,*(undefined4 *)(&param_48 + iVar11));
                iVar26 = *(int *)(&param_48 + iVar11);
                *(undefined1 **)(&param_12 + iVar11) = &param_40 + iVar11;
                func_0x00a37990(&param_40 + iVar11,iVar26 + 8);
                *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar9) = puVar3;
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
                     *(undefined4 *)(&param_9 + iVar11);
                uVar19 = *(undefined4 *)(&param_15 + iVar11);
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) =
                     *(undefined4 *)(&param_12 + iVar11);
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) =
                     *(undefined4 *)(&param_5 + iVar11);
                func_0x00753d0c(iVar26,*(undefined4 *)(&param_13 + iVar11),uVar19,
                                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8));
                if (*(int *)(&param_40 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_40 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_39 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_39 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_43 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_43 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_42 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_42 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_41 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_41 + iVar11) + -0xc,&param_47 + iVar11);
                }
                puVar20 = *(undefined4 **)(param_1 + 0xc);
                if (*(undefined4 **)(param_1 + 0x10) == puVar20) {
                  func_0x0075d53c(*(undefined4 *)(&param_14 + iVar11),&param_48 + iVar11);
                }
                else {
                  iVar26 = 0;
                  if (puVar20 != (undefined4 *)0x0) {
                    *puVar20 = *(undefined4 *)(&param_48 + iVar11);
                    iVar26 = *(int *)(param_1 + 0xc);
                  }
                  *(int *)(param_1 + 0xc) = iVar26 + 4;
                }
                iVar26 = *(int *)(&param_10 + iVar11);
                func_0x00a37978(puVar2,puVar17,puVar3);
                uVar19 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8);
                func_0x00a37990(uVar19,*(undefined4 *)(&param_6 + iVar11));
                uVar21 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4);
                func_0x00a37990(uVar21,*(undefined4 *)(&param_7 + iVar11));
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = uVar19;
                *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar10) = puVar2;
                *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = uVar21;
                FUN_007630a0(param_1,*(undefined4 *)(&param_10 + iVar11),iVar26 + 0x228,
                             *(undefined4 *)(&param_5 + iVar11));
                if (*(int *)(&param_46 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_46 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_45 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_45 + iVar11) + -0xc,&param_47 + iVar11);
                }
                if (*(int *)(&param_44 + iVar11) + -0xc != iVar24) {
                  func_0x00764238(*(int *)(&param_44 + iVar11) + -0xc,&param_47 + iVar11);
                }
              }
            }
          }
          uVar19 = (**(code **)(**(int **)(*(int *)(&param_10 + iVar11) + 0x90) + 0xac))();
          func_0x00a37990(&param_47 + iVar11,
                          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0));
          iVar26 = *(int *)(&param_10 + iVar11);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = uVar19;
          *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = &param_47 + iVar11;
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = *(undefined4 *)(iVar26 + 0x22c);
          *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
               *(undefined4 *)(iVar26 + 0x230);
          FUN_00762fd0(param_1,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec),1,
                       *(undefined4 *)(iVar26 + 0x228));
          if (*(int *)(&param_47 + iVar11) + -0xc != iVar24) {
            func_0x00764238(*(int *)(&param_47 + iVar11) + -0xc,iVar14);
          }
          iVar26 = *(int *)(&param_10 + iVar11);
          piVar12 = (int *)(**(code **)(**(int **)(iVar26 + 0x90) + 0xa4))();
          piVar12 = (int *)(**(code **)(*piVar12 + 0x18))(piVar12,iVar26 + 0x228);
          if (piVar12 != (int *)0x0) {
            pcVar27 = *(code **)(*piVar12 + 0x84);
            uVar19 = func_0x0093eff8(iVar26);
            (*pcVar27)(piVar12,uVar19);
            pcVar27 = *(code **)(*piVar12 + 100);
            func_0x00a37990(iVar14,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff0));
            (*pcVar27)(piVar12,iVar14);
            iVar26 = *(int *)((intptr_t)register0x00000054 + iVar11 + 0x20c) + -0xc;
            if (iVar26 != iVar24) {
              func_0x00764238(iVar26,&uStack000000cc + iVar11);
            }
            *(undefined4 *)(*(int *)(&param_10 + iVar11) + 0x22c) = 0xffffffff;
          }
        }
        if (*(int *)(&param_36 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_36 + iVar11) + -0xc,iVar14);
        }
        if (*(int *)(&param_8 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_8 + iVar11) + -0xc,iVar14);
        }
        if (*(int *)(&param_32 + iVar11) + -0xc != iVar24) {
          func_0x00764238(*(int *)(&param_32 + iVar11) + -0xc,iVar14);
        }
      }
      iVar26 = *(int *)(&param_30 + iVar11) + -0xc;
      if ((iVar26 != iVar24) &&
         (iVar16 = FUN_00a3795c(*(int *)(&param_30 + iVar11) + -4,0xffffffff), iVar16 < 1)) {
        FUN_00a3796c(iVar26,iVar14);
      }
    }
    else {
      *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210) = 0xffffffff;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c) = 0;
      func_0x00a37978(&uStack0000010c + iVar11,iRam0076624c + 0x7661b6,&param_48 + iVar11);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = &uStack0000010c + iVar11;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar13) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x210);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) =
           *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x214);
      FUN_00762fd0(param_1,*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffec),5,
                   *(undefined4 *)((intptr_t)register0x00000054 + iVar11 + 0x20c));
      if (*(int *)(&uStack0000010c + iVar11) + -0xc != iVar24) {
        func_0x00766b10();
      }
    }
    func_0x0163c89c(puVar1);
    if (*(int *)(&param_20 + iVar11) + -0xc != iVar24) {
      func_0x00766a5e();
    }
    if (*(int *)(&param_19 + iVar11) + -0xc != iVar24) {
      func_0x00766a40();
    }
    iVar26 = *(int *)(&param_18 + iVar11) + -0xc;
    if ((iVar26 != iVar24) &&
       (iVar16 = FUN_00a3795c(*(int *)(&param_18 + iVar11) + -4,0xffffffff), iVar16 < 1)) {
      FUN_00a3796c(iVar26,iVar14);
    }
  }
  else if (param_4 == 0) {
    if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x40)) {
      func_0x00ed0994(iVar24,0x14c,2);
      func_0x00ed09b4(iRam00766628 + 0x7665f2);
    }
    else if (param_2 == 0) {
      func_0x00764474((intptr_t)register0x00000054 + iVar11 + 0x20c);
      if ((*(int *)(*(int *)((intptr_t)register0x00000054 + iVar11 + 0x224) + -0xc) ==
           *(int *)(*param_3 + -0xc)) && (iVar14 = func_0x006423b8(), iVar14 == 0)) {
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = &param_45 + iVar11;
        func_0x0073df70(&param_45 + iVar11,iRam00766230 + 0x765f82);
        piVar12 = (int *)func_0x00a379e8(*(undefined4 *)
                                          ((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8),
                                         iRam00766234 + 0x765f92,4);
        *(int *)(&param_44 + iVar11) = *piVar12;
        iVar14 = *(int *)(iVar23 + iRam00766238);
        *piVar12 = iVar14 + 0xc;
        if (*(int *)(&param_45 + iVar11) + -0xc != iVar14) {
          func_0x00766a04();
        }
        uVar19 = FUN_00a37a0c(0x94);
        func_0x00751e68();
        *(undefined4 *)(&param_45 + iVar11) = uVar19;
        puVar1 = &param_46 + iVar11;
        *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff4) = puVar1;
        func_0x00a37990(puVar1,&param_44 + iVar11);
        puVar17 = &param_47 + iVar11;
        func_0x00a37990(puVar17,(intptr_t)register0x00000054 + iVar11 + 0x218);
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar28) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffdc) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe0) = 0;
        *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe4) = 0;
        iVar26 = func_0x007563d0(uVar19,puVar1,puVar17,uRam0076623c);
        iVar16 = *(int *)(&param_47 + iVar11) + -0xc;
        if ((iVar16 != iVar14) &&
           (iVar28 = FUN_00a3795c(*(int *)(&param_47 + iVar11) + -4,0xffffffff), iVar28 < 1)) {
          FUN_00a3796c(iVar16,&uStack0000010c + iVar11);
        }
        if (*(int *)(&param_46 + iVar11) + -0xc != iVar14) {
          func_0x007669a0();
        }
        if (iVar26 != 0) {
          func_0x00a37990(puVar17,*(int *)(&param_45 + iVar11) + 0xc);
          func_0x00a37990(&param_48 + iVar11,puVar17);
          FUN_0075b1f4(param_1,0,&param_48 + iVar11);
          iVar26 = *(int *)(&param_48 + iVar11) + -0xc;
          if ((iVar26 != iVar14) &&
             (iVar16 = FUN_00a3795c(*(int *)(&param_48 + iVar11) + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar26,&uStack0000010c + iVar11);
          }
          puVar20 = *(undefined4 **)(param_1 + 0xc);
          if (puVar20 == *(undefined4 **)(param_1 + 0x10)) {
            func_0x00766b96();
            puVar20 = extraout_r3;
          }
          iVar26 = 0;
          if (puVar20 != (undefined4 *)0x0) {
            *puVar20 = *(undefined4 *)(&param_45 + iVar11);
            iVar26 = *(int *)(param_1 + 0xc);
          }
          *(int *)(param_1 + 0xc) = iVar26 + 4;
          piVar12 = *(int **)(iVar23 + iRam00766240);
          iVar26 = *piVar12;
          if (iVar26 != 0) {
            puVar20 = *(undefined4 **)(iVar23 + iRam00766244);
            *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) = puVar20;
            *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7fffffe8) = *puVar20;
            piVar15 = (int *)func_0x009b4088(iVar26,*(undefined2 *)
                                                     (*(int *)((intptr_t)aiStack_7ffffffc +
                                                              iVar11 + 0x7fffffe8) + 0x94));
            if (piVar15 != (int *)0x0) {
              uVar19 = (**(code **)(*piVar15 + 0xa8))();
              func_0x00a37990(&param_49 + iVar11,puVar17);
              func_0x00d67310(uVar19,&param_49 + iVar11);
              if (*(int *)(&param_49 + iVar11) + -0xc != iVar14) {
                func_0x00766bc2();
              }
            }
            func_0x009ad500(*piVar12);
            if (**(int **)((intptr_t)aiStack_7ffffffc + iVar11 + 0x7ffffff8) != 0) {
              func_0x00971364();
            }
            if (piVar15 != (int *)0x0) {
              piVar12 = (int *)(**(code **)(*piVar15 + 0xa4))(piVar15);
              pcVar27 = *(code **)(*piVar12 + 0x1c);
              func_0x00a37990(&uStack000000cc + iVar11,puVar17);
              (*pcVar27)(piVar12,&uStack000000cc + iVar11);
              if (*(int *)(&uStack000000cc + iVar11) + -0xc != iVar14) {
                func_0x00766be0();
              }
            }
            puVar20 = (undefined4 *)func_0x007628e0(param_1 + 0xf4,puVar17);
            *puVar20 = uRam00766248;
            puVar20[1] = 100;
            uVar19 = func_0x00a68e14();
            func_0x00a37990(&uStack0000010c + iVar11,puVar17);
            func_0x00a68e60(uVar19,&uStack0000010c + iVar11);
            iVar26 = *(int *)(&uStack0000010c + iVar11) + -0xc;
            if ((iVar26 != iVar14) &&
               (iVar16 = FUN_00a3795c(*(int *)(&uStack0000010c + iVar11) + -4,0xffffffff),
               iVar16 < 1)) {
              FUN_00a3796c(iVar26,&uStack000000cc + iVar11);
            }
          }
          iVar26 = *(int *)(&param_47 + iVar11) + -0xc;
          if ((iVar26 != iVar14) &&
             (iVar16 = FUN_00a3795c(*(int *)(&param_47 + iVar11) + -4,0xffffffff), iVar16 < 1)) {
            FUN_00a3796c(iVar26,&uStack0000010c + iVar11);
          }
        }
        func_0x00764508(param_1 + 0x38);
        func_0x00767bb8(param_1);
        iVar26 = *(int *)(&param_44 + iVar11) + -0xc;
        if ((iVar26 != iVar14) &&
           (iVar14 = FUN_00a3795c(*(int *)(&param_44 + iVar11) + -4,0xffffffff), iVar14 < 1)) {
          FUN_00a3796c(iVar26,&uStack0000010c + iVar11);
        }
      }
      func_0x00759b08((intptr_t)register0x00000054 + iVar11 + 0x20c);
    }
    else {
      iVar14 = (intptr_t)register0x00000054 + iVar11 + 0x20c;
      func_0x00764474(iVar14);
      if (0 < *(int *)((intptr_t)register0x00000054 + iVar11 + 0x228)) {
        iVar26 = *(int *)(param_1 + 0x50);
        if (iVar26 == *(int *)(param_1 + 0x58) + -0x20) {
          iVar26 = func_0x00766a22();
        }
        iVar16 = 0;
        if (iVar26 != 0) {
          func_0x00764474(iVar26,iVar14);
          iVar16 = *(int *)(param_1 + 0x50);
        }
        *(int *)(param_1 + 0x50) = iVar16 + 0x20;
      }
      if (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x48) + -0x20) {
        func_0x00759b08();
        FUN_00a379c4(*(undefined4 *)(param_1 + 0x44));
        iVar26 = *(int *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x4c) = iVar26 + 4;
        iVar26 = *(int *)(iVar26 + 4);
        *(int *)(param_1 + 0x44) = iVar26;
        *(int *)(param_1 + 0x48) = iVar26 + 0x200;
        *(int *)(param_1 + 0x40) = iVar26;
      }
      else {
        func_0x00759b08();
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x20;
      }
      func_0x00767bb8(param_1);
      func_0x00ed0994(iRam00765d60 + 0x765bfe,0x186,2);
      func_0x00ed09b4(iRam00765d64 + 0x765c06);
      func_0x00759b08(iVar14);
    }
  }
  return;
}



