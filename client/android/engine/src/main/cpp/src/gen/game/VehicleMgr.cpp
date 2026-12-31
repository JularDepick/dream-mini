/* class: VehicleMgr */
#include "gen/game/VehicleMgr.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/WCoord.h"
#include "gen/game/ContainerWorkshop.h"
#include "gen/game/WorldContainerMgr.h"
#include "game/World.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/ClientActor.h"
#include "gen/th_abi.h"
#include "game/DefManager.h"
#include "game/PlayerControl.h"
#include "game/cm_rt.h"
#include "game/g16_globals.h"
#include "game/ClientActorMgr.h"
#include "gen/net/netrt_globals.h"
#include "gen/net/GameNetManager.h"
#include "gen/gnustl_abi.h"
#include "pb/generated/game_hc_pb.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include <cstring>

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
static void auto_00a84df0(undefined4 param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, int *param_12 = 0);
extern "C" int func_0x00713a7c(...);
extern "C" int func_0x00aef144(...);
static uintptr_t iRam00a84fe0 = 0;
static uintptr_t iRam00a84fe4 = 0;
static uintptr_t iRam00a84fe8 = 0;
static uintptr_t iRam00a84fec = 0;
static uintptr_t iRam00a84ff0 = 0;
static uintptr_t iRam00a84ff4 = 0;
static uintptr_t iRam00a84ff8 = 0;
static uintptr_t iRam00a84ffc = 0;
static uintptr_t iRam00a8533c = 0;
static uintptr_t iRam00a85340 = 0;
static uintptr_t iRam00a85344 = 0;
static uintptr_t iRam00a85348 = 0;
static uintptr_t iRam00a8534c = 0;
static uintptr_t iRam00a85350 = 0;
static uintptr_t iRam00a85354 = 0;
static uintptr_t iRam00a856c0 = 0;
static uintptr_t iRam00a856c4 = 0;
static uintptr_t iRam00a856c8 = 0;
static uintptr_t iRam00a856cc = 0;
static uintptr_t iRam00a856d0 = 0;
static uintptr_t iRam00a856d4 = 0;
static uintptr_t iRam00a856d8 = 0;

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
static void auto_00a87dac(int param_1 = 0);
extern "C" int func_0x007f8fbc(...);
extern "C" int func_0x00a825c0(...);
extern "C" int func_0x00a84028(...);
extern "C" int func_0x00a87cfc(...);
extern "C" int func_0x00af34f4(...);
extern "C" int func_0x00af35a4(...);
static uintptr_t iRam00a88080 = 0;
static uintptr_t iRam00a88084 = 0;
static uintptr_t iRam00a88450 = 0;
static uintptr_t iRam00a88454 = 0;
static uintptr_t iRam00a88458 = 0;
static uintptr_t iRam00a8845c = 0;
static uintptr_t uRam00a88460 = 0;
static uintptr_t uRam00a88528 = 0;
static uintptr_t extraout_r3 = 0;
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
static void auto_00a818d8(undefined4 param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, int *param_12 = 0);
extern "C" int func_0x00d68274(...);
extern "C" int FUN_00a817f0(...);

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
static void auto_00a84228(int param_1 = 0);
extern "C" int func_0x00710398(...);
extern "C" int func_0x00d267a0(...);
static uintptr_t iRam00a84384 = 0;
static uintptr_t iRam00a84388 = 0;
static uintptr_t iRam00a84394 = 0;
static uintptr_t iRam00a84398 = 0;
static uintptr_t iRam00a8439c = 0;
static uintptr_t iRam00a843a0 = 0;
static uintptr_t iRam00a843a4 = 0;
static uintptr_t iRam00a846e8 = 0;
static uintptr_t iRam00a846ec = 0;
static uintptr_t iRam00a846f8 = 0;
static uintptr_t iRam00a846fc = 0;
static uintptr_t iRam00a84700 = 0;
static uintptr_t iRam00a84a80 = 0;
static uintptr_t iRam00a84a8c = 0;
static uintptr_t iRam00a84a90 = 0;
static uintptr_t uRam00a8438c = 0;
static uintptr_t uRam00a84390 = 0;
static uintptr_t uRam00a843a8 = 0;
static uintptr_t uRam00a846f0 = 0;
static uintptr_t uRam00a846f4 = 0;
static uintptr_t uRam00a84704 = 0;
static uintptr_t uRam00a84a84 = 0;
static uintptr_t uRam00a84a88 = 0;
static uintptr_t uRam00a84a94 = 0;
static uintptr_t uRam00a84a98 = 0;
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
static void auto_00a817f0(int *param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884420(...);
static uintptr_t uRam00a818b8 = 0;
static uintptr_t uRam00a818bc = 0;
static uintptr_t uRam00a818c0 = 0;
static uintptr_t uRam00a818c4 = 0;
static uintptr_t uRam00a818c8 = 0;
static uintptr_t uRam00a818cc = 0;
static uintptr_t uRam00a818d0 = 0;
static uintptr_t uRam00a818d4 = 0;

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
static void auto_00a8573c(undefined4 param_1 = 0, int *param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, int param_9 = 0, undefined4 param_10 = 0, undefined4 param_11 = 0, int *param_12 = 0, int param_13 = 0);
static uintptr_t iRam00a85968 = 0;
static uintptr_t iRam00a8596c = 0;
static uintptr_t iRam00a85970 = 0;
static uintptr_t iRam00a85974 = 0;
static uintptr_t iRam00a85978 = 0;
static uintptr_t iRam00a8597c = 0;
static uintptr_t iRam00a85d08 = 0;
static uintptr_t iRam00a85d0c = 0;
static uintptr_t iRam00a85d10 = 0;
static uintptr_t iRam00a85d14 = 0;
static uintptr_t iRam00a85d18 = 0;
static uintptr_t iRam00a85d1c = 0;
static uintptr_t iRam00a85d20 = 0;
static uintptr_t iRam00a85d24 = 0;
static uintptr_t iRam00a85d28 = 0;
static uintptr_t iRam00a85d2c = 0;
static uintptr_t iRam00a85d30 = 0;
static uintptr_t iRam00a85d34 = 0;
static uintptr_t iRam00a85d38 = 0;
static uintptr_t iRam00a85d3c = 0;
static uintptr_t iRam00a85d40 = 0;
static uintptr_t iRam00a85d44 = 0;
static uintptr_t iRam00a85d48 = 0;
static uintptr_t iRam00a85d4c = 0;
static uintptr_t iRam00a85d50 = 0;
static uintptr_t iRam00a85fd8 = 0;
static uintptr_t iRam00a85fdc = 0;
static uintptr_t iRam00a85fe0 = 0;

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
static void auto_00a85fe8(undefined4 param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0, int param_7 = 0, int param_8 = 0, undefined4 param_9 = 0, undefined4 param_10 = 0, int *param_11 = 0, int param_12 = 0);
extern "C" int func_0x0067825c(...);
extern "C" int func_0x006f7f70(...);
extern "C" int func_0x006f804c(...);
extern "C" int func_0x00702e1c(...);
extern "C" int func_0x00702e24(...);
extern "C" int func_0x00702e34(...);
extern "C" int func_0x00702e94(...);
extern "C" int func_0x0070b288(...);
extern "C" int func_0x009a2b34(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x00a8123c(...);
extern "C" int func_0x00a817f0(...);
extern "C" int func_0x00a83fe4(...);
extern "C" int func_0x00a8698a(...);
extern "C" int func_0x00a86a12(...);
extern "C" int func_0x00a86a32(...);
extern "C" int func_0x00a86ab8(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00d879cc(...);
extern "C" int func_0x01639514(...);
extern "C" int func_0x0163d6b4(...);
static uintptr_t iRam00a86070 = 0;
static uintptr_t iRam00a86074 = 0;
static uintptr_t iRam00a864a8 = 0;
static uintptr_t iRam00a864ac = 0;
static uintptr_t iRam00a864b0 = 0;
static uintptr_t iRam00a864b4 = 0;
static uintptr_t iRam00a864b8 = 0;
static uintptr_t iRam00a864bc = 0;
static uintptr_t iRam00a864c0 = 0;
static uintptr_t iRam00a864c4 = 0;
static uintptr_t iRam00a864c8 = 0;
static uintptr_t iRam00a864cc = 0;
static uintptr_t iRam00a864d0 = 0;
static uintptr_t iRam00a864d4 = 0;
static uintptr_t iRam00a864d8 = 0;
static uintptr_t iRam00a864dc = 0;
static uintptr_t iRam00a864e0 = 0;
static uintptr_t iRam00a8687c = 0;
static uintptr_t iRam00a86880 = 0;
static uintptr_t iRam00a86884 = 0;
static uintptr_t iRam00a86888 = 0;
static uintptr_t iRam00a8688c = 0;
static uintptr_t iRam00a86890 = 0;
static uintptr_t iRam00a86894 = 0;
static uintptr_t iRam00a86898 = 0;
static uintptr_t iRam00a8689c = 0;
static uintptr_t iRam00a868a0 = 0;
static uintptr_t iRam00a868a4 = 0;
static uintptr_t iRam00a868a8 = 0;
static uintptr_t iRam00a868ac = 0;
static uintptr_t iRam00a868b0 = 0;
static uintptr_t iRam00a868b4 = 0;
static uintptr_t iRam00a86bf4 = 0;
static uintptr_t iRam00a86bf8 = 0;
static uintptr_t iRam00a86bfc = 0;
static uintptr_t iRam00a86c00 = 0;
static uintptr_t iRam00a86c08 = 0;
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
extern "C" int software_udf(...);

static void auto_00a83920(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined4 param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined4 param_16 = 0, undefined4 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined4 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00688140(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x006884a0(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x006fe670(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x009ff1b0(...);
extern "C" int func_0x009ff35c(...);
extern "C" int func_0x00a82a54(...);
extern "C" int func_0x00a833c8(...);
extern "C" int func_0x00ea0084(...);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5a2c(...);
extern "C" int func_0x01871670(...);
extern "C" int func_0x01871c44(...);
static uintptr_t iRam00a83c48 = 0;
static uintptr_t iRam00a83c4c = 0;
static uintptr_t iRam00a83c50 = 0;
static uintptr_t iRam00a83c54 = 0;
static uintptr_t iRam00a83c58 = 0;
static uintptr_t iRam00a83e84 = 0;
static uintptr_t iRam00a83e88 = 0;
static uintptr_t iRam00a83e8c = 0;
static uintptr_t iRam00a83e90 = 0;
static uintptr_t uRam00a83c5c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static char auto_00a8b980(int param_1 = 0);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x00887658(...);
extern "C" int func_0x008876b0(...);
extern "C" int func_0x00906434(...);
extern "C" int func_0x0090648c(...);
extern "C" int func_0x00972490(...);
extern "C" int func_0x009e7e74(...);
extern "C" int func_0x00a83568(...);
extern "C" int func_0x00a84160(...);
extern "C" int func_0x00d2f524(...);
extern "C" int FUN_00a82144(...);
static uintptr_t iRam00a8bcd0 = 0;
static uintptr_t iRam00a8bcdc = 0;
static uintptr_t iRam00a8bce0 = 0;
static uintptr_t iRam00a8bce4 = 0;
static uintptr_t iRam00a8bce8 = 0;
static uintptr_t iRam00a8bcec = 0;
static uintptr_t iRam00a8bcf4 = 0;
static uintptr_t iRam00a8bcf8 = 0;
static uintptr_t iRam00a8bfe4 = 0;
static uintptr_t iRam00a8bfe8 = 0;
static uintptr_t uRam00a8bcd4 = 0;
static uintptr_t uRam00a8bcd8 = 0;
static uintptr_t uRam00a8bcf0 = 0;
static uintptr_t uRam00a8bcfc = 0;
static uintptr_t uRam00a8bd00 = 0;
static uintptr_t uRam00a8bd04 = 0;
static uintptr_t uRam00a8bfe0 = 0;
static uintptr_t uRam00a8bfec = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a87504(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, int *param_6 = 0, int *param_7 = 0, int *param_8 = 0, int *param_9 = 0, uint *param_10 = 0, uint *param_11 = 0, uint *param_12 = 0);
extern "C" int func_0x006c5dc8(...);
extern "C" int func_0x00738f64(...);
static uintptr_t iRam00a87744 = 0;
static uintptr_t iRam00a87748 = 0;
static uintptr_t iRam00a8774c = 0;
static uintptr_t iRam00a87750 = 0;
static uintptr_t iRam00a87754 = 0;
static uintptr_t iRam00a87758 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a86c10(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x006424c0(...);
extern "C" int func_0x0068872c(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x006a76cc(...);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x007303ac(...);
extern "C" int func_0x00992a08(...);
extern "C" int func_0x009c7a58(...);
extern "C" int func_0x009d381c(...);
extern "C" int func_0x00a81220(...);
extern "C" int func_0x00d4ef58(...);
extern "C" int func_0x00eb5ca8(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb10(...);
extern "C" int func_0x01884da0(...);
extern "C" int FUN_006c2230(...);
static uintptr_t iRam00a86f38 = 0;
static uintptr_t iRam00a86f3c = 0;
static uintptr_t iRam00a86f44 = 0;
static uintptr_t iRam00a86f48 = 0;
static uintptr_t iRam00a86f4c = 0;
static uintptr_t iRam00a86f50 = 0;
static uintptr_t iRam00a86f54 = 0;
static uintptr_t iRam00a86f58 = 0;
static uintptr_t iRam00a86f5c = 0;
static uintptr_t iRam00a86f60 = 0;
static uintptr_t iRam00a86f64 = 0;
static uintptr_t iRam00a872b0 = 0;
static uintptr_t iRam00a872b4 = 0;
static uintptr_t iRam00a872b8 = 0;
static uintptr_t iRam00a872bc = 0;
static uintptr_t iRam00a872c0 = 0;
static uintptr_t iRam00a872c4 = 0;
static uintptr_t iRam00a874f8 = 0;
static uintptr_t iRam00a874fc = 0;
static uintptr_t iRam00a87500 = 0;
static uintptr_t uRam00a86f40 = 0;
static uintptr_t uRam00a872c8 = 0;
static uintptr_t uRam00a872cc = 0;
static uintptr_t uRam00a872d0 = 0;
static uintptr_t uRam00a872d4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a89f98(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined4 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0);
extern "C" int func_0x006a6b34(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x007322fc(...);
extern "C" int func_0x007af1b8(...);
extern "C" int func_0x00814cb0(...);
extern "C" int func_0x00997ac0(...);
extern "C" int func_0x00a80d54(...);
extern "C" int func_0x00a83e94(...);
extern "C" int func_0x00a8acb2(...);
extern "C" int func_0x00a8ad02(...);
extern "C" int func_0x00a8ad20(...);
extern "C" int func_0x00a8aed0(...);
extern "C" int func_0x00d680d8(...);
extern "C" int func_0x00d77530(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x01639e64(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163e950(...);
extern "C" int func_0x0163eb6c(...);
extern "C" int func_0x0163ec50(...);
extern "C" int func_0x0163edfc(...);
extern "C" int func_0x018846f0(...);
static uintptr_t iRam00a8a328 = 0;
static uintptr_t iRam00a8a32c = 0;
static uintptr_t iRam00a8a330 = 0;
static uintptr_t iRam00a8a334 = 0;
static uintptr_t iRam00a8a338 = 0;
static uintptr_t iRam00a8a33c = 0;
static uintptr_t iRam00a8a340 = 0;
static uintptr_t iRam00a8a344 = 0;
static uintptr_t iRam00a8a348 = 0;
static uintptr_t iRam00a8a728 = 0;
static uintptr_t iRam00a8a72c = 0;
static uintptr_t iRam00a8a730 = 0;
static uintptr_t iRam00a8a734 = 0;
static uintptr_t iRam00a8a738 = 0;
static uintptr_t iRam00a8a9d0 = 0;
static uintptr_t iRam00a8a9d4 = 0;
static uintptr_t iRam00a8a9d8 = 0;
static uintptr_t iRam00a8a9dc = 0;
static uintptr_t iRam00a8ad0c = 0;
static uintptr_t iRam00a8ad10 = 0;
static uintptr_t uRam00a8a320 = 0;
static uintptr_t uRam00a8a324 = 0;
static uintptr_t uRam00a8ad14 = 0;
static uintptr_t uRam00a8ad18 = 0;
static uintptr_t uRam00a8ad1c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a8b7c8(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00a89f34(...);
static uintptr_t iRam00a8b8e0 = 0;
static uintptr_t iRam00a8b8e4 = 0;
static uintptr_t iRam00a8b8e8 = 0;
static uintptr_t iRam00a8b8ec = 0;
static uintptr_t iRam00a8b8f0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a83220(int param_1 = 0, undefined4 *param_2 = 0);
static uintptr_t iRam00a833b8 = 0;
static uintptr_t iRam00a833bc = 0;
static uintptr_t iRam00a833c0 = 0;
static uintptr_t iRam00a833c4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a81ba8(int param_1 = 0);
extern "C" int func_0x00710cd4(...);
extern "C" int func_0x00a81a6c(...);
extern "C" int func_0x00d23358(...);
extern "C" int func_0x00d25880(...);
extern "C" int func_0x00d262e4(...);
extern "C" int func_0x00d67960(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x0188556c(...);
extern "C" int FUN_00eb555c(...);
static uintptr_t iRam00a81e74 = 0;
static uintptr_t iRam00a81e78 = 0;
static uintptr_t iRam00a81e7c = 0;
static uintptr_t iRam00a81e80 = 0;
static uintptr_t iRam00a81e84 = 0;
static uintptr_t iRam00a81e8c = 0;
static uintptr_t iRam00a81e90 = 0;
static uintptr_t iRam00a82128 = 0;
static uintptr_t iRam00a8212c = 0;
static uintptr_t iRam00a82134 = 0;
static uintptr_t iRam00a82138 = 0;
static uintptr_t uRam00a81e88 = 0;
static uintptr_t uRam00a82130 = 0;
static uintptr_t uRam00a8213c = 0;
static uintptr_t uRam00a82140 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00a8bff0(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008883e8(...);
extern "C" int func_0x00888478(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x009707e4(...);
extern "C" int func_0x00a821fc(...);
extern "C" int func_0x00a8232c(...);
extern "C" int func_0x00abdc38(...);
extern "C" int func_0x00f37424(...);
extern "C" int func_0x00f37544(...);
extern "C" int func_0x00f37554(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_007134f8(...);
static uintptr_t iRam00a8c348 = 0;
static uintptr_t iRam00a8c34c = 0;
static uintptr_t iRam00a8c350 = 0;
static uintptr_t iRam00a8c358 = 0;
static uintptr_t iRam00a8c35c = 0;
static uintptr_t iRam00a8c36c = 0;
static uintptr_t uRam00a8c354 = 0;
static uintptr_t uRam00a8c360 = 0;
static uintptr_t uRam00a8c364 = 0;
static uintptr_t uRam00a8c368 = 0;
static uintptr_t uRam00a8c5c4 = 0;
static uintptr_t uRam00a8c5c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a82ef0(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00a80dac(...);
extern "C" int func_0x00add928(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int FUN_006a8958(...);
static uintptr_t iRam00a831d4 = 0;
static uintptr_t iRam00a831d8 = 0;
static uintptr_t iRam00a831dc = 0;
static uintptr_t iRam00a831e4 = 0;
static uintptr_t iRam00a831ec = 0;
static uintptr_t iRam00a831f0 = 0;
static uintptr_t iRam00a831f4 = 0;
static uintptr_t iRam00a831fc = 0;
static uintptr_t iRam00a83200 = 0;
static uintptr_t iRam00a83204 = 0;
static uintptr_t iRam00a83208 = 0;
static uintptr_t iRam00a8320c = 0;
static uintptr_t iRam00a83210 = 0;
static uintptr_t iRam00a83214 = 0;
static uintptr_t iRam00a8321c = 0;
static uintptr_t uRam00a831e0 = 0;
static uintptr_t uRam00a831e8 = 0;
static uintptr_t uRam00a831f8 = 0;
static uintptr_t uRam00a83218 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a816ec(undefined4 param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
static uintptr_t iRam00a81798 = 0;
static uintptr_t iRam00a8179c = 0;
static uintptr_t iRam00a817a0 = 0;
static uintptr_t iRam00a817a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a8123c(undefined4 param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, int param_5 = 0, int param_6 = 0);
extern "C" int func_0x009a45a8(...);
extern "C" int func_0x00abd76c(...);
static uintptr_t iRam00a812c8 = 0;
static uintptr_t iRam00a812cc = 0;

static int32_t g_vmTiClientMob = 0;               /* 原库 GOT 槽 0x01bb68b0, typeinfo for ClientMob */
static int32_t g_vmTiActorVehicleAssemble = 0;    /* 原库 GOT 槽 0x01bb6970, typeinfo for ActorVehicleAssemble */

VehicleMgr::VehicleMgr()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
}

VehicleMgr::~VehicleMgr()
{
}

// ---- VehicleCentroidDisplay @ 0x00a817d8
void VehicleMgr::VehicleCentroidDisplay(bool)
{
  if (((int)((*thAt<0x2C, uint32_t>(this) - *thAt<0x28, uint32_t>(this))) >> 2)) {
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x28, uint32_t>(this)))) + thVSlot<0xe8>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x28, uint32_t>(this)))));
  }
  return;
}

void VehicleMgr::addOneItem(int item, bool sync)
{
  // ---- addOneItem @ 00a89f34 ----
  // +0x34/+0x38/+0x3c 是 std::vector<int> 的 begin/finish/end_of_storage.
  std::vector<int> *const v = reinterpret_cast<std::vector<int> *>(thAtRaw<0x34, uint32_t>(this));
  for (auto it = v->begin(); it != v->end(); ++it) {
    if (*it == item) {
      syncPlayerOneVehicleItemid(item);
      return;
    }
  }
  v->push_back(item);
  saveVehicleItemidFile();
  if (sync) {
    syncPlayerOneVehicleItemid(item);
  }
}

void VehicleMgr::buildVehicleAllBlock(World* arg0, WCoord arg1, WCoord arg2, ContainerWorkshop* arg3, int arg4, _cg_tmpl_std_vector_BlockData_std_allocator_BlockData& arg5, _cg_tmpl_std_map_WCoord_char_std_less_WCoord_std_allocator_std_pair_WCoord_const_char const& arg6)
{
  auto_00a85fe8((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)arg3), (int)((uintptr_t)(arg4)), (int)((uintptr_t)&arg5), (int)((uintptr_t)&arg6));
}

void VehicleMgr::buildVehicleOneBlock(World* arg0, WCoord arg1, WCoord arg2, int arg3, ContainerWorkshop* arg4, int arg5, _cg_tmpl_std_vector_BlockData_std_allocator_BlockData& arg6, _cg_tmpl_std_map_WCoord_char_std_less_WCoord_std_allocator_std_pair_WCoord_const_char const& arg7)
{
  auto_00a8573c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)arg4), (int)((uintptr_t)(arg5)), (int)((uintptr_t)&arg6), (int)((uintptr_t)&arg7));
}

// ---- caculateConnectByLua @ 0x00a82540 ----
void VehicleMgr::caculateConnectByLua()
{
  PlayerControl *const pc = reinterpret_cast<PlayerControl *>(g_cm_hostPlayer);
  if (pc == 0) {
    return;
  }
  World *const world = pc->fld_0x90_world();
  if (world == 0) {
    return;
  }
  if (*thAt<0x4c, uint32_t>(this) == 0 &&
      *thAt<0x50, uint32_t>(this) == 0 &&
      *thAt<0x54, uint32_t>(this) == 0) {
    return;
  }
  WorldContainerMgr *const mgr =
      reinterpret_cast<WorldContainerMgr *>(static_cast<uintptr_t>(world->getContainerMgr()));
  if (mgr == 0) {
    return;
  }
  uintptr_t const container = static_cast<uintptr_t>(
      static_cast<uint32_t>(mgr->getContainer(*thAt<0x4c, WCoord>(this))));
  if (container == 0) {
    return;
  }
  uintptr_t const cast = __dynamic_cast(
      reinterpret_cast<void *>(container),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiWorldContainer)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiContainerWorkshop)), 0);
  if (cast == 0) {
    return;
  }
  ContainerWorkshop *const workshop = reinterpret_cast<ContainerWorkshop *>(cast);
  workshop->calculateConnectMap();
  workshop->genVehicleBlockNode(false);
}

// ---- caculateRotateType @ 0x00a81a28 ----
char VehicleMgr::caculateRotateType(int arg1, int arg2)
{
  int32_t iVar2 = (int32_t)changeDirToSquence(arg1);
  int32_t iVar3 = (int32_t)changeDirToSquence(arg2);
  if (iVar2 == iVar3) {
    return 0;
  }
  int32_t iVar2d = iVar2 - iVar3;
  char cVar1 = 1;
  if (((uint32_t)(iVar2d + 3) & 0xfffffffb) != 0) {
    cVar1 = 3;
    if (((uint32_t)(iVar2d + 1) & 0xfffffffb) != 0) {
      cVar1 = (char)((((uint32_t)(iVar2d + 2) & 0xfffffffb) == 0) * 2);
    }
  }
  return cVar1;
}

// ---- changeDirToSquence @ 0x00a81a10 ----
char VehicleMgr::changeDirToSquence(int arg1)
{
  char cVar1;
  if (arg1 == 2) {
    cVar1 = 1;
  }
  else {
    cVar1 = 3;
    if (arg1 != 3) {
      cVar1 = (char)((arg1 == 1) * 2);
    }
  }
  return cVar1;
}

int VehicleMgr::checkIfCanPlaceBlockInWorkShop(ClientPlayer*, int, WCoord const&, bool)
{
  return (int)0;
}

undefined4 VehicleMgr::checkIfSpecialBlockCanPlace(ClientPlayer*, int, int, int, int, bool)
{
  return (undefined4)0;
}

extern "C" undefined4 *g_DefManager_singleton;

void VehicleMgr::clearItemDef()
{
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  if (defs == 0) return;
  uintptr_t const begin = (uintptr_t)f0034_ptr;
  uintptr_t const end = (uintptr_t)f0038_ptr;
  for (uintptr_t p = begin; p != end; p += 4) {
    defs->removeCustomItemDef(*reinterpret_cast<int32_t const *>(p), 5, false, 0);
  }
  return;
}

// ---- clearVehicleEndLink @ 0x00a82144 ----
void VehicleMgr::clearVehicleEndLink(long long arg)
{
  /* +0xc8/+0xcc/+0xd0 三字段全零表示无待清除链接; +0xc0 起的 64 位编号非零且与实参一致时,
     若编号为正, 经 g_pPlayerCtrl 的世界取 ActorMgr 查对应 mob, 命中载具装配体则将其 +0x83ac 置 -1. */
  if ((f00c8_u32 | f00cc_u32 | f00d0_u32) == 0) {
    return;
  }
  uint64_t const storedKey = static_cast<uint64_t>(f00c0_u32) |
      (static_cast<uint64_t>(f00c4_u32) << 32);
  if (storedKey == 0) {
    return;
  }
  if (arg != 0 && storedKey != static_cast<uint64_t>(arg)) {
    return;
  }
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc != 0) {
    World *const world = pc->fld_0x90_world();
    if (world != 0 && static_cast<int64_t>(storedKey) > 0) {
      ClientActorMgr *const actorMgr = reinterpret_cast<ClientActorMgr *>(
          static_cast<uintptr_t>(world->getActorMgr()));
      ClientActor *const mob = actorMgr->findMobByWID(static_cast<int64_t>(storedKey));
      if (mob != 0) {
        void *const cast = reinterpret_cast<void *>(__dynamic_cast(
            mob,
            *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_vmTiClientMob)),
            *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_vmTiActorVehicleAssemble)), 0));
        if (cast != 0) {
          *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(cast) + 0x83ac) = -1;
        }
      }
    }
  }
  f00c0_u32 = 0;
  f00c4_u32 = 0;
  f00c8_u32 = 0;
  f00cc_u32 = 0;
  f00d0_u32 = 0;
  return;
}

void VehicleMgr::clearWorkshopBlock(World* a1, WCoord& a2, WCoord& a3, ContainerWorkshop* a4)
{
  /* 原库在 a4 非空时, 若世界存在且 isGodMode() 为 0: 以 a2 为角、a3 为带符号跨度,
     在 min(起点, 起点+跨度) 起的 |跨度|+1 格三轴枚举坐标, 每格调 a4->checkIfConnectCore(coord),
     返回值 != -1 就调 world->setBlockAir(coord, 2). */
  if (a4 == 0) {
    return;
  }
  const int x0 = a2.x;
  const int y0 = a2.y;
  const int z0 = a2.z;
  const int dx = a3.x;
  const int dy = a3.y;
  const int dz = a3.z;
  if (a1 != 0 && a1->isGodMode() == 0) {
    const int ax = dx < 0 ? -dx : dx;
    const int ay = dy < 0 ? -dy : dy;
    const int az = dz < 0 ? -dz : dz;
    for (int i = 0; i <= ax; i++) {
      const int bx = (x0 < x0 + dx) ? x0 : x0 + dx;
      for (int j = 0; j <= ay; j++) {
        const int by = (y0 < y0 + dy) ? y0 : y0 + dy;
        for (int k = 0; k <= az; k++) {
          const int bz = (z0 < z0 + dz) ? z0 : z0 + dz;
          WCoord c;
          c.x = bx + i;
          c.y = by + j;
          c.z = bz + k;
          if (a4->checkIfConnectCore(c) != -1) {
            a1->setBlockAir(reinterpret_cast<uintptr_t>(&c), 2);
          }
        }
      }
    }
  }
  return;
}

// ---- clearWorkshopEndLink @ 0x00a821fc ----
void VehicleMgr::clearWorkshopEndLink()
{
  /* +0xc8..0xd0 与 +0x4c..0x54 (工坊坐标) 均有值时才清理: 先清 +0xc8..0xd0,
     再经玩家世界取容器管理器按 +0x4c 坐标查容器, 命中工坊容器则把 +0x260 置 -1. */
  if ((f00c8_u32 | f00cc_u32 | f00d0_u32) == 0) {
    return;
  }
  if ((f004c_u32 | f0050_u32 | f0054_u32) == 0) {
    return;
  }
  f00c8_u32 = 0;
  f00cc_u32 = 0;
  f00d0_u32 = 0;
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc == 0) {
    return;
  }
  World *const world = pc->fld_0x90_world();
  if (world == 0) {
    return;
  }
  WorldContainerMgr *const mgr = reinterpret_cast<WorldContainerMgr *>(
      static_cast<uintptr_t>(world->getContainerMgr()));
  if (mgr == 0) {
    return;
  }
  uintptr_t const container = static_cast<uintptr_t>(
      mgr->getContainer(*thAt<0x4c, WCoord>(this)));
  if (container == 0) {
    return;
  }
  void *const cast = reinterpret_cast<void *>(__dynamic_cast(
      reinterpret_cast<void *>(container),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiWorldContainer)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g16TiContainerWorkshop)), 0));
  if (cast != 0) {
    *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(cast) + 0x260) = -1;
  }
  return;
}

// ---- converBlockPosByPlaceDir @ 0x00a811a0 ----
void VehicleMgr::converBlockPosByPlaceDir(WCoord& arg1, int arg2, WCoord& arg3, int arg4)
{
  int32_t *param_2 = reinterpret_cast<int32_t *>(&arg1);
  int32_t param_3 = arg2;
  int32_t *param_4 = reinterpret_cast<int32_t *>(&arg3);
  int32_t param_5 = arg4;
  int32_t iVar1 = *param_4;
  int32_t iVar3 = param_4[2];
  uint32_t uVar4 = (uint32_t)(iVar1 + (iVar1 >> 0x1f)) ^ (uint32_t)(iVar1 >> 0x1f);
  uint32_t uVar5 = (uint32_t)(iVar3 + (iVar3 >> 0x1f)) ^ (uint32_t)(iVar3 >> 0x1f);
  if (param_5 == 0) {
    if (param_3 == 1) {
      iVar1 = *param_2;
      *param_2 = param_2[2];
      param_2[2] = (int32_t)(uVar4 - (uint32_t)iVar1);
    }
    else if (param_3 == 3) {
      *param_2 = (int32_t)(uVar4 - (uint32_t)*param_2);
      param_2[2] = (int32_t)(uVar5 - (uint32_t)param_2[2]);
    }
    else if (param_3 == 0) {
      iVar1 = param_2[2];
      param_2[2] = *param_2;
      *param_2 = (int32_t)(uVar5 - (uint32_t)iVar1);
    }
  }
  else if (param_3 == 1) {
    int32_t iVar2 = *param_2;
    *param_2 = iVar3 - param_2[2];
    param_2[2] = iVar1 - iVar2;
  }
  else if (param_3 == 3) {
    param_2[2] = (int32_t)(uVar5 - (uint32_t)param_2[2]);
  }
  else if (param_3 == 0) {
    iVar1 = *param_2;
    *param_2 = param_2[2];
    param_2[2] = iVar1;
  }
  else {
    *param_2 = (int32_t)(uVar4 - (uint32_t)*param_2);
  }
  return;
}

void VehicleMgr::convertWcoordByRotate(int arg0, WCoord arg1)
{
  auto_00a817f0((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)&arg1));
}

// ---- createVehicleWithItem @ 0x00a816b8
void VehicleMgr::createVehicleWithItem(ClientPlayer* a1, int a2, int a3, int a4, int a5, int a6)
{
unsigned char _lcl[0x45C];
  if (a1) {
    if (*(uint32_t *)((uintptr_t)(const void *)&a1 + 0x90)) {
      uintptr_t _t0 = ((ClientActor *)(uintptr_t)(const void *)&a1)->getCurPlaceDir();
      *(uint32_t *)(_lcl + 0x3F8) = _t0;
      *(uint32_t *)(_lcl + 0x3FC) = *(uint32_t *)(_lcl + 0x418);
      uintptr_t _t1 = (uintptr_t)((ActorVehicleAssemble *)(uintptr_t)(const void *)&a1)->createWithItem((uintptr_t)(const void *)&a2, (int)(a3), (int)(*(uint32_t *)(_lcl + 0x410)), (int)(uintptr_t)(const void *)a1, (int)(a3), (int)(uintptr_t)(const void *)a2);
    }
  }
  return;
}

int VehicleMgr::doCheckNeighborCore(ClientActor*, WCoord const&, _cg_tmpl_Ogre_HashTable_WCoord_bool_WCoordHashCoder&, WCoord const&, WCoord const&)
{
  return (int)0;
}

void VehicleMgr::dropItem(ClientPlayer* arg0, void * arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, int arg6, WCoord arg7, _cg_tmpl_std_vector_VehicleBlockLine_std_allocator_VehicleBlockLine& arg8)
{
  auto_00a89f98((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)&arg4), (undefined1)((uintptr_t)&arg5), (undefined1)((uintptr_t)(arg6)), (undefined1)((uintptr_t)&arg7), (undefined4)((uintptr_t)&arg8));
}

uint VehicleMgr::findBlockLinesOrder(int, int)
{
  return (uint)0;
}

int VehicleMgr::findDefaultConnect(int, int, bool&)
{
  return (int)0;
}

void VehicleMgr::findTheVehicleBlock()
{
  auto_00a84228((int)((uintptr_t)this));
}

uint VehicleMgr::getBlockPhysicsPortType(int)
{
  return (uint)0;
}

int VehicleMgr::getFreeId(int)
{
  return (int)0;
}

void VehicleMgr::getItemModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, ITEM_MESH_TYPE arg1)
{
  auto_00a86c10((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1));
}

// ---- getMachineAttribute @ 0x00a81628
void VehicleMgr::getMachineAttribute(int, bool)
{
  if (((int)((*thAt<0x2C, uint32_t>(this) - *thAt<0x28, uint32_t>(this))) >> 2)) {
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x28, uint32_t>(this)))) + thVSlot<0xd4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x28, uint32_t>(this)))));
  }
  return;
}

void VehicleMgr::getModelIcon(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, int arg3, int& arg4, int& arg5, int& arg6, int& arg7, int& arg8, int& arg9, int& arg10)
{
  auto_00a87504((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)&arg4), (int *)((uintptr_t)&arg5), (int *)((uintptr_t)&arg6), (int *)((uintptr_t)&arg7), (uint *)((uintptr_t)&arg8), (uint *)((uintptr_t)&arg9), (uint *)((uintptr_t)&arg10));
}

// ---- getRealPosByBit @ 0x00a81220 ----
uint VehicleMgr::getRealPosByBit(int arg1, int arg2)
{
  uint32_t v = (uint32_t)arg1;
  if (arg2 == 0) {
    v = v & 0xff;
  }
  else if (arg2 == 1) {
    v = (v & 0xffff) >> 8;
  }
  else {
    v = (v & 0xffffff) >> 0x10;
  }
  return v;
}

void VehicleMgr::goInOutVehicleWorkshop(bool b, WCoord coord)
{
  if (!b || (f004c_u32 == static_cast<uint32_t>(coord.x) &&
             f0050_u32 == static_cast<uint32_t>(coord.y) &&
             f0054_u32 == static_cast<uint32_t>(coord.z))) {
    clearWorkshopEndLink();
    f004c_u32 = 0;
    f0050_u32 = 0;
    f0054_u32 = 0;
  } else {
    f004c_u32 = static_cast<uint32_t>(coord.x);
    f0050_u32 = static_cast<uint32_t>(coord.y);
    f0054_u32 = static_cast<uint32_t>(coord.z);
  }
  *reinterpret_cast<uint64_t *>(reinterpret_cast<char *>(this) + 0xc0) = 0;
  f00e0_ptr = 0;
  f00e4_ptr = 0;
  f00e8_ptr = 0;
}

void VehicleMgr::interruptVehicleBuild(World* arg0, WCoord arg1, WCoord arg2, int arg3, ContainerWorkshop* arg4, int arg5, _cg_tmpl_std_vector_BlockData_std_allocator_BlockData& arg6)
{
  auto_00a818d8((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (int)((uintptr_t)arg4), (int)((uintptr_t)(arg5)), (int)((uintptr_t)&arg6));
}

float VehicleMgr::isLineMatch(int, int, WCoord)
{
  return 0.0f;
}

// ---- isNodeMatch @ 00a8229c
undefined4 VehicleMgr::isNodeMatch(int nodeId)
{
  /* 数组首尾槽 f0090_ptr / f0094_ptr 存 32 位令牌, 元素为节点号整数. */
  const int32_t *piVar3 = (const int32_t *)rbGetPtrSlot(f0090_ptr);
  const int32_t *end = (const int32_t *)rbGetPtrSlot(f0094_ptr);
  if (piVar3 == end)
  {
    return 0;
  }
  int32_t iVar2 = *piVar3;
  while (iVar2 != nodeId)
  {
    piVar3 = piVar3 + 1;
    if (end == piVar3)
    {
      return 0;
    }
    iVar2 = *piVar3;
  }
  return 1;
}

// ---- isOutBox @ 0x00a80e8c ----
bool VehicleMgr::isOutBox(WCoord const& arg1, WCoord const& arg2, WCoord const& arg3)
{
  const int32_t *param_2 = reinterpret_cast<const int32_t *>(&arg1);
  const int32_t *param_3 = reinterpret_cast<const int32_t *>(&arg2);
  const int32_t *param_4 = reinterpret_cast<const int32_t *>(&arg3);
  bool bVar1 = true;
  if ((((*param_3 <= *param_2) && (*param_2 <= *param_4)) && (param_3[1] <= param_2[1])) &&
      ((param_2[1] <= param_4[1]) && (param_3[2] <= param_2[2]))) {
    bVar1 = param_4[2] < param_2[2];
  }
  return bVar1;
}

// ---- leaveWorld @ 00a82a1c
void VehicleMgr::leaveWorld()
{
  saveVehicleItemidFile();
  f0040_u32 = 0;
  f0044_u32 = 0;
  clearItemDef();
  clearVehicleEndLink(0LL);
  clearWorkshopEndLink();
  f004c_u32 = 0;
  f0050_u32 = 0;
  f0054_u32 = 0;
  f00c0_u32 = 0;
  f00c4_u32 = 0;
  return;
}

void VehicleMgr::loadPhysicsPartsConnectInfo()
{
  auto_00a87dac((int)((uintptr_t)this));
}

void VehicleMgr::loadVehicleItemidFile(long long arg0, int arg1)
{
  auto_00a82ef0((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void VehicleMgr::makesureVehicleActorEndLink()
{
  auto_00a8b980((int)((uintptr_t)this));
}

undefined4 VehicleMgr::makesureVehicleEndLink()
{
  return (undefined4)0;
}

void VehicleMgr::makesureWorkshopEndLink()
{
  auto_00a8bff0((int)((uintptr_t)this));
}

int VehicleMgr::parseUserdatastr(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_vector_BlockData_std_allocator_BlockData&, _cg_tmpl_std_vector_int_std_allocator_int&, _cg_tmpl_std_vector_int_std_allocator_int&, _cg_tmpl_std_vector_int_std_allocator_int&, int&, _cg_tmpl_std_map_WCoord_char_std_less_WCoord_std_allocator_std_pair_WCoord_const_char const&, ActorVehicleAssemble*, bool)
{
  return (int)0;
}

bool VehicleMgr::parseUserdatastrForNameDesc(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (bool)0;
}

void VehicleMgr::playBuildSound(World* arg0, int arg1, WCoord arg2)
{
  auto_00a8123c((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)&arg2));
}

void VehicleMgr::preVehicleBlock(World* arg0, WCoord arg1, WCoord arg2, _cg_tmpl_std_vector_PreBlocksData_std_allocator_PreBlocksData& arg3, int arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, MachineInfo& arg6)
{
  auto_00a84df0((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)&arg1), (int)((uintptr_t)&arg2), (int)((uintptr_t)&arg3), (int)((uintptr_t)(arg4)), (int)((uintptr_t)&arg5), (int)((uintptr_t)&arg6));
}

void VehicleMgr::removeOneItem(int item)
{
  /* +0x34/+0x38 是 std::vector<int> 的 begin/end, 反载体按 4 字节步长推进. */
  uint32_t *p = (uint32_t *)(uintptr_t)this->f0034_ptr;
  uint32_t *end = (uint32_t *)(uintptr_t)this->f0038_ptr;
  if (p == end) {
    return;
  }
  int cur = (int)*p;
  while (cur != item) {
    p = p + 1;
    if (p == end) {
      return;
    }
    cur = (int)*p;
  }
  if ((p + 1 != end) && ((((char *)end - (char *)(p + 1)) >> 2) != 0)) {
    memmove(p, p + 1, (size_t)((char *)end - (char *)(p + 1)));
    end = (uint32_t *)(uintptr_t)this->f0038_ptr;
  }
  this->f0038_ptr = (unsigned int)(uintptr_t)(end - 1);
}

void VehicleMgr::removePlayerInWorkshop(ContainerWorkshop *ws)
{
  /* +0x28/+0x2c 是 std::vector<ContainerWorkshop*> 的 begin/end. */
  if (ws == 0) {
    return;
  }
  uint32_t *p = (uint32_t *)(uintptr_t)this->f0028_ptr;
  uint32_t *end = (uint32_t *)(uintptr_t)this->f002c_ptr;
  if (((char *)end - (char *)p) <= 3) {
    return;
  }
  if ((uintptr_t)*p != (uintptr_t)ws) {
    do {
      p = p + 1;
      if (p == end) {
        return;
      }
    } while ((uintptr_t)*p != (uintptr_t)ws);
  }
  uint32_t *next = p + 1;
  if (end != next) {
    if ((((char *)end - (char *)next) >> 2) != 0) {
      memmove(p, next, (size_t)((char *)end - (char *)next));
      this->f002c_ptr = (unsigned int)(uintptr_t)(((uint32_t *)(uintptr_t)this->f002c_ptr) - 1);
      return;
    }
    next = end;
  }
  this->f002c_ptr = (unsigned int)(uintptr_t)(next - 1);
}

void VehicleMgr::removeWorkshop(ContainerWorkshop *ws)
{
  /* +0x1c/+0x20 是 std::vector<ContainerWorkshop*> 的 begin/end. */
  if (ws == 0) {
    return;
  }
  uint32_t *p = (uint32_t *)(uintptr_t)this->f001c_ptr;
  uint32_t *end = (uint32_t *)(uintptr_t)this->f0020_ptr;
  if (((char *)end - (char *)p) <= 3) {
    return;
  }
  if ((uintptr_t)*p != (uintptr_t)ws) {
    do {
      p = p + 1;
      if (p == end) {
        return;
      }
    } while ((uintptr_t)*p != (uintptr_t)ws);
  }
  uint32_t *next = p + 1;
  if (end != next) {
    if ((((char *)end - (char *)next) >> 2) != 0) {
      memmove(p, next, (size_t)((char *)end - (char *)next));
      this->f0020_ptr = (unsigned int)(uintptr_t)(((uint32_t *)(uintptr_t)this->f0020_ptr) - 1);
      return;
    }
    next = end;
  }
  this->f0020_ptr = (unsigned int)(uintptr_t)(next - 1);
}

void VehicleMgr::renderVehicleUnendLink()
{
  auto_00a81ba8((int)((uintptr_t)this));
}

// ---- resetWorkshopConnectCoreBlock @ 0x00a823b8 ----
void VehicleMgr::resetWorkshopConnectCoreBlock(_cg_tmpl_std_vector_WCoord_std_allocator_WCoord &coords)
{
  /* 需玩家控制/世界存在, 工坊坐标与待重置工坊列表非空且坐标向量非空;
     逐个未标记工坊检查坐标向量中的方块是否在工坊内, 命中后重算连接图并重建载具节点. */
  PlayerControl *const pc = netrt::gsingleton<PlayerControl>(netrt::kSlotPlayerCtrl);
  if (pc == 0) {
    return;
  }
  World *const world = pc->fld_0x90_world();
  if (world == 0) {
    return;
  }
  if ((f004c_u32 | f0050_u32 | f0054_u32) == 0) {
    return;
  }
  if (((f002c_ptr - f0028_ptr) >> 2) == 0) {
    return;
  }
  gnustl_abi::Vec &cv = *reinterpret_cast<gnustl_abi::Vec *>(&coords);
  if (gnustl_abi::vec_size(cv, sizeof(WCoord)) == 0) {
    return;
  }
  if (world->getContainerMgr() == 0) {
    return;
  }
  for (uint32_t i = 0;; i++) {
    uint32_t const begin = f0028_ptr;
    uint32_t const end = f002c_ptr;
    uint32_t const count = (end - begin) >> 2;
    if (i >= count) {
      break;
    }
    uint32_t const *const wsArr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin));
    ContainerWorkshop *const ws = reinterpret_cast<ContainerWorkshop *>(
        static_cast<uintptr_t>(wsArr[i]));
    if (ws == 0 || ws->f009c_u8 != 0) {
      continue;
    }
    for (uint32_t off = cv.begin; off != cv.end; off += sizeof(WCoord)) {
      WCoord const &coord = *reinterpret_cast<WCoord const *>(static_cast<uintptr_t>(off));
      if (ws->checkIfBlockInWorkshop(coord) != 0) {
        ws->calculateConnectMap();
        ws->genVehicleBlockNode(false);
        break;
      }
    }
  }
  return;
}

void VehicleMgr::saveOriginalFB(ClientPlayer* arg0, void * arg1, int arg2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg5, int arg6, int arg7)
{
  auto_00a83920((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined1)((uintptr_t)&arg3), (undefined1)((uintptr_t)&arg4), (undefined4)((uintptr_t)&arg5), (undefined4)((uintptr_t)(arg6)), (undefined1)((uintptr_t)(arg7)));
}

undefined4 VehicleMgr::saveVehicleItemidFile()
{
  return (undefined4)0;
}

// ---- sendBuildInfoToClient @ 0x00a8b8f4 ----
void VehicleMgr::sendBuildInfoToClient(bool a1, int a2, WCoord& a3)
{
  /* 组装工坊建造消息(是否建造/地图编号/容器坐标)广播给周边客户端. */
  game::hc::PB_WorkshopBuildHC pb;
  pb.set_Isbuild(a1);
  pb.set_Mapid(a2);
  game::common::PB_Vector3 *const pos = pb.mutable_ContainerPos();
  int32_t const *const coord = reinterpret_cast<int32_t const *>(&a3);
  pos->set_X(coord[0]);
  pos->set_Y(coord[1]);
  pos->set_Z(coord[2]);
  GameNetManager::getInstance()->sendBroadCast(
      game::common::PB_WORKSHOP_BUILD_HC,
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3));
}

void VehicleMgr::setWorkShopItemInfoByHost(game::hc::PB_WorkshopItemInfoHC& arg0)
{
  auto_00a816ec((undefined4)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void VehicleMgr::syncPlayerAllVehicleItemid(int uin)
{
  /* 遍历 +0x34/+0x38 的 std::vector<int> 物品 ID, 逐个填入 VehicleItemIdHC, 定向发给指定 uin. */
  game::hc::PB_VehicleItemIdHC pb;
  uint32_t *p = (uint32_t *)(uintptr_t)f0034_ptr;
  uint32_t *end = (uint32_t *)(uintptr_t)f0038_ptr;
  for (; p != end; ++p) {
    pb.add_ItemID((int32_t)*p);
  }
  GameNetManager::getInstance()->sendToClient(
      uin, static_cast<game::common::ePBMsgCode>(0x13d9),
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
  return;
}

void VehicleMgr::syncPlayerAllVehicleItemidByHost(_cg_tmpl_std_vector_int_std_allocator_int arg0)
{
  auto_00a83220((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

// ---- syncPlayerOneVehicleItemid @ 0x00a89ed8 ----
void VehicleMgr::syncPlayerOneVehicleItemid(int item)
{
  game::hc::PB_VehicleItemIdHC msg;
  msg.add_ItemID(item);
  GameNetManager *const netMgr = GameNetManager::getInstance();
  netMgr->sendBroadCast(static_cast<game::common::ePBMsgCode>(0x13da),
                        *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
                        static_cast<PacketReliability>(3));
  return;
}

void VehicleMgr::syncPlayerOneVehicleItemidByHost(int arg0)
{
  auto_00a8b7c8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(VehicleMgr_layout32) == 236, "sizeof mismatch for VehicleMgr");
static_assert(offsetof(VehicleMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00e0_ptr) == 224, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(VehicleMgr_layout32, f00e8_ptr) == 232, "offset mismatch");


static void auto_00a8123c(undefined4 param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int param_6){
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x00abd76c(**(undefined4 **)(iRam00a812c8 + 0xa8124c),param_3,1);
  if (iVar1 != 0) {
    iStack_20 = param_5 * 100 + 0x32;
    iStack_1c = param_6 * 100 + 0x32;
    iStack_24 = param_4 * 100 + 0x32;
    if (*(char *)(iVar1 + 0x138) == '\0') {
      if (*(char *)(iVar1 + 0xf8) == '\0') {
        iVar1 = iRam00a812cc + 0xa8129a;
      }
      else {
        iVar1 = iVar1 + 0xf8;
      }
    }
    else {
      iVar1 = iVar1 + 0x138;
    }
    uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
    func_0x009a45a8(uVar2,&iStack_24,iVar1,2,3);
  }
                    /* WARNING: Could not recover jumptable at 0x00a812be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}





static void auto_00a816ec(undefined4 param_1, int param_2){
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];
  
  iVar4 = iRam00a81798;
  func_0x01871e10(&iStack_20,*(undefined4 *)(param_2 + 0x10));
  func_0x01871e10(aiStack_1c,*(undefined4 *)(param_2 + 0x1c));
  uVar1 = *(undefined1 *)(param_2 + 0x18);
  uVar2 = func_0x00ee6be8();
  func_0x00ee677c(uVar2,iRam00a8179c + 0xa8171c,iRam00a817a0 + 0xa8171e,iStack_20,aiStack_1c[0],
                  uVar1);
  iVar4 = *(int *)(iVar4 + 0xa81706 + iRam00a817a4);
  if ((aiStack_1c[0] + -0xc != iVar4) &&
     (iVar3 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(aiStack_1c[0] + -0xc,auStack_24);
  }
  if ((iStack_20 + -0xc != iVar4) && (iVar4 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar4 < 1)
     ) {
    func_0x01871148(iStack_20 + -0xc,aiStack_1c);
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00a82ef0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5){
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  int iStack_158;
  uint uStack_154;
  uint uStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  iVar6 = iRam00a831d4;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  iVar4 = iRam00a831d8;
  iVar6 = iVar6 + 0xa82f08;
  *(int *)(param_1 + 0x48) = param_5;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  func_0x018722e4(&iStack_158,iVar4 + 0xa82f1c,auStack_128);
  if (param_5 == 1) {
    func_0x01871b44(&iStack_158,iRam00a83200 + 0xa82ffc,0x1a);
  }
  func_0x00642448(auStack_128,iRam00a831dc + 0xa82f34,iStack_158,*(undefined4 *)(param_1 + 0x44),
                  *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  piVar3 = (int *)func_0x00998a68(auStack_128,&uStack_154);
  if (piVar3 == (int *)0x0) {
    func_0x00ed0994(iRam00a83214 + 0xa83150,uRam00a83218,4);
    func_0x00ed09b4(iRam00a8321c + 0xa8315a,auStack_128);
    goto code_r0x00a82f84;
  }
  iStack_13c = (intptr_t)piVar3 + uStack_154;
  uStack_138 = 0;
  uStack_130 = 0;
  uStack_134 = 0x40;
  uStack_12c = uRam00a831e0;
  piStack_140 = piVar3;
  if (((uStack_154 < 4) || ((int *)(iStack_13c - 4U) < piVar3)) ||
     (iVar4 = func_0x00a80dac(*piVar3 + (intptr_t)piVar3), iVar4 == 0)) {
    func_0x00ed0994(iRam00a831e4 + 0xa82f72,uRam00a831e8,4);
    func_0x00ed09b4(iRam00a831ec + 0xa82f7c,auStack_128);
  }
  else {
    piVar7 = (int *)(*piVar3 + (intptr_t)piVar3);
    if (((piVar7 != (int *)0x0) && (puVar10 = (ushort *)((intptr_t)piVar7 - *piVar7), 4 < *puVar10)) &&
       (piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar10[2]), puVar10[2] != 0)) {
      uVar12 = 0;
      if ((intptr_t)piVar8 + *piVar8 != 0) {
        while( true ) {
          piVar8 = (int *)((intptr_t)piVar7 + (uintptr_t)puVar10[2]);
          if (puVar10[2] == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xa830f0);
            (*pcVar1)();
          }
          puVar9 = (uint *)((intptr_t)piVar8 + *piVar8);
          if (*puVar9 <= uVar12) break;
          uStack_150 = puVar9[uVar12 + 1];
          puVar9 = *(uint **)(param_1 + 0x38);
          if (puVar9 == *(uint **)(param_1 + 0x3c)) {
            FUN_006a8958(param_1 + 0x34,&uStack_150);
          }
          else {
            iVar4 = 0;
            if (puVar9 != (uint *)0x0) {
              *puVar9 = uStack_150;
              iVar4 = *(int *)(param_1 + 0x38);
            }
            *(int *)(param_1 + 0x38) = iVar4 + 4;
          }
          uVar2 = uStack_150;
          uVar11 = **(undefined4 **)(iVar6 + iRam00a83204);
          func_0x018722e4(&iStack_14c,iRam00a83208 + 0xa8306e,auStack_168);
          func_0x018722e4(&iStack_148,iRam00a8320c + 0xa8307e,auStack_164);
          func_0x018722e4(&iStack_144,iRam00a83210 + 0xa8308e,auStack_160);
          func_0x00add928(uVar11,uVar2,5,&iStack_14c,&iStack_148,&iStack_144,0);
          iVar4 = *(int *)(iVar6 + iRam00a831f0);
          iVar13 = iStack_144 + -0xc;
          if ((iVar13 != iVar4) && (iVar5 = func_0x018858cc(iStack_144 + -4,0xffffffff), iVar5 < 1))
          {
            func_0x01871148(iVar13,auStack_15c);
          }
          iVar13 = iStack_148 + -0xc;
          if ((iVar13 != iVar4) && (iVar5 = func_0x018858cc(iStack_148 + -4,0xffffffff), iVar5 < 1))
          {
            func_0x01871148(iVar13,&iStack_144);
          }
          iVar13 = iStack_14c + -0xc;
          if ((iVar13 != iVar4) && (iVar4 = func_0x018858cc(iStack_14c + -4,0xffffffff), iVar4 < 1))
          {
            func_0x01871148(iVar13,&iStack_144);
          }
          uVar12 = uVar12 + 1;
          puVar10 = (ushort *)((intptr_t)piVar7 - *piVar7);
          if (*puVar10 < 5) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xa830ec);
            (*pcVar1)();
          }
        }
        goto code_r0x00a82f7e;
      }
    }
    func_0x00ed0994(iRam00a831f4 + 0xa82fe6,uRam00a831f8,4);
    func_0x00ed09b4(iRam00a831fc + 0xa82ff0,auStack_128);
  }
code_r0x00a82f7e:
  func_0x006424a8(piVar3);
code_r0x00a82f84:
  if ((iStack_158 + -0xc != *(int *)(iVar6 + iRam00a831f0)) &&
     (iVar6 = func_0x018858cc(iStack_158 + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iStack_158 + -0xc,&iStack_144);
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x00a8c568) */

static undefined4 auto_00a8bff0(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  ushort uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  uint *puStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar20 = *(int **)(iRam00a8c348 + 0xa8c004);
  if (((*piVar20 == 0) ||
      (((*(int *)(param_1 + 0x4c) == 0 && (*(int *)(param_1 + 0x50) == 0)) &&
       (*(int *)(param_1 + 0x54) == 0)))) ||
     ((piVar13 = *(int **)(*piVar20 + 0x90), piVar13 == (int *)0x0 ||
      (iVar1 = (**(code **)(*piVar13 + 0xa4))(piVar13), iVar1 == 0)))) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*piVar13 + 0xa4))(piVar13);
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1 + 0x4c);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00a8c34c + 0xa8c06e),
                          *(undefined4 *)(iRam00a8c350 + 0xa8c070),0);
  if (iVar1 == 0) {
    return 0;
  }
  iStack_94 = *(int *)(iVar1 + 0xbc);
  iVar11 = *(int *)(iVar1 + 0xc0);
  iVar14 = *(int *)(iVar1 + 0xc4);
  iVar3 = iStack_94 + *(int *)(iVar1 + 0xb0);
  if (iStack_94 < iVar3) {
    iStack_9c = iVar11 + *(int *)(iVar1 + 0xb4);
    if (iVar11 < iStack_9c) goto code_r0x00a8c31e;
code_r0x00a8c0a6:
    iVar3 = *(int *)(iVar1 + 0xb8);
  }
  else {
    iStack_9c = iVar11 + *(int *)(iVar1 + 0xb4);
    iStack_94 = iVar3;
    if (iStack_9c <= iVar11) goto code_r0x00a8c0a6;
code_r0x00a8c31e:
    iVar3 = *(int *)(iVar1 + 0xb8);
    iStack_9c = iVar11;
  }
  iStack_98 = iVar14 + iVar3;
  if (iVar14 < iVar14 + iVar3) {
    iStack_98 = iVar14;
  }
  iVar3 = *(int *)(iVar1 + 0x24c) - *(int *)(iVar1 + 0x248);
  uVar15 = (iVar3 >> 2) * -0x33333333;
  puStack_7c = (uint *)0x0;
  if (uVar15 != 0) {
    if (uRam00a8c5c8 < uVar15) {
      do {
        func_0x018700cc();
        func_0x00888478();
        func_0x01841a40();
      } while( true );
    }
    puStack_7c = (uint *)func_0x01843798(iVar3);
    iVar3 = *(int *)(iVar1 + 0x24c) - *(int *)(iVar1 + 0x248);
    if ((iVar3 >> 2) * -0x33333333 != 0) {
      FUN_006424e4(puStack_7c,*(int *)(iVar1 + 0x248),iVar3);
    }
  }
  if (puStack_7c != (uint *)(iVar3 + (intptr_t)puStack_7c)) {
    iStack_70 = 0;
    iStack_6c = 0;
    iStack_74 = 0;
    uVar12 = 0;
    uStack_68 = uRam00a8c354;
    puVar18 = puStack_7c;
    do {
      if ((char)puVar18[2] == '1') {
        uVar15 = *puVar18;
        iStack_50 = ((intptr_t)uVar15 >> 10) + iStack_94;
        iStack_4c = ((intptr_t)uVar15 >> 5 & 0x1fU) + iStack_9c;
        iStack_48 = (uVar15 & 0x1f) + iStack_98;
        puVar4 = (ushort *)(**(code **)(*piVar13 + 0x34))(piVar13,&iStack_50);
        if (puVar4 != (ushort *)0x0) {
          iVar14 = iStack_50 * 100 + 0x32;
          iVar21 = iStack_4c * 100 + 0x32;
          iVar11 = iStack_48 * 100 + 0x32;
          func_0x009707e4(*piVar20,&uStack_60,&iStack_5c,iVar14,iVar21,iVar11);
          func_0x00f37544();
          uVar19 = func_0x01885094();
          uVar5 = func_0x00f37424();
          uVar19 = func_0x018852d8(uVar19,uVar5);
          uVar19 = func_0x01885140(uVar19,*(undefined4 *)(*piVar20 + 0x668));
          uVar5 = func_0x00f37554();
          uVar6 = func_0x00f37424();
          uVar16 = *(undefined4 *)(*piVar20 + iRam00a8c358);
          (**(code **)(*(int *)*piVar20 + 0xd4))(&iStack_44);
          iVar14 = iStack_44 - iVar14;
          iVar21 = iStack_40 - iVar21;
          iVar11 = uStack_3c - iVar11;
          func_0x01885094(iVar14 * iVar14 + iVar21 * iVar21 + iVar11 * iVar11);
          uVar7 = func_0x00642544();
          if (*(int *)(*(int *)(*piVar20 + iRam00a8c35c) + 0x1c) == 0) {
            uVar8 = func_0x018852d8(uRam00a8c360,uVar7);
          }
          else {
            uVar8 = func_0x018852d8(uRam00a8c368,uVar7);
          }
          uVar9 = func_0x01885140(uVar8,uRam00a8c364);
          uVar8 = uStack_60;
          uVar10 = func_0x01884ef8(uVar19,uVar9);
          iVar11 = func_0x018854f8(uVar10,uVar8);
          if (iVar11 != 0) {
            uVar19 = func_0x01884efc(uVar19,uVar9);
            iVar11 = func_0x018854e4(uVar8,uVar19);
            if (iVar11 != 0) {
              uVar19 = func_0x01885094(uVar5);
              uVar19 = func_0x018852d8(uVar19,uVar6);
              uVar19 = func_0x01885140(uVar19,uVar16);
              iVar11 = iStack_5c;
              uVar5 = func_0x01884ef8(uVar19,uVar9);
              iVar14 = func_0x018854f8(uVar5,iVar11);
              if (iVar14 != 0) {
                uVar19 = func_0x01884efc(uVar19,uVar9);
                iVar11 = func_0x018854f8(iVar11,uVar19);
                if ((iVar11 != 0) && (iVar11 = func_0x01885520(uStack_68,uVar7), iVar11 != 0)) {
                  iStack_70 = iStack_50;
                  iStack_74 = iStack_4c;
                  iStack_6c = iStack_48;
                  uVar12 = *puVar4 & 0xfff;
                  uStack_68 = uVar7;
                }
              }
            }
          }
        }
      }
      puVar18 = puVar18 + 5;
    } while ((uint *)(iVar3 + (intptr_t)puStack_7c) != puVar18);
    if ((iStack_70 == 0) && (iStack_74 == 0)) {
      if (iStack_6c == 0) goto code_r0x00a8c37e;
      iStack_70 = 0;
    }
    if (((iStack_70 == *(int *)(param_1 + 200)) && (iStack_74 == *(int *)(param_1 + 0xcc))) &&
       (*(int *)(param_1 + 0xd0) == iStack_6c)) goto code_r0x00a8c506;
    if (((*(int *)(param_1 + 200) == 0) && (*(int *)(param_1 + 0xcc) == 0)) &&
       (*(int *)(param_1 + 0xd0) == 0)) {
      *(int *)(param_1 + 200) = iStack_70;
      *(int *)(param_1 + 0xcc) = iStack_74;
      *(int *)(param_1 + 0xd0) = iStack_6c;
      iVar3 = func_0x00abdc38(**(undefined4 **)(iRam00a8c36c + 0xa8c2f8),uVar12);
      if (iVar3 != 0) {
        *(int *)(iVar1 + 0x260) = *(short *)(iVar3 + 0xc) * 0x8000 + (intptr_t)*(short *)(iVar3 + 0xe);
      }
      uVar19 = 1;
      goto code_r0x00a8c380;
    }
    puVar4 = (ushort *)(**(code **)(*piVar13 + 0x34))(piVar13,param_1 + 200);
    if (puVar4 != (ushort *)0x0) {
      iStack_58 = *(int *)(param_1 + 0xcc);
      iVar3 = *(int *)(param_1 + 200);
      iVar14 = *(int *)(param_1 + 0xcc);
      iStack_54 = *(int *)(param_1 + 0xd0);
      iVar11 = *(int *)(param_1 + 0xd0);
      iStack_5c = iVar3;
      iVar21 = func_0x00a8232c(param_1,*puVar4 & 0xfff,uVar12);
      if (iVar21 != 0) {
        iVar17 = iStack_70;
        if (iVar21 == -1) {
          iStack_4c = *(int *)(param_1 + 0xcc);
          iVar17 = *(int *)(param_1 + 200);
          iStack_48 = *(int *)(param_1 + 0xd0);
          iVar3 = iStack_70;
          iVar11 = iStack_6c;
          iVar14 = iStack_74;
          iStack_74 = *(int *)(param_1 + 0xcc);
          iStack_6c = *(int *)(param_1 + 0xd0);
          iStack_50 = iVar17;
        }
        if ((*piVar20 != 0) && (piVar20 = *(int **)(*piVar20 + 0x90), piVar20 != (int *)0x0)) {
          iVar21 = (**(code **)(*piVar20 + 8))();
          if (iVar21 == 0) {
            iStack_4c = iStack_74;
            iStack_48 = iStack_6c;
            iStack_5c = iVar3;
            iStack_58 = iVar14;
            iStack_54 = iVar11;
            iStack_50 = iVar17;
            FUN_007134f8(iVar1,iVar3,iVar14,iVar11,iVar17,iStack_74,iStack_6c);
          }
          else {
            if (((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) &&
               (*(int *)(param_1 + 0x54) == 0)) goto code_r0x00a8c37e;
            func_0x008883e8(&iStack_44);
            uStack_3c = uStack_3c | 1;
            if (iStack_34 == 0) {
              iVar1 = func_0x01843798(0x1c);
              func_0x008b0598();
              iStack_34 = iVar1;
            }
            uVar15 = *(uint *)(iStack_34 + 8);
            *(undefined4 *)(iStack_34 + 0x10) = *(undefined4 *)(param_1 + 0x4c);
            *(uint *)(iStack_34 + 8) = uVar15 | 1;
            *(undefined4 *)(iStack_34 + 0x14) = *(undefined4 *)(param_1 + 0x50);
            *(uint *)(iStack_34 + 8) = uVar15 | 3;
            *(undefined4 *)(iStack_34 + 0x18) = *(undefined4 *)(param_1 + 0x54);
            *(uint *)(iStack_34 + 8) = uVar15 | 7;
            uStack_3c = uStack_3c | 2;
            if (iStack_30 == 0) {
              iVar1 = func_0x01843798(0x1c);
              func_0x008b0598();
              iStack_30 = iVar1;
            }
            *(int *)(iStack_30 + 0x14) = iVar14;
            *(int *)(iStack_30 + 0x10) = iVar3;
            *(uint *)(iStack_30 + 8) = *(uint *)(iStack_30 + 8) | 7;
            *(int *)(iStack_30 + 0x18) = iVar11;
            uStack_3c = uStack_3c | 4;
            if (iStack_2c == 0) {
              iVar1 = func_0x01843798(0x1c);
              func_0x008b0598();
              iStack_2c = iVar1;
            }
            *(int *)(iStack_2c + 0x10) = iVar17;
            *(int *)(iStack_2c + 0x14) = iStack_74;
            *(uint *)(iStack_2c + 8) = *(uint *)(iStack_2c + 8) | 7;
            *(int *)(iStack_2c + 0x18) = iStack_6c;
            uVar19 = func_0x00846d38();
            func_0x00849434(uVar19,uRam00a8c5c4,&iStack_44,0,3,1);
            func_0x00888478(&iStack_44);
          }
        }
code_r0x00a8c506:
        func_0x00a821fc(param_1);
        uVar19 = 1;
        goto code_r0x00a8c380;
      }
    }
  }
code_r0x00a8c37e:
  uVar19 = 0;
code_r0x00a8c380:
  if (puStack_7c == (uint *)0x0) {
    return uVar19;
  }
  func_0x018414b4(puStack_7c);
  return uVar19;
}





static void auto_00a81ba8(int param_1){
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined8 uVar19;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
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
  
  iVar15 = iRam00a81e74 + 0xa81bbe;
  piVar17 = *(int **)(iVar15 + iRam00a81e78);
  if (*piVar17 == 0) {
    return;
  }
  if (((*(int *)(param_1 + 200) == 0) && (*(int *)(param_1 + 0xcc) == 0)) &&
     (*(int *)(param_1 + 0xd0) == 0)) {
    return;
  }
  piVar16 = *(int **)(*piVar17 + 0x90);
  if (piVar16 == (int *)0x0) {
    return;
  }
  if ((*(int *)(param_1 + 0xc4) < 1) &&
     ((*(int *)(param_1 + 0xc4) != 0 || (*(int *)(param_1 + 0xc0) == 0)))) {
    if (((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) &&
       (*(int *)(param_1 + 0x54) == 0)) {
      return;
    }
    iVar2 = (**(code **)(*piVar16 + 0xa4))(piVar16);
    if (iVar2 == 0) {
      return;
    }
    piVar10 = (int *)(**(code **)(*piVar16 + 0xa4))(piVar16);
    iVar2 = (**(code **)(*piVar10 + 0x14))(piVar10,param_1 + 0x4c);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar15 + iRam00a82128),
                            *(undefined4 *)(iVar15 + iRam00a8212c),0);
    if (iVar2 == 0) {
      return;
    }
    iVar13 = *piVar17;
    iVar18 = *(int *)(iVar13 + 0xa8);
    iVar12 = *(int *)(iVar18 + 0x6c);
    iVar14 = *(int *)(iVar18 + 0x70);
    iVar11 = *(int *)(iVar18 + 0x74);
    uVar3 = func_0x018852d8(*(undefined4 *)(iVar18 + 0x78),uRam00a82130);
    uVar4 = func_0x01885094(*(int *)(iVar18 + 0x3c) * 10 + iVar12 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar5 = func_0x0188556c();
    iVar5 = func_0x0188434c(iVar5 + iVar12 * 10,10);
    uVar4 = func_0x01885094(*(int *)(iVar18 + 0x44) * 10 + iVar11 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar12 = func_0x0188556c();
    iVar12 = func_0x0188434c(iVar12 + iVar11 * 10,10);
    uVar4 = func_0x01885094(*(int *)(iVar18 + 0x40) * 10 + iVar14 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar11 = func_0x0188556c();
    iVar11 = func_0x0188434c(iVar14 * 10 + iVar11,10);
    iStack_88 = *(int *)(param_1 + 200) * 100 + 0x32;
    iVar18 = *(int *)(param_1 + 0xcc) * 100 + 0x32;
    iVar14 = *(int *)(param_1 + 0xd0) * 100 + 0x32;
    iStack_84 = iVar18;
    iStack_80 = iVar14;
    uVar3 = func_0x01885094(iVar5 - iStack_88);
    uVar4 = func_0x01885094((iVar11 + 0x32) - iVar18);
    uVar6 = func_0x01885094(iVar12 - iVar14);
    iVar5 = func_0x018854d0(uVar6,0);
    iVar12 = func_0x018854d0(uVar3,0);
    if ((iVar12 != 0 && iVar5 != 0) && (iVar5 = func_0x018854d0(uVar4,0), iVar5 != 0)) {
      return;
    }
    if (*(int *)(iVar13 + iRam00a82134) == 0) {
      return;
    }
    uVar7 = (**(code **)(*piVar16 + 0x3c))(piVar16,param_1 + 200);
    iVar5 = func_0x00a81a6c(param_1,uVar7);
    if (iVar5 == -1) {
      return;
    }
    iVar15 = *(int *)(iVar15 + iRam00a82138);
    uVar7 = func_0x01885094(*(undefined4 *)(iVar15 + 0x3c));
    uVar8 = func_0x01885094(*(undefined4 *)(iVar15 + 0x40));
    uVar9 = func_0x01885094(*(undefined4 *)(iVar15 + 0x44));
    uStack_70 = func_0x01884ef8(0,uVar3);
    uStack_6c = func_0x01884ef8(0,uVar4);
    uStack_68 = func_0x01884ef8(0,uVar6);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = uVar3;
    uStack_54 = uVar4;
    uStack_50 = uVar6;
    uStack_4c = func_0x01884efc(uVar3);
    uStack_48 = func_0x01884efc(uVar4,uVar4);
    uStack_44 = func_0x01884efc(uVar6,uVar6);
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_30 = 0x3f800000;
    uStack_40 = uVar7;
    uStack_3c = uVar8;
    uStack_38 = uVar9;
    bVar1 = func_0x00710cd4(iVar2,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
                            *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xe0),
                            *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
    uVar3 = *(undefined4 *)(piVar16[0x170] + 0x14);
  }
  else {
    uVar19 = (**(code **)(*piVar16 + 0xa8))(piVar16);
    iVar2 = func_0x00d67960((intptr_t)uVar19,(intptr_t)((ulonglong)uVar19 >> 0x20),*(int *)(param_1 + 0xc0),
                            *(undefined4 *)(param_1 + 0xc4));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = func_0x018414c4(iVar2,*(undefined4 *)(iVar15 + iRam00a81e7c),
                            *(undefined4 *)(iVar15 + iRam00a81e80),0);
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(iVar2 + iRam00a81e84) == '\0') {
      return;
    }
    iVar11 = *(int *)(*piVar17 + 0xa8);
    iVar12 = *(int *)(iVar11 + 0x6c);
    iVar13 = *(int *)(iVar11 + 0x70);
    iVar14 = *(int *)(iVar11 + 0x74);
    uVar3 = func_0x018852d8(*(undefined4 *)(iVar11 + 0x78),uRam00a81e88);
    uVar4 = func_0x01885094(*(int *)(iVar11 + 0x3c) * 10 + iVar12 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar5 = func_0x0188556c();
    iVar5 = func_0x0188434c(iVar5 + iVar12 * 10,10);
    uVar4 = func_0x01885094(*(int *)(iVar11 + 0x44) * 10 + iVar14 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar12 = func_0x0188556c();
    iVar12 = func_0x0188434c(iVar12 + iVar14 * 10,10);
    uVar4 = func_0x01885094(*(int *)(iVar11 + 0x40) * 10 + iVar13 * -10);
    func_0x01885140(uVar3,uVar4);
    iVar11 = func_0x0188556c();
    iVar11 = func_0x0188434c(iVar13 * 10 + iVar11,10);
    iStack_88 = 0;
    iStack_84 = 0;
    iStack_80 = 0;
    func_0x00d23358(&iStack_98,iVar2,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
                    *(undefined4 *)(param_1 + 0xd0),0);
    iStack_88 = iStack_98;
    iStack_80 = iStack_90;
    iStack_84 = iStack_94 + 0x32;
    uVar3 = func_0x01885094(iVar5 - iStack_98);
    uVar4 = func_0x01885094((iVar11 + 0x32) - (iStack_94 + 0x32));
    uVar6 = func_0x01885094(iVar12 - iStack_90);
    iVar5 = func_0x018854d0(uVar6,0);
    iVar12 = func_0x018854d0(uVar3,0);
    if ((iVar12 != 0 && iVar5 != 0) && (iVar5 = func_0x018854d0(uVar4,0), iVar5 != 0)) {
      return;
    }
    if (*(int *)(*piVar17 + iRam00a81e8c) == 0) {
      return;
    }
    uVar7 = func_0x00d25880(iVar2,param_1 + 200);
    iVar5 = func_0x00a81a6c(param_1,uVar7);
    if (iVar5 == -1) {
      return;
    }
    iVar15 = *(int *)(iVar15 + iRam00a81e90);
    uVar7 = func_0x01885094(*(undefined4 *)(iVar15 + 0x3c));
    uVar8 = func_0x01885094(*(undefined4 *)(iVar15 + 0x40));
    uVar9 = func_0x01885094(*(undefined4 *)(iVar15 + 0x44));
    uStack_70 = func_0x01884ef8(0,uVar3);
    uStack_6c = func_0x01884ef8(0,uVar4);
    uStack_68 = func_0x01884ef8(0,uVar6);
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = uVar3;
    uStack_54 = uVar4;
    uStack_50 = uVar6;
    uStack_4c = func_0x01884efc(uVar3);
    uStack_48 = func_0x01884efc(uVar4);
    uStack_44 = func_0x01884efc(uVar6);
    uStack_30 = 0x3f800000;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_40 = uVar7;
    uStack_3c = uVar8;
    uStack_38 = uVar9;
    bVar1 = func_0x00d262e4(iVar2,*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
                            *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xe0),
                            *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8));
    uVar3 = *(undefined4 *)(piVar16[0x170] + 0x14);
  }
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  FUN_00eb555c(uVar3,4 - (uintptr_t)((bVar1 & 0xfd) != 0x31),&uStack_70,&iStack_88,&uStack_7c,
               uRam00a8213c,uRam00a82140);
  return;
}





static void auto_00a83220(int param_1, undefined4 *param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar9 = (undefined4 *)*param_2;
  if (puVar9 != (undefined4 *)param_2[1]) {
    puVar3 = *(undefined4 **)(iRam00a833b8 + 0xa8324c);
    iVar4 = *(int *)(iRam00a833bc + 0xa83266);
    iVar5 = iRam00a833c0 + 0xa83270;
    do {
      while( true ) {
        puVar6 = *(undefined4 **)(param_1 + 0x38);
        if (puVar6 == *(undefined4 **)(param_1 + 0x3c)) {
          FUN_006a8958(param_1 + 0x34,puVar9);
        }
        else {
          iVar7 = 0;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar9;
            iVar7 = *(int *)(param_1 + 0x38);
          }
          *(int *)(param_1 + 0x38) = iVar7 + 4;
        }
        uVar2 = *puVar9;
        uVar8 = *puVar3;
        func_0x018722e4(&iStack_34,iVar5,auStack_44);
        func_0x018722e4(&iStack_30,iVar5,auStack_40);
        func_0x018722e4(aiStack_2c,iRam00a833c4 + 0xa832dc,auStack_3c);
        func_0x00add928(uVar8,uVar2,5,&iStack_34,&iStack_30,aiStack_2c,0);
        iVar7 = aiStack_2c[0] + -0xc;
        if ((iVar7 != iVar4) && (iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1))
        {
          func_0x01871148(iVar7,auStack_38);
        }
        iVar7 = iStack_30 + -0xc;
        if ((iVar7 != iVar4) && (iVar1 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar1 < 1)) {
          func_0x01871148(iVar7,aiStack_2c);
        }
        iVar7 = iStack_34 + -0xc;
        if ((iVar7 != iVar4) && (iVar1 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar1 < 1))
        break;
        puVar9 = puVar9 + 1;
        if (puVar9 == (undefined4 *)param_2[1]) {
          return;
        }
      }
      func_0x01871148(iVar7,aiStack_2c);
      puVar9 = puVar9 + 1;
    } while (puVar9 != (undefined4 *)param_2[1]);
  }
  return;
}





static void auto_00a8b7c8(undefined4 param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar3 = iRam00a8b8e0;
  func_0x00a89f34(param_1,param_2,0);
  iVar2 = iRam00a8b8e8 + 0xa8b7ec;
  uVar1 = **(undefined4 **)(iVar3 + 0xa8b7e4 + iRam00a8b8e4);
  func_0x018722e4(&iStack_2c,iVar2,auStack_3c);
  func_0x018722e4(&iStack_28,iVar2,auStack_38);
  func_0x018722e4(&iStack_24,iRam00a8b8ec + 0xa8b810,auStack_34);
  func_0x00add928(uVar1,param_2,5,&iStack_2c,&iStack_28,&iStack_24,0);
  iVar3 = *(int *)(iVar3 + 0xa8b7e4 + iRam00a8b8f0);
  if ((iStack_24 + -0xc != iVar3) && (iVar2 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_24 + -0xc,auStack_30);
  }
  if ((iStack_28 + -0xc != iVar3) && (iVar2 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar2 < 1)
     ) {
    func_0x01871148(iStack_28 + -0xc,&iStack_24);
  }
  if ((iStack_2c + -0xc != iVar3) && (iVar3 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar3 < 1)
     ) {
    func_0x01871148(iStack_2c + -0xc,&iStack_24);
  }
  return;
}





static undefined4 auto_00a89f98(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20){
  undefined1 *puVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r2;
  int iVar10;
  short *psVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined8 uVar22;
  undefined1 uStack00000000;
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
  undefined1 uStack000000b4;
  undefined1 uStack000000c0;
  undefined1 uStack000000cc;
  undefined1 uStack000000d4;
  undefined1 uStack000000dc;
  undefined1 uStack000000e4;
  undefined1 uStack000000ec;
  undefined1 uStack000000f4;
  undefined1 uStack000000fc;
  undefined1 uStack0000010c;
  undefined1 uStack0000011c;
  undefined1 uStack0000012c;
  undefined1 uStack0000013c;
  undefined1 uStack00000144;
  undefined1 uStack0000014c;
  undefined1 uStack00000154;
  undefined1 uStack0000015c;
  undefined1 uStack00000164;
  undefined1 uStack0000016c;
  undefined1 uStack00000174;
  undefined1 uStack0000017c;
  undefined1 uStack00000184;
  undefined1 uStack0000018c;
  undefined1 uStack00000194;
  undefined1 uStack0000019c;
  undefined1 uStack000001ac;
  undefined1 uStack000001b4;
  undefined1 uStack000001bc;
  undefined1 uStack000001c4;
  undefined1 uStack000001cc;
  undefined1 uStack000001d4;
  undefined1 uStack000001dc;
  undefined1 uStack000001e4;
  undefined1 uStack000001ec;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar4 = iRam00a8a328;
  iVar7 = iRam00a8a328 + 0x7fffffd8;
  *(undefined4 *)(&param_5 + iRam00a8a328) = param_4;
  *(undefined4 *)(&param_8 + iRam00a8a328) = param_1;
  *(int *)(&param_9 + iRam00a8a328) = param_2;
  *(int *)(&param_7 + iRam00a8a328) = iRam00a8a32c + 0xa89fb4;
  if (param_2 == 0) {
    func_0x00a8ad02();
    param_3 = extraout_r2;
  }
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = &uStack00000084 + iVar4;
  *(undefined4 *)(&uStack00000078 + iVar4) = 0;
  *(undefined4 *)(&uStack0000007c + iVar4) = 0;
  *(undefined4 *)(&uStack00000080 + iVar4) = 0;
  *(undefined4 *)(&uStack00000084 + iVar4) = 0;
  *(undefined4 *)(&uStack00000088 + iVar4) = 0;
  *(undefined4 *)(&uStack0000008c + iVar4) = 0;
  *(undefined4 *)(&uStack00000090 + iVar4) = 0;
  *(undefined4 *)(&uStack00000094 + iVar4) = 0;
  *(undefined4 *)(&uStack00000098 + iVar4) = 0;
  *(undefined4 *)(&uStack0000009c + iVar4) = 0;
  *(undefined4 *)(&uStack000000a0 + iVar4) = 0;
  *(undefined4 *)(&uStack000000a4 + iVar4) = 0;
  *(undefined4 *)(&uStack000000a8 + iVar4) = 0;
  *(undefined4 *)(&uStack000000ac + iVar4) = 0;
  *(undefined4 *)(&uStack000000b0 + iVar4) = 0;
  *(undefined4 *)(&param_6 + iVar4) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = 0;
  do {
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) = *(undefined4 *)(&param_6 + iVar4);
    iVar21 = 0;
    do {
      iVar18 = 0;
      piVar17 = *(int **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8);
      do {
        sVar2 = *(short *)(*piVar17 + 4);
        if (sVar2 != 0) {
          psVar11 = *(short **)(&uStack0000007c + iVar4);
          if (*(short **)(&uStack00000080 + iVar4) == psVar11) {
            func_0x007322fc(&uStack00000078 + iVar4,*piVar17 + 4);
          }
          else {
            iVar8 = 0;
            if (psVar11 != (short *)0x0) {
              *psVar11 = sVar2;
              iVar8 = *(int *)(&uStack0000007c + iVar4);
            }
            *(int *)(&uStack0000007c + iVar4) = iVar8 + 2;
          }
          uVar5 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2fc) =
               *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0);
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x304) = iVar18;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x300) = iVar21;
          func_0x006a6b34(uVar5,(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2fc));
          puVar12 = *(undefined4 **)(&uStack00000094 + iVar4);
          iVar8 = *piVar17;
          if (*(undefined4 **)(&uStack00000098 + iVar4) == puVar12) {
            FUN_006a8958(&uStack00000090 + iVar4,iVar8 + 8);
            iVar8 = *piVar17;
          }
          else {
            iVar13 = 0;
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *(undefined4 *)(iVar8 + 8);
              iVar8 = *piVar17;
              iVar13 = *(int *)(&uStack00000094 + iVar4);
            }
            *(int *)(&uStack00000094 + iVar4) = iVar13 + 4;
          }
          puVar12 = *(undefined4 **)(&uStack000000a0 + iVar4);
          if (puVar12 == *(undefined4 **)(&uStack000000a4 + iVar4)) {
            FUN_006a8958(&uStack0000009c + iVar4,iVar8 + 0xc);
            puVar12 = *(undefined4 **)(&uStack000000ac + iVar4);
            iVar8 = *piVar17;
            if (puVar12 == *(undefined4 **)(&uStack000000b0 + iVar4)) {
code_r0x00a8a6a0:
              FUN_006a8958(&uStack000000a8 + iVar4,iVar8 + 0x10);
              goto code_r0x00a8a096;
            }
          }
          else {
            iVar13 = 0;
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = *(undefined4 *)(iVar8 + 0xc);
              iVar8 = *piVar17;
              iVar13 = *(int *)(&uStack000000a0 + iVar4);
            }
            *(int *)(&uStack000000a0 + iVar4) = iVar13 + 4;
            puVar12 = *(undefined4 **)(&uStack000000ac + iVar4);
            if (puVar12 == *(undefined4 **)(&uStack000000b0 + iVar4)) goto code_r0x00a8a6a0;
          }
          iVar13 = 0;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *(undefined4 *)(iVar8 + 0x10);
            iVar13 = *(int *)(&uStack000000ac + iVar4);
          }
          *(int *)(&uStack000000ac + iVar4) = iVar13 + 4;
        }
code_r0x00a8a096:
        iVar18 = iVar18 + 1;
        piVar17 = piVar17 + 1;
      } while (iVar18 != 0x14);
      iVar21 = iVar21 + 1;
      *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) =
           *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) + 0x50;
    } while (iVar21 != 0x14);
    iVar21 = *(int *)(&param_6 + iVar4);
    iVar18 = *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) + 1;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = iVar18;
    *(int *)(&param_6 + iVar4) = iVar21 + 0x640;
    if (iVar18 == 0x14) {
      if (*(int *)(&param_5 + iVar4) == 0) {
        func_0x00a8ad20();
      }
      iVar21 = (intptr_t)register0x00000054 + iVar4 + 0x2e0;
      func_0x01639e3c(iVar21);
      *(undefined4 *)(&uStack000000ec + iVar4) = 6;
      func_0x018722e4(&uStack00000050 + iVar4,iRam00a8a330 + 0xa8a0e6,&param_11 + iVar4);
      iVar18 = *(int *)(&param_7 + iVar4);
      puVar1 = &uStack000000ec + iVar4;
      func_0x0163c934(puVar1);
      *(undefined4 *)(&uStack000000ec + iVar4) = 1;
      piVar17 = (int *)func_0x01843798(4);
      iVar18 = *(int *)(iVar18 + iRam00a8a334);
      *piVar17 = iVar18 + 0xc;
      *(int **)(&uStack000000f4 + iVar4) = piVar17;
      func_0x01871e84(piVar17,&uStack00000050 + iVar4);
      if (*(int *)(&uStack00000050 + iVar4) + -0xc != iVar18) {
        func_0x00a8aed0();
      }
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x20c) = 6;
      func_0x0163c934((intptr_t)register0x00000054 + iVar4 + 0x20c);
      uVar5 = *(undefined4 *)(&param_5 + iVar4);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x20c) = 0;
      uVar22 = func_0x018846f0(uVar5);
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x214) = (intptr_t)uVar22;
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x218) = (intptr_t)((ulonglong)uVar22 >> 0x20);
      func_0x0163ec50(iVar21,(intptr_t)register0x00000054 + iVar4 + 0x20c);
      func_0x0163c934((intptr_t)register0x00000054 + iVar4 + 0x20c);
      puVar1 = &uStack000000fc + iVar4;
      func_0x007af1b8(puVar1,iRam00a8a338 + 0xa8a16a);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar8 = (intptr_t)register0x00000054 + iVar4 + 0x21c;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x21c) = 6;
      func_0x0163c934(iVar8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x21c) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x224) = uRam00a8a320;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x228) = uRam00a8a324;
      func_0x0163ec50(iVar21,iVar8);
      func_0x0163c934(iVar8);
      puVar1 = &uStack0000010c + iVar4;
      func_0x007af1b8(puVar1,iRam00a8a33c + 0xa8a1aa);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar8 = (intptr_t)register0x00000054 + iVar4 + 0x22c;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x22c) = 6;
      func_0x0163c934(iVar8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x22c) = 1;
      piVar17 = (int *)func_0x01843798(4);
      *piVar17 = iVar18 + 0xc;
      *(int **)((intptr_t)register0x00000054 + iVar4 + 0x234) = piVar17;
      func_0x01871e84(piVar17,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x364));
      func_0x0163ec50(iVar21,iVar8);
      func_0x0163c934(iVar8);
      puVar1 = &uStack0000011c + iVar4;
      func_0x007af1b8(puVar1,iRam00a8a340 + 0xa8a1f6);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar8 = (intptr_t)register0x00000054 + iVar4 + 0x23c;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x23c) = 6;
      func_0x0163c934(iVar8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x23c) = 1;
      piVar17 = (int *)func_0x01843798(4);
      *piVar17 = iVar18 + 0xc;
      *(int **)((intptr_t)register0x00000054 + iVar4 + 0x244) = piVar17;
      func_0x01871e84(piVar17,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x368));
      func_0x0163ec50(iVar21,iVar8);
      func_0x0163c934(iVar8);
      puVar1 = &uStack0000012c + iVar4;
      func_0x007af1b8(puVar1,iRam00a8a344 + 0xa8a242);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar8 = (intptr_t)register0x00000054 + iVar4 + 0x24c;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x24c) = 6;
      func_0x0163c934(iVar8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x24c) = 1;
      piVar17 = (int *)func_0x01843798(4);
      *piVar17 = iVar18 + 0xc;
      *(int **)((intptr_t)register0x00000054 + iVar4 + 0x254) = piVar17;
      func_0x01871e84(piVar17,*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x36c));
      func_0x0163ec50(iVar21,iVar8);
      func_0x0163c934(iVar8);
      *(undefined4 *)(&uStack0000013c + iVar4) = 6;
      func_0x018722e4(&uStack00000054 + iVar4,iRam00a8a348 + 0xa8a290,&param_12 + iVar4);
      puVar1 = &uStack0000013c + iVar4;
      func_0x0163c934(puVar1);
      *(undefined4 *)(&uStack0000013c + iVar4) = 1;
      piVar17 = (int *)func_0x01843798(4);
      *piVar17 = iVar18 + 0xc;
      *(int **)(&uStack00000144 + iVar4) = piVar17;
      func_0x01871e84(piVar17,&uStack00000054 + iVar4);
      if (*(int *)(&uStack00000054 + iVar4) + -0xc != iVar18) {
        func_0x00a8acb2();
      }
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar8 = (intptr_t)register0x00000054 + iVar4 + 0x2fc;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2fc) = 6;
      func_0x0163c934(iVar8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2fc) = 0;
      uVar22 = func_0x018846f0(*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x370));
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x304) = (intptr_t)uVar22;
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x308) = (intptr_t)((ulonglong)uVar22 >> 0x20);
      func_0x0163ec50(iVar21,iVar8);
      func_0x0163c934(iVar8);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4) = &uStack000000b4 + iVar4;
      func_0x01639e64(&uStack000000b4 + iVar4);
      iVar13 = *(int *)(&uStack00000078 + iVar4);
      iVar14 = *(int *)(&uStack0000007c + iVar4);
      iVar19 = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = 0;
      puVar12 = (undefined4 *)(&uStack0000014c + iVar4);
      if (1 < iVar14 - iVar13) {
        do {
          func_0x01639e3c(iVar8);
          *puVar12 = 6;
          piVar17 = (int *)(&uStack00000058 + iVar4);
          func_0x018722e4(piVar17,iRam00a8a738 + 0xa8a634,&param_13 + iVar4);
          func_0x0163c934(puVar12);
          *puVar12 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack00000154 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar12);
          func_0x0163c934(puVar12);
          uVar3 = *(undefined2 *)
                   (*(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) * 2 +
                   *(int *)(&uStack00000078 + iVar4));
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x25c) = 6;
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x25c;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x25c) = 0;
          uVar22 = func_0x018846f0(uVar3);
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x264) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x268) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar20 = (undefined4 *)(&uStack0000015c + iVar4);
          piVar17 = (int *)(&uStack0000005c + iVar4);
          *(undefined4 *)(&uStack0000015c + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a728 + 0xa8a39c,&param_14 + iVar4);
          func_0x0163c934(puVar20);
          *puVar20 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack00000164 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar20);
          func_0x0163c934(puVar20);
          piVar17 = (int *)(iVar19 * 3 + *(int *)(&uStack00000084 + iVar4));
          iVar14 = *piVar17;
          iVar10 = piVar17[1];
          iVar15 = piVar17[2];
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x26c;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x26c) = 6;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x26c) = 0;
          uVar22 = func_0x018846f0(iVar10 * 0x100 + iVar14 + iVar15 * 0x10000);
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x274) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x278) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar20 = (undefined4 *)(&uStack0000016c + iVar4);
          piVar17 = (int *)(&uStack00000060 + iVar4);
          *(undefined4 *)(&uStack0000016c + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a72c + 0xa8a43a,&param_15 + iVar4);
          func_0x0163c934(puVar20);
          *puVar20 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack00000174 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar20);
          func_0x0163c934(puVar20);
          iVar14 = *(int *)(&uStack00000090 + iVar4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x27c) = 6;
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x27c;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x27c) = 0;
          uVar22 = func_0x018846f0(*(undefined4 *)(iVar14 + iVar19));
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x284) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x288) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar20 = (undefined4 *)(&uStack0000017c + iVar4);
          piVar17 = (int *)(&uStack00000064 + iVar4);
          *(undefined4 *)(&uStack0000017c + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a730 + 0xa8a4c4,&param_16 + iVar4);
          func_0x0163c934(puVar20);
          *puVar20 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack00000184 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar20);
          func_0x0163c934(puVar20);
          iVar14 = *(int *)(&uStack0000009c + iVar4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x28c) = 6;
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x28c;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x28c) = 0;
          uVar22 = func_0x018846f0(*(undefined4 *)(iVar14 + iVar19));
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x294) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x298) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar20 = (undefined4 *)(&uStack0000018c + iVar4);
          piVar17 = (int *)(&uStack00000068 + iVar4);
          *(undefined4 *)(&uStack0000018c + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a734 + 0xa8a54e,&param_17 + iVar4);
          func_0x0163c934(puVar20);
          *puVar20 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack00000194 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar20);
          func_0x0163c934(puVar20);
          iVar14 = *(int *)(&uStack000000a8 + iVar4);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x29c) = 6;
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x29c;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x29c) = 0;
          uVar22 = func_0x018846f0(*(undefined4 *)(iVar14 + iVar19));
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2a4) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2a8) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar1 = &uStack000000cc + iVar4;
          *(undefined4 *)(&uStack000000cc + iVar4) = 6;
          func_0x0163c934(puVar1);
          *(undefined4 *)(&uStack000000cc + iVar4) = 5;
          uVar5 = func_0x01843798(0x1c);
          func_0x01639e3c();
          *(undefined4 *)(&uStack000000d4 + iVar4) = uVar5;
          func_0x0163eb6c(uVar5,iVar8);
          func_0x0163edfc(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4),puVar1);
          func_0x0163c934(puVar1);
          func_0x0163c89c(iVar8);
          iVar13 = *(int *)(&uStack00000078 + iVar4);
          iVar19 = iVar19 + 4;
          iVar14 = *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) + 1;
          *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = iVar14;
        } while (iVar14 < *(int *)(&uStack0000007c + iVar4) - iVar13 >> 1);
      }
      puVar1 = &uStack0000019c + iVar4;
      func_0x00a83e94(puVar1,iRam00a8a9d0 + 0xa8a746);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      puVar1 = &uStack000001ac + iVar4;
      *(undefined4 *)(&uStack000001ac + iVar4) = 6;
      func_0x0163c934(puVar1);
      *(undefined4 *)(&uStack000001ac + iVar4) = 4;
      uVar5 = func_0x01843798(0xc);
      func_0x01639e64();
      uVar9 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4);
      *(undefined4 *)(&uStack000001b4 + iVar4) = uVar5;
      func_0x0163e950(uVar5,uVar9);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8) = &uStack000000c0 + iVar4;
      func_0x01639e64(&uStack000000c0 + iVar4);
      puVar20 = (undefined4 *)**(undefined4 **)((intptr_t)register0x00000054 + iVar4 + 0x380);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) =
           (*(undefined4 **)((intptr_t)register0x00000054 + iVar4 + 0x380))[1];
      puVar12 = (undefined4 *)(&uStack000001bc + iVar4);
      if (puVar20 != *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0)) {
        do {
          func_0x01639e3c(iVar8);
          *puVar12 = 6;
          piVar17 = (int *)(&uStack0000006c + iVar4);
          func_0x018722e4(piVar17,iRam00a8a9dc + 0xa8a946,&param_18 + iVar4);
          func_0x0163c934(puVar12);
          *puVar12 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack000001c4 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar12);
          func_0x0163c934(puVar12);
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x2ac;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2ac) = 6;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2ac) = 0;
          uVar22 = func_0x018846f0(*puVar20);
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2b4) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2b8) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar16 = (undefined4 *)(&uStack000001cc + iVar4);
          piVar17 = (int *)(&uStack00000070 + iVar4);
          *(undefined4 *)(&uStack000001cc + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a9d4 + 0xa8a7f2,&param_19 + iVar4);
          func_0x0163c934(puVar16);
          *puVar16 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack000001d4 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar16);
          func_0x0163c934(puVar16);
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 700;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 700) = 6;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 700) = 0;
          uVar22 = func_0x018846f0(puVar20[1]);
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2c4) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2c8) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar16 = (undefined4 *)(&uStack000001dc + iVar4);
          piVar17 = (int *)(&uStack00000074 + iVar4);
          *(undefined4 *)(&uStack000001dc + iVar4) = 6;
          func_0x018722e4(piVar17,iRam00a8a9d8 + 0xa8a874,&param_20 + iVar4);
          func_0x0163c934(puVar16);
          *puVar16 = 1;
          piVar6 = (int *)func_0x01843798(4);
          *piVar6 = iVar18 + 0xc;
          *(int **)(&uStack000001e4 + iVar4) = piVar6;
          func_0x01871e84(piVar6,piVar17);
          iVar13 = *piVar17 + -0xc;
          if ((iVar13 != iVar18) && (iVar14 = func_0x018858cc(*piVar17 + -4,0xffffffff), iVar14 < 1)
             ) {
            func_0x01871148(iVar13,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
          }
          func_0x0163ec50(iVar8,puVar16);
          func_0x0163c934(puVar16);
          iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x2cc;
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2cc) = 6;
          func_0x0163c934(iVar13);
          *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2cc) = 0;
          uVar22 = func_0x018846f0((intptr_t)*(char *)(puVar20 + 2));
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2d4) = (intptr_t)uVar22;
          *(int *)((intptr_t)register0x00000054 + iVar4 + 0x2d8) = (intptr_t)((ulonglong)uVar22 >> 0x20);
          func_0x0163ec50(iVar8,iVar13);
          func_0x0163c934(iVar13);
          puVar1 = &uStack000000dc + iVar4;
          *(undefined4 *)(&uStack000000dc + iVar4) = 6;
          func_0x0163c934(puVar1);
          *(undefined4 *)(&uStack000000dc + iVar4) = 5;
          uVar5 = func_0x01843798(0x1c);
          func_0x01639e3c();
          *(undefined4 *)(&uStack000000e4 + iVar4) = uVar5;
          func_0x0163eb6c(uVar5,iVar8);
          func_0x0163edfc(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8),puVar1);
          func_0x0163c934(puVar1);
          func_0x0163c89c(iVar8);
          puVar20 = puVar20 + 3;
          puVar16 = *(undefined4 **)(*(int *)((intptr_t)register0x00000054 + iVar4 + 0x380) + 4);
          *(undefined4 **)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff0) = puVar16;
        } while (puVar20 != puVar16);
      }
      puVar1 = &uStack000001ec + iVar4;
      func_0x00814cb0(puVar1,iRam00a8ad0c + 0xa8a9ea);
      func_0x0163ec50(iVar21,puVar1);
      func_0x0163c934(puVar1);
      iVar13 = (intptr_t)register0x00000054 + iVar4 + 0x1fc;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x1fc) = 6;
      func_0x0163c934(iVar13);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x1fc) = 4;
      uVar5 = func_0x01843798(0xc);
      func_0x01639e64();
      uVar9 = *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x204) = uVar5;
      func_0x0163e950(uVar5,uVar9);
      func_0x0163ec50(iVar21,iVar13);
      func_0x0163c934(iVar13);
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2fc) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x300) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x304) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x308) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 800) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x324) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x328) = 0;
      *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x32c) = 0;
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x330) = iVar18 + 0xc;
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x334) = iVar18 + 0xc;
      func_0x0163c9f4(&uStack0000004c + iVar4,iVar21);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe0) = 0;
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe4) =
           *(undefined4 *)(&uStack0000004c + iVar4);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffdc) = 1;
      *(int *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7fffffe8) = iRam00a8ad10 + 0xa8aa66;
      func_0x006f8450(iVar8,*(undefined4 *)(&param_5 + iVar4),1,0xffffffff);
      if (*(int *)(&uStack0000004c + iVar4) + -0xc != iVar18) {
        func_0x00a80d54(*(int *)(&uStack0000004c + iVar4) + -0xc,
                        (intptr_t)register0x00000054 + iVar4 + 0x2cc);
      }
      iVar7 = func_0x01843798(0x218);
      func_0x00d77530(iVar7,iVar8);
      *(int *)((intptr_t)register0x00000054 + iVar4 + 0x378) =
           *(int *)((intptr_t)register0x00000054 + iVar4 + 0x378) + 100;
      piVar17 = *(int **)(iVar7 + 0xa8);
      (**(code **)(*piVar17 + 0x14))(piVar17,(intptr_t)register0x00000054 + iVar4 + 0x374,0,0);
      uVar5 = func_0x00997ac0();
      iVar8 = func_0x01885140(uVar5,uRam00a8ad14);
      piVar17[3] = iVar8;
      uVar5 = func_0x00997ac0();
      uVar5 = func_0x01885140(uVar5,uRam00a8ad18);
      iVar8 = func_0x01884ef8(uVar5,uRam00a8ad1c);
      piVar17[0x1f] = iVar8;
      iVar8 = func_0x01884ef8(piVar17[0x20],uRam00a8ad18);
      piVar17[0x20] = iVar8;
      uVar5 = func_0x00997ac0();
      uVar5 = func_0x01885140(uVar5,uRam00a8ad18);
      iVar8 = func_0x01884ef8(uVar5,uRam00a8ad1c);
      piVar17[0x21] = iVar8;
      *(undefined4 *)(iVar7 + 0x208) = 0;
      uVar5 = (**(code **)(**(int **)(*(int *)(&param_9 + iVar4) + 0x90) + 0xa8))();
      func_0x00d680d8(uVar5,iVar7);
      iVar7 = *(int *)((intptr_t)register0x00000054 + iVar4 + 0x334) + -0xc;
      if (iVar7 != iVar18) {
        func_0x00a80d54(iVar7,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
      }
      iVar7 = *(int *)((intptr_t)register0x00000054 + iVar4 + 0x330) + -0xc;
      if (iVar7 != iVar18) {
        func_0x00a80d54(iVar7,(intptr_t)register0x00000054 + iVar4 + 0x2cc);
      }
      func_0x0163c9dc(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff8));
      func_0x0163c9dc(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar4 + 0x7ffffff4));
      func_0x0163c89c(iVar21);
      uVar5 = *(undefined4 *)(&param_5 + iVar4);
      if (*(int *)(&uStack000000a8 + iVar4) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&uStack0000009c + iVar4) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&uStack00000090 + iVar4) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&uStack00000084 + iVar4) != 0) {
        func_0x018414b4();
      }
      if (*(int *)(&uStack00000078 + iVar4) != 0) {
        func_0x018414b4();
      }
      return uVar5;
    }
  } while( true );
}





/* WARNING: Possible PIC construction at 0x00a874ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a874d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a874b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00a874d8) */
/* WARNING: Removing unreachable block (ram,0x00a874e2) */
/* WARNING: Removing unreachable block (ram,0x00a874e0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00a86c10(undefined4 param_1, undefined4 param_2, undefined4 param_3){
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint **ppuVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  uint *puVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  int *piStack_e8;
  int iStack_e4;
  undefined4 **ppuStack_d8;
  int *piStack_cc;
  int iStack_c4;
  undefined4 *puStack_c0;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int aiStack_a4 [3];
  undefined2 *puStack_98;
  undefined2 *puStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [24];
  uint *puStack_44;
  uint *puStack_40;
  int iStack_3c;
  
  iVar11 = iRam00a86f38 + 0xa86c26;
  func_0x01639e3c(auStack_60);
  iVar2 = func_0x0163e324(auStack_60,param_2);
  if (iVar2 == 0) {
    func_0x00ed0994(iRam00a86f3c + 0xa86c4c,uRam00a86f40,4);
    func_0x00ed09b4(iRam00a86f44 + 0xa86c54);
    uVar15 = 0;
    goto code_r0x00a86c58;
  }
  aiStack_a4[2] = 0;
  puStack_98 = (undefined2 *)0x0;
  puStack_94 = (undefined2 *)0x0;
  iStack_90 = 0;
  puStack_8c = (undefined4 *)0x0;
  puStack_88 = (undefined4 *)0x0;
  func_0x018722e4(&iStack_b8,iRam00a86f48 + 0xa86c8c,&puStack_6c);
  puVar3 = (undefined1 *)func_0x00676918(auStack_60,&iStack_b8);
  if ((auStack_5c == puVar3) || (**(int **)(puVar3 + 0x14) != 4)) {
    puVar16 = *(uint **)(iVar11 + iRam00a86f4c);
    if ((uint *)(iStack_b8 + -0xc) != puVar16) {
      func_0x00a80d54((uint *)(iStack_b8 + -0xc),&puStack_44);
    }
    func_0x018722e4(&puStack_84,iRam00a86f50 + 0xa86cc2,&puStack_6c);
    puVar3 = (undefined1 *)func_0x00676918(auStack_60,&puStack_84);
    if ((auStack_5c == puVar3) || (**(int **)(puVar3 + 0x14) != 1)) {
      if (puStack_84 + -3 != puVar16) {
        func_0x00a80d54(puStack_84 + -3,&puStack_44);
      }
    }
    else {
      if (puStack_84 + -3 != puVar16) {
        func_0x00a80d54(puStack_84 + -3,&puStack_44);
      }
      func_0x018722e4(&puStack_78,iRam00a874f8 + 0xa87318,&puStack_84);
      uVar15 = func_0x00676ddc(auStack_60,&puStack_78);
      func_0x01871e10(&puStack_6c,uVar15);
      if (puStack_78 + -3 != puVar16) {
        func_0x00a80d54(puStack_78 + -3,&puStack_44);
      }
      puVar18 = puStack_6c;
      puStack_44 = (uint *)0x0;
      uVar15 = func_0x00642430(puStack_6c);
      piVar7 = (int *)func_0x00eb5ca8(puVar18,uVar15,&puStack_44);
      piVar13 = (int *)(*piVar7 + (intptr_t)piVar7);
      if (piVar13 == (int *)0x0) {
        if (puStack_6c + -3 != puVar16) {
          func_0x00a80d54(puStack_6c + -3,&puStack_78);
        }
      }
      else {
        uVar1 = 0;
        if ((4 < *(ushort *)((intptr_t)piVar13 - *piVar13)) &&
           (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[2], uVar14 != 0)) {
          uVar1 = *(undefined1 *)((intptr_t)piVar13 + uVar14);
        }
        piVar8 = (int *)func_0x009d381c(uVar1);
        if (piVar8 == (int *)0x0) {
code_r0x00a874a4:
          func_0x006424a8(piVar7);
          puVar6 = puStack_6c + -3;
          if (puVar6 == puVar16) goto code_r0x00a86cea;
          iStack_c4 = 0;
code_r0x00a874ba:
          func_0x00a80d54(puVar6,&puStack_78);
        }
        else {
          iVar2 = 0;
          if ((6 < *(ushort *)((intptr_t)piVar13 - *piVar13)) &&
             (uVar14 = (uintptr_t)((ushort *)((intptr_t)piVar13 - *piVar13))[3],
             piVar13 = (int *)((intptr_t)piVar13 + uVar14), uVar14 != 0)) {
            iVar2 = (intptr_t)piVar13 + *piVar13;
          }
          iVar2 = (**(code **)(*piVar8 + 8))(piVar8,iVar2,0);
          if (iVar2 == 0) {
            func_0x00d4ef58(piVar8);
            goto code_r0x00a874a4;
          }
          iStack_c4 = func_0x018414c4(piVar8,*(undefined4 *)(iVar11 + iRam00a874fc),
                                      *(undefined4 *)(iVar11 + iRam00a87500),0);
          func_0x006424a8(piVar7);
          puVar6 = puStack_6c + -3;
          if (puVar6 != puVar16) goto code_r0x00a874ba;
        }
        if (iStack_c4 != 0) {
          piStack_cc = (int *)(iStack_c4 + 0x2cc);
          iStack_e4 = 0;
          do {
            piStack_e8 = piStack_cc;
            iVar2 = 0;
            do {
              iVar17 = 0;
              piVar7 = piStack_e8;
code_r0x00a8740c:
              do {
                if (*(short *)(*piVar7 + 4) != 0) {
                  puStack_6c = (undefined4 *)((uintptr_t)puStack_6c & 0xffff0000);
                  func_0x009c7a58(&puStack_6c);
                  if (puStack_98 == puStack_94) {
                    func_0x007322fc(aiStack_a4 + 2,&puStack_6c);
                  }
                  else {
                    if (puStack_98 != (undefined2 *)0x0) {
                      *puStack_98 = ((uint16_t)((uint32_t)(uintptr_t)(puStack_6c) >> (8*0)));
                    }
                    puStack_98 = puStack_98 + 1;
                  }
                  puStack_44 = (uint *)(iVar17 * 0x10000 + iStack_e4 + iVar2 * 0x100);
                  if (puStack_8c != puStack_88) {
                    if (puStack_8c != (undefined4 *)0x0) {
                      *puStack_8c = (undefined4)(uintptr_t)(puStack_44);
                    }
                    puStack_8c = puStack_8c + 1;
                    iVar17 = iVar17 + 1;
                    piVar7 = piVar7 + 1;
                    if (iVar17 == 0x14) break;
                    goto code_r0x00a8740c;
                  }
                  func_0x006a76cc(&iStack_90,&puStack_44);
                }
                iVar17 = iVar17 + 1;
                piVar7 = piVar7 + 1;
              } while (iVar17 != 0x14);
              iVar2 = iVar2 + 1;
              piStack_e8 = piStack_e8 + 0x14;
            } while (iVar2 != 0x14);
            iStack_e4 = iStack_e4 + 1;
            piStack_cc = piStack_cc + 400;
          } while (iStack_e4 != 0x14);
          func_0x00d4ef58(iStack_c4);
          goto code_r0x00a86f72;
        }
      }
    }
code_r0x00a86cea:
    uVar15 = 0;
  }
  else {
    iVar2 = *(int *)(iVar11 + iRam00a86f4c);
    if (iStack_b8 + -0xc != iVar2) {
      func_0x00a80d54(iStack_b8 + -0xc,&puStack_44);
    }
    func_0x018722e4(&iStack_b4,iRam00a86f54 + 0xa86d1e,&puStack_78);
    uVar15 = func_0x00689fe8(auStack_60,&iStack_b4);
    func_0x0163e920(&puStack_6c,uVar15);
    if (iStack_b4 + -0xc != iVar2) {
      func_0x00a80d54(iStack_b4 + -0xc,&puStack_44);
    }
    for (piStack_e8 = (int *)0x0; uVar14 = func_0x0163a798(&puStack_6c), (uintptr_t)piStack_e8 < (uintptr_t)uVar14;
        piStack_e8 = (int *)((intptr_t)piStack_e8 + 1)) {
      uVar15 = func_0x0068872c(&puStack_6c,piStack_e8);
      func_0x0163eb10(&puStack_44,uVar15);
      piVar7 = aiStack_a4 + 1;
      func_0x018722e4(&iStack_b0,iRam00a86f64 + 0xa86e78,piVar7);
      ppuVar4 = (uint **)func_0x00676918(&puStack_44,&iStack_b0);
      if ((&puStack_40 == ppuVar4) || (*ppuVar4[5] != 0)) {
        bVar19 = false;
      }
      else {
        func_0x018722e4(&iStack_ac,iRam00a86f58 + 0xa86d58,&puStack_84);
        ppuVar4 = (uint **)func_0x00676918(&puStack_44,&iStack_ac);
        if (&puStack_40 == ppuVar4) {
          bVar19 = false;
        }
        else {
          bVar19 = *ppuVar4[5] == 0;
        }
        iVar17 = iStack_ac + -0xc;
        if ((iVar17 != iVar2) && (iVar5 = func_0x018858cc(iStack_ac + -4,0xffffffff), iVar5 < 1)) {
          func_0x01871148(iVar17,&puStack_78);
        }
      }
      iVar17 = iStack_b0 + -0xc;
      if ((iVar17 != iVar2) && (iVar5 = func_0x018858cc(iStack_b0 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iVar17,&puStack_78);
      }
      if (bVar19) {
        puStack_84 = (uint *)((uintptr_t)puStack_84 & 0xffff0000);
        func_0x018722e4(&iStack_a8,iRam00a86f5c + 0xa86db2,piVar7);
        puVar18 = (undefined4 *)func_0x00676a20(&puStack_44,&iStack_a8);
        uVar15 = func_0x01884da0(*puVar18,puVar18[1]);
        func_0x009c7a58(&puStack_84,uVar15);
        iVar17 = iStack_a8 + -0xc;
        if ((iVar17 == iVar2) || (iVar5 = func_0x018858cc(iStack_a8 + -4,0xffffffff), 0 < iVar5)) {
          if (puStack_94 == puStack_98) goto code_r0x00a86f02;
code_r0x00a86dec:
          if (puStack_98 != (undefined2 *)0x0) {
            *puStack_98 = ((uint16_t)((uint32_t)(uintptr_t)(puStack_84) >> (8*0)));
          }
          puStack_98 = puStack_98 + 1;
        }
        else {
          func_0x01871148(iVar17,&puStack_78);
          if (puStack_94 != puStack_98) goto code_r0x00a86dec;
code_r0x00a86f02:
          func_0x007322fc(aiStack_a4 + 2,&puStack_84);
        }
        func_0x018722e4(aiStack_a4,iRam00a86f60 + 0xa86e06,piVar7);
        puVar18 = (undefined4 *)func_0x00676a20(&puStack_44,aiStack_a4);
        puStack_78 = (undefined4 *)func_0x01884da0(*puVar18,puVar18[1]);
        if (puStack_8c == puStack_88) {
          func_0x006a76cc(&iStack_90,&puStack_78);
        }
        else {
          if (puStack_8c != (undefined4 *)0x0) {
            *puStack_8c = (undefined4)(uintptr_t)(puStack_78);
          }
          puStack_8c = puStack_8c + 1;
        }
        iVar17 = aiStack_a4[0] + -0xc;
        if ((iVar17 != iVar2) && (iVar5 = func_0x018858cc(aiStack_a4[0] + -4,0xffffffff), iVar5 < 1)
           ) {
          func_0x01871148(iVar17,&puStack_78);
        }
      }
      func_0x0163c89c(&puStack_44);
    }
    func_0x0163c9dc(&puStack_6c);
code_r0x00a86f72:
    ppuStack_d8 = &puStack_78;
    aiStack_a4[1] = 0;
    func_0x006424c0(iRam00a872b0 + 0xa86f7e,iRam00a872b4 + 0xa86f80,aiStack_a4 + 1);
    puStack_84 = (uint *)0x0;
    puStack_78 = (undefined4 *)0x0;
    puStack_80 = (uint *)0x0;
    puStack_7c = (uint *)0x0;
    puStack_74 = (undefined4 *)0x0;
    uStack_70 = 0;
    if ((intptr_t)puStack_98 - aiStack_a4[2] >> 1 == 0) {
      puStack_74 = (undefined4 *)0x0;
      uVar15 = **(undefined4 **)(iVar11 + iRam00a872c0);
      iVar2 = 0;
code_r0x00a870c6:
      puStack_6c = (undefined4 *)0x0;
    }
    else {
      uVar14 = 0;
      puVar18 = *(undefined4 **)(iVar11 + iRam00a872b8);
      do {
        while( true ) {
          uVar10 = *(ushort *)(aiStack_a4[2] + uVar14 * 2) & 0xfff;
          iVar2 = func_0x00abd76c(*puVar18,uVar10,1);
          if ((iVar2 == 0) || (uVar12 = *(uint *)(iVar2 + 0x88), uVar12 == 0)) break;
          puStack_6c = (undefined4 *)
                       (uVar12 & 0xff00 | (uVar12 & 0xff) << 0x10 | (uVar12 & 0xff0000) >> 0x10);
          iVar17 = func_0x006c615c(**(undefined4 **)(iVar11 + iRam00a872bc),uVar10);
          if ((iVar17 != 0) && (*(int *)(iVar17 + 0x58) == 1)) {
            FUN_006c2230(&puStack_44,iVar17,
                         (intptr_t)(uintptr_t)*(ushort *)(aiStack_a4[2] + uVar14 * 2) >> 0xc);
            puStack_6c = (undefined4 *)
                         (uRam00a872cc &
                          (uRam00a872c8 &
                           ((uintptr_t)puStack_c0 & 0xffffff00 | (uintptr_t)puStack_44 >> 0x10 & 0xff) |
                          ((uintptr_t)puStack_44 >> 8 & 0xff) << 8) | ((uintptr_t)puStack_44 & 0xff) << 0x10);
            puStack_c0 = puStack_6c;
          }
          puStack_6c = (undefined4 *)
                       ((intptr_t)*(char *)(iVar2 + 0x1c1) |
                       ((intptr_t)*(char *)(iVar2 + 0x1c0) | (intptr_t)puStack_6c << 4) << 4);
          if (puStack_80 == puStack_7c) {
            func_0x007303ac(&puStack_84,&puStack_6c);
          }
          else {
            puVar16 = (uint *)0x0;
            if (puStack_80 != (uint *)0x0) {
              *puStack_80 = (uintptr_t)puStack_6c;
              puVar16 = puStack_80;
            }
            puStack_80 = puVar16 + 1;
          }
          uVar15 = *(undefined4 *)(uVar14 * 4 + iStack_90);
          puVar16 = (uint *)func_0x00a81220(param_1,uVar15,0);
          puVar6 = (uint *)func_0x00a81220(param_1,uVar15,1);
          iStack_3c = func_0x00a81220(param_1,uVar15,2);
          puStack_44 = puVar16;
          puStack_40 = puVar6;
          func_0x006a6b34(ppuStack_d8);
          uVar14 = uVar14 + 1;
          if ((uintptr_t)((intptr_t)puStack_98 - aiStack_a4[2] >> 1) <= uVar14) goto code_r0x00a87092;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uintptr_t)((intptr_t)puStack_98 - aiStack_a4[2] >> 1));
code_r0x00a87092:
      iVar2 = (intptr_t)puStack_74 - (intptr_t)puStack_78;
      uVar14 = (iVar2 >> 2) * -0x55555555;
      uVar15 = **(undefined4 **)(iVar11 + iRam00a872c0);
      puStack_6c = (undefined4 *)0x0;
      puStack_68 = (undefined4 *)0x0;
      iStack_64 = 0;
      if (uVar14 == 0) goto code_r0x00a870c6;
      if (uRam00a872d0 < uVar14) goto code_r0x00a87250;
      puStack_6c = (undefined4 *)func_0x01843798(iVar2);
    }
    iStack_64 = (intptr_t)puStack_6c + iVar2;
    puStack_68 = puStack_6c;
    if (puStack_74 != puStack_78) {
      puVar18 = puStack_78;
      puVar9 = puStack_6c;
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *puVar18;
          puVar9[1] = puVar18[1];
          puVar9[2] = puVar18[2];
        }
        puVar18 = puVar18 + 3;
        puVar9 = puVar9 + 3;
      } while (puStack_74 != puVar18);
      puStack_68 = puStack_6c +
                   ((iRam00a872c4 * ((uintptr_t)((intptr_t)puStack_74 - (intptr_t)(puStack_78 + 3)) >> 2) &
                    0x3fffffff) + 1) * 3;
    }
    puStack_44 = (uint *)0x0;
    puStack_40 = (uint *)0x0;
    iVar2 = (intptr_t)puStack_80 - (intptr_t)puStack_84;
    iStack_3c = 0;
    if (iVar2 >> 2 == 0) {
      puStack_44 = (uint *)0x0;
    }
    else {
      if (uRam00a872d4 < (uintptr_t)(iVar2 >> 2)) {
        func_0x018700cc();
code_r0x00a87250:
        func_0x018700cc();
        if (puStack_44 != (uint *)0x0) {
          func_0x018414b4();
        }
        if (puStack_6c != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        if (puStack_78 != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        if (puStack_84 != (uint *)0x0) {
          func_0x018414b4();
        }
        do {
          if (iStack_90 != 0) {
            func_0x018414b4();
          }
          if (aiStack_a4[2] != 0) {
            func_0x018414b4();
          }
          func_0x0163c89c(auStack_60);
          func_0x01841a40();
        } while( true );
      }
      puStack_44 = (uint *)func_0x01843798(iVar2);
    }
    iStack_3c = (intptr_t)puStack_44 + iVar2;
    puStack_40 = puStack_44;
    if (puStack_80 != puStack_84) {
      puVar16 = puStack_84;
      puVar6 = puStack_44;
      do {
        if (puVar6 != (uint *)0x0) {
          *puVar6 = *puVar16;
        }
        puVar16 = puVar16 + 1;
        puVar6 = puVar6 + 1;
      } while (puStack_80 != puVar16);
      puStack_40 = puStack_44 + ((uintptr_t)((intptr_t)puStack_80 - (intptr_t)(puStack_84 + 1)) >> 2) + 1;
    }
    uVar15 = func_0x00992a08(uVar15,&puStack_6c,&puStack_44,param_3,0);
    if (puStack_44 != (uint *)0x0) {
      func_0x018414b4();
    }
    if (puStack_6c != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    if (puStack_78 != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    if (puStack_84 != (uint *)0x0) {
      func_0x018414b4();
    }
  }
  if (iStack_90 != 0) {
    func_0x018414b4();
  }
  if (aiStack_a4[2] != 0) {
    func_0x018414b4();
  }
code_r0x00a86c58:
  func_0x0163c89c(auStack_60);
  return uVar15;
}





static undefined4 auto_00a87504(int param_1, undefined4 param_2, int *param_3, undefined4 param_4, int param_5, int *param_6, int *param_7, int *param_8, int *param_9, uint *param_10, uint *param_11, uint *param_12){
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int aiStack_128 [65];
  
  iVar6 = iRam00a87744 + 0xa8751e;
  iVar7 = param_1 + 4;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar13 = *param_3;
    uVar12 = *(uint *)(iVar13 + -0xc);
    iVar1 = *(int *)(param_1 + 0xc);
    iVar14 = param_1 + 8;
    do {
      while( true ) {
        iVar15 = iVar1;
        uVar11 = *(uint *)(*(int *)(iVar15 + 0x10) + -0xc);
        uVar5 = uVar11;
        if (uVar12 < uVar11) {
          uVar5 = uVar12;
        }
        iVar1 = func_0x006423b8(*(int *)(iVar15 + 0x10),iVar13,uVar5);
        if (iVar1 == 0) {
          iVar1 = uVar11 - uVar12;
        }
        if (-1 < iVar1) break;
        piVar2 = (int *)(iVar15 + 0xc);
        iVar1 = *piVar2;
        iVar15 = iVar14;
        if (*piVar2 == 0) goto code_r0x00a87568;
      }
      iVar1 = *(int *)(iVar15 + 8);
      iVar14 = iVar15;
    } while (*(int *)(iVar15 + 8) != 0);
code_r0x00a87568:
    if (param_1 + 8 != iVar15) {
      uVar11 = *(uint *)(*(int *)(iVar15 + 0x10) + -0xc);
      uVar5 = uVar11;
      if (uVar12 < uVar11) {
        uVar5 = uVar12;
      }
      iVar1 = func_0x006423b8(iVar13,*(int *)(iVar15 + 0x10),uVar5);
      if (iVar1 == 0) {
        iVar1 = uVar12 - uVar11;
      }
      if (-1 < iVar1) {
        return **(undefined4 **)(iVar15 + 0x14);
      }
    }
  }
  uVar9 = **(undefined4 **)(iVar6 + iRam00a87748);
  func_0x01871e10(aiStack_128,param_4);
  piVar2 = (int *)func_0x006c5dc8(uVar9,aiStack_128,param_2);
  if ((aiStack_128[0] + -0xc != *(int *)(iVar6 + iRam00a8774c)) &&
     (iVar1 = func_0x018858cc(aiStack_128[0] + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(aiStack_128[0] + -0xc,auStack_144);
  }
  if (piVar2 == (int *)0x0) {
    uVar9 = 0;
  }
  else {
    puVar3 = (undefined4 *)func_0x01843798(0x30);
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    puVar3[10] = 0;
    puVar3[2] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    *(undefined1 *)(puVar3 + 1) = 0;
    *(undefined1 *)((intptr_t)puVar3 + 5) = 0;
    *(undefined1 *)((intptr_t)puVar3 + 6) = 0;
    *(undefined1 *)((intptr_t)puVar3 + 7) = 0xff;
    puVar3[0xb] = 1;
    puVar4 = (undefined4 *)func_0x00738f64(iVar7,param_3);
    *puVar4 = (undefined4)(uintptr_t)(puVar3);
    puVar3 = (undefined4 *)func_0x00738f64(iVar7,param_3);
    piVar10 = (int *)*puVar3;
    *(undefined1 *)(piVar10 + 1) = 0xff;
    *(undefined1 *)((intptr_t)piVar10 + 5) = 0xff;
    *(undefined1 *)((intptr_t)piVar10 + 6) = 0xff;
    *(undefined1 *)((intptr_t)piVar10 + 7) = 0xff;
    piVar10[2] = (intptr_t)piVar2;
    iStack_140 = 1;
    iStack_13c = 1;
    uStack_138 = 1;
    uStack_134 = 1;
    (**(code **)(*piVar2 + 0x20))(piVar2,auStack_144);
    piVar10[4] = 1;
    piVar10[3] = 1;
    if (iStack_140 + -2 < 1) {
      piVar10[5] = 1;
    }
    else {
      piVar10[5] = iStack_140 + -2;
    }
    iVar1 = iStack_13c + -2;
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    piVar10[6] = iVar1;
    *(bool *)(piVar10 + 9) = param_5 == 0;
    iVar1 = 1;
    if (*piVar10 == 0) {
      func_0x00642448(aiStack_128,iRam00a87750 + 0xa876da,*param_3);
      puVar3 = *(undefined4 **)(iVar6 + iRam00a87754);
      piVar2 = (int *)*puVar3;
      iVar1 = (**(code **)(*piVar2 + 0x50))(piVar2,aiStack_128,piVar10[2],0,0,0);
      *piVar10 = iVar1;
      if (iVar1 == 0) {
        piVar8 = *(int **)**(undefined4 **)(iVar6 + iRam00a87758);
        (**(code **)(*piVar8 + 8))(piVar8);
        piVar2 = (int *)*puVar3;
        iVar6 = (**(code **)(*piVar2 + 0x50))(piVar2,aiStack_128,piVar8,0,0,0);
        iVar1 = piVar10[3];
        *piVar10 = iVar6;
      }
      else {
        iVar1 = piVar10[3];
      }
    }
    *param_6 = iVar1;
    *param_7 = piVar10[4];
    *param_8 = piVar10[5];
    *param_9 = piVar10[6];
    *param_10 = (uintptr_t)*(byte *)((intptr_t)piVar10 + 6);
    *param_11 = (uintptr_t)*(byte *)((intptr_t)piVar10 + 5);
    *param_12 = (uintptr_t)*(byte *)(piVar10 + 1);
    puVar3 = (undefined4 *)func_0x00738f64(iVar7,param_3);
    *puVar3 = (undefined4)(uintptr_t)(piVar10);
    puVar3 = (undefined4 *)func_0x00738f64(iVar7,param_3);
    uVar9 = *(undefined4 *)*puVar3;
  }
  return uVar9;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static char auto_00a8b980(int param_1){
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int *extraout_r1;
  int *piVar11;
  int *extraout_r1_00;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  uint uStack_1a4;
  int *piStack_19c;
  int iStack_198;
  uint uStack_194;
  uint uStack_190;
  int iStack_18c;
  uint uStack_188;
  undefined4 uStack_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_160;
  uint uStack_15c;
  uint uStack_158;
  int iStack_154;
  uint uStack_150;
  uint uStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  uint uStack_138;
  uint uStack_134;
  int iStack_130;
  uint uStack_12c;
  uint uStack_128;
  undefined1 auStack_124 [4];
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  uint uStack_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  
  piVar14 = *(int **)(iRam00a8bcd0 + 0xa8b992);
  piVar9 = (int *)*piVar14;
  if ((piVar9 == (int *)0x0) || (iVar20 = piVar9[0x24], iVar20 == 0)) {
    cVar1 = '\0';
  }
  else {
    uStack_f4 = uRam00a8bcd4;
    (**(code **)(*piVar9 + 0xd4))(&iStack_d0);
    iStack_108 = iStack_cc * 10;
    iStack_104 = iStack_c8 * 10;
    iStack_10c = iStack_d0 * 10;
    func_0x00972490(&iStack_d0,*piVar14);
    iStack_100 = iStack_d0;
    iStack_fc = iStack_cc;
    iStack_f8 = iStack_c8;
    uStack_f4 = uRam00a8bcd8;
    iStack_d0 = 0;
    func_0x009e7e74(&piStack_f0,iVar20,&iStack_10c,&iStack_d0,0,1);
    piVar11 = piStack_ec;
    piVar9 = piStack_f0;
    piStack_19c = piStack_f0;
    if ((intptr_t)piStack_ec - (intptr_t)piStack_f0 < 4) {
code_r0x00a8bca4:
      cVar1 = '\0';
    }
    else {
code_r0x00a8ba2e:
      if (((*piStack_19c == 0) ||
          (iVar20 = func_0x018414c4(*piStack_19c,*(undefined4 *)(iRam00a8bcdc + 0xa8ba42),
                                    *(undefined4 *)(iRam00a8bce0 + 0xa8ba44),0), iVar20 == 0)) ||
         (cVar1 = *(char *)(iVar20 + iRam00a8bce4), cVar1 == '\0')) goto code_r0x00a8bc96;
      uStack_15c = 0;
      uStack_158 = 0;
      iStack_160 = 0;
      uStack_120 = 0;
      puStack_11c = (undefined4 *)0x0;
      uStack_110 = 0;
      puStack_118 = &uStack_120;
      puStack_114 = &uStack_120;
      if (*(int *)(iVar20 + iRam00a8bce8) != 0) {
        puStack_11c = (undefined4 *)
                      func_0x00a84160(auStack_124,*(int *)(iVar20 + iRam00a8bce8),&uStack_120);
        puVar2 = puStack_11c;
        while (puStack_114 = puStack_11c, (undefined4 *)puVar2[2] != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)puVar2[2];
        }
        while ((undefined4 *)puStack_114[3] != (undefined4 *)0x0) {
          puStack_114 = (undefined4 *)puStack_114[3];
        }
        uStack_110 = *(undefined4 *)(iVar20 + iRam00a8bcec + 0x14);
        puStack_118 = puVar2;
        if (puVar2 != &uStack_120) {
          uStack_170 = uRam00a8bcf0;
          do {
            while (*(char *)(puVar2 + 7) != '1') {
code_r0x00a8bac0:
              puVar2 = (undefined4 *)func_0x0185ead8(puVar2);
              if (puVar2 == &uStack_120) goto code_r0x00a8bc5c;
            }
            uVar15 = puVar2[4];
            iVar22 = (intptr_t)uVar15 >> 10;
            uVar10 = (intptr_t)uVar15 >> 5 & 0x1f;
            uVar15 = uVar15 & 0x1f;
            iStack_154 = iVar22;
            uStack_150 = uVar10;
            uStack_14c = uVar15;
            func_0x00d23358(&iStack_148,iVar20,iVar22,uVar10,uVar15,0);
            iVar19 = iStack_140;
            iVar12 = iStack_148;
            iVar21 = iStack_144 + 0x32;
            func_0x009707e4(*piVar14,&uStack_168,&uStack_164,iStack_148,iVar21,iStack_140);
            func_0x00f37544();
            uVar8 = func_0x01885094();
            uVar13 = func_0x00f37424();
            uVar8 = func_0x018852d8(uVar8,uVar13);
            uVar8 = func_0x01885140(uVar8,*(undefined4 *)(*piVar14 + 0x668));
            uVar13 = func_0x00f37554();
            uVar3 = func_0x00f37424();
            uVar16 = *(undefined4 *)(*piVar14 + iRam00a8bcf4);
            (**(code **)(*(int *)*piVar14 + 0xd4))(&piStack_f0);
            iVar21 = (intptr_t)piStack_ec - iVar21;
            func_0x01885094(((intptr_t)piStack_f0 - iVar12) * ((intptr_t)piStack_f0 - iVar12) +
                            iVar21 * iVar21 + (uStack_e8 - iVar19) * (uStack_e8 - iVar19));
            uVar4 = func_0x00642544();
            if (*(int *)(*(int *)(*piVar14 + iRam00a8bcf8) + 0x1c) == 0) {
              uVar7 = func_0x018852d8(uRam00a8bcfc,uVar4);
            }
            else {
              uVar7 = func_0x018852d8(uRam00a8bd04,uVar4);
            }
            uVar5 = func_0x01885140(uVar7,uRam00a8bd00);
            uVar7 = uStack_168;
            uVar6 = func_0x01884ef8(uVar8,uVar5);
            iVar12 = func_0x018854f8(uVar6,uVar7);
            if (iVar12 == 0) goto code_r0x00a8bac0;
            uVar8 = func_0x01884efc(uVar8,uVar5);
            iVar12 = func_0x018854e4(uVar7,uVar8);
            if (iVar12 == 0) goto code_r0x00a8bac0;
            uVar8 = func_0x01885094(uVar13);
            uVar8 = func_0x018852d8(uVar8,uVar3);
            uVar13 = func_0x01885140(uVar8,uVar16);
            uVar8 = uStack_164;
            uVar3 = func_0x01884ef8(uVar13,uVar5);
            iVar12 = func_0x018854f8(uVar3,uVar8);
            if (iVar12 == 0) goto code_r0x00a8bac0;
            uVar13 = func_0x01884efc(uVar13,uVar5);
            iVar12 = func_0x018854f8(uVar8,uVar13);
            if ((iVar12 == 0) || (iVar12 = func_0x01885520(uStack_170,uVar4), iVar12 == 0))
            goto code_r0x00a8bac0;
            iStack_160 = iVar22;
            uStack_15c = uVar10;
            uStack_158 = uVar15;
            puVar2 = (undefined4 *)func_0x0185ead8(puVar2);
            uStack_170 = uVar4;
          } while (puVar2 != &uStack_120);
        }
      }
code_r0x00a8bc5c:
      if (((iStack_160 == 0) && (uStack_15c == 0)) && (puVar2 = puStack_11c, uStack_158 == 0)) {
joined_r0x00a8bc7c:
        while (puVar2 != (undefined4 *)0x0) {
          func_0x00a83568(auStack_124,puVar2[3]);
          puVar18 = (undefined4 *)puVar2[2];
          func_0x018414b4(puVar2);
          puVar2 = puVar18;
        }
        goto code_r0x00a8bc96;
      }
      if (((iStack_160 == *(int *)(param_1 + 200)) && (*(uint *)(param_1 + 0xcc) == uStack_15c)) &&
         (*(uint *)(param_1 + 0xd0) == uStack_158)) {
        FUN_00a82144(param_1,uStack_15c,0,0);
        puVar2 = puStack_11c;
        while (puVar2 != (undefined4 *)0x0) {
          func_0x00a83568(auStack_124,puVar2[3]);
          puVar18 = (undefined4 *)puVar2[2];
          func_0x018414b4(puVar2);
          puVar2 = puVar18;
        }
        goto code_r0x00a8bca4;
      }
      uVar8 = func_0x00d25880(iVar20,&iStack_160);
      iVar12 = *(int *)(param_1 + 0xc0);
      if (iVar12 == 0 && *(int *)(param_1 + 0xc4) == 0) {
        uVar13 = *(undefined4 *)(iVar20 + 0xe4);
        *(int *)(param_1 + 0xc0) = *(int *)(iVar20 + 0xe0);
        *(undefined4 *)(param_1 + 0xc4) = uVar13;
        *(int *)(param_1 + 200) = iStack_160;
        *(uint *)(param_1 + 0xcc) = uStack_15c;
        *(uint *)(param_1 + 0xd0) = uStack_158;
        iVar12 = func_0x00abdc38(**(undefined4 **)(iRam00a8bfe4 + 0xa8bf02),uVar8);
        puVar2 = puStack_11c;
        if (iVar12 != 0) {
          *(int *)(iVar20 + iRam00a8bfe8) =
               *(short *)(iVar12 + 0xc) * 0x8000 + (intptr_t)*(short *)(iVar12 + 0xe);
        }
      }
      else {
        piVar17 = (int *)(iVar20 + 0xe0);
        puVar2 = puStack_11c;
        if ((*piVar17 != iVar12) || (*(int *)(iVar20 + 0xe4) != *(int *)(param_1 + 0xc4))) {
          while (puVar2 != (undefined4 *)0x0) {
            func_0x00a83568(auStack_124,puVar2[3]);
            puVar18 = (undefined4 *)puVar2[2];
            func_0x018414b4(puVar2);
            puVar2 = puVar18;
          }
          goto code_r0x00a8bc96;
        }
        iStack_198 = *(int *)(param_1 + 200);
        uStack_1a4 = *(uint *)(param_1 + 0xcc);
        uStack_138 = *(uint *)(param_1 + 0xcc);
        uStack_194 = *(uint *)(param_1 + 0xd0);
        uStack_134 = *(uint *)(param_1 + 0xd0);
        iStack_130 = iStack_160;
        uStack_12c = uStack_15c;
        uStack_128 = uStack_158;
        iStack_18c = iStack_160;
        uStack_190 = uStack_15c;
        uStack_188 = uStack_158;
        iStack_13c = iStack_198;
        uVar13 = func_0x00d25880(iVar20,param_1 + 200);
        uVar23 = func_0x00a8232c(param_1,uVar13,uVar8);
        puVar2 = puStack_11c;
        if ((intptr_t)uVar23 == 0) goto joined_r0x00a8bc7c;
        piVar11 = (int *)((ulonglong)uVar23 >> 0x20);
        if ((intptr_t)uVar23 == -1) {
          uStack_12c = *(uint *)(param_1 + 0xcc);
          iStack_13c = iStack_160;
          uStack_138 = uStack_15c;
          uStack_134 = uStack_158;
          iStack_198 = iStack_160;
          uStack_1a4 = uStack_15c;
          uStack_194 = uStack_158;
          iStack_18c = *(int *)(param_1 + 200);
          uStack_128 = *(uint *)(param_1 + 0xd0);
          uStack_190 = *(uint *)(param_1 + 0xcc);
          uStack_188 = *(uint *)(param_1 + 0xd0);
          piVar11 = &iStack_130;
          iStack_130 = iStack_18c;
        }
        if ((*piVar14 != 0) && (piVar14 = *(int **)(*piVar14 + 0x90), piVar14 != (int *)0x0)) {
          iVar22 = iStack_198 * 0x400 + uStack_1a4 * 0x20 + uStack_194;
          iVar19 = iStack_18c * 0x400 + uStack_190 * 0x20 + uStack_188;
          iVar12 = (**(code **)(*piVar14 + 8))();
          iStack_d8 = iVar22;
          iStack_d4 = iVar19;
          if (iVar12 == 0) {
            uStack_138 = uStack_1a4;
            iStack_130 = iStack_18c;
            uStack_134 = uStack_194;
            uStack_128 = uStack_188;
            uStack_12c = uStack_190;
            iStack_13c = iStack_198;
            func_0x00d2f524(iVar20,iStack_198,uStack_1a4,uStack_194,iStack_18c,uStack_190,uStack_188
                           );
            func_0x00906434(&piStack_f0);
            iStack_e0 = *piVar17;
            uStack_dc = *(undefined4 *)(iVar20 + 0xe4);
            uStack_e8 = uStack_e8 | 7;
            uVar8 = func_0x00846d38();
            func_0x008497e8(uVar8,uRam00a8bfec,&piStack_f0,0,1,3);
            func_0x0090648c(&piStack_f0);
            piVar11 = extraout_r1_00;
          }
          else {
            func_0x00887658(&piStack_f0);
            iStack_e0 = *piVar17;
            uStack_dc = *(undefined4 *)(iVar20 + 0xe4);
            uStack_e8 = uStack_e8 | 7;
            uVar8 = func_0x00846d38();
            func_0x00849434(uVar8,uRam00a8bfe0,&piStack_f0,0,3,1);
            func_0x008876b0(&piStack_f0);
            piVar11 = extraout_r1;
          }
        }
        FUN_00a82144(param_1,piVar11,0,0);
        puVar2 = puStack_11c;
      }
      while (puVar2 != (undefined4 *)0x0) {
        func_0x00a83568(auStack_124,puVar2[3]);
        puVar18 = (undefined4 *)puVar2[2];
        func_0x018414b4(puVar2);
        puVar2 = puVar18;
      }
    }
    if (piVar9 != (int *)0x0) {
      func_0x018414b4(piVar9);
    }
  }
  return cVar1;
code_r0x00a8bc96:
  piStack_19c = piStack_19c + 1;
  if (piVar11 == piStack_19c) goto code_r0x00a8bca4;
  goto code_r0x00a8ba2e;
}





static void auto_00a83920(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined4 param_7, undefined4 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined4 param_16, undefined4 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined4 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37){
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short *psVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  int iVar21;
  undefined1 *puVar22;
  int iVar23;
  int *piVar24;
  undefined4 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined1 *puVar28;
  int iVar29;
  int iVar30;
  undefined4 *puVar31;
  undefined1 uStack00000000;
  undefined1 uStack00000081;
  undefined1 uStack00000090;
  undefined1 uStack00000094;
  undefined1 uStack0000009c;
  undefined1 uStack0000019c;
  undefined1 uStack000001a0;
  undefined1 uStack000001a4;
  undefined4 auStack_7ffffffc [536870902];
  
  iVar4 = iRam00a83c48;
  iVar16 = iRam00a83c48 + 0x7fffffd8;
  iVar21 = iRam00a83c48 + 0x7fffffd8;
  iVar3 = iRam00a83c48 + 0x7fffffd8;
  *(int *)(&param_10 + iRam00a83c48) = iRam00a83c4c + 0xa83936;
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) == 0 && *(int *)(param_1 + 0x40) == 0) {
    return;
  }
  *(undefined4 *)(&param_12 + iRam00a83c48) = param_4;
  puVar1 = &param_26 + iRam00a83c48;
  *(int *)(&param_11 + iRam00a83c48) = param_2;
  iVar30 = 0;
  psVar11 = (short *)0x0;
  puVar28 = &param_23 + iRam00a83c48;
  *(undefined4 *)(&param_23 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_24 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_25 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_26 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_27 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_28 + iRam00a83c48) = 0;
  *(undefined4 *)(&param_9 + iRam00a83c48) = param_3;
  piVar20 = (int *)(&uStack0000019c + iRam00a83c48);
  do {
    piVar15 = *(int **)(&param_9 + iVar4);
    iVar29 = 0;
    do {
      iVar23 = 0;
      piVar24 = piVar15;
      do {
        sVar2 = *(short *)(*piVar24 + 4);
        if (sVar2 != 0) {
          if (*(short **)(&param_25 + iVar4) == psVar11) {
            func_0x007322fc(puVar28,*piVar24 + 4);
          }
          else {
            iVar12 = 0;
            if (psVar11 != (short *)0x0) {
              *psVar11 = sVar2;
              iVar12 = *(int *)(&param_24 + iVar4);
            }
            *(int *)(&param_24 + iVar4) = iVar12 + 2;
          }
          *piVar20 = iVar30;
          *(int *)(&uStack000001a0 + iVar4) = iVar29;
          *(int *)(&uStack000001a4 + iVar4) = iVar23;
          func_0x006a6b34(puVar1,piVar20);
          psVar11 = *(short **)(&param_24 + iVar4);
        }
        iVar23 = iVar23 + 1;
        piVar24 = piVar24 + 1;
      } while (iVar23 != 0x14);
      iVar29 = iVar29 + 1;
      piVar15 = piVar15 + 0x14;
    } while (iVar29 != 0x14);
    iVar30 = iVar30 + 1;
    *(int *)(&param_9 + iVar4) = *(int *)(&param_9 + iVar4) + 0x640;
  } while (iVar30 != 0x14);
  iVar30 = *(int *)(&param_23 + iVar4);
  if ((intptr_t)psVar11 - iVar30 >> 1 == 0) {
    iVar16 = *(int *)(&param_26 + iVar4);
    if (iVar16 == 0) goto code_r0x00a839ea;
code_r0x00a839e4:
    func_0x018414b4(iVar16);
  }
  else {
    uVar5 = func_0x00ea0084(iVar30,(intptr_t)psVar11 - iVar30,0);
    *(undefined4 *)(&param_9 + iVar4) = uVar5;
    uVar5 = func_0x00ea0084(*(int *)(&param_26 + iVar4),
                            *(int *)(&param_27 + iVar4) - *(int *)(&param_26 + iVar4),0);
    *(undefined4 *)(&param_13 + iVar4) = uVar5;
    *(undefined1 **)(&param_15 + iVar4) = &uStack0000019c + iVar4;
    func_0x018722e4(&param_18 + iVar4,iRam00a83c50 + 0xa83a48,&uStack0000019c + iVar4);
    iVar30 = *(int *)(*(int *)(&param_11 + iVar4) + 0x90);
    if (*(int *)(iVar30 + 0x9c) == 1) {
      func_0x01871c44(&param_18 + iVar4,iRam00a83e90 + 0xa83e74);
      iVar30 = *(int *)(*(int *)(&param_11 + iVar4) + 0x90);
    }
    uVar5 = *(undefined4 *)(iVar30 + 0xc);
    puVar1 = &uStack0000009c + iVar4;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar16) = *(undefined4 *)(iVar30 + 8);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar5;
    func_0x00642448(puVar1,iRam00a83c54 + 0xa83a70,*(undefined4 *)(&param_18 + iVar4));
    puVar25 = *(undefined4 **)(*(int *)(&param_10 + iVar4) + iRam00a83c58);
    iVar16 = func_0x00ea5a2c(*puVar25,puVar1);
    if (iVar16 == 0) {
      func_0x00ea57b8(*puVar25,puVar1);
    }
    puVar1 = &param_29 + iVar4;
    func_0x0073c2ac(puVar1,0x400,0);
    iVar16 = *(int *)(&param_23 + iVar4);
    if (*(int *)(&param_24 + iVar4) - iVar16 < 2) {
      iVar16 = 0;
      puVar13 = (undefined4 *)0x0;
      puVar25 = (undefined4 *)0x0;
    }
    else {
      puVar31 = (undefined4 *)0x0;
      iVar30 = 0;
      puVar25 = (undefined4 *)0x0;
      puVar27 = (undefined4 *)0x0;
      do {
        piVar20 = (int *)(iVar30 * 0xc + *(int *)(&param_26 + iVar4));
        iVar29 = piVar20[1];
        iVar26 = *piVar20;
        iVar23 = piVar20[2];
        sVar2 = *(short *)(iVar30 * 2 + iVar16);
        (&param_37)[iVar4] = 1;
        iVar16 = *(int *)(&param_32 + iVar4);
        iVar17 = *(int *)(&param_31 + iVar4);
        iVar12 = *(int *)(&param_30 + iVar4);
        if ((iVar29 * 0x100 + iVar26 + iVar23 * 0x10000 == 0) && ((&uStack00000094)[iVar4] == '\0'))
        {
          if (sVar2 != 0) goto code_r0x00a83b20;
        }
        else {
          uVar5 = func_0x00688140(puVar1);
          *(undefined2 *)(&param_20 + iVar4) = 6;
          puVar13 = *(undefined4 **)(&param_35 + iVar4);
          *(undefined4 *)(&param_19 + iVar4) = uVar5;
          if (puVar13 == *(undefined4 **)(&param_36 + iVar4)) {
            func_0x00688924(&param_34 + iVar4);
          }
          else {
            iVar29 = 0;
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = uVar5;
              puVar13[1] = *(undefined4 *)(&param_20 + iVar4);
              iVar29 = *(int *)(&param_35 + iVar4);
            }
            *(int *)(&param_35 + iVar4) = iVar29 + 8;
          }
          if ((sVar2 != 0) || ((&uStack00000094)[iVar4] != '\0')) {
code_r0x00a83b20:
            uVar5 = func_0x006fe670(puVar1,sVar2);
            *(undefined4 *)(&param_21 + iVar4) = uVar5;
            *(undefined2 *)(&param_22 + iVar4) = 4;
            puVar13 = *(undefined4 **)(&param_35 + iVar4);
            if (puVar13 == *(undefined4 **)(&param_36 + iVar4)) {
              func_0x00688924(&param_34 + iVar4,&param_21 + iVar4);
            }
            else {
              iVar29 = 0;
              if (puVar13 != (undefined4 *)0x0) {
                *puVar13 = uVar5;
                puVar13[1] = *(undefined4 *)(&param_22 + iVar4);
                iVar29 = *(int *)(&param_35 + iVar4);
              }
              *(int *)(&param_35 + iVar4) = iVar29 + 8;
            }
          }
        }
        uVar5 = func_0x006881b4(puVar1,iVar12 + (iVar17 - iVar16),2);
        *(undefined4 *)(&param_14 + iVar4) = uVar5;
        if (puVar31 == puVar25) {
          uVar8 = (intptr_t)puVar31 - (intptr_t)puVar27 >> 2;
          if (uVar8 == 0) {
            iVar16 = 4;
code_r0x00a83ba2:
            puVar13 = (undefined4 *)func_0x01843798(iVar16);
            puVar25 = puVar13 + 1;
          }
          else {
            uVar18 = uVar8 * 2;
            if ((uVar18 < uVar8) || (uRam00a83c5c < uVar18)) {
              iVar16 = -4;
              goto code_r0x00a83ba2;
            }
            iVar16 = uVar8 << 3;
            puVar25 = (undefined4 *)&UndefinedInstruction;
            puVar13 = (undefined4 *)0x0;
            if (uVar18 != 0) goto code_r0x00a83ba2;
          }
          puVar19 = (undefined4 *)(((intptr_t)puVar31 - (intptr_t)puVar27) + (intptr_t)puVar13);
          if (puVar19 != (undefined4 *)0x0) {
            *puVar19 = *(undefined4 *)(&param_14 + iVar4);
          }
          if (puVar27 != puVar31) {
            puVar25 = puVar13;
            puVar19 = puVar27;
            do {
              if (puVar25 != (undefined4 *)0x0) {
                *puVar25 = *puVar19;
              }
              puVar19 = puVar19 + 1;
              puVar25 = puVar25 + 1;
            } while (puVar31 != puVar19);
            puVar25 = (undefined4 *)
                      (((intptr_t)puVar31 - (intptr_t)(puVar27 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar13);
          }
          if (puVar27 != (undefined4 *)0x0) {
            func_0x018414b4(puVar27);
          }
          puVar31 = (undefined4 *)(iVar16 + (intptr_t)puVar13);
        }
        else {
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = uVar5;
          }
          puVar25 = puVar25 + 1;
          puVar13 = puVar27;
        }
        iVar16 = *(int *)(&param_23 + iVar4);
        iVar30 = iVar30 + 1;
        puVar27 = puVar13;
      } while (iVar30 < *(int *)(&param_24 + iVar4) - iVar16 >> 1);
      if (puVar25 == puVar13) {
        iVar16 = 0;
        puVar13 = (undefined4 *)0x0;
      }
      else {
        iVar16 = (intptr_t)puVar25 - (intptr_t)puVar13 >> 2;
        puVar25 = puVar13;
      }
    }
    uVar5 = func_0x00a833c8(puVar1,puVar13,iVar16);
    iVar30 = *(int *)(&param_10 + iVar4);
    puVar27 = *(undefined4 **)(iVar30 + iRam00a83e84);
    iVar16 = func_0x009ff35c(*puVar27);
    iVar30 = *(int *)(iVar30 + iRam00a83e88);
    *(int *)(&param_21 + iVar4) = iVar30 + 0xc;
    if (iVar16 == 0) {
      uVar9 = func_0x009ff194(*puVar27);
      uVar10 = func_0x009ff1b0(*puVar27);
      puVar28 = &param_21 + iVar4;
      func_0x01871670(puVar28,uVar10);
    }
    else {
      uVar9 = *(undefined4 *)(iVar16 + 0x1c);
      puVar28 = &param_21 + iVar4;
      func_0x01871e84(puVar28,iVar16 + 0x70);
    }
    uVar10 = func_0x006884a0(puVar1,*(undefined4 *)(&param_21 + iVar4),
                             *(undefined4 *)(*(int *)(&param_21 + iVar4) + -0xc));
    piVar20 = *(int **)((intptr_t)register0x00000054 + iVar4 + 0x2c8);
    *(undefined4 *)(&param_10 + iVar4) = uVar10;
    uVar10 = func_0x006884a0(puVar1,*piVar20,*(undefined4 *)(*piVar20 + -0xc));
    uVar6 = func_0x006884a0(puVar1,**(int **)((intptr_t)register0x00000054 + iVar4 + 0x2cc),
                            *(undefined4 *)
                             (**(int **)((intptr_t)register0x00000054 + iVar4 + 0x2cc) + -0xc));
    uVar7 = func_0x0064249c(0);
    *(undefined4 *)(&param_6 + iVar4) = uVar7;
    uVar7 = *(undefined4 *)(&param_10 + iVar4);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar21) = *(undefined4 *)(&param_9 + iVar4);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = 0;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = *(undefined4 *)(&param_13 + iVar4)
    ;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe4) = 0;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uVar10;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uVar6;
    *(int *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff0) =
         (intptr_t)(char)*(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2d4);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff4) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar4 + 0x2d0);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7ffffff8) = uVar5;
    *(undefined4 *)(&param_5 + iVar4) = *(undefined4 *)(&param_12 + iVar4);
    iVar16 = func_0x00a82a54(puVar1,uVar7,uVar9);
    iVar21 = *(int *)(&param_32 + iVar4);
    uVar8 = *(int *)(&uStack00000090 + iVar4) - 1U &
            (iVar21 - *(int *)(&param_31 + iVar4)) - (*(int *)(&param_30 + iVar4) + 4);
    if ((uintptr_t)(iVar21 - *(int *)(&param_31 + iVar4)) < uVar8) {
      func_0x00680ab4(&param_30 + iVar4,uVar8);
      puVar22 = (undefined1 *)(*(int *)(&param_32 + iVar4) - uVar8);
      *(undefined1 **)(&param_32 + iVar4) = puVar22;
code_r0x00a83d34:
      puVar14 = puVar22 + uVar8;
      do {
        *puVar22 = 0;
        puVar22 = puVar22 + 1;
      } while (puVar22 != puVar14);
      puVar22 = *(undefined1 **)(&param_32 + iVar4);
    }
    else {
      puVar22 = (undefined1 *)(iVar21 - uVar8);
      *(undefined1 **)(&param_32 + iVar4) = puVar22;
      if (uVar8 != 0) goto code_r0x00a83d34;
    }
    if (*(uint *)(&uStack00000090 + iVar4) < 4) {
      *(undefined4 *)(&uStack00000090 + iVar4) = 4;
    }
    uVar8 = (uintptr_t)(puVar22 + (-*(int *)(&param_30 + iVar4) - *(int *)(&param_31 + iVar4))) & 3;
    if ((uintptr_t)((intptr_t)puVar22 - *(int *)(&param_31 + iVar4)) < uVar8) {
      func_0x00680ab4(&param_30 + iVar4,uVar8);
      puVar22 = (undefined1 *)(*(int *)(&param_32 + iVar4) - uVar8);
      *(undefined1 **)(&param_32 + iVar4) = puVar22;
code_r0x00a83d6a:
      *puVar22 = 0;
      if ((uVar8 != 1) && (puVar22[1] = 0, uVar8 == 3)) {
        puVar22[2] = 0;
      }
      puVar22 = *(undefined1 **)(&param_32 + iVar4);
    }
    else {
      puVar22 = puVar22 + -uVar8;
      *(undefined1 **)(&param_32 + iVar4) = puVar22;
      if (uVar8 != 0) goto code_r0x00a83d6a;
    }
    func_0x0068842c(puVar1,((*(int *)(&param_30 + iVar4) + 4) - iVar16) +
                           (*(int *)(&param_31 + iVar4) - (intptr_t)puVar22));
    (&uStack00000081)[iVar4] = 1;
    uVar5 = *(undefined4 *)(*(int *)(*(int *)(&param_11 + iVar4) + 0x90) + 8);
    uVar9 = *(undefined4 *)(*(int *)(*(int *)(&param_11 + iVar4) + 0x90) + 0xc);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe0) = *(undefined4 *)(&param_12 + iVar4)
    ;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3) = uVar5;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffdc) = uVar9;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffe8) = uVar5;
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar4 + 0x7fffffec) = uVar9;
    uVar5 = *(undefined4 *)(&param_15 + iVar4);
    func_0x00642448(uVar5,iRam00a83e8c + 0xa83db8,*(undefined4 *)(&param_18 + iVar4));
    func_0x00998850(uVar5,*(undefined4 *)(&param_32 + iVar4),
                    (*(int *)(&param_31 + iVar4) - *(int *)(&param_32 + iVar4)) +
                    *(int *)(&param_30 + iVar4),0);
    if (*(int *)(&param_21 + iVar4) + -0xc != iVar30) {
      func_0x00a80d54(*(int *)(&param_21 + iVar4) + -0xc,&param_19 + iVar4);
    }
    if (puVar25 != (undefined4 *)0x0) {
      func_0x018414b4(puVar25);
    }
    func_0x007302a4(puVar1);
    if (*(int *)(&param_18 + iVar4) + -0xc != iVar30) {
      func_0x00a80d54(*(int *)(&param_18 + iVar4) + -0xc,puVar28);
    }
    iVar16 = *(int *)(&param_26 + iVar4);
    if (iVar16 != 0) goto code_r0x00a839e4;
  }
  iVar30 = *(int *)(&param_23 + iVar4);
code_r0x00a839ea:
  if (iVar30 != 0) {
    func_0x018414b4();
  }
  return;
}





/* WARNING: Removing unreachable block (ram,0x00a865fa) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a85fe8(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, undefined4 param_9, undefined4 param_10, int *param_11, int param_12){
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *extraout_r1;
  undefined1 *puVar11;
  code *pcVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iStack_11c;
  int iStack_118;
  int *piStack_114;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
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
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  uVar22 = CONCAT44(param_2,param_1);
  iStack_fc = param_6 + param_3;
  piVar13 = (int *)(iRam00a86070 + 0xa86012);
  if (param_3 < iStack_fc) {
    iStack_fc = param_3;
  }
  iStack_100 = param_7 + param_4;
  if (param_4 < iStack_100) {
    iStack_100 = param_4;
  }
  iStack_104 = param_8 + param_5;
  if (param_5 < iStack_104) {
    iStack_104 = param_5;
  }
  if (param_2 == 0) {
    uVar22 = func_0x00a86a32();
  }
  piVar10 = (int *)((ulonglong)uVar22 >> 0x20);
  iVar18 = *param_11;
  piVar3 = piVar10;
  if (0xf < param_11[1] - iVar18) {
    iStack_11c = 0;
    puVar14 = *(undefined4 **)((intptr_t)piVar13 + iRam00a86074);
    do {
      puVar15 = (uint *)(iVar18 + iStack_11c * 0x10);
      uStack_5c = *puVar15;
      uStack_58 = puVar15[1];
      uStack_54 = puVar15[2];
      uStack_50 = puVar15[3];
      func_0x00a817f0(&iStack_d8,(intptr_t)uVar22,param_10,uStack_58,uStack_54,uStack_50);
      iStack_80 = iStack_d8;
      iStack_7c = iStack_d4;
      iStack_78 = iStack_d0;
      iStack_70 = iStack_d4 + iStack_100;
      iStack_6c = iStack_d0 + iStack_104;
      iStack_74 = iStack_d8 + iStack_fc;
      iVar18 = (**(code **)(*piVar10 + 0x28))(piVar10,&iStack_74);
      if (iVar18 == 0) {
        func_0x009ee7e0(piVar10,&iStack_74,1);
      }
      uVar19 = uStack_5c & 0xfff;
      uVar16 = uStack_5c & 0xfff;
      uVar23 = func_0x006c615c(*puVar14,uVar16);
      piVar3 = (int *)((ulonglong)uVar23 >> 0x20);
      piVar6 = (int *)uVar23;
      if ((piVar6 != (int *)0x0) && (uVar19 != 0)) {
        uVar2 = (**(code **)(*piVar6 + 0xe8))(piVar6,(intptr_t)(uStack_5c & 0xffff) >> 0xc,param_10);
        puVar11 = *(undefined1 **)((intptr_t)piVar13 + iRam00a864a8);
        *puVar11 = 0;
        (**(code **)(*piVar10 + 0x44))(piVar10,&iStack_74,uVar16,uVar2,10,0);
        *puVar11 = 1;
        uVar2 = (**(code **)(*piVar10 + 0x20))(piVar10);
        iStack_48 = iStack_70 * 100 + 0x32;
        iStack_44 = iStack_6c * 100 + 0x32;
        iStack_4c = iStack_74 * 100 + 0x32;
        func_0x009a2b34(uVar2,0,&iStack_4c,0,0x28,uVar16);
        func_0x00a8123c((intptr_t)uVar22,piVar10,uVar16,iStack_74,iStack_70,iStack_6c);
        uVar23 = func_0x00a83fe4(param_12,&uStack_58);
        piVar3 = (int *)((ulonglong)uVar23 >> 0x20);
        iVar18 = (intptr_t)uVar23;
        if ((iVar18 != param_12 + 4) &&
           (piVar3 = piVar13, *(code **)(*piVar6 + 0x78) != *(code **)((intptr_t)piVar13 + iRam00a864ac))
           ) {
          uVar23 = (**(code **)(*piVar6 + 0x78))(piVar6);
          piVar3 = (int *)((ulonglong)uVar23 >> 0x20);
          if ((intptr_t)uVar23 != 0) {
            piVar3 = (int *)(**(code **)(*piVar10 + 0xa4))(piVar10);
            iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,&iStack_74);
            if (iVar4 == 0) {
              func_0x00a8698a();
            }
            *(undefined4 *)(iVar4 + 0x34) = 0;
            *(int *)(iVar4 + 0x28) = iStack_74;
            *(int *)(iVar4 + 0x2c) = iStack_70;
            *(int *)(iVar4 + 0x30) = iStack_6c;
            func_0x01639e3c(&iStack_4c);
            if (*(int *)(iVar18 + 0x1c) != 0) {
              func_0x018722e4(&iStack_c4,*(int *)(iVar18 + 0x1c),&iStack_84);
              iVar5 = func_0x0163e324(&iStack_4c,&iStack_c4);
              iVar17 = *(int *)((intptr_t)piVar13 + iRam00a864b0);
              if (iStack_c4 + -0xc != iVar17) {
                func_0x00a86a12();
              }
              if (iVar5 != 0) {
                uVar2 = *(undefined4 *)((intptr_t)piVar13 + iRam00a864b4);
                iVar5 = func_0x018414c4(iVar4,uVar2,*(undefined4 *)((intptr_t)piVar13 + iRam00a864b8),0);
                func_0x018722e4(&iStack_c0,iRam00a864bc + 0xa8627a,&iStack_84);
                piVar3 = (int *)func_0x00676918(&iStack_4c,&iStack_c0);
                if (&iStack_48 == piVar3) {
                  bVar21 = false;
                }
                else {
                  bVar21 = *(int *)piVar3[5] == 0;
                }
                if (iStack_c0 + -0xc != iVar17) {
                  func_0x00a86ab8();
                }
                if (bVar21) {
                  func_0x018722e4(&iStack_bc,iRam00a868a8 + 0xa8677a,&iStack_84);
                  puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_bc);
                  uVar8 = func_0x01884da0(*puVar7,puVar7[1]);
                  func_0x00702e94(iVar5,uVar8);
                  iVar20 = iStack_bc + -0xc;
                  if ((iVar20 != iVar17) &&
                     (iVar9 = func_0x018858cc(iStack_bc + -4,0xffffffff), iVar9 < 1)) {
                    func_0x01871148(iVar20,&iStack_68);
                  }
                }
                func_0x018722e4(&iStack_b8,iRam00a864c0 + 0xa862ba,&iStack_84);
                piVar3 = (int *)func_0x00676918(&iStack_4c,&iStack_b8);
                if (&iStack_48 == piVar3) {
                  bVar21 = false;
                }
                else {
                  bVar21 = *(int *)piVar3[5] == 0;
                }
                iVar20 = iStack_b8 + -0xc;
                if ((iVar20 != iVar17) &&
                   (iVar9 = func_0x018858cc(iStack_b8 + -4,0xffffffff), iVar9 < 1)) {
                  func_0x01871148(iVar20,&iStack_68);
                }
                if (bVar21) {
                  func_0x018722e4(&iStack_b4,iRam00a868a4 + 0xa86728,&iStack_84);
                  puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_b4);
                  cVar1 = func_0x01884da0(*puVar7,puVar7[1]);
                  func_0x00702e24(iVar5,(intptr_t)cVar1);
                  iVar20 = iStack_b4 + -0xc;
                  if ((iVar20 != iVar17) &&
                     (iVar9 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar9 < 1)) {
                    func_0x01871148(iVar20,&iStack_68);
                  }
                }
                func_0x018722e4(&iStack_b0,iRam00a864c4 + 0xa862f8,&iStack_84);
                piVar3 = (int *)func_0x00676918(&iStack_4c,&iStack_b0);
                if (&iStack_48 == piVar3) {
                  bVar21 = false;
                }
                else {
                  bVar21 = *(int *)piVar3[5] == 0;
                }
                iVar20 = iStack_b0 + -0xc;
                if ((iVar20 != iVar17) &&
                   (iVar9 = func_0x018858cc(iStack_b0 + -4,0xffffffff), iVar9 < 1)) {
                  func_0x01871148(iVar20,&iStack_68);
                }
                if (bVar21) {
                  func_0x018722e4(&iStack_ac,iRam00a868a0 + 0xa866d6,&iStack_84);
                  puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_ac);
                  cVar1 = func_0x01884da0(*puVar7,puVar7[1]);
                  func_0x00702e1c(iVar5,(intptr_t)cVar1);
                  iVar20 = iStack_ac + -0xc;
                  if ((iVar20 != iVar17) &&
                     (iVar9 = func_0x018858cc(iStack_ac + -4,0xffffffff), iVar9 < 1)) {
                    func_0x01871148(iVar20,&iStack_68);
                  }
                }
                func_0x018722e4(&iStack_a8,iRam00a864c8 + 0xa86336,&iStack_84);
                piVar3 = (int *)func_0x00676918(&iStack_4c,&iStack_a8);
                if (&iStack_48 == piVar3) {
                  bVar21 = false;
                }
                else {
                  bVar21 = *(int *)piVar3[5] == 0;
                }
                iVar20 = iStack_a8 + -0xc;
                if ((iVar20 != iVar17) &&
                   (iVar9 = func_0x018858cc(iStack_a8 + -4,0xffffffff), iVar9 < 1)) {
                  func_0x01871148(iVar20,&iStack_68);
                }
                if (bVar21) {
                  func_0x018722e4(&iStack_a4,iRam00a8689c + 0xa86686,&iStack_84);
                  puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_a4);
                  uVar8 = func_0x01884da0(*puVar7,puVar7[1]);
                  func_0x00702e34(iVar5,uVar8);
                  iVar20 = iStack_a4 + -0xc;
                  if ((iVar20 != iVar17) &&
                     (iVar9 = func_0x018858cc(iStack_a4 + -4,0xffffffff), iVar9 < 1)) {
                    func_0x01871148(iVar20,&iStack_68);
                  }
                }
                func_0x018722e4(&iStack_a0,iRam00a864cc + 0xa86374,&iStack_84);
                piVar3 = (int *)func_0x00676918(&iStack_4c,&iStack_a0);
                if (&iStack_48 == piVar3) {
                  bVar21 = false;
                }
                else {
                  bVar21 = *(int *)piVar3[5] == 0;
                }
                iVar20 = iStack_a0 + -0xc;
                if ((iVar20 != iVar17) &&
                   (iVar9 = func_0x018858cc(iStack_a0 + -4,0xffffffff), iVar9 < 1)) {
                  func_0x01871148(iVar20,&iStack_68);
                }
                if (bVar21) {
                  func_0x018722e4(&iStack_9c,iRam00a868b4 + 0xa8683a,&iStack_84);
                  puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_9c);
                  uVar8 = func_0x01884da0(*puVar7,puVar7[1]);
                  *(undefined4 *)(iVar5 + 0x68) = uVar8;
                  iVar5 = iStack_9c + -0xc;
                  if ((iVar5 != iVar17) &&
                     (iVar20 = func_0x018858cc(iStack_9c + -4,0xffffffff), iVar20 < 1)) {
                    func_0x01871148(iVar5,&iStack_68);
                  }
                }
                piVar3 = (int *)func_0x018414c4(iVar4,uVar2,
                                                *(undefined4 *)((intptr_t)piVar13 + iRam00a864d0),0);
                if (piVar3 != (int *)0x0) {
                  func_0x018722e4(&iStack_98,iRam00a864d4 + 0xa863cc,&iStack_84);
                  piVar6 = (int *)func_0x00676918(&iStack_4c,&iStack_98);
                  if (&iStack_48 == piVar6) {
                    bVar21 = false;
                  }
                  else {
                    bVar21 = *(int *)piVar6[5] == 0;
                  }
                  iVar5 = iStack_98 + -0xc;
                  if ((iVar5 != iVar17) &&
                     (iVar20 = func_0x018858cc(iStack_98 + -4,0xffffffff), iVar20 < 1)) {
                    func_0x01871148(iVar5,&iStack_68);
                  }
                  if (bVar21) {
                    pcVar12 = *(code **)(*piVar3 + 0x100);
                    func_0x018722e4(&iStack_94,iRam00a86bfc + 0xa86930,&iStack_84);
                    puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_94);
                    iVar5 = func_0x01884da0(*puVar7,puVar7[1]);
                    if (pcVar12 == *(code **)((intptr_t)piVar13 + iRam00a86c00)) {
                      piVar3[0x14] = iVar5;
                      func_0x0070b288(piVar3);
                    }
                    else {
                      (*pcVar12)(piVar3);
                    }
                    iVar5 = iStack_94 + -0xc;
                    if ((iVar5 != iVar17) &&
                       (iVar20 = func_0x018858cc(iStack_94 + -4,0xffffffff), iVar20 < 1)) {
                      func_0x01871148(iVar5,&iStack_68);
                    }
                  }
                }
                piVar3 = (int *)func_0x018414c4(iVar4,uVar2,
                                                *(undefined4 *)((intptr_t)piVar13 + iRam00a864d8),0);
                if (piVar3 != (int *)0x0) {
                  func_0x018722e4(&iStack_90,iRam00a864dc + 0xa86426,&iStack_84);
                  piVar6 = (int *)func_0x00676918(&iStack_4c,&iStack_90);
                  if (&iStack_48 == piVar6) {
                    bVar21 = false;
                  }
                  else {
                    bVar21 = *(int *)piVar6[5] == 0;
                  }
                  iVar5 = iStack_90 + -0xc;
                  if ((iVar5 != iVar17) &&
                     (iVar20 = func_0x018858cc(iStack_90 + -4,0xffffffff), iVar20 < 1)) {
                    func_0x01871148(iVar5,&iStack_68);
                  }
                  if (bVar21) {
                    pcVar12 = *(code **)(*piVar3 + 0x100);
                    func_0x018722e4(&iStack_8c,iRam00a868ac + 0xa867d4,&iStack_84);
                    puVar7 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_8c);
                    iVar5 = func_0x01884da0(*puVar7,puVar7[1]);
                    if (pcVar12 == *(code **)((intptr_t)piVar13 + iRam00a868b0)) {
                      piVar3[0x14] = iVar5;
                    }
                    else {
                      (*pcVar12)(piVar3);
                    }
                    iVar5 = iStack_8c + -0xc;
                    if ((iVar5 != iVar17) &&
                       (iVar20 = func_0x018858cc(iStack_8c + -4,0xffffffff), iVar20 < 1)) {
                      func_0x01871148(iVar5,&iStack_68);
                    }
                  }
                  func_0x018722e4(&iStack_88,iRam00a864e0 + 0xa86464,&iStack_84);
                  piVar6 = (int *)func_0x00676918(&iStack_4c,&iStack_88);
                  if (&iStack_48 == piVar6) {
                    bVar21 = false;
                  }
                  else {
                    bVar21 = *(int *)piVar6[5] == 2;
                  }
                  iVar5 = iStack_88 + -0xc;
                  if (iVar5 != iVar17) {
                    iVar20 = func_0x018858cc(iStack_88 + -4,0xffffffff);
                    if (iVar20 < 1) {
                      func_0x01871148(iVar5,&iStack_68);
                    }
                  }
                  piStack_114 = &iStack_68;
                  if (bVar21) {
                    pcVar12 = *(code **)(*piVar3 + 0x10c);
                    func_0x018722e4(piStack_114,iRam00a86bf4 + 0xa868ce,&iStack_88);
                    puVar11 = (undefined1 *)func_0x0067825c(&iStack_4c,piStack_114);
                    if (pcVar12 == *(code **)((intptr_t)piVar13 + iRam00a86bf8)) {
                      *(undefined1 *)(piVar3 + 0x15) = *puVar11;
                    }
                    else {
                      (*pcVar12)(piVar3);
                    }
                    iVar5 = iStack_68 + -0xc;
                    if ((iVar5 != iVar17) &&
                       (iVar20 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar20 < 1)) {
                      func_0x01871148(iVar5,&iStack_84);
                    }
                  }
                }
              }
              piStack_114 = &iStack_68;
              func_0x01639e64(piStack_114);
              func_0x018722e4(&iStack_84,*(undefined4 *)(iVar18 + 0x1c),&iStack_8c);
              iVar18 = func_0x0163d6b4(piStack_114,&iStack_84);
              iVar5 = iStack_84 + -0xc;
              if ((iVar5 != iVar17) &&
                 (iVar17 = func_0x018858cc(iStack_84 + -4,0xffffffff), iVar17 < 1)) {
                func_0x01871148(iVar5,&iStack_88);
              }
              if (iVar18 != 0) {
                uVar19 = 0;
                iVar18 = func_0x018414c4(iVar4,*(undefined4 *)((intptr_t)piVar13 + iRam00a8687c),
                                         *(undefined4 *)((intptr_t)piVar13 + iRam00a86880),0);
                iStack_118 = iVar18 + 0x50;
                if (iVar18 != 0) {
                  iVar18 = iRam00a86884 + 0xa86548;
                  for (; uVar16 = func_0x0163a798(piStack_114), uVar19 < uVar16; uVar19 = uVar19 + 1
                      ) {
                    uVar16 = func_0x0163a798(piStack_114);
                    func_0x01639514(iVar18,0x152,iRam00a8688c + 0xa8659e,uVar19 < uVar16);
                    if ((uintptr_t)(iStack_64 - iStack_68 >> 2) <= uVar19) {
                      func_0x018702cc(iRam00a86c08 + 0xa86b4e,uVar19);
                      func_0x0163c9dc(piStack_114);
                      do {
                        do {
                          func_0x0163c89c(&iStack_4c);
                          func_0x01841a40();
                        } while (iStack_a4 + -0xc == iStack_118);
                        func_0x00a80d54(iStack_a4 + -0xc,&iStack_68);
                      } while( true );
                    }
                    piVar3 = *(int **)(uVar19 * 4 + iStack_68);
                    func_0x01639514(iRam00a86890 + 0xa865c0,0x1be,iRam00a86894 + 0xa865c8,
                                    *piVar3 == 0);
                    iVar5 = func_0x01884da0(piVar3[2],piVar3[3]);
                    if (iVar5 < 1) {
                      func_0x006f804c(iStack_118,0);
                    }
                    else {
                      iVar5 = func_0x00add6c8(**(undefined4 **)((intptr_t)piVar13 + iRam00a86888),iVar5,0
                                             );
                      if (iVar5 != 0) {
                        *(int *)(iStack_118 + 0x24) = iVar5;
                        func_0x006f804c(iStack_118,1);
                      }
                    }
                    func_0x006f7f70(iStack_118,uVar19);
                    iStack_118 = iStack_118 + 0x3c;
                  }
                }
              }
              func_0x0163c9dc(piStack_114);
            }
            func_0x0163c89c(&iStack_4c);
            *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
            *(undefined4 *)(iVar4 + 0x18) = 0;
            *(undefined4 *)(iVar4 + 0x44) = 0;
            *(undefined4 *)(iVar4 + 0x48) = 0;
            *(undefined4 *)(iVar4 + 0x4c) = 0;
            uVar23 = func_0x018414c4(iVar4,*(undefined4 *)((intptr_t)piVar13 + iRam00a8687c),
                                     *(undefined4 *)((intptr_t)piVar13 + iRam00a86898),0);
            piVar3 = (int *)((ulonglong)uVar23 >> 0x20);
            if ((intptr_t)uVar23 != 0) {
              func_0x00d879cc();
              piVar3 = extraout_r1;
            }
          }
        }
      }
      iVar18 = *param_11;
      iStack_11c = iStack_11c + 1;
    } while (iStack_11c < param_11[1] - iVar18 >> 4);
  }
                    /* WARNING: Could not recover jumptable at 0x00a8667a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(1,piVar3,unaff_r8);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a8573c(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, int *param_12, int param_13){
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *extraout_r1;
  undefined1 *puVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 uVar13;
  int iVar14;
  code *pcVar15;
  uint uVar16;
  int iVar17;
  undefined4 unaff_r8;
  int iVar18;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar19;
  int iVar20;
  int *piStack_d4;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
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
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  piVar11 = (int *)(iRam00a85968 + 0xa85762);
  iVar20 = param_6 + param_3;
  if (param_3 < param_6 + param_3) {
    iVar20 = param_3;
  }
  iVar17 = param_4 + param_7;
  if (param_4 < param_4 + param_7) {
    iVar17 = param_4;
  }
  iVar18 = param_8 + param_5;
  if (param_5 < param_8 + param_5) {
    iVar18 = param_5;
  }
  piVar5 = param_2;
  if (param_2 == (int *)0x0) {
    param_9 = -1;
    goto code_r0x00a85818;
  }
  if (param_12[1] - *param_12 >> 4 <= param_9) {
    param_9 = -3;
    goto code_r0x00a85818;
  }
  puVar12 = (uint *)(*param_12 + param_9 * 0x10);
  uStack_5c = *puVar12;
  uStack_58 = puVar12[1];
  uStack_54 = puVar12[2];
  uStack_50 = puVar12[3];
  func_0x00a817f0(&iStack_c8,param_1,param_11,uStack_58,uStack_54,uStack_50);
  iStack_74 = iStack_c8;
  iStack_68 = iStack_c8 + iVar20;
  iStack_70 = iStack_c4;
  iStack_6c = iStack_c0;
  iStack_60 = iStack_c0 + iVar18;
  iStack_64 = iVar17 + iStack_c4;
  iVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  if (iVar3 == 0) {
    func_0x009ee7e0(param_2,&iStack_68,1);
  }
  uVar1 = uStack_5c & 0xfff;
  uVar16 = uStack_5c & 0xfff;
  uVar19 = func_0x006c615c(**(undefined4 **)((intptr_t)piVar11 + iRam00a8596c),uVar16);
  piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
  piVar7 = (int *)uVar19;
  if ((piVar7 != (int *)0x0) && (uVar1 != 0)) {
    uVar4 = (**(code **)(*piVar7 + 0xe8))(piVar7,(intptr_t)(uStack_5c & 0xffff) >> 0xc,param_11);
    puVar10 = *(undefined1 **)((intptr_t)piVar11 + iRam00a85970);
    *puVar10 = 0;
    (**(code **)(*param_2 + 0x44))(param_2,&iStack_68,uVar16,uVar4,10,0);
    *puVar10 = 1;
    uVar4 = (**(code **)(*param_2 + 0x20))(param_2);
    iStack_44 = iStack_60 * 100 + 0x32;
    iStack_48 = iStack_64 * 100 + 0x32;
    iStack_4c = iStack_68 * 100 + 0x32;
    func_0x009a2b34(uVar4,0,&iStack_4c,0,0x28,uVar16);
    func_0x00a8123c(param_1,param_2,uVar16,iStack_68,iStack_64,iStack_60);
    uVar19 = func_0x00a83fe4(param_13,&uStack_58);
    iVar3 = (intptr_t)uVar19;
    piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
    if ((iVar3 != param_13 + 4) &&
       (piVar5 = piVar11, *(code **)(*piVar7 + 0x78) != *(code **)((intptr_t)piVar11 + iRam00a85974))) {
      uVar19 = (**(code **)(*piVar7 + 0x78))(piVar7);
      piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
      if ((intptr_t)uVar19 != 0) {
        piVar5 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
        iVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,&iStack_68);
        if (iVar6 == 0) {
          piVar5 = piVar11;
          if (*(code **)(*piVar7 + 0x7c) != *(code **)((intptr_t)piVar11 + iRam00a85d08)) {
            uVar19 = (**(code **)(*piVar7 + 0x7c))(piVar7,param_2,&iStack_68);
            iVar6 = (intptr_t)uVar19;
            piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x34) = 0;
              *(int *)(iVar6 + 0x28) = iStack_68;
              *(int *)(iVar6 + 0x2c) = iStack_64;
              *(int *)(iVar6 + 0x30) = iStack_60;
              func_0x01639e3c(&iStack_4c);
              if (*(int *)(iVar3 + 0x1c) != 0) {
                func_0x018722e4(&iStack_b8,*(int *)(iVar3 + 0x1c),&iStack_7c);
                iVar3 = func_0x0163e324(&iStack_4c,&iStack_b8);
                iVar14 = *(int *)((intptr_t)piVar11 + iRam00a85d0c);
                if (iStack_b8 + -0xc != iVar14) {
                  func_0x00a80d54(iStack_b8 + -0xc,&iStack_78);
                }
                if (iVar3 != 0) {
                  uVar4 = *(undefined4 *)((intptr_t)piVar11 + iRam00a85d10);
                  iVar3 = func_0x018414c4(iVar6,uVar4,*(undefined4 *)((intptr_t)piVar11 + iRam00a85d14),0
                                         );
                  func_0x018722e4(&iStack_b4,iRam00a85d18 + 0xa85a20,&iStack_7c);
                  piVar7 = (int *)func_0x00676918(&iStack_4c,&iStack_b4);
                  piVar5 = &iStack_48;
                  if ((piVar5 == piVar7) || (*(int *)piVar7[5] != 0)) {
                    iStack_b4 = iStack_b4 + -0xc;
                    if (iStack_b4 != iVar14) {
code_r0x00a85e5a:
                      func_0x00a80d54(iStack_b4,&iStack_78);
                    }
                  }
                  else {
                    if (iStack_b4 + -0xc != iVar14) {
                      func_0x00a80d54(iStack_b4 + -0xc,&iStack_78);
                    }
                    func_0x018722e4(&iStack_b0,iRam00a85d1c + 0xa85a5c,&iStack_7c);
                    puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_b0);
                    uVar13 = func_0x01884da0(*puVar9,puVar9[1]);
                    func_0x00702e94(iVar3,uVar13);
                    iStack_b4 = iStack_b0 + -0xc;
                    if (iStack_b4 != iVar14) goto code_r0x00a85e5a;
                  }
                  func_0x018722e4(&iStack_ac,iRam00a85d20 + 0xa85a90,&iStack_7c);
                  piVar7 = (int *)func_0x00676918(&iStack_4c,&iStack_ac);
                  if ((piVar5 == piVar7) || (*(int *)piVar7[5] != 0)) {
                    iStack_ac = iStack_ac + -0xc;
                    if (iStack_ac != iVar14) {
code_r0x00a85e44:
                      func_0x00a80d54(iStack_ac,&iStack_78);
                    }
                  }
                  else {
                    if (iStack_ac + -0xc != iVar14) {
                      func_0x00a80d54(iStack_ac + -0xc,&iStack_78);
                    }
                    func_0x018722e4(&iStack_a8,iRam00a85d24 + 0xa85ac8,&iStack_7c);
                    puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_a8);
                    cVar2 = func_0x01884da0(*puVar9,puVar9[1]);
                    func_0x00702e24(iVar3,(intptr_t)cVar2);
                    iStack_ac = iStack_a8 + -0xc;
                    if (iStack_ac != iVar14) goto code_r0x00a85e44;
                  }
                  func_0x018722e4(&iStack_a4,iRam00a85d28 + 0xa85afe,&iStack_7c);
                  piVar7 = (int *)func_0x00676918(&iStack_4c,&iStack_a4);
                  if ((piVar5 == piVar7) || (*(int *)piVar7[5] != 0)) {
                    iStack_a4 = iStack_a4 + -0xc;
                    if (iStack_a4 != iVar14) {
code_r0x00a85e2e:
                      func_0x00a80d54(iStack_a4,&iStack_78);
                    }
                  }
                  else {
                    if (iStack_a4 + -0xc != iVar14) {
                      func_0x00a80d54(iStack_a4 + -0xc,&iStack_78);
                    }
                    func_0x018722e4(&iStack_a0,iRam00a85d2c + 0xa85b36,&iStack_7c);
                    puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_a0);
                    cVar2 = func_0x01884da0(*puVar9,puVar9[1]);
                    func_0x00702e1c(iVar3,(intptr_t)cVar2);
                    iStack_a4 = iStack_a0 + -0xc;
                    if (iStack_a4 != iVar14) goto code_r0x00a85e2e;
                  }
                  func_0x018722e4(&iStack_9c,iRam00a85d30 + 0xa85b6c,&iStack_7c);
                  piVar7 = (int *)func_0x00676918(&iStack_4c,&iStack_9c);
                  if ((piVar5 == piVar7) || (*(int *)piVar7[5] != 0)) {
                    iStack_9c = iStack_9c + -0xc;
                    if (iStack_9c != iVar14) {
code_r0x00a85e18:
                      func_0x00a80d54(iStack_9c,&iStack_78);
                    }
                  }
                  else {
                    if (iStack_9c + -0xc != iVar14) {
                      func_0x00a80d54(iStack_9c + -0xc,&iStack_78);
                    }
                    func_0x018722e4(&iStack_98,iRam00a85d34 + 0xa85ba4,&iStack_7c);
                    puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_98);
                    uVar13 = func_0x01884da0(*puVar9,puVar9[1]);
                    func_0x00702e34(iVar3,uVar13);
                    iStack_9c = iStack_98 + -0xc;
                    if (iStack_9c != iVar14) goto code_r0x00a85e18;
                  }
                  func_0x018722e4(&iStack_94,iRam00a85d38 + 0xa85bd8,&iStack_7c);
                  piVar7 = (int *)func_0x00676918(&iStack_4c,&iStack_94);
                  if ((piVar5 == piVar7) || (*(int *)piVar7[5] != 0)) {
                    iStack_94 = iStack_94 + -0xc;
                    if (iStack_94 != iVar14) {
code_r0x00a85e02:
                      func_0x00a80d54(iStack_94,&iStack_78);
                    }
                  }
                  else {
                    if (iStack_94 + -0xc != iVar14) {
                      func_0x00a80d54(iStack_94 + -0xc,&iStack_78);
                    }
                    func_0x018722e4(&iStack_90,iRam00a85d3c + 0xa85c10,&iStack_7c);
                    puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_90);
                    uVar13 = func_0x01884da0(*puVar9,puVar9[1]);
                    *(undefined4 *)(iVar3 + 0x68) = uVar13;
                    iStack_94 = iStack_90 + -0xc;
                    if (iStack_94 != iVar14) goto code_r0x00a85e02;
                  }
                  piVar7 = (int *)func_0x018414c4(iVar6,uVar4,
                                                  *(undefined4 *)((intptr_t)piVar11 + iRam00a85d40),0);
                  if (piVar7 != (int *)0x0) {
                    func_0x018722e4(&iStack_8c,iRam00a85d44 + 0xa85c5a,&iStack_7c);
                    piVar8 = (int *)func_0x00676918(&iStack_4c,&iStack_8c);
                    if ((piVar5 == piVar8) || (*(int *)piVar8[5] != 0)) {
                      iStack_8c = iStack_8c + -0xc;
                      if (iStack_8c != iVar14) {
code_r0x00a85e82:
                        func_0x00a80d54(iStack_8c,&iStack_78);
                      }
                    }
                    else {
                      if (iStack_8c + -0xc != iVar14) {
                        func_0x00a80d54(iStack_8c + -0xc,&iStack_78);
                      }
                      pcVar15 = *(code **)(*piVar7 + 0x100);
                      func_0x018722e4(&iStack_88,iRam00a85d48 + 0xa85c9e,&iStack_7c);
                      puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_88);
                      uVar13 = func_0x01884da0(*puVar9,puVar9[1]);
                      (*pcVar15)(piVar7,uVar13);
                      iStack_8c = iStack_88 + -0xc;
                      if (iStack_8c != iVar14) goto code_r0x00a85e82;
                    }
                  }
                  piVar7 = (int *)func_0x018414c4(iVar6,uVar4,
                                                  *(undefined4 *)((intptr_t)piVar11 + iRam00a85d4c),0);
                  if (piVar7 != (int *)0x0) {
                    func_0x018722e4(&iStack_84,iRam00a85d50 + 0xa85cee,&iStack_7c);
                    piVar8 = (int *)func_0x00676918(&iStack_4c,&iStack_84);
                    if ((piVar5 == piVar8) || (*(int *)piVar8[5] != 0)) {
                      if (iStack_84 + -0xc != iVar14) {
                        func_0x00a80d54(iStack_84 + -0xc,&iStack_78);
                      }
                    }
                    else {
                      if (iStack_84 + -0xc != iVar14) {
                        func_0x00a80d54(iStack_84 + -0xc,&iStack_78);
                      }
                      pcVar15 = *(code **)(*piVar7 + 0x100);
                      func_0x018722e4(&iStack_80,iRam00a85fd8 + 0xa85d84,&iStack_7c);
                      puVar9 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_80);
                      uVar4 = func_0x01884da0(*puVar9,puVar9[1]);
                      (*pcVar15)(piVar7,uVar4);
                      if (iStack_80 + -0xc != iVar14) {
                        func_0x00a80d54(iStack_80 + -0xc,&iStack_78);
                      }
                    }
                    piStack_d4 = &iStack_80;
                    func_0x018722e4(&iStack_7c,iRam00a85fdc + 0xa85db4,piStack_d4);
                    piVar8 = (int *)func_0x00676918(&iStack_4c,&iStack_7c);
                    if ((piVar5 == piVar8) || (*(int *)piVar8[5] != 2)) {
                      if (iStack_7c + -0xc != iVar14) {
                        func_0x00a80d54(iStack_7c + -0xc,&iStack_78);
                      }
                    }
                    else {
                      if (iStack_7c + -0xc == iVar14) {
                        piVar5 = &iStack_78;
                      }
                      else {
                        piVar5 = &iStack_78;
                        func_0x00a80d54(iStack_7c + -0xc,piVar5);
                      }
                      pcVar15 = *(code **)(*piVar7 + 0x10c);
                      func_0x018722e4(piVar5,iRam00a85fe0 + 0xa85eb8,piStack_d4);
                      puVar10 = (undefined1 *)func_0x0067825c(&iStack_4c,piVar5);
                      (*pcVar15)(piVar7,*puVar10);
                      if (iStack_78 + -0xc != iVar14) {
                        func_0x00a80d54(iStack_78 + -0xc,&iStack_7c);
                      }
                    }
                  }
                }
              }
              piVar5 = (int *)(**(code **)(*param_2 + 0xa4))(param_2);
              (**(code **)(*piVar5 + 8))(piVar5,iVar6,1);
              func_0x0163c89c(&iStack_4c);
              goto code_r0x00a85904;
            }
          }
        }
        else {
code_r0x00a85904:
          *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x44) = 0;
          *(undefined4 *)(iVar6 + 0x48) = 0;
          *(undefined4 *)(iVar6 + 0x4c) = 0;
          uVar4 = *(undefined4 *)((intptr_t)piVar11 + iRam00a85978);
          uVar13 = *(undefined4 *)((intptr_t)piVar11 + iRam00a8597c);
          uVar19 = func_0x018414c4(iVar6,uVar4,uVar13,0);
          piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
          if ((intptr_t)uVar19 != 0) {
            func_0x00d879cc((intptr_t)uVar19,iVar20,iVar17,iVar18,1,param_11,iVar20,uVar4,uVar13);
            piVar5 = extraout_r1;
          }
        }
      }
    }
  }
  param_9 = param_9 + 1;
code_r0x00a85818:
                    /* WARNING: Could not recover jumptable at 0x00a8582a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_9,piVar5,unaff_r8);
  return;
}





static void auto_00a817f0(int *param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r8;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar8;
  
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_6;
  uVar3 = uRam00a818b8;
  uVar4 = uRam00a818bc;
  if (param_3 != 0) {
    uVar5 = uRam00a818c8;
    uVar6 = uRam00a818cc;
    if (param_3 == 1) {
      iVar1 = 0;
      iVar7 = 0;
      iVar2 = param_6;
      uVar3 = uRam00a818c8;
      uVar4 = uRam00a818cc;
      goto code_r0x00a8182a;
    }
    if (param_3 == 3) {
      param_4 = -param_4;
      iVar1 = 0;
      iVar7 = 0;
      iVar2 = -param_6;
      uVar3 = uRam00a818d0;
      uVar4 = uRam00a818d4;
      goto code_r0x00a8182a;
    }
    if (param_3 == 2) {
      iVar7 = -param_6;
      iVar1 = -param_4;
      param_4 = 0;
      iVar2 = 0;
      uVar5 = uRam00a818c0;
      uVar6 = uRam00a818c4;
      goto code_r0x00a8182a;
    }
  }
  iVar2 = 0;
  iVar1 = param_4;
  uVar5 = uRam00a818b8;
  uVar6 = uRam00a818bc;
  iVar7 = param_6;
  param_4 = 0;
code_r0x00a8182a:
  uVar8 = func_0x018846f0(iVar1 - iVar2);
  uVar8 = func_0x01884420((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uVar5,uVar6);
  func_0x01884420((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uVar3,uVar4);
  iVar1 = func_0x01884da0();
  *param_1 = iVar1;
  uVar8 = func_0x018846f0(param_4 + iVar7);
  uVar8 = func_0x01884420((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uVar5,uVar6);
  func_0x0188441c((intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),uVar3,uVar4);
  uVar8 = func_0x01884da0();
  param_1[2] = (intptr_t)uVar8;
                    /* WARNING: Could not recover jumptable at 0x00a81878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,(intptr_t)((ulonglong)uVar8 >> 0x20),unaff_r8);
  return;
}





static void auto_00a84228(int param_1){
  uint **ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint **ppuVar20;
  uint *puVar21;
  int *piVar22;
  int iVar23;
  undefined4 unaff_r11;
  int iVar24;
  undefined8 uVar25;
  int iStack_178;
  uint *puStack_174;
  int iStack_170;
  uint *puStack_160;
  uint **ppuStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  uint uStack_124;
  uint uStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  uint *puStack_104;
  uint *puStack_100;
  uint **ppuStack_fc;
  uint **ppuStack_f8;
  uint **ppuStack_f4;
  undefined4 uStack_f0;
  uint *puStack_ec;
  uint *puStack_e8;
  uint **ppuStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  
  iVar15 = iRam00a84384 + 0xa8423a;
  piVar22 = *(int **)(iVar15 + iRam00a84388);
  piVar13 = (int *)*piVar22;
  if (piVar13 == (int *)0x0) {
    return;
  }
  piVar16 = (int *)piVar13[0x24];
  if (piVar16 == (int *)0x0) {
    return;
  }
  if (((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) &&
     (iVar4 = *(int *)(param_1 + 0x54), iVar4 == 0)) {
    uStack_d4 = uRam00a8438c;
    (**(code **)(*piVar13 + 0xd4))(&iStack_d0);
    puStack_e8 = (uint *)(iStack_cc * 10);
    ppuStack_e4 = (uint **)(iStack_c8 * 10);
    puStack_ec = (uint *)(iStack_d0 * 10);
    func_0x00972490(&iStack_d0,*piVar22);
    iStack_e0 = iStack_d0;
    iStack_dc = iStack_cc;
    iStack_d8 = iStack_c8;
    uStack_d4 = uRam00a84390;
    iStack_d0 = iVar4;
    func_0x009e7e74(&puStack_104,piVar16,&puStack_ec,&iStack_d0,0,1);
    puVar21 = puStack_100;
    puStack_154 = puStack_104;
    puStack_174 = puStack_104;
    if (3 < (intptr_t)puStack_100 - (intptr_t)puStack_104) {
      do {
        if (*puStack_174 != 0) {
          uVar6 = *(undefined4 *)(iVar15 + iRam00a84398);
          iVar4 = func_0x018414c4(*puStack_174,*(undefined4 *)(iVar15 + iRam00a84394),uVar6,0);
          if ((iVar4 != 0) && (*(char *)(iVar4 + iRam00a8439c) != '\0')) {
            puStack_100 = (uint *)0x0;
            ppuStack_fc = (uint **)0x0;
            uStack_f0 = 0;
            ppuVar1 = ppuStack_fc;
            ppuStack_f8 = &puStack_100;
            ppuStack_f4 = &puStack_100;
            if (*(int *)(iVar4 + iRam00a843a0) != 0) {
              ppuStack_fc = (uint **)func_0x00a84160(&puStack_104,*(int *)(iVar4 + iRam00a843a0),
                                                     &puStack_100);
              ppuVar20 = ppuStack_fc;
              while (ppuStack_f4 = ppuStack_fc, (uint **)ppuVar20[2] != (uint **)0x0) {
                ppuVar20 = (uint **)ppuVar20[2];
              }
              while ((uint **)ppuStack_f4[3] != (uint **)0x0) {
                ppuStack_f4 = (uint **)ppuStack_f4[3];
              }
              uStack_f0 = *(undefined4 *)(iVar4 + iRam00a843a4 + 0x14);
              ppuVar1 = ppuStack_fc;
              ppuStack_f8 = ppuVar20;
              if (ppuVar20 != &puStack_100) {
                uStack_144 = uRam00a843a8;
                uStack_140 = 0;
                iStack_14c = 0;
                uStack_148 = 0;
code_r0x00a843ba:
                do {
                  if (*(char *)(ppuVar20 + 7) == '1') {
                    puVar17 = ppuVar20[4];
                    iVar23 = (intptr_t)puVar17 >> 10;
                    uVar19 = (intptr_t)puVar17 >> 5 & 0x1f;
                    uVar14 = (uintptr_t)puVar17 & 0x1f;
                    iStack_128 = iVar23;
                    uStack_124 = uVar19;
                    uStack_120 = uVar14;
                    func_0x00d23358(&iStack_11c,iVar4,iVar23,uVar19,uVar14,0);
                    iVar18 = iStack_114;
                    iVar5 = iStack_11c;
                    iVar24 = iStack_118 + 0x32;
                    func_0x009707e4(*piVar22,&uStack_130,&uStack_12c,iStack_11c,iVar24,iStack_114);
                    func_0x00f37544();
                    uVar7 = func_0x01885094();
                    uVar8 = func_0x00f37424();
                    uVar7 = func_0x018852d8(uVar7,uVar8);
                    uVar7 = func_0x01885140(uVar7,*(undefined4 *)(*piVar22 + 0x668));
                    uVar8 = func_0x00f37554();
                    uVar9 = func_0x00f37424();
                    uVar10 = *(undefined4 *)(*piVar22 + iRam00a846e8);
                    (**(code **)(*(int *)*piVar22 + 0xd4))(&iStack_110);
                    iVar24 = iStack_10c - iVar24;
                    func_0x01885094((iStack_110 - iVar5) * (iStack_110 - iVar5) + iVar24 * iVar24 +
                                    (iStack_108 - iVar18) * (iStack_108 - iVar18));
                    uVar12 = func_0x00642544();
                    if (*(int *)(*(int *)(*piVar22 + iRam00a846ec) + 0x1c) == 0) {
                      uVar11 = func_0x018852d8(uRam00a846f0,uVar12);
                    }
                    else {
                      uVar11 = func_0x018852d8(uRam00a84a94,uVar12);
                    }
                    uVar2 = func_0x01885140(uVar11,uRam00a846f4);
                    uVar11 = uStack_130;
                    uVar3 = func_0x01884ef8(uVar7,uVar2);
                    iVar5 = func_0x018854f8(uVar3,uVar11);
                    if (iVar5 != 0) {
                      uVar7 = func_0x01884efc(uVar7,uVar2);
                      iVar5 = func_0x018854e4(uVar11,uVar7);
                      if (iVar5 != 0) {
                        uVar7 = func_0x01885094(uVar8);
                        uVar7 = func_0x018852d8(uVar7,uVar9);
                        uVar8 = func_0x01885140(uVar7,uVar10);
                        uVar7 = uStack_12c;
                        uVar9 = func_0x01884ef8(uVar8,uVar2);
                        iVar5 = func_0x018854f8(uVar9,uVar7);
                        if (iVar5 != 0) {
                          uVar8 = func_0x01884efc(uVar8,uVar2);
                          iVar5 = func_0x018854f8(uVar7,uVar8);
                          if ((iVar5 != 0) &&
                             (iVar5 = func_0x01885520(uStack_144,uVar12), iVar5 != 0)) {
                            ppuVar20 = (uint **)func_0x0185ead8(ppuVar20);
                            iStack_14c = iVar23;
                            uStack_148 = uVar19;
                            uStack_144 = uVar12;
                            uStack_140 = uVar14;
                            if (ppuVar20 == &puStack_100) break;
                            goto code_r0x00a843ba;
                          }
                        }
                      }
                    }
                  }
                  ppuVar20 = (uint **)func_0x0185ead8(ppuVar20);
                } while (ppuVar20 != &puStack_100);
                if ((iStack_14c != 0) || (uStack_148 != 0)) {
code_r0x00a84554:
                  puVar21 = (uint *)(param_1 + 0xd8);
                  iVar5 = *(int *)(param_1 + 0xdc);
                  iVar18 = *(int *)(iVar4 + 0xe4);
                  uVar19 = *(uint *)(iVar4 + 0xe0);
                  if ((iVar18 != iVar5 || *puVar21 != uVar19) &&
                     ((intptr_t)(((iVar5 >> 0x1f) - iVar5) - (uintptr_t)((uintptr_t)(iVar5 >> 0x1f) < *puVar21)) <
                      0)) {
                    uVar25 = (**(code **)(*piVar16 + 0xa8))();
                    iVar5 = func_0x00d67960((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),*puVar21,
                                            *(undefined4 *)(param_1 + 0xdc));
                    if ((iVar5 != 0) &&
                       (iVar15 = func_0x018414c4(iVar5,*(undefined4 *)(iVar15 + iRam00a846f8),uVar6,
                                                 0), iVar15 != 0)) {
                      iStack_110 = 0;
                      iStack_10c = 0;
                      iStack_108 = 0;
                      func_0x00d267a0(iVar15,0,0,0);
                    }
                    iVar18 = *(int *)(iVar4 + 0xe4);
                    uVar19 = *(uint *)(iVar4 + 0xe0);
                  }
                  *(int *)(param_1 + 0xdc) = iVar18;
                  *puVar21 = uVar19;
                  *(int *)(param_1 + 0xe0) = iStack_14c;
                  *(uint *)(param_1 + 0xe4) = uStack_148;
                  *(uint *)(param_1 + 0xe8) = uStack_140;
                  func_0x00d267a0(iVar4,iStack_14c);
                  ppuVar1 = ppuStack_fc;
                  while (ppuVar1 != (uint **)0x0) {
                    func_0x00a83568(&puStack_104,ppuVar1[3]);
                    ppuVar20 = (uint **)ppuVar1[2];
                    func_0x018414b4(ppuVar1);
                    ppuVar1 = ppuVar20;
                  }
                  if (puStack_154 == (uint *)0x0) {
                    return;
                  }
                  func_0x018414b4(puStack_154);
                  return;
                }
                ppuVar1 = ppuStack_fc;
                if (uStack_140 != 0) {
                  iStack_14c = 0;
                  goto code_r0x00a84554;
                }
              }
            }
            while (ppuVar1 != (uint **)0x0) {
              func_0x00a83568(&puStack_104,ppuVar1[3]);
              ppuVar20 = (uint **)ppuVar1[2];
              func_0x018414b4(ppuVar1);
              ppuVar1 = ppuVar20;
            }
          }
        }
        puStack_174 = puStack_174 + 1;
      } while (puVar21 != puStack_174);
    }
    if ((0 < *(int *)(param_1 + 0xdc)) ||
       ((*(int *)(param_1 + 0xdc) == 0 && (*(int *)(param_1 + 0xd8) != 0)))) {
      uVar25 = (**(code **)(*piVar16 + 0xa8))();
      iVar4 = func_0x00d67960((intptr_t)uVar25,(intptr_t)((ulonglong)uVar25 >> 0x20),*(int *)(param_1 + 0xd8),
                              *(undefined4 *)(param_1 + 0xdc));
      if ((iVar4 != 0) &&
         (iVar15 = func_0x018414c4(iVar4,*(undefined4 *)(iVar15 + iRam00a84a8c),
                                   *(undefined4 *)(iVar15 + iRam00a84a90),0), iVar15 != 0)) {
        puStack_100 = (uint *)0x0;
        ppuStack_fc = (uint **)0x0;
        puStack_104 = (uint *)0x0;
        func_0x00d267a0(iVar15,0,0);
      }
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    goto joined_r0x00a8494e;
  }
  iVar4 = (**(code **)(*piVar16 + 0xa4))();
  if (iVar4 == 0) {
    return;
  }
  piVar13 = (int *)(**(code **)(*piVar16 + 0xa4))();
  iVar4 = (**(code **)(*piVar13 + 0x14))(piVar13,param_1 + 0x4c);
  if (iVar4 == 0) {
    return;
  }
  iVar15 = func_0x018414c4(iVar4,*(undefined4 *)(iVar15 + iRam00a846fc),
                           *(undefined4 *)(iVar15 + iRam00a84700),0);
  if (iVar15 == 0) {
    return;
  }
  puStack_174 = *(uint **)(iVar15 + 0xbc);
  iVar4 = *(int *)(iVar15 + 0xc0);
  iVar18 = *(int *)(iVar15 + 0xc4);
  iVar5 = (intptr_t)puStack_174 + *(int *)(iVar15 + 0xb0);
  if ((intptr_t)puStack_174 < iVar5) {
    iStack_178 = iVar4 + *(int *)(iVar15 + 0xb4);
    if (iVar4 < iStack_178) goto code_r0x00a849d0;
code_r0x00a84688:
    iVar5 = *(int *)(iVar15 + 0xb8);
    iVar4 = iStack_178;
  }
  else {
    iStack_178 = iVar4 + *(int *)(iVar15 + 0xb4);
    puStack_174 = (uint *)iVar5;
    if (iStack_178 <= iVar4) goto code_r0x00a84688;
code_r0x00a849d0:
    iVar5 = *(int *)(iVar15 + 0xb8);
  }
  iStack_170 = iVar18 + iVar5;
  if (iVar18 < iVar18 + iVar5) {
    iStack_170 = iVar18;
  }
  iVar5 = *(int *)(iVar15 + 0x24c) - *(int *)(iVar15 + 0x248);
  uVar19 = (iVar5 >> 2) * -0x33333333;
  puStack_154 = (uint *)0x0;
  if (uVar19 != 0) {
    if (uRam00a84a98 < uVar19) {
      func_0x018700cc();
      do {
        if (iStack_134 != 0) {
          func_0x018414b4(iStack_134);
        }
        func_0x01841a40();
        ppuVar1 = ppuStack_fc;
        while (ppuVar1 != (uint **)0x0) {
          func_0x00a83568(unaff_r11,ppuVar1[3]);
          ppuVar20 = (uint **)ppuVar1[2];
          func_0x018414b4(ppuVar1);
          ppuVar1 = ppuVar20;
        }
      } while( true );
    }
    puStack_154 = (uint *)func_0x01843798(iVar5);
    iVar5 = *(int *)(iVar15 + 0x24c) - *(int *)(iVar15 + 0x248);
    if ((iVar5 >> 2) * -0x33333333 != 0) {
      FUN_006424e4(puStack_154,*(int *)(iVar15 + 0x248),iVar5);
    }
  }
  if (puStack_154 == (uint *)(iVar5 + (intptr_t)puStack_154)) {
    ppuStack_15c = (uint **)0x0;
    puStack_158 = (uint *)0x0;
    puStack_160 = (uint *)0x0;
  }
  else {
    ppuStack_15c = (uint **)0x0;
    puStack_158 = (uint *)0x0;
    puStack_160 = (uint *)0x0;
    uStack_150 = uRam00a84704;
    puVar21 = puStack_154;
    do {
      if ((char)puVar21[2] == '1') {
        uVar19 = *puVar21;
        puStack_ec = (uint *)(((intptr_t)uVar19 >> 10) + (intptr_t)puStack_174);
        puStack_e8 = (uint *)(((intptr_t)uVar19 >> 5 & 0x1fU) + iVar4);
        ppuStack_e4 = (uint **)((uVar19 & 0x1f) + iStack_170);
        iVar18 = (**(code **)(*piVar16 + 0x34))(piVar16,&puStack_ec);
        if (iVar18 != 0) {
          iVar18 = (intptr_t)puStack_ec * 100 + 0x32;
          iVar23 = (intptr_t)puStack_e8 * 100 + 0x32;
          iVar24 = (intptr_t)ppuStack_e4 * 100 + 0x32;
          func_0x009707e4(*piVar22,&iStack_11c,&iStack_110,iVar18,iVar23,iVar24);
          func_0x00f37544();
          uVar6 = func_0x01885094();
          uVar7 = func_0x00f37424();
          uVar6 = func_0x018852d8(uVar6,uVar7);
          uVar6 = func_0x01885140(uVar6,0x3f000000);
          uVar7 = func_0x00f37554();
          uVar8 = func_0x00f37424();
          (**(code **)(*(int *)*piVar22 + 0xd4))(&iStack_d0);
          iVar18 = iStack_d0 - iVar18;
          iVar23 = iStack_cc - iVar23;
          iVar24 = iStack_c8 - iVar24;
          func_0x01885094(iVar18 * iVar18 + iVar23 * iVar23 + iVar24 * iVar24);
          uVar9 = func_0x00642544();
          if (*(int *)(*(int *)(*piVar22 + iRam00a84a80) + 0x1c) == 0) {
            uVar12 = func_0x018852d8(uRam00a84a84,uVar9);
          }
          else {
            uVar12 = func_0x018852d8(uRam00a84a94,uVar9);
          }
          uVar12 = func_0x01885140(uVar12,uRam00a84a88);
          iVar18 = iStack_11c;
          uVar10 = func_0x01884ef8(uVar6,uVar12);
          iVar23 = func_0x018854f8(uVar10,iVar18);
          if (iVar23 != 0) {
            uVar6 = func_0x01884efc(uVar6,uVar12);
            iVar18 = func_0x018854e4(iVar18,uVar6);
            if (iVar18 != 0) {
              uVar6 = func_0x01885094(uVar7);
              uVar6 = func_0x018852d8(uVar6,uVar8);
              uVar6 = func_0x01885140(uVar6,0x3f000000);
              iVar18 = iStack_110;
              uVar7 = func_0x01884ef8(uVar6,uVar12);
              iVar23 = func_0x018854f8(uVar7,iVar18);
              if (iVar23 != 0) {
                uVar6 = func_0x01884efc(uVar6,uVar12);
                iVar18 = func_0x018854f8(iVar18,uVar6);
                if ((iVar18 != 0) && (iVar18 = func_0x01885520(uStack_150,uVar9), iVar18 != 0)) {
                  puStack_104 = puStack_ec;
                  puStack_100 = puStack_e8;
                  puStack_160 = puStack_ec;
                  ppuStack_fc = ppuStack_e4;
                  puStack_158 = puStack_e8;
                  ppuStack_15c = ppuStack_e4;
                  uStack_150 = uVar9;
                }
              }
            }
          }
        }
      }
      puVar21 = puVar21 + 5;
    } while ((uint *)(iVar5 + (intptr_t)puStack_154) != puVar21);
  }
  if (((puStack_160 != *(uint **)(iVar15 + 0x254)) || (puStack_158 != *(uint **)(iVar15 + 600))) ||
     (ppuStack_15c != *(uint ***)(iVar15 + 0x25c))) {
    puStack_100 = puStack_158;
    ppuStack_fc = ppuStack_15c;
    puStack_104 = puStack_160;
    func_0x00710398(iVar15,puStack_160,puStack_158,ppuStack_15c);
  }
  *(uint **)(param_1 + 0xe0) = puStack_160;
  *(uint **)(param_1 + 0xe4) = puStack_158;
  *(uint ***)(param_1 + 0xe8) = ppuStack_15c;
joined_r0x00a8494e:
  if (puStack_154 != (uint *)0x0) {
    func_0x018414b4(puStack_154);
  }
  return;
}





static void auto_00a818d8(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, int *param_12){
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (((param_2 != (int *)0x0) &&
      (uVar6 = CONCAT44(param_2,param_1), param_9 < param_12[1] - *param_12 >> 4)) &&
     (uVar6 = (**(code **)(*param_2 + 0x6c))(param_2), (intptr_t)uVar6 == 0)) {
    iStack_68 = param_6 + param_3;
    if (param_3 < iStack_68) {
      iStack_68 = param_3;
    }
    iStack_6c = param_7 + param_4;
    if (param_4 < iStack_6c) {
      iStack_6c = param_4;
    }
    iStack_64 = param_8 + param_5;
    if (param_5 < iStack_64) {
      iStack_64 = param_5;
    }
    iVar3 = *param_12;
    if (param_9 < param_12[1] - iVar3 >> 4) {
      iVar5 = param_9 << 4;
      do {
        puVar4 = (ushort *)(iVar3 + iVar5);
        uVar1 = *puVar4;
        FUN_00a817f0(&iStack_58,param_1,param_11,*(undefined4 *)(puVar4 + 2),
                     *(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 6));
        iVar5 = iVar5 + 0x10;
        iStack_48 = iStack_58;
        iStack_44 = iStack_54;
        iStack_40 = iStack_50;
        iStack_38 = (iStack_54 + iStack_6c + 5) * 100;
        iStack_34 = (iStack_50 + iStack_64) * 100;
        iStack_3c = (iStack_58 + iStack_68) * 100;
        uVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
        uVar6 = func_0x00d68274(uVar2,&iStack_3c,uVar1 & 0xfff,1,0);
        iVar3 = *param_12;
        param_9 = param_9 + 1;
      } while (param_9 < param_12[1] - iVar3 >> 4);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00a81926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20),unaff_r8);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a87dac(int param_1){
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  uint extraout_r2;
  int iVar7;
  undefined4 *puVar8;
  uint extraout_r3;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  int *unaff_r9;
  undefined4 *puVar12;
  bool bVar13;
  int *piVar14;
  int iVar15;
  int *piStack_94;
  undefined4 **ppuStack_90;
  undefined4 *puStack_88;
  int iStack_84;
  int iStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam00a88080 + 0xa87dc0;
  if (*(char *)(param_1 + 0x8c) == '\0') {
    iVar15 = 1;
    puVar10 = *(undefined4 **)(iVar7 + iRam00a88084);
    piStack_58 = (int *)0x0;
    piStack_54 = (int *)0x0;
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    piStack_48 = (int *)0x0;
    piStack_44 = (int *)0x0;
    iStack_40 = 0;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
code_r0x00a87dfe:
    iVar1 = func_0x00af34f4(*puVar10);
    if (iVar15 <= iVar1) {
      piVar2 = (int *)func_0x00af35a4(*puVar10,iVar15);
      if (piVar2 != (int *)0x0) {
        if ((char)piVar2[6] != '1') goto code_r0x00a87e22;
        puStack_88 = (undefined4 *)piVar2[1];
        piStack_94 = (int *)piVar2[2];
        iStack_84 = piVar2[3];
        ppuStack_90 = (undefined4 **)piVar2[4];
        bVar11 = *(byte *)((intptr_t)piVar2 + 0x19);
        unaff_r9 = (int *)(uintptr_t)bVar11;
        piVar14 = (int *)(param_1 + 0xb4);
        puVar12 = *(undefined4 **)(param_1 + 0xb8);
        if (puVar12 != *(undefined4 **)(param_1 + 0xbc)) {
          iVar1 = 0;
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = (undefined4)(uintptr_t)(puStack_88);
            puVar12[2] = iStack_84;
            puVar12[1] = (undefined4)(uintptr_t)(piStack_94);
            puVar12[3] = (undefined4)(uintptr_t)(ppuStack_90);
            *(byte *)(puVar12 + 4) = bVar11;
            iVar1 = *(int *)(param_1 + 0xb8);
          }
          *(int *)(param_1 + 0xb8) = iVar1 + 0x14;
          goto code_r0x00a87e22;
        }
        iVar1 = *(int *)(param_1 + 0xb4);
        iStack_7c = (intptr_t)puVar12 - iVar1;
        uVar9 = (iStack_7c >> 2) * -0x33333333;
        if (uVar9 == 0) {
          puStack_78 = (undefined4 *)0x14;
          goto code_r0x00a88306;
        }
        uVar6 = (iStack_7c >> 2) * -0x66666666;
        if (uVar6 < uVar9) goto code_r0x00a88300;
        do {
          bVar11 = (byte)(uintptr_t)unaff_r9;
          if (uRam00a88528 < uVar6) {
code_r0x00a88300:
            puStack_78 = (undefined4 *)0xfffffff0;
code_r0x00a88306:
            iStack_74 = func_0x01843798(puStack_78);
            iVar1 = *(int *)(param_1 + 0xb4);
            iStack_7c = *(int *)(param_1 + 0xb8) - iVar1;
          }
          else {
            puStack_78 = (undefined4 *)((uVar9 * 8 + uVar6) * 4);
            iStack_74 = 0;
            if (uVar6 != 0) goto code_r0x00a88306;
          }
          puVar12 = (undefined4 *)(iStack_74 + iStack_7c);
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = (undefined4)(uintptr_t)(puStack_88);
            puVar12[1] = (undefined4)(uintptr_t)(piStack_94);
            puVar12[2] = iStack_84;
            puVar12[3] = (undefined4)(uintptr_t)(ppuStack_90);
            *(byte *)(puVar12 + 4) = bVar11;
            iVar1 = *(int *)(param_1 + 0xb4);
            iStack_7c = piVar14[1] - iVar1;
          }
          if ((iStack_7c >> 2) * -0x33333333 != 0) {
            FUN_006424e4(iStack_74,iVar1,iStack_7c);
            iVar1 = *(int *)(param_1 + 0xb4);
          }
          unaff_r9 = (int *)(iStack_74 + iStack_7c + 0x14);
          if (iVar1 != 0) {
            func_0x018414b4(iVar1);
          }
          *(int *)(param_1 + 0xb4) = iStack_74;
          piVar14[1] = (intptr_t)unaff_r9;
          piVar14[2] = (intptr_t)puStack_78 + iStack_74;
code_r0x00a87e22:
          iStack_68 = piVar2[1];
          iStack_64 = piVar2[2];
          iStack_60 = piVar2[3];
          iStack_5c = piVar2[4];
          if (piStack_58 == piStack_54) {
            piVar14 = piStack_54;
code_r0x00a87fd2:
            if (piStack_50 == piVar14) {
              func_0x00a84028(&piStack_58,&iStack_68);
            }
            else {
              if (piVar14 != (int *)0x0) {
                *piVar14 = iStack_68;
                piVar14[1] = iStack_64;
              }
              piStack_54 = piStack_54 + 2;
            }
          }
          else {
            bVar13 = false;
            piVar14 = piStack_58;
            do {
              while ((iStack_68 != *piVar14 || (iStack_64 != piVar14[1]))) {
                piVar14 = piVar14 + 2;
                if (piStack_54 == piVar14) goto code_r0x00a87e64;
              }
              piVar14 = piVar14 + 2;
              bVar13 = true;
            } while (piStack_54 != piVar14);
code_r0x00a87e64:
            piVar14 = piStack_58 + (((uintptr_t)((intptr_t)piStack_54 - (intptr_t)(piStack_58 + 2)) >> 3) + 1) * 2;
            unaff_r9 = &iStack_60;
            if (!bVar13) goto code_r0x00a87fd2;
          }
          if (piStack_4c == piStack_48) {
            piVar14 = piStack_48;
code_r0x00a87fae:
            if (piStack_44 == piVar14) {
              func_0x00a84028(&piStack_4c,&iStack_60);
            }
            else {
              if (piVar14 != (int *)0x0) {
                *piVar14 = iStack_60;
                piVar14[1] = iStack_5c;
              }
              piStack_48 = piStack_48 + 2;
            }
          }
          else {
            bVar13 = false;
            piVar14 = piStack_4c;
            do {
              while ((*piVar14 != iStack_60 || (piVar14[1] != iStack_5c))) {
                piVar14 = piVar14 + 2;
                if (piStack_48 == piVar14) goto code_r0x00a87eb8;
              }
              piVar14 = piVar14 + 2;
              bVar13 = true;
            } while (piStack_48 != piVar14);
code_r0x00a87eb8:
            piVar14 = piStack_4c + (((uintptr_t)((intptr_t)piStack_48 - (intptr_t)(piStack_4c + 2)) >> 3) + 1) * 2;
            unaff_r9 = piVar2;
            if (!bVar13) goto code_r0x00a87fae;
          }
          if (*(char *)((intptr_t)piVar2 + 0x19) != '1') break;
          iStack_70 = iStack_68 * 0x8000 + iStack_64;
          iStack_6c = iStack_60 * 0x8000 + iStack_5c;
          piStack_94 = &iStack_70;
          piVar3 = (int *)func_0x007f8fbc(param_1 + 0x9c,piStack_94);
          piVar14 = (int *)(param_1 + 0xa0);
          if (piVar14 != piVar3) {
            piVar2 = (int *)piVar3[6];
            if (piVar2 == (int *)piVar3[7]) {
              FUN_006a8958(piVar3 + 5,&iStack_6c);
            }
            else {
              iVar1 = 0;
              if (piVar2 != (int *)0x0) {
                *piVar2 = iStack_6c;
                iVar1 = piVar3[6];
              }
              piVar3[6] = iVar1 + 4;
            }
            goto code_r0x00a87f2c;
          }
          ppuStack_90 = &puStack_34;
          puStack_34 = (undefined4 *)0x0;
          puStack_30 = (undefined4 *)0x0;
          uStack_2c = 0;
          FUN_006a8958(ppuStack_90,&iStack_6c);
          iVar1 = iStack_70;
          iStack_84 = iStack_70;
          iStack_7c = (intptr_t)puStack_30 - (intptr_t)puStack_34;
          if (iStack_7c >> 2 == 0) {
            puStack_88 = (undefined4 *)0x0;
            goto code_r0x00a88252;
          }
          if ((uintptr_t)(iStack_7c >> 2) <= uRam00a88460) goto code_r0x00a883c0;
          func_0x018700cc();
          iVar1 = extraout_r1;
          uVar6 = extraout_r2;
          uVar9 = extraout_r3;
        } while( true );
      }
      goto code_r0x00a87ed8;
    }
    piVar2 = piStack_58;
    if (piStack_58 != piStack_54) {
      do {
        if (piStack_4c != piStack_48) {
          puVar10 = (undefined4 *)*piVar2;
          piVar14 = piStack_4c;
          do {
            if (((undefined4 *)*piVar14 == puVar10) && (piVar2[1] == piVar14[1])) {
              puStack_30 = (undefined4 *)piVar14[1];
              puStack_34 = puVar10;
              if (puStack_3c == puStack_38) {
                func_0x00a84028(&iStack_40,&puStack_34,puVar10,piStack_48,puStack_38);
              }
              else {
                puVar12 = (undefined4 *)0x0;
                if (puStack_3c != (undefined4 *)0x0) {
                  *puStack_3c = (undefined4)(uintptr_t)(puVar10);
                  puStack_3c[1] = (undefined4)(uintptr_t)(puStack_30);
                  puVar12 = puStack_3c;
                }
                puStack_3c = puVar12 + 2;
              }
              piVar3 = piVar14 + 2;
              if (piStack_48 != piVar3) {
                if ((intptr_t)piStack_48 - (intptr_t)piVar3 >> 3 == 0) {
                  piVar3 = piStack_48;
                }
                else {
                  FUN_006424e4(piVar14);
                  piVar3 = piStack_48;
                }
              }
              piStack_48 = piVar3 + -2;
              if ((piVar2 + 2 != piStack_54) && ((intptr_t)piStack_54 - (intptr_t)(piVar2 + 2) >> 3 != 0)) {
                FUN_006424e4(piVar2);
              }
              piStack_54 = piStack_54 + -2;
              piVar2 = piVar2 + -2;
              if ((piVar2 == piStack_54) || ((intptr_t)piStack_54 - (intptr_t)piStack_58 >> 3 == 0))
              goto code_r0x00a88114;
              break;
            }
            piVar14 = piVar14 + 2;
          } while (piStack_48 != piVar14);
        }
        piVar2 = piVar2 + 2;
      } while (piVar2 != piStack_54);
    }
code_r0x00a88114:
    iVar15 = param_1 + 0x74;
    func_0x018722e4(&iStack_68,iRam00a88450 + 0xa88122,&iStack_60);
    uVar4 = func_0x00a87cfc(iVar15,&iStack_68);
    func_0x00a825c0(uVar4,&piStack_58);
    puVar10 = *(undefined4 **)(iVar7 + iRam00a88454);
    puVar12 = (undefined4 *)(iStack_68 + -0xc);
    if ((puVar12 != puVar10) && (iVar7 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(puVar12,&puStack_34);
    }
    func_0x018722e4(&iStack_60,iRam00a88458 + 0xa8816a,&iStack_68);
    uVar4 = func_0x00a87cfc(iVar15,&iStack_60);
    func_0x00a825c0(uVar4,&piStack_4c);
    puVar12 = (undefined4 *)(iStack_60 + -0xc);
    if (puVar12 != puVar10) {
      iVar7 = func_0x018858cc(iStack_60 + -4,0xffffffff);
      if (iVar7 < 1) {
        func_0x01871148(puVar12,&puStack_34);
      }
    }
    ppuStack_90 = &puStack_34;
    func_0x018722e4(ppuStack_90,iRam00a8845c + 0xa8819c,&iStack_68);
    uVar4 = func_0x00a87cfc(iVar15,ppuStack_90);
    func_0x00a825c0(uVar4,&iStack_40);
    puVar12 = puStack_34 + -3;
    if ((puVar12 != puVar10) && (iVar7 = func_0x018858cc(puStack_34 + -1,0xffffffff), iVar7 < 1)) {
      func_0x01871148(puVar12,&iStack_60);
    }
    *(undefined1 *)(param_1 + 0x8c) = 1;
    if (iStack_40 != 0) {
      func_0x018414b4();
    }
    if (piStack_4c != (int *)0x0) {
      func_0x018414b4();
    }
    if (piStack_58 != (int *)0x0) {
      func_0x018414b4();
    }
  }
  return;
code_r0x00a883c0:
  puStack_88 = (undefined4 *)func_0x01843798(iStack_7c);
code_r0x00a88252:
  if (puStack_34 == puStack_30) {
    puStack_78 = puStack_88;
  }
  else {
    puVar12 = puStack_88;
    puVar8 = puStack_34;
    do {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar12 = puVar12 + 1;
    } while (puStack_30 != puVar8);
    puStack_78 = puStack_88 + ((uintptr_t)((intptr_t)puStack_30 - (intptr_t)(puStack_34 + 1)) >> 2) + 1;
  }
  unaff_r9 = *(int **)(param_1 + 0xa4);
  if (unaff_r9 == (int *)0x0) {
    unaff_r9 = piVar14;
code_r0x00a883d4:
    if (*(int **)(param_1 + 0xa8) != unaff_r9) {
      iVar5 = func_0x0185ebb0(unaff_r9);
      iVar5 = *(int *)(iVar5 + 0x10);
      goto code_r0x00a882b0;
    }
code_r0x00a883fe:
    if (unaff_r9 == (int *)0x0) goto code_r0x00a882b8;
    if (piVar14 == unaff_r9) {
      bVar13 = true;
    }
    else {
      bVar13 = iVar1 < unaff_r9[4];
    }
    iVar5 = func_0x01843798(0x20);
    *(int *)(iVar5 + 0x10) = iVar1;
    *(undefined4 **)(iVar5 + 0x18) = puStack_78;
    *(undefined4 **)(iVar5 + 0x14) = puStack_88;
    *(int *)(iVar5 + 0x1c) = iStack_7c + (intptr_t)puStack_88;
    func_0x0185ec2c(bVar13,iVar5,unaff_r9,piVar14);
    puStack_88 = *(undefined4 **)(param_1 + 0xb0);
    *(int *)(param_1 + 0xb0) = (intptr_t)puStack_88 + 1;
  }
  else {
    while( true ) {
      iVar5 = unaff_r9[4];
      if (iVar1 < iVar5) {
        piVar2 = (int *)unaff_r9[2];
      }
      else {
        piVar2 = (int *)unaff_r9[3];
      }
      if (piVar2 == (int *)0x0) break;
      unaff_r9 = piVar2;
    }
    if (iVar1 < iVar5) goto code_r0x00a883d4;
code_r0x00a882b0:
    if (iVar5 < iVar1) goto code_r0x00a883fe;
code_r0x00a882b8:
    if (puStack_88 != (undefined4 *)0x0) {
      func_0x018414b4(puStack_88);
    }
  }
  if (puStack_34 != (undefined4 *)0x0) {
    func_0x018414b4();
  }
code_r0x00a87f2c:
  piVar2 = *(int **)(param_1 + 0x90);
  piVar14 = *(int **)(param_1 + 0x94);
  if (piVar2 == piVar14) {
    bVar13 = false;
    piVar2 = piVar14;
  }
  else {
    unaff_r9 = (int *)0x0;
    bVar13 = false;
    piVar3 = piVar2;
    do {
      while (*piVar3 != iStack_70) {
        if (*piVar3 == iStack_6c) {
          bVar13 = true;
        }
        piVar3 = piVar3 + 1;
        if (piVar14 == piVar3) goto code_r0x00a87f6e;
      }
      piVar3 = piVar3 + 1;
      unaff_r9 = (int *)0x1;
    } while (piVar14 != piVar3);
code_r0x00a87f6e:
    piVar2 = piVar2 + ((uintptr_t)((intptr_t)piVar14 - (intptr_t)(piVar2 + 1)) >> 2) + 1;
    if (unaff_r9 != (int *)0x0) goto code_r0x00a87f84;
  }
  if (*(int **)(param_1 + 0x98) == piVar2) {
    FUN_006a8958(param_1 + 0x90,piStack_94);
  }
  else {
    if (piVar2 != (int *)0x0) {
      *piVar2 = iStack_70;
      piVar14 = *(int **)(param_1 + 0x94);
    }
    *(int **)(param_1 + 0x94) = piVar14 + 1;
  }
code_r0x00a87f84:
  if (bVar13) {
code_r0x00a87ed8:
    iVar15 = iVar15 + 1;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x94);
    if (piVar2 == *(int **)(param_1 + 0x98)) {
      FUN_006a8958(param_1 + 0x90,&iStack_6c);
      iVar15 = iVar15 + 1;
    }
    else {
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = iStack_6c;
        iVar1 = *(int *)(param_1 + 0x94);
      }
      *(int *)(param_1 + 0x94) = iVar1 + 4;
      iVar15 = iVar15 + 1;
    }
  }
  goto code_r0x00a87dfe;
}





/* WARNING: Possible PIC construction at 0x00a856a6: Changing call to branch */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a84df0(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, int *param_12){
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar17;
  uint uStack_fc;
  int iStack_f4;
  int iStack_f0;
  int iStack_e4;
  int iStack_e0;
  int *piStack_d0;
  int iStack_c8;
  int *piStack_c4;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int aiStack_9c [3];
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [24];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  
  iVar12 = iRam00a84fe0 + 0xa84e1e;
  *param_12 = 0;
  param_12[1] = 0;
  param_12[2] = 0;
  param_12[3] = 0;
  param_12[4] = 0;
  param_12[5] = 0;
  param_12[6] = 0;
  param_12[7] = 0;
  param_12[8] = 0;
  func_0x01639e3c(auStack_68);
  iVar2 = func_0x0163e324(auStack_68,param_11);
  if (iVar2 == 0) {
    func_0x00ed0994(iRam00a84fe4 + 0xa84e66,0x2c0,4);
    func_0x00ed09b4(iRam00a84fe8 + 0xa84e6e);
  }
  else {
    func_0x018722e4(&iStack_a8,iRam00a84fec + 0xa84e9c,&iStack_78);
    puVar3 = (undefined1 *)func_0x00676918(auStack_68,&iStack_a8);
    if (auStack_64 == puVar3) {
      bVar17 = false;
    }
    else {
      bVar17 = **(int **)(puVar3 + 0x14) == 1;
    }
    iVar2 = *(int *)(iVar12 + iRam00a84ff0);
    if (iStack_a8 + -0xc != iVar2) {
      func_0x00a80d54(iStack_a8 + -0xc,&iStack_4c);
    }
    param_6 = param_6 + param_3;
    if (param_3 < param_6) {
      param_6 = param_3;
    }
    iStack_e0 = param_4;
    if (param_7 + param_4 <= param_4) {
      iStack_e0 = param_7 + param_4;
    }
    iStack_e4 = param_5;
    if (param_8 + param_5 <= param_5) {
      iStack_e4 = param_8 + param_5;
    }
    if (!bVar17) {
      func_0x018722e4(aiStack_9c,iRam00a8534c + 0xa851f8,&iStack_78);
      puVar3 = (undefined1 *)func_0x00676918(auStack_68,aiStack_9c);
      if ((auStack_64 == puVar3) || (**(int **)(puVar3 + 0x14) != 4)) {
        if (aiStack_9c[0] + -0xc != iVar2) {
          func_0x00a80d54(aiStack_9c[0] + -0xc,&iStack_4c);
        }
        iStack_c8 = 1;
      }
      else {
        if (aiStack_9c[0] + -0xc != iVar2) {
          func_0x00a80d54(aiStack_9c[0] + -0xc,&iStack_4c);
        }
        func_0x018722e4(&iStack_4c,iRam00a85350 + 0xa8530c,&iStack_84);
        uVar4 = func_0x00689fe8(auStack_68,&iStack_4c);
        func_0x0163e920(aiStack_9c,uVar4);
        if (iStack_4c + -0xc != iVar2) {
          func_0x00a80d54(iStack_4c + -0xc,&iStack_78);
        }
        iVar11 = iRam00a85354 + 0xa8533a;
        for (uStack_fc = 0; uVar13 = func_0x0163a798(aiStack_9c), uStack_fc < uVar13;
            uStack_fc = uStack_fc + 1) {
          uVar4 = func_0x0068872c(aiStack_9c,uStack_fc);
          func_0x0163eb10(&iStack_4c,uVar4);
          func_0x018722e4(&uStack_a0,iVar11,&iStack_a4);
          piVar5 = (int *)func_0x00676918(&iStack_4c,&uStack_a0);
          if ((&iStack_48 == piVar5) || (*(int *)piVar5[5] != 0)) {
            bVar17 = false;
          }
          else {
            func_0x018722e4(&iStack_90,iRam00a856c0 + 0xa85362,&iStack_84);
            piVar5 = (int *)func_0x00676918(&iStack_4c,&iStack_90);
            if (&iStack_48 == piVar5) {
              bVar17 = false;
            }
            else {
              bVar17 = *(int *)piVar5[5] == 0;
            }
            iVar16 = iStack_90 + -0xc;
            if ((iVar16 != iVar2) && (iVar7 = func_0x018858cc(iStack_90 + -4,0xffffffff), iVar7 < 1)
               ) {
              func_0x01871148(iVar16,&iStack_78);
            }
          }
          iVar16 = uStack_a0 - 0xc;
          if ((iVar16 != iVar2) && (iVar7 = func_0x018858cc(uStack_a0 - 4,0xffffffff), iVar7 < 1)) {
            func_0x01871148(iVar16,&iStack_78);
          }
          if (bVar17) {
            uStack_a0 = uStack_a0 & 0xffff0000;
            func_0x018722e4(&iStack_84,iRam00a856c4 + 0xa853b0,&iStack_90);
            puVar14 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_84);
            uVar4 = func_0x01884da0(*puVar14,puVar14[1]);
            func_0x009c7a58(&uStack_a0,uVar4);
            iVar16 = iStack_84 + -0xc;
            if ((iVar16 != iVar2) && (iVar7 = func_0x018858cc(iStack_84 + -4,0xffffffff), iVar7 < 1)
               ) {
              func_0x01871148(iVar16,&iStack_78);
            }
            func_0x018722e4(&iStack_78,iRam00a856c8 + 0xa853ee,&iStack_90);
            puVar14 = (undefined4 *)func_0x00676a20(&iStack_4c,&iStack_78);
            uVar4 = func_0x01884da0(*puVar14,puVar14[1]);
            iVar16 = iStack_78 + -0xc;
            if ((iVar16 != iVar2) && (iVar7 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar7 < 1)
               ) {
              func_0x01871148(iVar16,&iStack_84);
            }
            iVar16 = func_0x00a81220(param_1,uVar4,0);
            uVar10 = func_0x00a81220(param_1,uVar4,1);
            uStack_88 = func_0x00a81220(param_1,uVar4,2);
            iStack_90 = iVar16;
            uStack_8c = uVar10;
            FUN_00a817f0(&iStack_b8,param_1,param_10,iVar16,uVar10,uStack_88);
            iStack_90 = iStack_b8;
            iStack_80 = iStack_b4 + iStack_e0;
            iStack_7c = iStack_b0 + iStack_e4;
            iStack_84 = iStack_b8 + param_6;
            iVar16 = (**(code **)(*param_2 + 0x28))(param_2,&iStack_84);
            if (iVar16 == 0) {
              func_0x009ee7e0(param_2,&iStack_84,1);
            }
            puVar8 = (ushort *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_84);
            if ((puVar8 != (ushort *)0x0) && ((*puVar8 & 0xfff) == 0)) {
              iStack_78 = iStack_84;
              iStack_74 = iStack_80;
              uStack_6c = uStack_a0 & 0xfff;
              iStack_70 = iStack_7c;
              piVar5 = *(int **)(param_9 + 4);
              if (piVar5 == *(int **)(param_9 + 8)) {
                func_0x00713a7c(param_9,&iStack_78);
                uVar13 = uStack_a0 & 0xffff;
              }
              else {
                iVar16 = 0;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = iStack_84;
                  piVar5[1] = iStack_80;
                  piVar5[2] = iStack_7c;
                  piVar5[3] = uStack_6c;
                  iVar16 = *(int *)(param_9 + 4);
                }
                *(int *)(param_9 + 4) = iVar16 + 0x10;
                uVar13 = uStack_a0;
              }
              iVar16 = func_0x006c615c(**(undefined4 **)(iVar12 + iRam00a856cc),uVar13 & 0xfff);
              if ((iVar16 == 0) ||
                 (iVar16 = func_0x018414c4(iVar16,*(undefined4 *)(iVar12 + iRam00a856d0),
                                           *(undefined4 *)(iVar12 + iRam00a856d4),0), iVar16 == 0))
              {
                uVar13 = uStack_a0 & 0xffff;
                iVar16 = 1;
              }
              else {
                uVar13 = uStack_a0 & 0xffff;
                if ((uintptr_t)((intptr_t)uVar13 >> 0xc) < 2) {
                  iVar16 = 1;
                }
                else {
                  iVar16 = 2;
                }
              }
              puVar14 = *(undefined4 **)(iVar12 + iRam00a856d8);
              iVar7 = func_0x00abdc38(*puVar14,uVar13 & 0xfff);
              if (iVar7 != 0) {
                param_12[1] = param_12[1] + 1;
                if (0 < *(int *)(iVar7 + 8)) {
                  *param_12 = *(int *)(iVar7 + 8) * iVar16 + *param_12;
                }
                if (0 < *(int *)(iVar7 + 0x14)) {
                  param_12[3] = *(int *)(iVar7 + 0x14) + param_12[3];
                }
                if (0 < *(int *)(iVar7 + 0x18)) {
                  param_12[4] = *(int *)(iVar7 + 0x18) + param_12[4];
                }
                iVar7 = func_0x00aef144(*puVar14,uStack_a0 & 0xfff);
                if ((iVar7 != 0) && (0 < *(int *)(iVar7 + 0xc))) {
                  param_12[2] = *(int *)(iVar7 + 0xc) * iVar16 + param_12[2];
                }
              }
            }
          }
          func_0x0163c89c(&iStack_4c);
        }
        func_0x0163c9dc(aiStack_9c);
        iStack_c8 = 1;
      }
      goto code_r0x00a84e74;
    }
    func_0x018722e4(&iStack_a4,iRam00a84ff4 + 0xa84f0c,&iStack_78);
    uVar4 = func_0x00676ddc(auStack_68,&iStack_a4);
    func_0x01871e10(aiStack_9c,uVar4);
    if (iStack_a4 + -0xc != iVar2) {
      func_0x00a80d54(iStack_a4 + -0xc,&iStack_4c);
    }
    iVar11 = aiStack_9c[0];
    iStack_90 = 0;
    uVar4 = func_0x00642430(aiStack_9c[0]);
    piVar5 = (int *)func_0x00eb5ca8(iVar11,uVar4,&iStack_90);
    piVar15 = (int *)((intptr_t)piVar5 + *piVar5);
    uVar1 = 0;
    if ((4 < *(ushort *)((intptr_t)piVar15 - *piVar15)) &&
       (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[2], uVar13 != 0)) {
      uVar1 = *(undefined1 *)((intptr_t)piVar15 + uVar13);
    }
    piVar6 = (int *)func_0x009d381c(uVar1);
    if (piVar6 == (int *)0x0) {
code_r0x00a85288:
      func_0x006424a8(piVar5);
    }
    else {
      iVar11 = 0;
      if ((6 < *(ushort *)((intptr_t)piVar15 - *piVar15)) &&
         (uVar13 = (uintptr_t)((ushort *)((intptr_t)piVar15 - *piVar15))[3],
         piVar15 = (int *)((intptr_t)piVar15 + uVar13), uVar13 != 0)) {
        iVar11 = (intptr_t)piVar15 + *piVar15;
      }
      iStack_c8 = (**(code **)(*piVar6 + 8))(piVar6,iVar11,0);
      if (iStack_c8 == 0) {
        func_0x00d4ef58(piVar6);
        goto code_r0x00a85288;
      }
      iVar11 = func_0x018414c4(piVar6,*(undefined4 *)(iVar12 + iRam00a84ff8),
                               *(undefined4 *)(iVar12 + iRam00a84ffc),0);
      func_0x006424a8(piVar5);
      if (iVar11 != 0) {
        piStack_c4 = (int *)(iVar11 + 0x2cc);
        iStack_f0 = 0;
        do {
          piStack_d0 = piStack_c4;
          iStack_f4 = 0;
          do {
            iVar16 = 0;
            piVar5 = piStack_d0;
            do {
              while (*(short *)(*piVar5 + 4) == 0) {
code_r0x00a85000:
                iVar16 = iVar16 + 1;
                piVar5 = piVar5 + 1;
                if (iVar16 == 0x14) goto code_r0x00a851aa;
              }
              uStack_a0 = uStack_a0 & 0xffff0000;
              func_0x009c7a58(&uStack_a0);
              iStack_48 = iStack_f4;
              iStack_44 = iVar16;
              FUN_00a817f0(&iStack_84,param_1,param_10,iStack_f0,iStack_f4,iVar16);
              iStack_74 = iStack_e0 + iStack_80;
              iStack_70 = iStack_7c + iStack_e4;
              iStack_78 = param_6 + iStack_84;
              iVar7 = (**(code **)(*param_2 + 0x28))(param_2,&iStack_78);
              if (iVar7 == 0) {
                func_0x009ee7e0(param_2,&iStack_78,1);
              }
              puVar8 = (ushort *)(**(code **)(*param_2 + 0x34))(param_2,&iStack_78);
              if ((puVar8 == (ushort *)0x0) || ((*puVar8 & 0xfff) != 0)) goto code_r0x00a85000;
              iStack_48 = iStack_74;
              iStack_44 = iStack_70;
              uStack_40 = uStack_a0 & 0xfff;
              piVar15 = *(int **)(param_9 + 4);
              if (piVar15 == *(int **)(param_9 + 8)) {
                func_0x00713a7c(param_9,&iStack_4c);
                uVar13 = uStack_a0 & 0xffff;
              }
              else {
                iVar7 = 0;
                if (piVar15 != (int *)0x0) {
                  *piVar15 = iStack_78;
                  piVar15[1] = iStack_74;
                  piVar15[2] = iStack_70;
                  piVar15[3] = uStack_40;
                  iVar7 = *(int *)(param_9 + 4);
                }
                *(int *)(param_9 + 4) = iVar7 + 0x10;
                uVar13 = uStack_a0;
              }
              iVar7 = func_0x006c615c(**(undefined4 **)(iVar12 + iRam00a8533c),uVar13 & 0xfff);
              if (iVar7 == 0) {
                uVar13 = uStack_a0 & 0xffff;
                iVar7 = 1;
              }
              else {
                iVar7 = func_0x018414c4(iVar7,*(undefined4 *)(iVar12 + iRam00a85340),
                                        *(undefined4 *)(iVar12 + iRam00a85344),0);
                uVar13 = uStack_a0 & 0xffff;
                if ((iVar7 == 0) || ((uintptr_t)((intptr_t)uVar13 >> 0xc) < 2)) {
                  iVar7 = 1;
                }
                else {
                  iVar7 = 2;
                }
              }
              puVar14 = *(undefined4 **)(iVar12 + iRam00a85348);
              iVar9 = func_0x00abdc38(*puVar14,uVar13 & 0xfff);
              if (iVar9 == 0) goto code_r0x00a85000;
              param_12[1] = param_12[1] + 1;
              if (0 < *(int *)(iVar9 + 8)) {
                *param_12 = *(int *)(iVar9 + 8) * iVar7 + *param_12;
              }
              if (0 < *(int *)(iVar9 + 0x14)) {
                param_12[3] = *(int *)(iVar9 + 0x14) + param_12[3];
              }
              if (0 < *(int *)(iVar9 + 0x18)) {
                param_12[4] = *(int *)(iVar9 + 0x18) + param_12[4];
              }
              iVar9 = func_0x00aef144(*puVar14,(ushort)uStack_a0 & 0xfff);
              if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) < 1)) goto code_r0x00a85000;
              iVar16 = iVar16 + 1;
              piVar5 = piVar5 + 1;
              param_12[2] = *(int *)(iVar9 + 0xc) * iVar7 + param_12[2];
            } while (iVar16 != 0x14);
code_r0x00a851aa:
            iStack_f4 = iStack_f4 + 1;
            piStack_d0 = piStack_d0 + 0x14;
          } while (iStack_f4 != 0x14);
          iStack_f0 = iStack_f0 + 1;
          piStack_c4 = piStack_c4 + 400;
        } while (iStack_f0 != 0x14);
        func_0x00d4ef58(iVar11);
        if (aiStack_9c[0] + -0xc != iVar2) {
          func_0x00a80d54(aiStack_9c[0] + -0xc,&iStack_4c);
        }
        goto code_r0x00a84e74;
      }
    }
    if (aiStack_9c[0] + -0xc != iVar2) {
      func_0x00a80d54(aiStack_9c[0] + -0xc,&iStack_4c);
    }
  }
  iStack_c8 = 0;
code_r0x00a84e74:
  func_0x0163c89c(auStack_68);
                    /* WARNING: Could not recover jumptable at 0x00a84e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iStack_c8,extraout_r1,unaff_r8);
  return;
}



